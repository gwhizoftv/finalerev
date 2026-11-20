# Implementation Comparison — Issue #75

## Comparison

Bound implementation pins compared:
- `muse`: `250d36697d04e83f293dee2721e2676fff056875`
- `cursor`: `ca2f655d69b330f5a302ed5bf75a99ad6e0f6f4a`
- `antigravity`: `a1e422bd01afb76fc634d00575ef01298f598e43`
- `claude`: `dfb246c451f4d0d0178eb79b306c1043305fa1eb`
- `codex`: `33a151461938cb1d9e3ba4bd9e9f68ec5d151e90`

### Scope, Reuse, and Checked Behavior

All five implementations stay within the issue and touch the exact same seven approved product paths (`LICENSE`, `CONTRIBUTING.md`, `README.md`, `THIRD-PARTY-NOTICES.md`, `docs/APP-STARTUP.md`, `docs/SETUP.md`, `scripts/check.sh`), leaving C++/Objective-C++ sources, `cmake/dependencies.json`, `scripts/app-dependencies.py`, and `tests/` untouched. All five reuse the existing `--public-baseline` provisioning flow from `.github/workflows/core.yml`, reuse the existing relative-link check loop in `scripts/check.sh` without creating new test files, and produce identical MIT `LICENSE` text (`Copyright (c) 2026 gwhizoftv`).

Running each worktree's license/link check block from `scripts/check.sh` plus a Python relative-link scan across `README.md`, `CONTRIBUTING.md`, `THIRD-PARTY-NOTICES.md`, `docs/APP-STARTUP.md`, and `docs/SETUP.md` passed with zero broken links in all five worktrees.

### Findings

1. **`docs/SETUP.md:653-658` (`muse` `250d36697d04e83f293dee2721e2676fff056875`), `docs/SETUP.md:652-657` (`cursor` `ca2f655d69b330f5a302ed5bf75a99ad6e0f6f4a`), `docs/SETUP.md:654-659` (`codex` `33a151461938cb1d9e3ba4bd9e9f68ec5d151e90`)**
   - **Rule:** Build instructions in `docs/SETUP.md` must work for public contributors without private-mirror authentication.
   - **Failure:** Section 3 still instructs readers to `"First authenticate and provision the private sources"` and run `python3 scripts/app-dependencies.py provision --network` without `--public-baseline`, causing unauthenticated public contributors following section 3 to fail on private repository access. (`claude` `dfb246c4` at `docs/SETUP.md:655-660` and `antigravity` `a1e422bd` at `docs/SETUP.md:653-659` updated this block to `--public-baseline`.)
   - **Test:** `grep -Fq 'provision --network --public-baseline' docs/SETUP.md` (or scoping `awk '/^## 3\. Native development/,/^## 4\./' docs/SETUP.md | grep -Fq 'provision --network --public-baseline'`), which fails on `muse`, `cursor`, and `codex` and passes on `claude` and `antigravity`.

2. **`scripts/check.sh:78` (`muse` `250d36697d04e83f293dee2721e2676fff056875`, `cursor` `ca2f655d69b330f5a302ed5bf75a99ad6e0f6f4a`, `claude` `dfb246c451f4d0d0178eb79b306c1043305fa1eb`)**
   - **Rule:** A regression assertion added to `scripts/check.sh` to guard the new public build command in `docs/APP-STARTUP.md` (`## Provision and build`) must fail if that section lacks `--public-baseline`.
   - **Failure:** `grep -q 'provision --network --public-baseline' docs/APP-STARTUP.md` matches the pre-existing CI description in `## CI scope` (`CI uses \`provision --network --public-baseline\``), so it already passes on the unedited baseline and does not detect deleting `--public-baseline` from `## Provision and build`.
   - **Test:** Replace the whole-file substring check with either an exact command-line match (`grep -Fxq 'python3 scripts/app-dependencies.py provision --network --public-baseline' docs/APP-STARTUP.md`, as in `codex` `33a15146` at `scripts/check.sh:77-79`) or a section-scoped match (`awk '/^## Provision and build$/,/^## CI scope$/' docs/APP-STARTUP.md | grep -q 'provision --network --public-baseline'`, as in `antigravity` `a1e422bd` at `scripts/check.sh:78`).

3. **`docs/SETUP.md:749` (`muse` `250d36697d04e83f293dee2721e2676fff056875`), `docs/SETUP.md:748` (`cursor` `ca2f655d69b330f5a302ed5bf75a99ad6e0f6f4a`), `docs/SETUP.md:751` (`claude` `dfb246c451f4d0d0178eb79b306c1043305fa1eb`)**
   - **Rule:** Updating the `Dependencies and samples` row in `docs/SETUP.md` must preserve the unresolved third-party distribution review recorded in `THIRD-PARTY-NOTICES.md` (`smufl-mapping` MakeMusic data and Bravura metadata `"remain a distribution review item before adoption"`).
   - **Failure:** Replacing the open question solely with `"Original files in this repository are under the MIT License... dependency use follows ../THIRD-PARTY-NOTICES.md and the existing lock"` removes the open distribution-review caveat from the pre-expansion checklist table. (`antigravity` `a1e422bd` at `docs/SETUP.md:748` explicitly retains the distribution-review requirement, and `codex` `33a15146` at `docs/SETUP.md:750` instructs contributors to check `cmake/dependencies.json` and `THIRD-PARTY-NOTICES.md`.)
   - **Fix sketch:** Retain a clause noting that distribution review of third-party mapping/font metadata remains required.

4. **Minor differences (`antigravity` `a1e422bd01afb76fc634d00575ef01298f598e43`, `codex` `33a151461938cb1d9e3ba4bd9e9f68ec5d151e90`)**
   - `antigravity` (`a1e422bd`): `docs/APP-STARTUP.md:135-140` repeats `cmake`/`ctest`/`open` inside `## Provision and build` instead of showing only the provisioning command, and `docs/APP-STARTUP.md:236` comments out the Windows private command instead of keeping both active forms.
   - `codex` (`33a15146`): `CONTRIBUTING.md:9` adds a helpful note that `sh scripts/check.sh` requires Node.js, and `scripts/check.sh:73,78` uses `-Fxq` exact-line matching for `Copyright (c) 2026 gwhizoftv` and the provisioning command.

### Summary

- `antigravity` (`a1e422bd01afb76fc634d00575ef01298f598e43`) addresses all three consistency issues (`docs/SETUP.md` section 3 `--public-baseline`, `docs/SETUP.md` distribution-review retention, and section-scoped `scripts/check.sh` verification on `docs/APP-STARTUP.md`).
- `claude` (`dfb246c451f4d0d0178eb79b306c1043305fa1eb`) has the cleanest `docs/APP-STARTUP.md` and `CONTRIBUTING.md` presentation and fixes `docs/SETUP.md` section 3, with only the whole-file `scripts/check.sh:78` grep and the `docs/SETUP.md:751` open-question wording as minor gaps.
- `codex` (`33a151461938cb1d9e3ba4bd9e9f68ec5d151e90`) has the strongest `scripts/check.sh` `-Fxq` assertions and Node.js documentation in `CONTRIBUTING.md`, missing only the `docs/SETUP.md:654-659` `--public-baseline` update.
- `cursor` (`ca2f655d69b330f5a302ed5bf75a99ad6e0f6f4a`) and `muse` (`250d36697d04e83f293dee2721e2676fff056875`) both miss the `docs/SETUP.md` section 3 update, the `docs/SETUP.md` distribution-review caveat, and the non-vacuous `docs/APP-STARTUP.md` check in `scripts/check.sh`.
