# Spec-Driven Development (SDD) Best Practices

**Spec-Driven Development (SDD)** is the backbone of reliable AI-DLC. Instead of "vibe coding" with ad-hoc prompts, SDD treats a clear, structured specification as the **source of truth** that drives planning, implementation, testing, and PR review.

---

## The SDD Loop

```text
1. Intent  ──▶  2. Spec  ──▶  3. Plan  ──▶  4. Implement & Test  ──▶  5. Review & Merge
(Why/Goal)     (Contract)    (Minimal)      (Code + Unity)          (CI + Human Gate)
```

1. **Intent:** State the problem, target users, and success outcome in 2–3 sentences.
2. **Spec:** Define exact interfaces, inputs/outputs, error contracts, edge cases, and explicit **Non-Goals**.
3. **Plan:** Break the spec into small, verifiable steps (1 PR = 1 cohesive change).
4. **Implement & Test:** Write/generate the minimal code change and matching unit tests (`test_calculator_operations.c`).
5. **Review & Merge:** Verify against the spec's acceptance criteria, run CI (`gcc`, `Unity`, `cppcheck`, `valgrind`, `gcovr`), and merge via PR.

---

## Best Practices Checklist

### 1. Specify Behavior, Not Just Implementation
- **Weak prompt:** *"Add division to the calculator."*
- **SDD spec:** *"Given `divide(int a, int b)`, when `b == 0`, return an explicit error status (or `0` with documented error flag) without crashing; when `b != 0`, return integer quotient `a / b`."*

### 2. Always Include Non-Goals & Constraints
Tell both humans and AI what **not** to change:
- *"Non-goal: Do not add floating-point or scientific functions in this PR."*
- *"Constraint: Must compile cleanly with `gcc` using C99/C11 and pass `cppcheck` with zero warnings."*

### 3. Define Edge Cases Up Front
Every spec should explicitly list:
- **Boundary values:** `0`, negative numbers, `INT_MAX` / `INT_MIN`.
- **Invalid inputs:** non-numeric stdin in `project_main.c`, out-of-range menu choices (`0`, `6`, `-1`).
- **Resource/memory rules:** no leaks under `valgrind`.

### 4. Enforce 1:1 Traceability
Assign short IDs (`SPEC-CALC-01` .. `SPEC-CALC-05`) and reference them in:
- Unit test names/comments (`test_calculator_operations.c`)
- Pull Request descriptions (`Closes #8`, `Verifies SPEC-CALC-04`)

### 5. Keep Diffs Small & Reviewable
- Never mix unrelated refactors with feature work.
- One issue/spec per branch → review → PR → merge.

### 6. Keep Specs Honest with Living Documentation Rules
- Add YAML frontmatter with `watch-paths` and `status` (`Skeleton | Draft | Reviewed | Stale`) so reviewers know which docs to re-check when watched code changes.
- Tag claims with `[Code]`, `[Config]`, or `[Doc]`, mark gaps as `"Not Evidenced"`, and **never auto-mark AI-generated docs as `Reviewed`** (see [`Living_Docs_Practices.md`](Living_Docs_Practices.md)).

### 7. Review Whether Any Component Belongs in Rust
During design and review, go through the components and ask whether any would benefit from being implemented in, or made to run in, Rust. "No" is a normal answer.

**Signs it may help:**
- It parses untrusted input (files, network, user text).
- It has a history of memory-safety or undefined-behaviour defects.
- It is concurrent and data races are a real risk.
- Profiling shows it is a bottleneck in a slower language such as Python.

**Signs to leave it alone:**
- It is small, stable and well tested.
- The target lacks a supported Rust toolchain, or a required vendor library or certification is C only.
- The team cannot yet review or maintain Rust.

**If it may help:** measure first, move one component behind its existing interface (C ABI with `extern "C"`, or PyO3 for Python), keep the same spec and tests passing, and record the decision in an ADR.

Example: this calculator's input handling and overflow checks are the kind of code Rust protects, but it is so small that fixing the C is the better choice.

---

## Common Anti-Patterns to Avoid

| Anti-Pattern | Why It Fails | SDD Remedy |
|---|---|---|
| **Vibe-coding without a spec** | AI guesses requirements and silently invents behavior | Write `*.spec.md` with acceptance criteria first |
| **Skipping unit tests** | Regressions slip into `main` undetected | Require Unity test cases for every spec requirement |
| **Giant multi-concern PRs** | Hard for humans to review; hides subtle bugs | Scope each branch to one issue or spec section |
| **Ignoring static/dynamic tools** | Subtle UB or memory leaks in C go unnoticed | Gate every PR on `cppcheck` and `valgrind`; read the `gcovr` report |
