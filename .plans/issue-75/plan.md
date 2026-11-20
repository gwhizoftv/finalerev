# Implementation Plan — Issue #75: Open-Source Conversion and MIT Licensing

## Exact File List to be changed or deleted

- `README.md` — Update build instructions to use `--public-baseline` provisioning (removing the requirement for `gh auth login` and private mirror access for public contributors), and add `Contributing` and `License` sections linking to `LICENSE`, `THIRD-PARTY-NOTICES.md`, `CONTRIBUTING.md`, `CODE_OF_CONDUCT.md`, and `SECURITY.md`.
- `THIRD-PARTY-NOTICES.md` — Add a brief top-level clarification stating that original project source code and documentation are licensed under the MIT License (`LICENSE`), while third-party dependencies, binary analysis records, and runtime fonts retain their existing notices below.
- `.gitignore` — Add standard open-source contributor ignore rules for `.DS_Store`, `__pycache__/`, and `*.py[cod]` while retaining all existing entries.
- `scripts/check.sh` — Extend the existing Markdown relative-link validation loop to include `CONTRIBUTING.md`, `CODE_OF_CONDUCT.md`, and `SECURITY.md`, and add assertions verifying that root `LICENSE` exists with MIT text and is linked from `README.md`.

## Exact file list to be created

- `LICENSE` — Standard MIT License file (`Copyright (c) 2026 gwhizoftv`).
- `CONTRIBUTING.md` — Contributor guide documenting clean-room/copyright boundaries, public build setup with `--public-baseline`, verification commands (`sh scripts/check.sh`, `ctest`, `scripts/source_tree.py` when editing `app/` or `tests/`), and pull request guidelines.
- `CODE_OF_CONDUCT.md` — Contributor Covenant v2.1 Code of Conduct with maintainer enforcement contact (`michael.glenn.williams@gmail.com`).
- `SECURITY.md` — Security vulnerability reporting policy (private reporting via GitHub Security Advisories or maintainer email instead of public issues, scope covering score container/file parsers, and pre-release `0.1.0` support status).
- `.github/ISSUE_TEMPLATE/bug_report.md` — Structured GitHub bug report template with a reminder not to upload proprietary or private scores.
- `.github/ISSUE_TEMPLATE/feature_request.md` — Structured GitHub feature request template.
- `.github/PULL_REQUEST_TEMPLATE.md` — Pull request checklist covering tests/checks, clean-room/licensing boundaries, and source-tree catalog alignment.

## Reuse and Scope

### Reused existing infrastructure and checks
- **Public dependency provisioning (`scripts/app-dependencies.py` and `.github/workflows/core.yml`):** `scripts/app-dependencies.py` already implements `provision --network --public-baseline` (used by `.github/workflows/core.yml` lines 29) to fetch the six evaluated upstream repositories at their locked commits (`cmake/dependencies.json`) without requiring access to the six private `gwhizoftv/finalerev-*` mirrors. Reusing this existing flag in `README.md` and `CONTRIBUTING.md` avoids duplicating provisioning logic or breaking `scripts/test_app_dependencies.py` (`DependencyTests`).
- **Existing test suite and check runner (`scripts/check.sh` and `scripts/test_app_dependencies.py`):** `scripts/check.sh` (lines 71–78) already validates relative Markdown links across `README.md`, `THIRD-PARTY-NOTICES.md`, `archive/swift/README.md`, `docs/*.md`, and `docs/source-tree/*.md`, and checks that `README.md` links `docs/PROCESS.md`. We extend that existing loop and check block rather than creating a separate lint script.
- **Third-party provenance record (`THIRD-PARTY-NOTICES.md`) and bundle identity (`app/macos/Info.plist.in`):** Retain all existing dependency provenance, license distinctions (e.g., `smufl-mapping`, FreeType FTL, ICU `LICENSE`, Bravura SIL OFL 1.1), and the settled `com.gwhizoftv.finalerev` bundle identifier.
- **Source-tree guard (`scripts/source_tree.py`):** `scripts/source_tree.py` tracks files under `app/` and `tests/` via `docs/source-tree/design.json`; keeping all changes outside `app/` and `tests/` preserves the design catalog unchanged.

### Justification for every new file
- `LICENSE`: Required root MIT license file requested by issue #75; cannot be folded into `README.md` or `THIRD-PARTY-NOTICES.md` because GitHub license detection and downstream users expect a standard root `LICENSE`.
- `CONTRIBUTING.md`: Standard GitHub community health file explaining public build provisioning (`--public-baseline`), clean-room contribution rules, and check commands without bloating `README.md`.
- `CODE_OF_CONDUCT.md`: Standard Contributor Covenant v2.1 document expected by GitHub open-source repositories.
- `SECURITY.md`: Standard security disclosure policy so parsing/container vulnerabilities in `.musx`/`.ftmx`/`.mus`/`.fluidic` are reported privately rather than via public issues.
- `.github/ISSUE_TEMPLATE/bug_report.md`, `.github/ISSUE_TEMPLATE/feature_request.md`, and `.github/PULL_REQUEST_TEMPLATE.md`: Standard GitHub community templates to guide external contributors to provide environment details, run `scripts/check.sh` / `ctest`, and avoid attaching proprietary scores or binaries.

