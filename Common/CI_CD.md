# CI/CD

## Pipeline rules

- Run on every pull request and on pushes to `main`.
- A check that finds a problem must fail the run (`--error-exitcode=1`), not only print it.
- Each check can be run locally with the same command.
- Order gates from cheap to expensive: build, unit tests, static analysis, dynamic analysis, coverage.
- Workflows get the least permission they need (`permissions: contents: read`).
- Do not merge with a failing check.

## Gates in this repository

| Gate | Workflow | Tool |
|---|---|---|
| Build | `c-cpp.yml` | gcc, make |
| Unit tests | `unity.yml` | Unity |
| Static analysis | `cppcheck.yml` | cppcheck |
| Dynamic analysis | `CodeQuality_Dynamic.yml` | valgrind |
| Coverage (reported, no minimum yet) | `gcov.yml` | gcovr |
| Contribution metrics | `gitinspector.yml` | gitinspector |

## Releases

Tag releases (`v1.0.0`), build them from the tag, and note what changed.

## By approach

| Approach | Integration and release |
|---|---|
| Waterfall | CI still runs on every change; release happens after the test phase sign-off. |
| Agile | Every merged story leaves `main` releasable. |
| AI-DLC | The same gates apply to generated code. Agents do not skip, weaken or delete a check to make it pass. |
