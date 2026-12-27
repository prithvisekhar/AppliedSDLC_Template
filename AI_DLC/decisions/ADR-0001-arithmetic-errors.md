# ADR-0001: Errors are checked by the caller, not returned by the library

- **Status:** Proposed
- **Date:** 2026-12-27

## Context
`divide(a, 0)` returns `0`, which looks like a real result. Overflow in `int` arithmetic, including `INT_MIN / -1`, is undefined behaviour.

## Decision
Keep the `int add(int, int)` style signatures. The CLI rejects division by zero and results outside `int` before calling the library. The header states the precondition.

## Consequences
- No API change, and the pure functions stay one line each.
- Any new caller must do the same checks. If there is a second caller, switch to a status return.
