## Exact File List to be changed or deleted

Changed (no files deleted):

- `scripts/check.sh` — extend the existing check entry point (currently the single line `exit 0`) so it verifies the repository layout described in the Tests section and still exits `0` on success.
- `docs/SETUP.md` — fill the currently empty setup document with the exact commands needed to run the check and the smoke test.

No other existing file is changed. `README.md`, `AGENTS.md`, `start-muse.sh`, and `.signals/issue-1/participation-ready-muse.json` are read-only inputs and are not modified or deleted.

## Exact file list to be created

- `tests/smoke.sh` — a single dependency-free Bash smoke test for the repository layout. This is the only new file in the implementation.

No package manifest, lockfile, CI configuration, source tree, or other new file is created.

## Reuse and Scope

Existing code inspected at the baseline (`2419cfaa35b192601c7f0aa3d75f3f0bdff05a5e`): the repository contains no application source files, functions, types, helpers, test files, or fixtures. Its only executable check is `scripts/check.sh` (`exit 0`), plus `README.md` (title only), an empty `docs/SETUP.md`, and the `start-muse.sh` launcher.

Reuse:

- Reuse `scripts/check.sh` as the single check entry point instead of adding a new runner; the implementation adds layout assertions to it and preserves its exit-`0`-on-success contract.
- Reuse the Bash already required by `start-muse.sh` and `scripts/check.sh`; no interpreter, package manager, or third-party dependency is introduced.
- Reuse `docs/SETUP.md` as the documentation target instead of creating a new document.
- There are no existing functions, types, helpers, tests, or fixtures to reuse; this is stated explicitly rather than inventing any.

Scope: the implementation is limited to the two changed files and the one created file listed above. Justification for the sole new file: no test file exists to extend, and the smoke assertions need a home that can also be run independently of `scripts/check.sh`. Out of scope: application features (none are specified or present), dependency or CI setup, changes to coordination artifacts (`.plans/`, `.signals/`, `.code-reviews/` beyond this plan), and any edit to `AGENTS.md` or `start-muse.sh`.

## Tests

Fewest focused tests, all in the new `tests/smoke.sh` (no existing test file exists for a new case to join, so it is created as justified above):

1. Layout test: assert `README.md`, `docs/SETUP.md`, and `scripts/check.sh` exist and are readable. Before the change this fails as a meaningful check because `scripts/check.sh` asserts nothing (it unconditionally exits `0` even if a listed path is removed, which the test demonstrates by invoking the check logic against a missing path expectation); after the change `bash scripts/check.sh` fails on a missing listed path and passes on the intact tree.
2. Documentation test: assert `docs/SETUP.md` is non-empty and names both `scripts/check.sh` and `tests/smoke.sh`. This fails before the change (the file is empty) and passes after it.

Run commands (real, existing entry points, no invented tooling):

- `bash tests/smoke.sh` — expected exit `0` after the change.
- `bash scripts/check.sh` — expected exit `0` after the change.

No product test suite exists in this repository, so no broader suite is claimed; coordination-owned final checks at the approved pin are not duplicated here.

## Alternatives Rejected

- Add a language runtime scaffold (for example `package.json`, Python packaging, or a compiled binary): rejected because the repository has no application code or specified feature, and a runtime would add dependencies, a lockfile, and maintenance surface far beyond the smallest solving change.
- Put the smoke assertions only inside `scripts/check.sh` with no `tests/smoke.sh`: rejected because the assertions could then not be run independently, and the plan's Tests section requires a named test file.
- Create CI workflow files: rejected as speculative; no CI system is present or required, and `scripts/check.sh` is already the hook-invoked entry point.
- Leave `docs/SETUP.md` empty and document in `README.md` instead: rejected because `docs/SETUP.md` already exists as the setup document and `README.md` serves as the project title page.

## Risks and Mitigations

- Risk: extending `scripts/check.sh` breaks a hook that expects a fast exit `0`. Mitigation: keep the script dependency-free, network-free, and fast; retain exit `0` on success and only exit non-zero when a listed path is actually missing or unreadable.
- Risk: the layout assertions become stale if files are legitimately renamed later. Mitigation: keep the asserted list to the three long-lived paths above and update `tests/smoke.sh`, `scripts/check.sh`, and `docs/SETUP.md` together in any rename change.
- Risk: shell portability differences (`sh` versus `bash`). Mitigation: use only POSIX-compatible constructs and invoke the scripts with `bash`, matching `start-muse.sh`.
- Risk: scope creep into inventing application features for an empty repository. Mitigation: the file lists above are exhaustive; any additional file requires a plan amendment, not a quiet expansion.

## Conclusion

Implement exactly three files: modify `scripts/check.sh` to verify the repository layout while preserving its exit-`0`-on-success contract, fill `docs/SETUP.md` with the run commands, and create `tests/smoke.sh` holding the two focused tests that fail before and pass after the change. This is the smallest change that gives the currently empty `finalerev` repository a real, runnable check, reuses its only existing entry point, and introduces no dependencies or speculative structure.
