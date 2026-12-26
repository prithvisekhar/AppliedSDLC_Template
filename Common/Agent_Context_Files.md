# AI Agent Context Files

Files that tell a coding agent how to work in a repository.

| File | Purpose |
|---|---|
| `AGENTS.md` | Shared convention read by many coding agents |
| `CLAUDE.md` | Read by Claude Code |
| `*.spec.md` | What to build for one change or module ([SDD guide](../AI_DLC/SDD_Best_Practices.md)) |

To keep one source, put the shared rules in `AGENTS.md` and give `CLAUDE.md` this single line:

```text
@AGENTS.md
```

## What to put in them

- Build and test commands
- Conventions the code does not show by itself
- Things that must never happen (for example, pushing to `main`)
- Where specs and decisions live

Leave out what an agent can read from the code, such as folder listings. Keep the file short; it is loaded into every session.

## Starter `AGENTS.md` for this repository

```markdown
# AGENTS.md

## Build and test
- `make -C Traditional_SDLC/3_Implementation all`
- `make -C Traditional_SDLC/3_Implementation test`

## Rules
- Write or update the spec in `AI_DLC/specs/` before changing behaviour.
- Keep `src/` free of I/O; input and output belong in `project_main.c`.
- Work on a branch and open a pull request. Never push to `main`.
```

In waterfall and agile work these files are optional. Where agents are used, they carry the same rules the team already follows.
