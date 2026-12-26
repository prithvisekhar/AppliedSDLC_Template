# Traditional SDLC vs. AI-DLC: Side-by-Side Comparison

This guide maps the **traditional SDLC structure** already present in this repository (`Traditional_SDLC/1_Requirements/` through `Traditional_SDLC/4_TestPlan/`) to **AI-DLC (AI-Driven Development Lifecycle)** workflows.

---

## 1. Phase-by-Phase Comparison

| Dimension | Traditional SDLC (in this repo) | AI-DLC Workflow | Mapped Repo Artifact |
|---|---|---|---|
| **1. Requirements** | Static markdown templates (`Traditional_SDLC/1_Requirements/Readme.md`) with 4W1H, SWOT, and HLR/LLR tables—often left `TBD` until late. | **Spec-Driven Development (SDD):** Concise, testable specification (`*.spec.md`) with explicit inputs, outputs, error contracts, and non-goals before prompting. | `Traditional_SDLC/1_Requirements/Readme.md` ↔ `AI_DLC/specs/calculator.spec.md` |
| **2. Design** | Manual HLD/LLD diagrams (`Traditional_SDLC/2_Design/Readme.md`) created separately from code. | **Architecture-as-Context:** Lightweight Mermaid diagrams + repository context/rules so both humans and AI agents respect module boundaries. | `Traditional_SDLC/2_Design/Readme.md` ↔ `AI_DLC/specs/calculator.spec.md` |
| **3. Implementation** | Manual coding in `Traditional_SDLC/3_Implementation/` (`inc/`, `src/`, `project_main.c`). | **Human-in-the-Loop Agentic Coding:** Small, spec-scoped changes on a feature branch; human steers architecture and reviews every diff. | `Traditional_SDLC/3_Implementation/` |
| **4. Testing & QA** | Manual test plan table (`Traditional_SDLC/4_TestPlan/readme.md`) + hand-written Unity tests (`test_calculator_operations.c`). | **Contract-Driven Verification:** Acceptance criteria in the spec map 1:1 to automated Unity tests, `cppcheck`, `valgrind`, and `gcovr` gates. | `Traditional_SDLC/4_TestPlan/readme.md` ↔ `.github/workflows/*.yml` |
| **5. Delivery** | Direct commits or ad-hoc pushes. | **Branch → Self/AI Review → CI Gates → PR → Human Review → Merge** with traceable issue links. | `AI_DLC/workflows/branch_review_pr_merge.md` |

---

## 2. What Remains Essential from Traditional SDLC?

Even with AI coding assistants, **five fundamentals never go away**:

1. **Traceability:** Every implemented behavior and test case must trace back to an agreed requirement or spec (`SPEC-CALC-04` → `divide()` → `test_divide`).
2. **Boundary & Error Thinking:** Traditional SDLC asks for *Boundary-based* test plans (`Traditional_SDLC/4_TestPlan/readme.md`). AI often writes happy-path code unless you specify edge cases (e.g., `divide(x, 0)`, `INT_MAX` overflow, non-numeric `scanf` input).
3. **Static & Dynamic Verification:** AI-generated C code can still leak memory or invoke undefined behavior. Tools like `cppcheck` and `valgrind` remain non-negotiable.
4. **Separation of Concerns:** Keeping `calculator_operations.c` pure (no `printf`/`scanf`) and separate from `project_main.c` makes unit testing possible—whether written by a human or an AI.
5. **Code Review & Ownership:** An AI can draft a Pull Request, but a human engineer is responsible for correctness, security, maintainability, and merging.

---

## 3. Case Study: Applying AI-DLC to Issues Found in This Repo

During the review of `AppliedSDLC_Template`, several real defects were logged as GitHub Issues (e.g., `#4`–`#8`):
- `Makefile` double `.out` extension and non-portable `<stdio_ext.h>`.
- `divide()` returning `0` on divide-by-zero (ambiguous with `0 / N`).
- `scanf` infinite loop on non-numeric input in `project_main.c`.
- Outdated GitHub Actions (`actions/checkout@v2`, Python 2 in `gitinspector.yml`).

In **Traditional SDLC**, these often sit undiscovered in stubbed `TBD` docs.  
In **AI-DLC**, you:
1. Pick one issue and create a focused branch (`fix/makefile-portability`).
2. Write or update the spec (`AI_DLC/specs/*.spec.md`) with exact acceptance criteria.
3. Let the AI implement the minimal diff and corresponding Unity tests.
4. Run `make test`, `cppcheck`, and `valgrind`, review the diff, open a PR, and merge.
