# AI-DLC Git Workflow: Branch → Review → PR → Merge

This guide defines the standard contribution loop for learners evolving `AppliedSDLC_Template` using AI-DLC and SDD.

---

## Step-by-Step Workflow

```text
Issue / Spec ──▶ Feature Branch ──▶ AI-Assisted Implement ──▶ Local Verify & Self-Review ──▶ Pull Request ──▶ CI + Human Review ──▶ Merge
```

### 1. Pick an Issue or Write a Spec
- Select an open GitHub Issue (e.g., `#4`–`#8`) or draft a new spec in `AI_DLC/specs/`.
- Confirm acceptance criteria and non-goals before writing code.

### 2. Create a Focused Branch
Always work off an up-to-date `main` branch using a descriptive prefix (`feat/`, `fix/`, `docs/`, `ci/`):
```bash
git checkout main
git pull origin main
git checkout -b feat/your-topic
```

### 3. Implement with Human-in-the-Loop Discipline
- Keep changes scoped to the spec.
- Update or add Unity tests alongside any code change.
- Update documentation (`Readme.md`, `AI_DLC/`, or `docs/`) when behavior or workflows change.

### 4. Local Verification & Self-Review (Before Opening a PR)
- Inspect your diff: `git diff main...HEAD`
- Check for unintended edits, dead code, or duplicated logic.
- Run build & tests locally (if `gcc`/`make` are available):
  ```bash
  make -C Traditional_SDLC/3_Implementation all
  make -C Traditional_SDLC/3_Implementation test
  ```

### 5. Open a Pull Request
- Push your branch: `git push -u origin feat/your-topic`
- Open a PR targeting `main` referencing the issue (`Closes #<id>`) and summarizing:
  - **What changed** and **why**
  - **Spec / Requirements verified**
  - **How it was tested**

### 6. CI Quality Gates & Merge
- Ensure all GitHub Actions checks pass.
- Complete peer/human review, resolve feedback, and **Squash & Merge** (or **Merge**) into `main`.
- Delete the merged feature branch to keep the repository clean.
