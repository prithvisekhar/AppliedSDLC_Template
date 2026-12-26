# Common Engineering Practices

Rules that apply to every project in this repository, whichever lifecycle you follow. [`Traditional_SDLC/`](../Traditional_SDLC/README.md) and [`AI_DLC/`](../AI_DLC/README.md) show the lifecycles; this folder covers how to set up and run the project around them.

| Guide | Covers |
|---|---|
| [Project and Git setup](Project_and_Git_Setup.md) | New repository checklist, branching, commits, reviews |
| [Documentation](Documentation.md) | What to write, where it lives, keeping it current |
| [Issues and planning](Issues_and_Planning.md) | Issue types, labels, definition of ready and done |
| [CI/CD](CI_CD.md) | Quality gates, pipeline rules, releases |
| [Security](Security.md) | Secrets, dependencies, workflow permissions, AI agent risks |
| [Maintenance](Maintenance.md) | Recurring upkeep |
| [AI agent files](Agent_Context_Files.md) | `AGENTS.md`, `CLAUDE.md`, and specs as agent context |

## How the approaches differ

| Topic | Waterfall | Agile | AI-DLC (spec-driven) |
|---|---|---|---|
| Unit of work | Phase deliverable | User story in a sprint | Spec-scoped change |
| Requirements | Signed off before design | Refined in the backlog | Spec written before prompting |
| Change control | Formal change request | Re-prioritised backlog | Spec updated first, then code |
| Approval | Phase gate review | PR review and sprint review | Human review of spec and diff |
