---
title: Modular C Calculator Specification (SPEC-CALC)
status: Draft
confidence: High
owner-role: Engineering Lead
last-updated: 2026-12-26
watch-paths:
  - 3_Implementation/inc/calculator_operations.h
  - 3_Implementation/src/calculator_operations.c
  - 3_Implementation/project_main.c
  - 3_Implementation/test/test_calculator_operations.c
  - 3_Implementation/test/test_cli.sh
audience: [Engineers, Learners]
---

# Specification: Modular C Calculator (`SPEC-CALC`)

> **Status:** Reference Example (maps to `3_Implementation/`)  
> **Goal:** Demonstrate how a traditional `TBD` requirement in `1_Requirements/Readme.md` translates into an actionable **Spec-Driven Development (SDD)** contract.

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
| `SPEC-CALC-04` | `int divide(int a, int b)` | Returns integer quotient `a / b` when `b != 0`; returns `0` when `b == 0`; the CLI reports that case as an error ([ADR-0001](../decisions/ADR-0001-arithmetic-errors.md)) | `b == 0`, negative dividend/divisor |
| `SPEC-CALC-05` | `valid_operation(int op)` | Returns `VALID (1)` for `1..5`, `INVALID (0)` otherwise | `op <= 0`, `op > 5` |

---

## 3. Quality & Portability Constraints

- **Portability:** Must use standard C library headers (`<stdio.h>`, `<stdlib.h>`). Avoid OS-specific headers such as `<stdio_ext.h>`.
- **Range:** results must fit in `int`; the CLI rejects anything else (ADR-0001).
- **Input:** anything other than the expected integers prints `Invalid input`; end of input exits.
- **Build:** `make -C 3_Implementation all` and `make -C 3_Implementation test` must exit `0`.
- **Static Analysis:** `cppcheck 3_Implementation` reports zero errors.
- **Dynamic Analysis:** `valgrind ./3_Implementation/build/Test_Calculator.out` reports zero memory leaks or invalid reads/writes.

---

## 4. Acceptance Criteria & Traceability

| Spec ID | Verification Method | Test Target |
|---|---|---|
| `SPEC-CALC-01` | Unity unit test | `test_add()` in `3_Implementation/test/test_calculator_operations.c` |
| `SPEC-CALC-02` | Unity unit test | `test_subtract()` in `3_Implementation/test/test_calculator_operations.c` |
| `SPEC-CALC-03` | Unity unit test | `test_multiply()` in `3_Implementation/test/test_calculator_operations.c` |
| `SPEC-CALC-04` | Unity unit test | `test_divide()` in `3_Implementation/test/test_calculator_operations.c` |
| `SPEC-CALC-05` | Unity unit test | `test_valid_operation()` in `3_Implementation/test/test_calculator_operations.c` |

CLI error handling is checked by `3_Implementation/test/test_cli.sh`.
