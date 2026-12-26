# Documentation

## Rules

- Keep documents in the repository, in Markdown, next to what they describe.
- Each fact has one home. Link to it; do not copy it.
- Update documents in the same pull request as the code they describe.
- Write `TBD` with an open issue rather than guessing.
- Record significant decisions as an ADR ([template](../AI_DLC/decisions/ADR-0001-template.md)).

For staleness tracking (`watch-paths`, impact map, evidence tags), see [Living Documentation Practices](../AI_DLC/Living_Docs_Practices.md).

## By approach

| Approach | Main documents | When they change |
|---|---|---|
| Waterfall | Requirements, HLD, LLD, test plan | Baselined at each phase gate; later changes need a change request |
| Agile | Backlog, stories with acceptance criteria, light design notes | Continuously; detail is added just before the work |
| AI-DLC | Specs, plans, ADRs, agent context files | Before the code; the spec is the input to the agent |

## Traceability

Give every requirement an ID, and use that ID in the design, the tests and the pull request. This applies to all three approaches; [`calculator.spec.md`](../AI_DLC/specs/calculator.spec.md) shows the table layout.
