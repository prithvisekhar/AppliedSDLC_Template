# Applied SDLC Template — Activity-Based Learning

[![C/C++ CI](https://github.com/prithvisekhar/AppliedSDLC_Template/actions/workflows/c-cpp.yml/badge.svg)](https://github.com/prithvisekhar/AppliedSDLC_Template/actions/workflows/c-cpp.yml)
[![Static Cppcheck](https://github.com/prithvisekhar/AppliedSDLC_Template/actions/workflows/cppcheck.yml/badge.svg)](https://github.com/prithvisekhar/AppliedSDLC_Template/actions/workflows/cppcheck.yml)
[![Dynamic Valgrind](https://github.com/prithvisekhar/AppliedSDLC_Template/actions/workflows/CodeQuality_Dynamic.yml/badge.svg)](https://github.com/prithvisekhar/AppliedSDLC_Template/actions/workflows/CodeQuality_Dynamic.yml)
[![Unity - Unit Testing](https://github.com/prithvisekhar/AppliedSDLC_Template/actions/workflows/unity.yml/badge.svg)](https://github.com/prithvisekhar/AppliedSDLC_Template/actions/workflows/unity.yml)
[![Git Inspector](https://github.com/prithvisekhar/AppliedSDLC_Template/actions/workflows/gitinspector.yml/badge.svg)](https://github.com/prithvisekhar/AppliedSDLC_Template/actions/workflows/gitinspector.yml)
[![CI-Coverage](https://github.com/prithvisekhar/AppliedSDLC_Template/actions/workflows/gcov.yml/badge.svg)](https://github.com/prithvisekhar/AppliedSDLC_Template/actions/workflows/gcov.yml)

> **Project Overview Site:** [https://prithvisekhar.github.io/AppliedSDLC_Template/](https://prithvisekhar.github.io/AppliedSDLC_Template/)

An activity-based learning template demonstrating a structured **Software Development Life Cycle (SDLC)** workflow using a modular C Calculator application, complete with automated GitHub Actions CI for build verification, static analysis, dynamic memory checking, unit testing, and code coverage.

**This branch is the exercise.** Fork it and work through [EXERCISES.md](EXERCISES.md); some things are blank or broken on purpose, including the red Git Inspector badge. Answers are on the [`solutions` branch](https://github.com/prithvisekhar/AppliedSDLC_Template/tree/solutions).

---

## Repository Structure

| Folder | SDLC Phase | Description |
|---|---|---|
| [`1_Requirements/`](1_Requirements/Readme.md) | Requirements & Analysis | Problem statement, research, SWOT analysis, 4W's & 1H, High-Level & Low-Level Requirements |
| [`2_Design/`](2_Design/Readme.md) | System Design | High-Level Design (HLD) and Low-Level Design (LLD) structural & behavioural diagrams |
| [`3_Implementation/`](3_Implementation/Readme.md) | Implementation & Build | Modular C source (`inc/`, `src/`), CLI entry point (`project_main.c`), Unity unit tests (`test/`, `unity/`), and `Makefile` |
| [`4_TestPlan/`](4_TestPlan/readme.md) | Test Planning | High-Level and Low-Level test plan matrices (Requirement, Scenario, and Boundary-based) |
| [`AI_DLC/`](AI_DLC/README.md) | AI-DLC & SDD Lab | Side-by-side comparison of Traditional SDLC vs. AI-DLC, SDD best practices, worked specs, and PR workflow |
| [`.github/workflows/`](.github/workflows/) | CI/CD & Quality Gates | Automated build, Cppcheck, Valgrind, Unity test runner, gcovr coverage, and GitInspector |
| [`docs/`](docs/index.html) | Project Portal | GitHub Pages site explaining the project architecture, SDLC vs. AI-DLC workflows, and learning path |

---

## Quick Start (Build & Test)

Requires `gcc` and `make` (Linux / WSL / MSYS2):

```bash
cd 3_Implementation

# Build the calculator executable
make all

# Run the interactive CLI calculator
make run

# Run Unity unit tests
make test

# Clean build artifacts
make clean
```

---

## Automated Quality Gates (GitHub Actions)

Every push and pull request targeting `main` triggers six automated checks:

1. **Build (`c-cpp.yml`)** — Compiles `project_main.c` and `src/calculator_operations.c` via `make all`.
2. **Unit Testing (`unity.yml`)** — Runs the Unity test suite (`test/test_calculator_operations.c`) via `make test`.
3. **Static Analysis (`cppcheck.yml`)** — Scans `3_Implementation` with `cppcheck` for static defects.
4. **Dynamic Analysis (`CodeQuality_Dynamic.yml`)** — Executes `Test_Calculator.out` under `valgrind` to detect memory leaks and invalid accesses.
5. **Code Coverage (`gcov.yml`)** — Compiles with coverage instrumentation (`make coverageCheck`) and reports line coverage of `src/` via `gcovr`. It has no threshold, so low coverage does not fail the check.
6. **Contribution Check (`gitinspector.yml`)** — Generates repository contribution metrics using `gitinspector`.

---

## How Learners Use This Template

1. **Fork** the repository and follow [EXERCISES.md](EXERCISES.md).
2. **Document Requirements (`1_Requirements/`)** using 4W's & 1H, SWOT, and numbered HLR/LLR tables before writing code.
3. **Model Design (`2_Design/`)** with structural and behavioural diagrams mapped to your requirements.
4. **Implement & Test (`3_Implementation/`, `4_TestPlan/`)** with modular headers/sources, Unity unit tests, and traceable test IDs.
5. **Verify via CI** — push to GitHub and ensure all build, static, dynamic, and coverage checks pass.

---

## Traditional SDLC vs. AI-DLC Learning Path

This repository intentionally preserves both paradigms so learners can compare them directly:

1. **Explore Traditional SDLC (`1_Requirements/` → `4_TestPlan/`):** See how sequential phase folders organize requirements, design, C implementation, and test plans.
2. **Explore AI-DLC & SDD ([`AI_DLC/`](AI_DLC/README.md)):**
   - [Traditional SDLC vs. AI-DLC Comparison](AI_DLC/SDLC_vs_AIDLC_Comparison.md) — what changes and **what remains essential**.
   - [Spec-Driven Development (SDD) Best Practices](AI_DLC/SDD_Best_Practices.md) — writing testable specs before coding.
   - [Living Documentation Practices](AI_DLC/Living_Docs_Practices.md) — `watch-paths` staleness tracking, Impact Maps, Evidence Tagging, Effort Budgets, and ADRs.
   - [Worked Calculator Spec](AI_DLC/specs/calculator.spec.md) — turning `TBD` templates into verifiable contracts.
   - [Branch → Review → PR → Merge Workflow](AI_DLC/workflows/branch_review_pr_merge.md) — practicing disciplined AI-assisted delivery with [`.github/pull_request_template.md`](.github/pull_request_template.md).
3. **Practice:** Pick an exercise from [EXERCISES.md](EXERCISES.md) and solve it with a spec-driven Pull Request.

---

## Learning Resources

- [Markdown Cheatsheet](https://github.com/adam-p/markdown-here/wiki/Markdown-Cheatsheet)
- [GitHub Mastering Markdown](https://guides.github.com/features/mastering-markdown/)
- [GitHub Actions Documentation](https://docs.github.com/en/actions)
- [Unity Test Framework (ThrowTheSwitch)](https://www.throwtheswitch.org/unity)
- [GitInspector](https://github.com/ejwa/gitinspector)
