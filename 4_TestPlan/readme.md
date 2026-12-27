# Test Plan

`make -C 3_Implementation test` runs every row. Unit tests are in `3_Implementation/test/test_calculator_operations.c`; CLI checks are in `3_Implementation/test/test_cli.sh`.

## High level test plan
| Test ID | Description | Input | Expected output | Test | Type |
|---|---|---|---|---|---|
| H_01 | Add from the menu (HLR-01, HLR-05) | `1`, `2 3` | `2 + 3 = 5` | CLI `addition` | Requirement based |
| H_02 | Bad operands after a good run (LLR-02) | `1`, `x y` | `Invalid input`, no repeat of old values | CLI `no stale operands` | Scenario based |
| H_03 | Result too large for `int` (LLR-05) | `1`, `2000000000 2000000000` | `out of range` | CLI `result overflow` | Boundary based |

## Low level test plan
| Test ID | Description | Input | Expected output | Test | Type |
|---|---|---|---|---|---|
| L_01 | Arithmetic (HLR-01..04) | `subtract(1000, 900)`, `multiply(2, 5)`, `divide(7, 2)` | `100`, `10`, `3` | `test_subtract`, `test_multiply`, `test_divide` | Requirement based |
| L_02 | Menu choices (LLR-01) | `1`, `5`, `0`, `6`, `-1` | valid, valid, invalid x3 | `test_valid_operation` | Boundary based |
| L_03 | End of input (LLR-03) | empty input | exit status 0 | CLI `end of input` | Scenario based |
| L_04 | Division by zero (LLR-04) | `4`, `1 0` | `Cannot divide by zero` | CLI `divide by zero` | Boundary based |
