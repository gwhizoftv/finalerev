# Issue 75 plan — open-source preparation (MIT + traditional files)

## Exact File List to be changed or deleted

- `README.md` — add a `License` section linking `LICENSE` and `THIRD-PARTY-NOTICES.md`; change the dependency-setup paragraph (currently "Authenticate Git for the six private dependency repositories, then provision their pinned sources outside this checkout") to public-first instructions using the existing `--public-baseline` path, keeping authenticated provisioning as an owner-only alternative.
- `docs/APP-STARTUP.md` — rework `## Private repository inventory` (six independent private copies, private auth requirements, private-revision rules) to document the public-baseline flow first and scope the private flow as owner-only. No new behavior; docs only.
- `docs/SETUP.md` — adjust the private-source/score wording that contradicts public onboarding (private scores stay out of the repo, private pins, "Private revision requires authenticated provisioning" flow) so a public contributor can follow the setup without private access.
- `.gitignore` — add local-only hygiene that is currently missing (`.DS_Store`; keep existing entries). No tracked files are deleted.
- `scripts/check.sh` — extend the existing hermetic project check with open-source artifact assertions (see Tests). No existing assertions are removed.
- `THIRD-PARTY-NOTICES.md` — prepend or append a one-paragraph pointer stating the project itself is MIT under root `LICENSE`, distinct from the third-party notices below. Content of existing notices is unchanged.

No files are deleted. No source, build, test-source, or workflow files outside this list are changed.

## Exact file list to be created

- `LICENSE` — MIT license text for the project itself. Justified: the issue explicitly requires the MIT license; GitHub and CI recognize the root `LICENSE` filename.
- `CONTRIBUTING.md` — minimal contribution flow (fork/branch, build via `cmake --preset debug`, test via `sh scripts/check.sh`, license/notice retention rule for reused sources). Justified: traditional open-source entry point; consolidates instructions already scattered across `README.md` and `docs/SETUP.md` without duplicating them.
- `SECURITY.md` — minimal vulnerability-report path and no-private-data rule for samples. Justified: GitHub flags a missing security policy on public repos; the repo handles owner scores and binaries that must stay out of reports.
- `CODE_OF_CONDUCT.md` — short Contributor Covenant-style conduct statement with a report contact placeholder the owner confirms. Justified: standard public-repo expectation; keeps conduct text out of `CONTRIBUTING.md` so each file has one job.

No other new files. No new directories, packages, dependencies, abstractions, or templates (issue/PR templates are explicitly out of scope; see Alternatives Rejected).

## Reuse and Scope

Reuse existing project material; create no new machinery:

- `scripts/check.sh` — existing hermetic project check (named by `coord-runtime/issue-75/start.json` as `project-check` and `project-check-including-layout-core`). The new license/docs assertions join this file; no new test runner is created.
- `scripts/app-dependencies.py` — reuse the already-implemented `provision --network --public-baseline` and `verify` paths (used by `.github/workflows/core.yml` CI with a repository-scoped token). The plan makes docs public-first; it does not change provisioning code.
- `.github/workflows/core.yml` — reuse as evidence the public-baseline configure/build/test flow already works on `macos-latest` and Windows; no workflow change is proposed.
- `THIRD-PARTY-NOTICES.md` and `docs/THIRD-PARTY.md` — reuse the established license-evidence pattern (per-file MIT notices, upstream URLs, revision pins). The new root `LICENSE` follows the same MIT wording style already quoted in `THIRD-PARTY-NOTICES.md`; no new license text is invented.
- `README.md`, `docs/SETUP.md`, `docs/APP-STARTUP.md`, `docs/TOOLING.md` — reuse existing onboarding structure; edits are limited to license pointers and public/private scoping.
- `tests/MusicDocumentTests.cpp`, `tests/MacEditingTests.mm` — explicitly not touched; the C++ core tests are unaffected by a licensing/docs change.
- No new functions, types, helpers, or dependencies. The only new files are the four Markdown/text artifacts justified above, each required by the issue's "MIT license and other traditional changes" clause.

Paths cited only in this section (for example `docs/TOOLING.md`, `.github/workflows/core.yml`, `scripts/app-dependencies.py`, `tests/`) are context, not change targets; every path the implementation may change is listed in the two file-list sections above.

