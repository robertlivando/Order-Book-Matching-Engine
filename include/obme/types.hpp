#pragma once

using Id = int;
using Price = int;
using Qty = int;

enum class Side { Buy, Sell };

struct Order {
    Id id;
    Side side;
    Price price;
    Qty quantity; // remaining quantity
};
