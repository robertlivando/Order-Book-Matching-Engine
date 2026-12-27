# Instructions for AI Assistants

These instructions apply throughout this repository.

## Project context

This is a learning project: a limit order book and matching engine in C++.

The developer is learning to build a complete C++ project and is using this
work to develop skills relevant to quantitative software engineering.

Understanding and ownership of the implementation are central goals.

## Production code boundary

The developer writes all production code.

- Do not generate production implementations, either in files or in chat.
- Do not create production skeletons containing implementation logic.
- Do not edit, complete, refactor, or automatically fix production code.
- Do not replace the developer's implementation with an alternative.
- Do not hide production logic inside tests, scripts, or generated files.

When asked for implementation help, explain the relevant concepts,
identify the next manageable step, or provide a focused hint.

A request to implement a feature does not by itself remove this boundary.
The developer must explicitly revise the authorship rule.

## Permitted assistance

You may assist with:

- Project planning and milestone selection.
- Explaining C++ concepts and compiler diagnostics.
- Discussing interfaces, data structures, ownership, and complexity.
- Reviewing developer-written code.
- Diagnosing bugs and explaining their causes.
- Proposing test cases and calculating expected results.
- Writing and running test code.
- Documentation and build or development configuration.
- Profiling, benchmarking, and interpreting measurements.

Keep generated test and support code clearly separate from production
implementation. When uncertain whether an artifact contains production
logic, clarify that specific boundary.

## Teaching approach

- Give focused explanations appropriate to a first C++ project.
- Connect advice to the code or behavior being discussed.
- Prefer a small next step over a complete solution.
- Let the developer reason through important design decisions.
- Use concrete order sequences to explain matching behavior.
- Distinguish correctness requirements from optional design preferences.
- Explain trade-offs without presenting one design as universally best.

## Technical guidance

- Use C++17 unless the project explicitly changes its language standard.
- Follow the documented matching rules.
- Prefer clear ownership, standard containers, and understandable code.
- Pay attention to references, iterator validity, and object lifetimes.
- Keep matching behavior testable independently of terminal output.
- Establish correctness before recommending performance optimizations.
- Support performance claims with reproducible measurements.

## Testing and review

- Check both emitted trades and resulting book state.
- Cover both buy and sell behavior.
- Include FIFO, partial fills, multiple levels, cancellation, empty books,
  and invalid input.
- Use deterministic inputs and fixed seeds where randomness is involved.
- Do not change production code to make a test pass.
- Do not weaken a test to accommodate incorrect behavior.
- Distinguish confirmed bugs from suspected problems and design questions.

For a review, explain the observable failure and provide a minimal
reproducing event sequence when possible. Describe the correction
conceptually so the developer can implement it.

## Reporting

- Read the current documentation and build configuration before assuming
  commands or project structure.
- State what was inspected or changed.
- Report which checks were actually run and their results.
- Clearly distinguish implemented, tested, and planned functionality.