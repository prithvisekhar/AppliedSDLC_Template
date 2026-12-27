# Tips for Python and Rust

The exercises are written in C. To try them again in another language, keep the same specs and phase folders and swap the tools. Nothing here is set up in this repository.

| Step | C (this repo) | Python | Rust |
|---|---|---|---|
| Layout | `inc/`, `src/`, `test/` | `src/calculator/`, `tests/`, `pyproject.toml` | `cargo new`: `src/lib.rs`, `src/main.rs`, `tests/` |
| Unit tests | Unity | `pytest` | `cargo test` |
| Static checks | `-Wall -Wextra`, `cppcheck` | `ruff check`, `mypy` | `cargo clippy -- -D warnings`, `cargo fmt --check` |
| Memory and runtime checks | `valgrind` | not usually needed for pure Python | `cargo miri test` for `unsafe` code |
| Coverage | `gcovr` | `pytest --cov --cov-fail-under=90` (needs `pytest-cov`) | `cargo llvm-cov --fail-under-lines 90` (needs `cargo-llvm-cov`) |
| Dependency audit | none (Unity is vendored) | `pip-audit` | `cargo audit` |

## Python

- Keep arithmetic in pure functions and `input()` / `print()` in a separate entry point, as `src/` and `project_main.c` do here.
- `//` rounds down, C rounds toward zero: `-7 // 2` is `-4`, but `divide(-7, 2)` in C is `-3`. Put the rule you want in the spec and test it.
- Integers do not overflow, so decide whether the range limit still belongs in the spec.
- Handle `ValueError` from `int()` and `EOFError` from `input()`; test both.
- Use a virtual environment and pin dependency versions.

## Rust

- Put logic in `lib.rs` so tests can call it; keep `main.rs` for input and output.
- Use `checked_add`, `checked_sub`, `checked_mul` and `checked_div`. They return `None` on overflow, and `checked_div` also on division by zero, so the error cannot be mistaken for a result.
- Return `Option` or `Result` and avoid `unwrap()` on anything a user typed.
- `read_line` returns `Ok(0)` at end of input. Check for it, or the menu loops forever.
- Commit `Cargo.lock` for programs.

## Ask an AI agent the same way

Name the language version, the test tool and the checks in the spec, for example: *"Rust, no `unsafe`, `cargo clippy -- -D warnings` must pass, one test per spec ID."* Review its output against the spec, not against how confident it sounds.
