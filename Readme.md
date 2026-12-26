# Applied SDLC Template — Activity-Based Learning

[![C/C++ CI](https://github.com/prithvisekhar/AppliedSDLC_Template/actions/workflows/c-cpp.yml/badge.svg)](https://github.com/prithvisekhar/AppliedSDLC_Template/actions/workflows/c-cpp.yml)
[![Static Cppcheck](https://github.com/prithvisekhar/AppliedSDLC_Template/actions/workflows/cppcheck.yml/badge.svg)](https://github.com/prithvisekhar/AppliedSDLC_Template/actions/workflows/cppcheck.yml)
[![Dynamic Valgrind](https://github.com/prithvisekhar/AppliedSDLC_Template/actions/workflows/CodeQuality_Dynamic.yml/badge.svg)](https://github.com/prithvisekhar/AppliedSDLC_Template/actions/workflows/CodeQuality_Dynamic.yml)
[![Unity - Unit Testing](https://github.com/prithvisekhar/AppliedSDLC_Template/actions/workflows/unity.yml/badge.svg)](https://github.com/prithvisekhar/AppliedSDLC_Template/actions/workflows/unity.yml)
[![Git Inspector](https://github.com/prithvisekhar/AppliedSDLC_Template/actions/workflows/gitinspector.yml/badge.svg)](https://github.com/prithvisekhar/AppliedSDLC_Template/actions/workflows/gitinspector.yml)
[![CI-Coverage](https://github.com/prithvisekhar/AppliedSDLC_Template/actions/workflows/gcov.yml/badge.svg)](https://github.com/prithvisekhar/AppliedSDLC_Template/actions/workflows/gcov.yml)

> **Project Overview Site:** [https://prithvisekhar.github.io/AppliedSDLC_Template/](https://prithvisekhar.github.io/AppliedSDLC_Template/)

An activity-based learning template demonstrating a structured **Software Development Life Cycle (SDLC)** workflow using a modular C Calculator application, complete with automated GitHub Actions CI for build verification, static analysis, dynamic memory checking, unit testing, and code coverage.

---

## Repository Structure

| Folder | Contents |
|---|---|
| [`Traditional_SDLC/`](Traditional_SDLC/README.md) | The four phase folders below |
| [`Traditional_SDLC/1_Requirements/`](Traditional_SDLC/1_Requirements/Readme.md) | Problem statement, research, SWOT, 4W's & 1H, High-Level & Low-Level Requirements |
| [`Traditional_SDLC/2_Design/`](Traditional_SDLC/2_Design/Readme.md) | High-Level and Low-Level Design diagrams |
| [`Traditional_SDLC/3_Implementation/`](Traditional_SDLC/3_Implementation/Readme.md) | C source (`inc/`, `src/`), `project_main.c`, Unity tests and `Makefile` |
| [`Traditional_SDLC/4_TestPlan/`](Traditional_SDLC/4_TestPlan/readme.md) | High-Level and Low-Level test plan matrices |
| [`AI_DLC/`](AI_DLC/README.md) | AI-DLC and spec-driven development: comparison, SDD guide, specs, ADRs, PR workflow |
| [`Common/`](Common/README.md) | Practices for both: Git setup, documentation, issues, CI/CD, security, maintenance, agent files |
| [`.github/workflows/`](.github/workflows/) | Automated build, Cppcheck, Valgrind, Unity test runner, gcovr coverage, and GitInspector |
| [`docs/`](docs/index.html) | GitHub Pages site explaining the project architecture, SDLC vs. AI-DLC workflows, and learning path |

---

## Quick Start (Build & Test)

Requires `gcc` and `make` (Linux / WSL / MSYS2):

```bash
cd Traditional_SDLC/3_Implementation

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
3. **Static Analysis (`cppcheck.yml`)** — Scans `Traditional_SDLC/3_Implementation` with `cppcheck` for static defects.
4. **Dynamic Analysis (`CodeQuality_Dynamic.yml`)** — Executes `Test_Calculator.out` under `valgrind` to detect memory leaks and invalid accesses.
5. **Code Coverage (`gcov.yml`)** — Compiles with coverage instrumentation (`make coverageCheck`) and reports coverage via `gcovr`.
6. **Contribution Check (`gitinspector.yml`)** — Generates repository contribution metrics using `gitinspector`.

---

## How Learners Use This Template

1. **Fork or use as a template** to start a new C/embedded activity project.
2. **Document Requirements (`Traditional_SDLC/1_Requirements/`)** using 4W's & 1H, SWOT, and numbered HLR/LLR tables before writing code.
3. **Model Design (`Traditional_SDLC/2_Design/`)** with structural and behavioural diagrams mapped to your requirements.
4. **Implement & Test (`Traditional_SDLC/3_Implementation/`, `Traditional_SDLC/4_TestPlan/`)** with modular headers/sources, Unity unit tests, and traceable test IDs.
5. **Verify via CI** — push to GitHub and ensure all build, static, dynamic, and coverage checks pass.

---

## Traditional SDLC vs. AI-DLC Learning Path

This repository intentionally preserves both paradigms so learners can compare them directly:

1. **Explore Traditional SDLC (`Traditional_SDLC/1_Requirements/` → `Traditional_SDLC/4_TestPlan/`):** See how sequential phase folders organize requirements, design, C implementation, and test plans.
2. **Explore AI-DLC & SDD ([`AI_DLC/`](AI_DLC/README.md)):**
   - [Traditional SDLC vs. AI-DLC Comparison](AI_DLC/SDLC_vs_AIDLC_Comparison.md) — what changes and **what remains essential**.
   - [Spec-Driven Development (SDD) Best Practices](AI_DLC/SDD_Best_Practices.md) — writing testable specs before coding.
   - [Living Documentation Practices](AI_DLC/Living_Docs_Practices.md) — `watch-paths` staleness tracking, Impact Maps, Evidence Tagging, Effort Budgets, and ADRs.
   - [Worked Calculator Spec](AI_DLC/specs/calculator.spec.md) — turning `TBD` templates into verifiable contracts.
   - [Branch → Review → PR → Merge Workflow](AI_DLC/workflows/branch_review_pr_merge.md) — practicing disciplined AI-assisted delivery with [`.github/pull_request_template.md`](.github/pull_request_template.md).
3. **Practice on Open Issues:** Pick a tagged issue from [GitHub Issues](https://github.com/prithvisekhar/AppliedSDLC_Template/issues) and evolve it via a spec-driven Pull Request.

---

## Learning Resources

- [Markdown Cheatsheet](https://github.com/adam-p/markdown-here/wiki/Markdown-Cheatsheet)
- [GitHub Mastering Markdown](https://guides.github.com/features/mastering-markdown/)
- [GitHub Actions Documentation](https://docs.github.com/en/actions)
- [Unity Test Framework (ThrowTheSwitch)](https://www.throwtheswitch.org/unity)
- [GitInspector](https://github.com/ejwa/gitinspector)
