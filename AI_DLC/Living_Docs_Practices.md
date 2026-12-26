---
title: Living Documentation Practices (from docs-kit)
status: Draft
confidence: High
owner-role: Engineering Lead
last-updated: 2026-12-26
watch-paths:
  - AI_DLC/**
  - .github/pull_request_template.md
audience: [Engineers, Learners, Reviewers]
---

# Living Documentation & AI-DLC Practices

Traditional SDLC documentation (`Traditional_SDLC/1_Requirements/`, `Traditional_SDLC/2_Design/`, `Traditional_SDLC/4_TestPlan/`) often goes stale the moment code changes. Adopting **Living Documentation** practices (inspired by `docs-kit`) keeps specs, design notes, and test plans honest as the codebase evolves.

---

## 1. Document Frontmatter & `watch-paths` (Staleness Detection)

Every spec or living doc starts with a lightweight YAML header:

```yaml
---
title: Modular C Calculator Specification
status: Draft            # Skeleton | Draft | Reviewed | Stale
confidence: High         # High | Medium | Low
owner-role: Engineering Lead
last-updated: 2026-12-26
last-verified-commit:    # commit SHA where doc was last confirmed accurate
watch-paths:
  - Traditional_SDLC/3_Implementation/inc/**
  - Traditional_SDLC/3_Implementation/src/**
audience: [Engineers, Learners]
---
```

**Why this matters:**
- When any file matching `watch-paths` changes after `last-verified-commit`, the document is flagged `Stale` instead of silently lying to future readers or AI agents.
- **Human Approval Rule:** AI agents may create or refresh a document as `Skeleton` or `Draft`, but **only a human** sets `status: Reviewed`.

---

## 2. Code-to-Document Impact Map

Map code paths to the specs/docs that must be reviewed when they change:

| Code Path Pattern | Documents / Specs to Review |
|---|---|
| `Traditional_SDLC/3_Implementation/inc/**`, `Traditional_SDLC/3_Implementation/src/**` | `AI_DLC/specs/calculator.spec.md`, `Traditional_SDLC/2_Design/Readme.md` |
| `Traditional_SDLC/3_Implementation/project_main.c` | `AI_DLC/specs/calculator.spec.md`, `Readme.md` |
| `Traditional_SDLC/3_Implementation/test/**` | `Traditional_SDLC/4_TestPlan/readme.md`, `AI_DLC/specs/calculator.spec.md` |
| `Traditional_SDLC/3_Implementation/Makefile` | `Readme.md`, `docs/index.html` |
| `.github/workflows/**` | `Readme.md`, `docs/index.html` |

The [Pull Request Template](../.github/pull_request_template.md) reminds contributors to check this Impact Map on every PR.

---

## 3. Evidence Tagging & Honesty Rules

To prevent AI hallucinations and guesswork in documentation:
1. **No Fabrication:** Record only what is observed in code, configuration, tests, or confirmed by a human.
2. **Tag Sources:** Mark claims with `[Code]`, `[Config]`, `[Doc]`, or `[Inferred]`.
3. **Explicit Gaps:** Where something is missing or unverified, write **"Not Evidenced"** (or `TBD` with an open issue) rather than guessing.
4. **Confidentiality / Anonymisation:** Never commit secrets, API keys, tokens, personal emails, or customer-identifying data into docs.

---

## 4. Effort Budget & Priority Ladder

When using AI to audit or document an existing project, declare an effort budget up front so sessions stay focused and honest:
- **Lite (P0 Orientation):** Onboarding, Architecture Overview, Run & Build Guide — enough for a new contributor to run and understand the repo in a day.
- **Standard (P0 + P1):** Adds API/Module contracts, Dependencies, Code Quality, and Test Strategy.
- **Deep (P0–P3):** Full threat models, compliance readiness, and component deep-dives.
- If the budget runs low, write a concise `status: Skeleton` doc and log what was skipped rather than guessing.

---

## 5. Architecture Decision Records (ADRs)

Record significant design or contract changes (for example, changing `divide(a, 0)` error handling) using [`decisions/ADR-0001-template.md`](decisions/ADR-0001-template.md) so future learners understand *why* a choice was made.
