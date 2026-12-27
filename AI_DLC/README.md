# AI-DLC: AI-Driven Development Lifecycle

This directory evolves **AppliedSDLC_Template** from a traditional 4-phase SDLC template into a side-by-side learning lab comparing **Traditional SDLC** with **AI-DLC (AI-Driven Development Lifecycle)** and **SDD (Spec-Driven Development)**.

---

## Why Compare Traditional SDLC vs. AI-DLC?

In traditional SDLC (`1_Requirements/` → `2_Design/` → `3_Implementation/` → `4_TestPlan/`), humans author every document and line of code sequentially. In **AI-DLC**, AI coding agents accelerate drafting, implementation, and test generation—**but engineering rigor does not disappear**. Instead, rigor shifts upstream into **clear specifications (SDD)** and downstream into **automated verification and human review**.

---

## Contents of `AI_DLC/`

| File | Purpose |
|---|---|
| [`SDLC_vs_AIDLC_Comparison.md`](SDLC_vs_AIDLC_Comparison.md) | Phase-by-phase comparison of Traditional SDLC vs. AI-DLC mapped to this repository, including **what remains unchanged** |
| [`SDD_Best_Practices.md`](SDD_Best_Practices.md) | Practical guide to **Spec-Driven Development (SDD)**: Intent → Spec → Plan → Implement → Verify |
| [`Living_Docs_Practices.md`](Living_Docs_Practices.md) | Living documentation rules (`watch-paths`, Impact Map, Evidence Tagging, Effort Budgets, Human Approval) |
| [`Other_Languages.md`](Other_Languages.md) | Tips for doing the exercises again in Python or Rust |
| [`specs/calculator.spec.md`](specs/calculator.spec.md) | Worked SDD specification for the Calculator module (`3_Implementation/`), showing acceptance criteria & edge-case contracts |
| [`decisions/ADR-0001-template.md`](decisions/ADR-0001-template.md) | Architecture Decision Record (ADR) template for capturing key design trade-offs |
| [`workflows/branch_review_pr_merge.md`](workflows/branch_review_pr_merge.md) | End-to-end **Branch → Review → PR → Merge** workflow for AI-assisted contributions |

---

## Core Principle: What Remains vs. What Evolves

### What Remains Unchanged
- **Problem clarity before coding:** Ambiguous requirements still produce buggy software—faster AI just produces bugs faster if the spec is vague.
- **Modular architecture:** Clean separation of headers (`inc/`), implementation (`src/`), entry point (`project_main.c`), and tests (`test/`).
- **Deterministic quality gates:** Compilers (`gcc`), unit tests (`Unity`), static analysis (`cppcheck`), dynamic memory checks (`valgrind`), and coverage (`gcovr`).
- **Human accountability:** Engineers own architecture, security, edge cases, and final merge approval.

### What Evolves
- **Living, machine-readable specs (SDD):** Prose `TBD` templates become structured specs with explicit contracts, non-goals, and acceptance criteria that AI agents can execute against.
- **Tighter iteration loops:** Small, spec-scoped branches (`feat/*`) with rapid test-driven verification instead of long, unverified waterfall phases.
- **AI-assisted review & traceability:** Agents help check diff coverage against the spec before a human reviews and merges the Pull Request.
