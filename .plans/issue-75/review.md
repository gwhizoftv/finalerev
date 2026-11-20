# Plan Review — Issue #75

Reviewed plans:
- `muse` (`733bc5329fbe0cc0f53106960b5d5a5ec689bbe2`)
- `codex` (`741c178f5d0b02b2111a46de9e618c7fd07f865f`)
- `antigravity` (`55f4599e1d1837ffed3b8f4189649f7ec4e0e3b8`)
- `cursor` (`449dc45ecd6cfdcc154514191c8f5537d6419f66`)
- `claude` (`f19760a3c2863fd9454723b3a6b9de1f8f18aa08`)

All five plans stay within the open-source conversion scope (avoiding C++/Objective-C++ product code edits, preserving `cmake/dependencies.json` and `scripts/test_app_dependencies.py` invariants, and reusing `scripts/app-dependencies.py provision --network --public-baseline` from `.github/workflows/core.yml`). Each plan has concrete gaps identified below.

## Findings

### `muse` (`733bc5329fbe0cc0f53106960b5d5a5ec689bbe2`)

1. **Plan claim (`Exact File List to be changed or deleted` — `docs/SETUP.md`):** Claims `docs/SETUP.md` needs adjustments for `"private pins"` and `"Private revision requires authenticated provisioning"` flow.
   **Rule:** Plan instructions must target text that actually exists in the named file and resolve real contradictions with `LICENSE` and public provisioning.
   **Failure:** Neither `"private pins"` nor `"Private revision requires authenticated provisioning"` exists in `docs/SETUP.md` (that error string is in `scripts/app-dependencies.py` line 126, and the private repository inventory is in `docs/APP-STARTUP.md`). Meanwhile, `docs/SETUP.md` lines 652–657 (`"First authenticate and provision the private sources"` + `provision --network`) and lines 755–756 (`"redistribution rights, and legal clearance are not established by this guide"`) remain unaddressed by those targets.
   **Correction:** Target `docs/SETUP.md` lines 652–657 (adding `--public-baseline`) and lines 748–756 (limiting the non-redistribution statement to Finale binaries, fonts, and owner scores).

2. **Plan claim (`Exact file list to be created` — `CODE_OF_CONDUCT.md`):** Proposes publishing `CODE_OF_CONDUCT.md` `"with a report contact placeholder the owner confirms"`.
   **Rule:** Public repository files must not be committed with unresolved placeholder strings.
   **Failure:** If implemented as written, `CODE_OF_CONDUCT.md` ships a placeholder reporting contact that gives external contributors no valid way to report violations.
   **Correction:** Use a valid maintainer contact channel or confirm the contact address before committing.

3. **Plan claim (`Tests` items 2–4 and `scripts/check.sh`):** States that checks for `CONTRIBUTING.md`, `SECURITY.md`, and `CODE_OF_CONDUCT.md` join `scripts/check.sh`, without adding those new files to the existing relative-link loop at `scripts/check.sh` line 72.
   **Rule:** All new root Markdown guides must be covered by the repository's relative-link validation in `scripts/check.sh`.
   **Failure:** `scripts/check.sh` line 72 only loops over `README.md THIRD-PARTY-NOTICES.md archive/swift/README.md docs/*.md docs/source-tree/*.md`, so broken relative links in `CONTRIBUTING.md`, `SECURITY.md`, or `CODE_OF_CONDUCT.md` silently pass `sh scripts/check.sh`.
   **Correction:** Add `CONTRIBUTING.md CODE_OF_CONDUCT.md SECURITY.md` to the `for doc in` list in `scripts/check.sh`.

### `codex` (`741c178f5d0b02b2111a46de9e618c7fd07f865f`)