### Scope boundaries
- No changes to C++/Objective-C++ application code (`app/`), tests (`tests/`), `cmake/dependencies.json`, `scripts/app-dependencies.py`, `scripts/test_app_dependencies.py`, `docs/APP-STARTUP.md`, `.github/workflows/core.yml`, or coordination files (`.signals/`, `AGENTS.md`).

## Tests

Extend the existing validation checks in `scripts/check.sh` (the existing repository check script, lines 71–78) rather than adding a new test file:

1. **MIT `LICENSE` presence and content check in `scripts/check.sh`:** Assert `[ -f LICENSE ]`, verify the standard MIT permission clause (`grep -q 'Permission is hereby granted, free of charge' LICENSE`), and verify `README.md` links `LICENSE` (`grep -q '](LICENSE)' README.md`). Fails before adding `LICENSE` and updating `README.md`; passes after.
2. **Relative Markdown link validation for new community docs in `scripts/check.sh`:** Add `CONTRIBUTING.md`, `CODE_OF_CONDUCT.md`, and `SECURITY.md` to the existing link-checking `for doc in ...` loop in `scripts/check.sh` so broken relative links in the new open-source documents fail `sh scripts/check.sh`.
3. **Regression validation:** Run `sh scripts/check.sh` (including `test_app_dependencies.py`, `source_tree.py`, doc link checks, and the CMake/CTest native debug suite) and `python3 -m unittest discover -s scripts -p 'test_app_dependencies.py'` after edits.

## Alternatives Rejected

- **Replacing the six private mirror URLs in `cmake/dependencies.json` with upstream URLs:** Rejected because `scripts/test_app_dependencies.py` (`test_complete_evaluated_closure_and_only_six_private_copies`, `test_existing_public_destination_refused_before_mutation`, `test_public_ci_refuses_private_pin`) explicitly enforces the six-private-copy lock model, and `scripts/app-dependencies.py provision --network --public-baseline` already provides unauthenticated public provisioning from upstream commits for CI and external contributors.
- **Removing or rewriting historical `Private repository` prose in `docs/APP-STARTUP.md`:** Rejected because `docs/APP-STARTUP.md` is an evidence log for issues 49–66 and already documents `--public-baseline`; rewriting historical validation records adds churn without helping public builders once `README.md` and `CONTRIBUTING.md` document `--public-baseline`.
- **Adding SPDX license headers to every source file in `app/` and `scripts/`:** Rejected as unnecessary churn for a single-license MIT repository where a root `LICENSE` file is standard and `THIRD-PARTY-NOTICES.md` already documents external code provenance; modifying every `app/` file would touch dozens of unrelated files outside the minimal scope.
- **Using `.github/ISSUE_TEMPLATE/*.yml` form schemas only or skipping templates:** Standard Markdown templates (`bug_report.md`, `feature_request.md`, `PULL_REQUEST_TEMPLATE.md`) are lightweight, human-readable in any editor, and sufficient without YAML schema maintenance.

## Risks and Mitigations

- **Broken relative links in new or updated Markdown files:** `scripts/check.sh` fails on any missing relative target in `README.md`, `THIRD-PARTY-NOTICES.md`, `CONTRIBUTING.md`, `CODE_OF_CONDUCT.md`, or `SECURITY.md`. *Mitigation:* Verify every relative link target exists and run `sh scripts/check.sh`.
- **Confusion between MIT project license and third-party/font/binary rights:** Users might assume `LICENSE` covers Finale binary analysis artifacts, third-party dependencies, or Bravura/system fonts. *Mitigation:* Explicitly state in `README.md` and `THIRD-PARTY-NOTICES.md` that MIT applies to this repository's original source and documentation while third-party notices and non-bundled font/binary terms remain governed by `THIRD-PARTY-NOTICES.md`.
- **Public contributors blocked by private mirror instructions:** Leaving `gh auth login` + `provision --network` in `README.md` would fail for external contributors. *Mitigation:* Document `python3 scripts/app-dependencies.py provision --network --public-baseline` as the primary build command in `README.md` and `CONTRIBUTING.md`.
- **Accidentally breaking `scripts/test_app_dependencies.py` or `scripts/source_tree.py`:** *Mitigation:* Leave `cmake/dependencies.json`, `scripts/app-dependencies.py`, `app/`, and `tests/` untouched and run `sh scripts/check.sh` to confirm all checks pass.

## Conclusion

Adding root `LICENSE` (MIT), standard open-source community documents (`CONTRIBUTING.md`, `CODE_OF_CONDUCT.md`, `SECURITY.md`, `.github/` templates), `.gitignore` macOS/Python hygiene, `README.md` / `THIRD-PARTY-NOTICES.md` open-source updates (highlighting `--public-baseline` builds and license boundaries), and `scripts/check.sh` validation prepares the repository cleanly for public open-source release while preserving all existing tests, dependency locks, and source-tree invariants.
