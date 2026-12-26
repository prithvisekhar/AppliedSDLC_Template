# Project and Git Setup

## New repository checklist

- [ ] `Readme.md`: purpose, folder map, how to build and test
- [ ] `LICENSE`
- [ ] `.gitignore` covering build output and local secrets
- [ ] `.gitattributes` for line endings (`* text=auto`)
- [ ] Pull request template in `.github/`
- [ ] CI workflows for build and test ([CI/CD](CI_CD.md))
- [ ] Protect `main`: require a pull request and passing checks (repository settings)
- [ ] Install local hooks: `pre-commit install` ([Security](Security.md))

## Git rules

- Branch from an up-to-date `main`: `feat/`, `fix/`, `docs/`, `ci/`.
- One logical change per commit. The subject line says what changed; the body says why.
- Never force-push `main`.
- Every change reaches `main` through a reviewed pull request.
- Delete branches after merge.

## By approach

| Approach | Practice |
|---|---|
| Waterfall | Tag each phase sign-off (for example `req-baseline-v1`) so the approved version can be found again. |
| Agile | Short-lived branches, one per story, merged within the sprint. |
| AI-DLC | One branch per spec. The person who merges has read the whole diff, including generated tests. See the [branch and PR workflow](../AI_DLC/workflows/branch_review_pr_merge.md). |