1. **Plan claim (`Exact file list to be created` — `LICENSE`):** Proposes `"Copyright (c) 2026 Fluidic contributors"`.
   **Rule:** The `LICENSE` copyright notice must accurately identify the repository's actual copyright holder rather than an unestablished collective name.
   **Failure:** There is no contributor license agreement or collective legal entity `"Fluidic contributors"` in the repository, and all 219 commits in Git history are authored by `gwhizoftv` / `gwhiz` (matching `com.gwhizoftv.finalerev` in `app/macos/Info.plist.in`). The notice misidentifies the initial copyright holder.
   **Correction:** Use `Copyright (c) 2026 gwhizoftv`.

2. **Plan claim (`Reuse and Scope` / `Tests` — omitting `scripts/check.sh` and `docs/SETUP.md`):** Leaves `scripts/check.sh` and `docs/SETUP.md` unchanged and relies on one-off shell checks (`test -s LICENSE`, `test -s CONTRIBUTING.md`).
   **Rule:** New root open-source documents and links must be guarded by `scripts/check.sh`, and onboarding documentation linked from `README.md` (`docs/SETUP.md`) must not contradict `LICENSE` or public provisioning.
   **Failure:** Accidental removal of `LICENSE` or broken relative links in `CONTRIBUTING.md` will pass `sh scripts/check.sh` (and CI), and contributors following `docs/SETUP.md` lines 652–657 and 755–756 are still told to authenticate to private sources first and that redistribution rights are not established.
   **Correction:** Add `LICENSE` and `CONTRIBUTING.md` assertions and link checks to `scripts/check.sh`, and update `docs/SETUP.md` lines 652–657 and 748–756.

3. **Plan claim (`Alternatives Rejected` — omitting `SECURITY.md`):** Rejects `SECURITY.md` as generic boilerplate that adds maintenance without improving the first build.
   **Rule:** Traditional open-source conversion for software parsing untrusted binary/XML containers (`.musx`, `.ftmx`, `.mus`, `.fluidic`) requires a documented private vulnerability disclosure channel.
   **Failure:** External security researchers have no private disclosure instructions and are directed by default to public GitHub issues.
   **Correction:** Add a concise `SECURITY.md` directing reports to GitHub private vulnerability reporting / maintainer contact.

### `antigravity` (`55f4599e1d1837ffed3b8f4189649f7ec4e0e3b8`)

1. **Plan claim (`Reuse and Scope` — `Scope boundaries`):** Explicitly excludes `docs/SETUP.md` and `docs/APP-STARTUP.md` from changes.
   **Rule:** Setup documentation linked from `README.md` must match the public `--public-baseline` workflow and must not contradict the root `LICENSE`.
   **Failure:** `docs/SETUP.md` lines 652–657 still tell readers `"First authenticate and provision the private sources"` with `provision --network`, `docs/SETUP.md` lines 755–756 still state `"redistribution rights, and legal clearance are not established by this guide"`, and `docs/APP-STARTUP.md` lines 131–148 (and Windows line 220) still state `"GitHub authentication must grant read access to all six private repos"` before listing `provision --network` without `--public-baseline`.
   **Correction:** Update `docs/SETUP.md` lines 652–657 and 748–756 and add the `--public-baseline` primary path to `docs/APP-STARTUP.md` lines 131–148 and 220 while preserving historical evidence sections.

2. **Plan claim (`Tests` item 1 — `scripts/check.sh`):** Only checks `README.md` for `](LICENSE)` without checking that `README.md` documents `provision --network --public-baseline`.
   **Rule:** `scripts/check.sh` assertions must catch regressions that restore private-only build instructions in `README.md`.
   **Failure:** Reverting `README.md` to require `gh auth login` and unflagged `provision --network` would pass `scripts/check.sh`.
   **Correction:** Also assert `grep -q 'provision --network --public-baseline' README.md` in `scripts/check.sh`.

### `cursor` (`449dc45ecd6cfdcc154514191c8f5537d6419f66`)

