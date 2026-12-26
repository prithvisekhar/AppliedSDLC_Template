---
title: Modular C Calculator Specification (SPEC-CALC)
status: Draft
confidence: High
owner-role: Engineering Lead
last-updated: 2026-12-26
watch-paths:
  - Traditional_SDLC/3_Implementation/inc/calculator_operations.h
  - Traditional_SDLC/3_Implementation/src/calculator_operations.c
  - Traditional_SDLC/3_Implementation/project_main.c
  - Traditional_SDLC/3_Implementation/test/test_calculator_operations.c
audience: [Engineers, Learners]
---

# Specification: Modular C Calculator (`SPEC-CALC`)

> **Status:** Reference Example (maps to `Traditional_SDLC/3_Implementation/`)  
> **Goal:** Demonstrate how a traditional `TBD` requirement in `Traditional_SDLC/1_Requirements/Readme.md` translates into an actionable **Spec-Driven Development (SDD)** contract.

---

## 1. Intent & Scope

Provide a modular, CLI-driven integer calculator in C supporting basic arithmetic (`add`, `subtract`, `multiply`, `divide`) with clean separation between pure calculation logic (`src/calculator_operations.c`) and interactive I/O (`project_main.c`).

### Non-Goals
- Floating-point arithmetic or expression parsing (e.g., `2 + 3 * 4`).
- Persistent calculation history or GUI.

---

## 2. Functional Requirements & Contracts

| Spec ID | Function / Feature | Contract | Edge Cases |
|---|---|---|---|
| `SPEC-CALC-01` | `int add(int a, int b)` | Returns `a + b` | Positive, negative, and zero operands |
| `SPEC-CALC-02` | `int subtract(int a, int b)` | Returns `a - b` | `a < b` (negative result), `a == b` (`0`) |
| `SPEC-CALC-03` | `int multiply(int a, int b)` | Returns `a * b` | Multiplying by `0`, negative operands |
| `SPEC-CALC-04` | `int divide(int a, int b)` | Returns integer quotient `a / b` when `b != 0`; returns `0` when `b == 0` (current baseline; see Issue `#8` for explicit error status evolution) | `b == 0`, negative dividend/divisor |
| `SPEC-CALC-05` | `valid_operation(int op)` | Returns `VALID (1)` for `1..5`, `INVALID (0)` otherwise | `op <= 0`, `op > 5` |

---

## 3. Quality & Portability Constraints

- **Portability:** Must use standard C library headers (`<stdio.h>`, `<stdlib.h>`). Avoid OS-specific headers such as `<stdio_ext.h>` (tracked in Issue `#4`).
- **Build:** `make -C Traditional_SDLC/3_Implementation all` and `make -C Traditional_SDLC/3_Implementation test` must exit `0`.
- **Static Analysis:** `cppcheck Traditional_SDLC/3_Implementation` reports zero errors.
- **Dynamic Analysis:** `valgrind ./Traditional_SDLC/3_Implementation/build/Test_Calculator.out` reports zero memory leaks or invalid reads/writes.

---

## 4. Acceptance Criteria & Traceability

| Spec ID | Verification Method | Test Target |
|---|---|---|
| `SPEC-CALC-01` | Unity unit test | `test_add()` in `Traditional_SDLC/3_Implementation/test/test_calculator_operations.c` |
| `SPEC-CALC-02` | Unity unit test | `test_subtract()` in `Traditional_SDLC/3_Implementation/test/test_calculator_operations.c` |
| `SPEC-CALC-03` | Unity unit test | `test_multiply()` in `Traditional_SDLC/3_Implementation/test/test_calculator_operations.c` |
| `SPEC-CALC-04` | Unity unit test | `test_divide()` in `Traditional_SDLC/3_Implementation/test/test_calculator_operations.c` |
| `SPEC-CALC-05` | CLI / unit test | `valid_operation()` in `Traditional_SDLC/3_Implementation/project_main.c` |
