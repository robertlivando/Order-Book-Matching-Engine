# Engine rules — Version 1

Status: planned behavior. Not yet implemented.

## Scope

- A single instrument.
- Single-threaded event processing.
- Supports limit orders, market orders, and cancellation.
- Invariant: After processing an event, when both sides are non-empty, the book must satisfy best bid < best ask.

## Prices and quantities

- Integer prices expressed in ticks - one tick represents $1.
- Integer quantities.
- All prices and resting quantities are positive.
- A fully filled order has zero remaining quantity.
- An empty side has no best price.

## Order acceptance and IDs

- A valid order must have positive ID, quantity.
- A valid limit order must have a limit price.
- IDs are unique.
- IDs of previously accepted orders cannot be reused during the engine instance's lifetime.
- Order validation happens before matching.
- Rejected orders do not reserve IDs, emit no trades and leave the book unchanged.
- On every accepted order: Original quantity = executed quantity + resting quantity + unfilled/discarded quantity.

## Matching and priority

- A market order has no limit price and consumes the opposite-side orders until the incoming quantity is filled or the opposite side is empty.
- A buy limit can trade with asks at or below its limit.
- A sell limit can trade with bids at or above its limit.
- Price-time priority: best price first, then FIFO at the same price level.
- At the same price on the same side, resting orders are matched in the order the engine accepted them. A newly resting order joins behind all existing orders at that price.
- Partial fills preserve the resting order's queue position.
- Each trade executes at the resting order's price.

## Unfilled quantities

- Orders can be filled, partially filled, or not filled at all.
- Limit order remainders become resting orders at their own limit prices, retaining their IDs.
- Market order remainders are discarded.

## Cancellation

- Cancellation removes only the order's remaining quantity.
- Cancellation fails when the order ID is unknown, order is fully filled, or already cancelled.
- Invalid cancellation should result in a failure indication and no state change of the book.

## Worked examples

### Example 1: Non-crossing limit orders rest.

Purpose: Verify that unfilled limit orders becomes resting orders.

Starting state: Empty book.

| Step | Incoming instruction | Expected trades | Bids after event | Asks after event |
|---|---|---|---|---|
| 1 | ID 1: sell limit, price 101, quantity 3 | None | Empty | 1(3@101) |
| 2 | ID 2: buy limit, price 100, quantity 4 | None | 2(4@100) | 1(3@101) |

Rule demonstrated: Unfilled limit orders become resting orders.

### Example 2: Matching at equal prices.

Purpose: Verify that orders are matched when their prices are equal.

Starting state: Empty book.

| Step | Incoming instruction | Expected trades | Bids after event | Asks after event |
|---|---|---|---|---|
| 1 | ID 1: sell limit, price 101, quantity 3 | None | Empty | 1(3@101) |
| 2 | ID 2: buy limit, price 101, quantity 1 | Maker 1, Taker 2, quantity 1 @ 101 | Empty | 1(2@101) |

Rule demonstrated: When prices are equal, orders are matched.

### Example 3: FIFO with a partial fill.

Purpose: Verify that matching consumes the earlier resting orders first, then partially fills the next order at the same price.

Starting state: Empty book.

| Step | Incoming instruction | Expected trades | Bids after event | Asks after event |
|---|---|---|---|---|
| 1 | ID 1: sell limit, price 101, quantity 3 | None | Empty | 1(3@101) |
| 2 | ID 2: sell limit, price 101, quantity 3 | None | Empty | 1(3@101), 2(3@101) |
| 3 | ID 3: buy limit, price 101, quantity 4 | Maker 1, Taker 3, quantity 3 @ 101<br>Maker 2, Taker 3, quantity 1 @ 101 | Empty | 2(2@101) |

Rule demonstrated: At the same price on the same side, resting orders are matched in the order the engine accepted them. A newly resting order joins behind all existing orders at that price.
