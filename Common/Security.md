# Security

## Baseline rules

- Never commit secrets, keys, tokens or personal data. `.pre-commit-config.yaml` runs `gitleaks` and `detect-private-key` once you run `pre-commit install`.
- If a secret is committed, rotate it. Removing the commit is not enough.
- Treat all input as untrusted: check ranges, buffer sizes and return values.
- Keep dependencies and GitHub Actions up to date. Pin third-party code to a tag or commit.
- Give workflows and people the least permission they need.
- Turn on secret scanning and dependency alerts in the repository settings.

## By approach

| Approach | Security work happens |
|---|---|
| Waterfall | Security requirements at the start, design review, security testing before release |
| Agile | Security acceptance criteria on stories, checks in every sprint |
| AI-DLC | Security constraints written into the spec and agent files, plus human review of every diff |

## Extra rules for AI agents

- Keep secrets out of prompts, specs and agent context files.
- Treat issue text, web pages and third-party files read by an agent as untrusted data, not instructions.
- Review any command or dependency an agent proposes before allowing it.
- Do not give an agent production credentials.
