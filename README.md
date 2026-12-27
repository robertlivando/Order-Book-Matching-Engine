# Limit Order Book and Matching Engine

A C++ project exploring how a limit order book stores orders and how a matching engine executes them correctly and efficiently.

## Initial scope

The first version will model:

- A single instrument.
- Single-threaded event processing.
- Integer prices expressed in ticks.
- Integer quantities.
- Limit orders and market orders
- Price-time priority: best price first, then FIFO at the same price level.
- Partial fills and remainders.
- Cancellations.

Unfilled limit-order quantity will rest in the book. Unfilled market-order quantity will expire.

Detailed behavior, including order ID reuse and invalid input handling,
will be documented in `docs/rules.md`.

## Planned structure

- `include/obme/`: engine interfaces and shared types.
- `src/`: engine implementation.
- `app/`: a small executable demonstrating the engine.
- `tests/`: automated correctness tests.
- `docs/`: matching rules, design notes, and a learning log.
- `CMakeLists.txt`: build configuration.

Directories and files will be introduced as needed.

## Tooling

- C++23
- Clang
- CMake
- VS Code

## Build and run

The current development environment is macOS on Apple Silicon, using
Clang, C++23, and CMake.

Run these commands from the project root:

```sh
cmake -S . -B build -DCMAKE_BUILD_TYPE=Debug
cmake --build build
./build/obme_demo
```