1. **Plan claim (`Alternatives Rejected` — rejecting `SECURITY.md` and `CODE_OF_CONDUCT.md`):** Rejects adding a security policy and code of conduct on the grounds that neither publishes the MIT grant or public build path.
   **Rule:** Converting a private repository to open source ("MIT license and any other traditional changes for converting from private to open source") requires a private vulnerability reporting policy (`SECURITY.md`) for container/score parsers and a standard community conduct document (`CODE_OF_CONDUCT.md`).
   **Failure:** Public contributors have no private vulnerability reporting path for `.musx`/`.ftmx`/`.mus`/`.fluidic` parser issues and no repository code of conduct.
   **Correction:** Add concise `SECURITY.md` and `CODE_OF_CONDUCT.md` files and include both in `scripts/check.sh`'s link-check loop.

### `claude` (`f19760a3c2863fd9454723b3a6b9de1f8f18aa08`)

1. **Plan claim (`Exact file list to be created` — `CODE_OF_CONDUCT.md`):** States `"Reports go privately to the repository owner, gwhizoftv, on GitHub. No email address is published"`.
   **Rule:** A Code of Conduct's enforcement section must provide a working private reporting mechanism.
   **Failure:** GitHub does not provide user-to-user private direct messaging between contributors and a repository owner, so `"privately to the repository owner, gwhizoftv, on GitHub"` with no email address or private reporting form gives contributors no usable private channel.
   **Correction:** Publish a working private contact method (such as the maintainer email recorded in Git history or a private reporting form URL).

2. **Plan claim (`Exact File List to be changed or deleted` — `README.md`):** Adds the `--public-baseline` route `"after the authenticated provisioning block"`.
   **Rule:** Public contributor instructions in `README.md` must lead with the working unauthenticated command rather than directing external contributors into an authentication failure first.
   **Failure:** Keeping `"Authenticate Git for the six private dependency repositories"` (`gh auth login` + `provision --network`) first means outside contributors reading top-to-bottom hit private-repo access failures before reaching `--public-baseline`.
   **Correction:** Make `provision --network --public-baseline` the primary command block and document authenticated `provision --network` afterward as the maintainer-only path.

3. **Plan claim (`Exact File List to be changed or deleted` — omitting `docs/SETUP.md` and `THIRD-PARTY-NOTICES.md`):** Leaves both `docs/SETUP.md` and `THIRD-PARTY-NOTICES.md` unchanged.
   **Rule:** Onboarding docs linked from `README.md` (`docs/SETUP.md`) and `THIRD-PARTY-NOTICES.md` must not contradict root `LICENSE` or omit its scope relationship.
   **Failure:** `docs/SETUP.md` lines 652–657 still require private-source authentication, `docs/SETUP.md` lines 755–756 still state redistribution rights are not established, and `THIRD-PARTY-NOTICES.md` never links or reconciles itself with root `LICENSE`.
   **Correction:** Update `docs/SETUP.md` lines 652–657 and 748–756 and add a concise opening scope pointer in `THIRD-PARTY-NOTICES.md` linking `[LICENSE](LICENSE)`.

## Conclusion

None of the five plans is complete as written without revision, though `cursor`'s plan (`449dc45ecd6cfdcc154514191c8f5537d6419f66`) is the strongest technical baseline: it accurately covers `LICENSE` (`Copyright (c) 2026 gwhizoftv`), `README.md`, `CONTRIBUTING.md`, `docs/SETUP.md`, `docs/APP-STARTUP.md`, `THIRD-PARTY-NOTICES.md`, and `scripts/check.sh` assertions without touching product code or breaking `scripts/test_app_dependencies.py`. Incorporating `SECURITY.md`, `CODE_OF_CONDUCT.md` (with a real reporting contact), `.gitignore` hygiene (`.DS_Store`), and optionally `.github/` issue/PR templates into `cursor`'s baseline—and updating `scripts/check.sh`'s link loop to cover every new root Markdown file—yields a complete, low-risk open-source conversion plan.
