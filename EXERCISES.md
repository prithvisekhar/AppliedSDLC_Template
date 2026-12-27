# Exercises

> **You are on the `solutions` branch.** The text below describes the exercises on `main`. Where to look for each answer: 1 `Makefile` and the header; 2 `project_main.c`, `test/`, [ADR-0001](AI_DLC/decisions/ADR-0001-arithmetic-errors.md); 3 `test_valid_operation` and the spec; 4 the three numbered folders; 5 `.github/workflows/`; 6 `CONTRIBUTING.md` and `.github/ISSUE_TEMPLATE/`.

`main` is the practice branch. It builds and its tests pass, but it has gaps and defects **left in on purpose** for you to fix. Answers are on the [`solutions` branch](https://github.com/prithvisekhar/AppliedSDLC_Template/tree/solutions). Try first, then compare.

**Who this is for:** learners who can read basic C and have used Git (clone, commit, push).
**You need:** `gcc`, `make` and a GitHub account (Linux, WSL or MSYS2).

## Start

1. Fork this repository. Keep "Copy the `main` branch only" ticked if you don't want the answers in your fork.
2. In your fork, open the **Actions** tab and enable workflows (GitHub turns them off in new forks).
3. In your fork's `Readme.md`, replace `prithvisekhar` in the badge links with your user name. Until you do, the badges show the upstream build, not yours.
4. Run `make -C 3_Implementation test` to confirm your setup.
5. Take one exercise at a time on its own branch and open a pull request **in your fork**. The loop is described in [Branch, Review, PR, Merge](AI_DLC/workflows/branch_review_pr_merge.md).

Issues are not copied to forks, so everything you need is below. The issue links point to the upstream discussion.

Prefer Python or Rust? See [Tips for Python and Rust](AI_DLC/Other_Languages.md). The exercises and CI here are C.

## The exercises

### 1. Portable build ([#4](https://github.com/prithvisekhar/AppliedSDLC_Template/issues/4)), easy

`make all` produces a file with a doubled extension, and the public header includes a Linux-only header.

Done when: the output is `build/Calculator.out`, `make run` still works, and `<stdio_ext.h>` is gone.

### 2. Input handling and tests ([#8](https://github.com/prithvisekhar/AppliedSDLC_Template/issues/8)), medium

Try these in the CLI: a letter at the menu, `2.5 3` as operands, dividing by zero, and pressing Ctrl+D. Then read the unit tests and ask which wrong implementations would still pass them.

Done when:
- bad input prints an error and never reuses earlier numbers;
- end of input exits the program;
- dividing by zero is reported as an error, not as `0`;
- changing any operation to `return 0;` makes a test fail.

### 3. Honest traceability ([#16](https://github.com/prithvisekhar/AppliedSDLC_Template/issues/16)), medium

`SPEC-CALC-05` in the [calculator spec](AI_DLC/specs/calculator.spec.md) has no test.

Done when: `valid_operation` can be linked into the test binary, has a test, and each test names the spec ID it verifies.

### 4. Requirements, design and test plan ([#6](https://github.com/prithvisekhar/AppliedSDLC_Template/issues/6)), medium

`1_Requirements/`, `2_Design/` and `4_TestPlan/` are blank templates.

Done when: they hold 4W1H, SWOT, numbered HLR/LLR, Mermaid HLD/LLD diagrams and a test plan whose rows point to real tests.

### 5. CI workflows ([#5](https://github.com/prithvisekhar/AppliedSDLC_Template/issues/5)), medium

The **Git Inspector check is red on purpose**: it still installs Python 2. The workflows also use an old `checkout` action, and the coverage target compiles C with `g++`.

Done when: all six workflows pass in your fork with a current `checkout` action and coverage is measured with `gcc`.

### 6. Contributor setup ([#7](https://github.com/prithvisekhar/AppliedSDLC_Template/issues/7)), easy

Done when: the repository has a `CONTRIBUTING.md` and issue templates for bugs and learning tasks.