## Tests

Fewest focused checks that fail before the change and pass after it, all joining the existing `scripts/check.sh` hermetic suite:

1. `LICENSE` exists at the repo root, contains the MIT permission/warranty text, an `MIT License` header, and a `Copyright (c)` holder line. Fails before (no `LICENSE` file tracked; verified `ls LICENSE*` finds nothing). Passes after.
2. `README.md` links `LICENSE` (and keeps its `THIRD-PARTY-NOTICES.md` pointer) and no longer presents private-authenticated provisioning as the only setup path. Fails before (no license link; setup paragraph requires six private repos). Passes after.
3. `CONTRIBUTING.md`, `SECURITY.md`, and `CODE_OF_CONDUCT.md` exist with non-empty bodies covering build (`cmake --preset debug`), checks (`sh scripts/check.sh`), and notice-retention/safe-sample rules. Fails before (none tracked). Passes after.
4. `docs/APP-STARTUP.md` and `docs/SETUP.md` document the public-baseline flow as the default contributor path; private provisioning remains only as a labeled owner alternative. Fails before (private inventory/auth is the only path). Passes after.
5. Existing suite still passes: run `sh scripts/check.sh` (the exact command from `start.json` checks). Docs-profile and product-hook classification is owned by the coordinator/hooks; the implementation reports only the `check.sh` result it actually ran.

No new test files. No C++ test changes.

## Alternatives Rejected

- Different license (Apache-2.0, GPL, dual-license): rejected because the issue explicitly names MIT, and the evaluated reference inputs (`musxdom`, `denigma`, `finale-file-parser`) are already MIT.
- SPDX-identifier-only or `package.json`/CMake license field without a root `LICENSE`: rejected because GitHub license detection and packagers expect the root `LICENSE` file.
- Rewriting `scripts/app-dependencies.py` to remove private provisioning now: rejected as oversized and risky; the script already supports the public baseline that CI uses, so docs-first scoping is the smallest complete step.
- Per-file license headers on every source file: rejected as churn; a root `LICENSE` plus retained per-file third-party notices matches the repo's existing convention.
- GitHub issue/PR templates, badges, changelog scaffolding, or `FUNDING.yml`: rejected as speculative; not required to convert private to open source and easy to add later.
- Bundling fonts, stock scores, owner documents, or Finale binaries: rejected; `THIRD-PARTY-NOTICES.md` and `docs/SETUP.md` already require those to stay out of the repo, and `SECURITY.md` restates the rule for reports.

## Risks and Mitigations

- Wrong copyright holder or year in `LICENSE`: the implementation uses the repository owner on file (`gwhizoftv`, commit authorship `gwhiz`/`gwhizoftv`) with year 2026 and flags the line for owner confirmation in the implementation summary; the text is one line to fix.
- Private-dependency references linger: mitigation is making `--public-baseline` the default documented path and labeling private provisioning owner-only, reusing the exact CI command already proven in `core.yml`.
- Secret or private-sample leak during the change: mitigation is a pre-commit filename/content scan (`secret`, `token`, `*.pem`, `*.key`, private score names); the pre-change scan found no such tracked filenames, and the change adds only text/Markdown.
- Confusion between project license and third-party notices: mitigation is the one-paragraph pointer in `THIRD-PARTY-NOTICES.md` stating the root `LICENSE` governs the project while the notices below govern reused sources.
- Scope creep into docs rewrites: mitigation is the closed file list above; `docs/TOOLING.md`, workflows, provisioning code, and C++ sources are explicitly out of scope.

## Conclusion

Create root MIT `LICENSE` plus `CONTRIBUTING.md`, `SECURITY.md`, and `CODE_OF_CONDUCT.md`; repoint `README.md`, `docs/APP-STARTUP.md`, and `docs/SETUP.md` to the public-baseline contributor flow; add `.DS_Store` hygiene to `.gitignore`; clarify `THIRD-PARTY-NOTICES.md` project-vs-third-party ownership; and gate all of it on new assertions in the existing `scripts/check.sh`. That is the smallest change that satisfies the issue's MIT plus traditional open-source requirements without touching code, dependencies, workflows, or tests beyond the check script.
