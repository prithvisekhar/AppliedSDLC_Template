# Requirements

## Introduction
A command-line calculator in C for whole numbers: add, subtract, multiply and divide. It is small on purpose, so the whole life cycle can be read in one sitting.

## Research
Desktop and phone calculators already cover everyday use. This one exists to practise engineering: a pure logic module, an input loop that must survive bad input, and automated checks.

## Cost, Features and Timeline
- Cost: none beyond a GitHub account and a free toolchain (`gcc`, `make`).
- Features: four operations and an exit option, chosen from a text menu.
- Timeline: one learning session per SDLC phase.

## Defining Our System
Input: a menu choice and two integers on standard input. Output: the result or an error message on standard output.

## SWOT Analysis
| Strengths | Weaknesses |
|---|---|
| Small, dependency-free, testable logic | Integers only, one operation at a time |

| Opportunities | Threats |
|---|---|
| Add operations; practise spec-driven changes | Unchecked input or overflow copied into real projects |

# 4W's and 1'H

## Who
Learners practising the SDLC, and the instructor reviewing their work.

## What
A menu-driven integer calculator.

## When
Run locally on demand, and built and tested on every push.

## Where
Linux, WSL or MSYS2 terminals; GitHub Actions.

## How
C11, `make`, Unity unit tests and a shell script that drives the CLI.

# Detail Requirements

## High Level Requirements
| ID | Description | Status |
|---|---|---|
| HLR-01 | Add two integers | Implemented |
| HLR-02 | Subtract two integers | Implemented |
| HLR-03 | Multiply two integers | Implemented |
| HLR-04 | Divide two integers | Implemented |
| HLR-05 | Offer a menu and reject invalid input without giving a wrong result | Implemented |

## Low Level Requirements
| ID | Parent | Description | Status |
|---|---|---|---|
| LLR-01 | HLR-05 | Menu choices 1 to 5 are valid; anything else is rejected | Implemented |
| LLR-02 | HLR-05 | A line that is not exactly the expected integers prints `Invalid input` | Implemented |
| LLR-03 | HLR-05 | End of input exits with status 0 | Implemented |
| LLR-04 | HLR-04 | Division by zero is reported as an error | Implemented |
| LLR-05 | HLR-01..04 | A result that does not fit in `int` is reported as out of range | Implemented |
