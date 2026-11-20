# Issue 75 plan: MIT license and open-source readiness

Issue 75 asks for the MIT license plus the other files and changes a private
repository traditionally needs before it goes public. This plan adds the
license and the standard GitHub community files. It also fixes the one
in-repository blocker for outside contributors: the build instructions
currently require access to six private dependency repositories. Owner
decisions that no commit can settle are listed under Risks; this plan does not
take them.

## Exact File List to be changed or deleted

- `README.md`
  - Under "Native development", after the authenticated provisioning block,
    add the public route. Contributors without access to the private
    dependency copies use
    `python3 scripts/app-dependencies.py provision --network --public-baseline`,
    the same exact-commit public provisioning CI uses. The `cmake`, `ctest` and
    `open` commands stay as they are.
  - Add a `## Contributing` section that links `CONTRIBUTING.md`,
    `CODE_OF_CONDUCT.md` and `SECURITY.md`.
  - Add a final `## License` section stating these four points:
    - Project-authored code and documentation are under the MIT License; link
      `LICENSE`.
    - Third-party code, data and references keep their own terms; link
      `THIRD-PARTY-NOTICES.md`.
    - The license grants no rights to Finale binaries, fonts, stock or owner
      scores, or MakeMusic-sourced mapping data. This matches the existing
      scope sentence in `THIRD-PARTY-NOTICES.md`.
    - Fluidic is an independent project and is not affiliated with or endorsed
      by MakeMusic. Finale and MakeMusic are trademarks of their respective
      owners.
  - No existing link or sentence is removed. `scripts/check.sh`,
    `scripts/source_files.py`, `scripts/source_classes.py` and
    `scripts/markup_fields.py` require several existing README links, and those
    links stay.
- `docs/APP-STARTUP.md` (section "Provision and build"): after "GitHub
  authentication must grant read access to all six private repos", add one
  sentence. Without that access, `provision --network --public-baseline` fetches
  the same evaluated public upstream commits, the same way CI does, and refuses
  any private revision. The README sends readers to this page for details, so it
  must not tell outside readers that private access is mandatory.
- `scripts/check.sh` (link-check block at lines 71–78):
  - Add `CONTRIBUTING.md CODE_OF_CONDUCT.md SECURITY.md` to the `for doc in`
    list, so their relative links are checked like the existing root documents.
  - After the existing `grep -q '](docs/PROCESS.md)' README.md` line, add:
    - `grep -q '](LICENSE)' README.md || fail "README.md does not link LICENSE"`
    - `grep -qx 'MIT License' LICENSE || fail "LICENSE is not the MIT License"`
    - `grep -q 'Permission is hereby granted, free of charge' LICENSE || fail "LICENSE lacks the MIT grant"`

Nothing is deleted.

## Exact file list to be created

- `LICENSE`: the standard SPDX `MIT` text (the same grant and warranty wording
  already quoted twice in `THIRD-PARTY-NOTICES.md`), headed `MIT License`, with
  the copyright line `Copyright (c) 2026 gwhizoftv`. The holder is the
  repository's GitHub owner and sole commit author, and 2026 is the first
  commit year. A root `LICENSE` file is what GitHub's license detection reads.
- `CONTRIBUTING.md`: short and limited to facts already in the repository:
  - Build and test with the public-baseline route above, then
    `cmake --preset debug`, `cmake --build --preset debug` and
    `ctest --preset debug --no-tests=error`.
  - Run `sh scripts/check.sh` before opening a pull request.
  - Follow the portability contract (`docs/SETUP.md#portable-c-core`) and the
    localization requirements (`docs/LOCALIZATION.md`).
  - Never commit Finale binaries, fonts, owner or stock scores, or credentials.
    `THIRD-PARTY-NOTICES.md` already states this.
  - Contributions are accepted under the MIT License (inbound = outbound).
- `CODE_OF_CONDUCT.md`: adopts Contributor Covenant 2.1 by reference (link to
  the official text) instead of copying it. Reports go privately to the
  repository owner, gwhizoftv, on GitHub. No email address is published; see
  Risks.
- `SECURITY.md`: supported version (`main` only, pre-release 0.1.0 per
  `CMakeLists.txt`). Vulnerabilities are reported through GitHub's private
  vulnerability reporting ("Report a vulnerability" on the Security tab), not
  public issues.

These three files are new because GitHub's community-standards checklist looks
for them at the repository root, `.github/` or `docs/`, and no existing file
fills those roles. Putting their content in `README.md` would not satisfy that
detection.

## Reuse and Scope

Reused:

- The MIT grant and warranty text already quoted in `THIRD-PARTY-NOTICES.md`;
  `LICENSE` uses the same canonical wording.
- The existing statement in `THIRD-PARTY-NOTICES.md` that its notices "do not
  license Finale binaries, stock scores, fonts, or owner documents". The README
  License paragraph repeats this limit and does not invent a new one.
- `provision(area, public_baseline=True)` in `scripts/app-dependencies.py`,
  already used by `.github/workflows/core.yml`. All six upstream-backed lock
  entries in `cmake/dependencies.json` currently have
  `commit == evaluatedCommit`, so this route works today with no code change.
  `scripts/test_app_dependencies.py::test_public_ci_refuses_private_pin`
  already covers its refusal path.
- The link-check loop and the `grep -q … || fail` pattern in `scripts/check.sh`
  for the new assertions. No new test file or framework is added.
- The build commands exactly as `README.md` already gives them.

Out of scope, recorded under Risks as owner actions:

- Changing repository visibility, settings, or the six dependency repositories.
- Rewriting history.
- Editing recorded evidence JSON.
- Legal review of the published binary-analysis documentation.

Also out of scope:

- SPDX headers in every source file.
- Issue and pull-request templates.
- A CHANGELOG.
- `NSHumanReadableCopyright` in `app/macos/Info.plist.in`. It would be a new
  user-visible string that must go through the ICU catalog under
  `docs/LOCALIZATION.md`, and the MIT license does not require it.
- The `--public-baseline` help string ("CI only") in
  `scripts/app-dependencies.py`. The documentation explains the wider use, and
  the flag's behaviour is unchanged.

## Tests

Extend `scripts/check.sh`; no new test file. The three new assertions in its
link-check block fail before the change and pass after:

1. `grep -q '](LICENSE)' README.md`: fails now because `README.md` has no
   License section.
2. `grep -qx 'MIT License' LICENSE`: fails now because there is no `LICENSE`
   file.
3. `grep -q 'Permission is hereby granted, free of charge' LICENSE`: fails now
   for the same reason. Together with (2), it catches a `LICENSE` with the wrong
   license or a truncated grant.

Adding `CONTRIBUTING.md CODE_OF_CONDUCT.md SECURITY.md` to the existing
relative-link loop catches broken relative links in the new documents. The
`docs/SETUP.md#portable-c-core` anchor is stripped by the existing
`s/#.*//`, so only file existence is checked, as elsewhere. The README and
`docs/APP-STARTUP.md` edits are already covered by that loop.

Development checks: run the link and grep block of `scripts/check.sh` while
editing. The change touches `scripts/check.sh`, so it is not docs-only; the
commit hook's product profile and the coordinator's final checks
(`sh scripts/check.sh`) own the full suite. Only checks actually run will be
reported.

## Alternatives Rejected

- **Copy the full Contributor Covenant text into `CODE_OF_CONDUCT.md`.**
  Rejected: it adds about 130 lines of third-party text (CC BY 4.0) that must
  then be attributed and maintained. Adopting it by reference is a common,
  accepted form.
- **Scrub the `/Users/…` and `/Volumes/…` local paths in `docs/**/evidence.json`,
  `docs/call-graphs/rea/*.json` and `docs/PROCESS-RESULTS.md`.** Rejected for
  this issue:
  - The files are recorded evidence, and `scripts/rea_call_graph.py check`
    validates `docs/call-graphs/rea`.
  - The same paths stay in every earlier commit, so editing the current tree
    hides nothing. Removing them for real needs a history rewrite and force
    push, which the protocol forbids. That is an owner decision (see Risks).
  - The paths contain a local account name and tool locations, not
    credentials. A secret-pattern scan of tracked files found no matches.
- **Make the six dependency repositories public, or point the lock at
  upstream.** Rejected: this changes GitHub settings or dependency pins outside
  this issue. The existing `--public-baseline` route already gives outside
  contributors a verified build.
- **Add SPDX headers to every source file.** Rejected: MIT does not require
  it, it touches about 70 product files, and it adds no legal effect beyond the
  root `LICENSE`.
- **Name the copyright holder "Fluidic contributors" or use the owner's legal
  name.** Rejected: there is no contributor agreement, and the legal name is
  not recorded anywhere in the repository. The GitHub owner name matches every
  commit's author.

## Risks and Mitigations

- **Published binary-analysis content (highest risk).** `docs/classes/`,
  `docs/source-files/`, `docs/call-graphs/` and `docs/enigmaxml-fields/` hold
  about 3,400 files of names, symbols and structures derived from disassembling
  Finale, a MakeMusic product. MIT can license only the project's own work.
  - Mitigation: the README License paragraph disclaims rights in Finale
    material and any affiliation with MakeMusic.
  - Whether to publish this material at all is a legal and owner decision that
    must be made before the visibility change. This plan does not decide it.
- **Local paths in history.** The local paths above are in both history and the
  current tree.
  - Mitigation: they are recorded here for the owner.
  - Removing them needs a history rewrite done outside the protocol before the
    repository goes public. Otherwise accept them as non-secret.
- **Copyright holder.** `gwhizoftv` is a handle, not a legal name.
  - Mitigation: the owner can supply a different holder line during plan review
    without changing anything else in the plan.
- **Reporting channels need GitHub settings.** `SECURITY.md` depends on private
  vulnerability reporting being turned on in the repository settings, and the
  code-of-conduct contact is the owner's GitHub account.
  - Mitigation: both are owner steps, listed in the Conclusion. No email
    address is published without the owner's approval.
- **Public build drift.** If a future dependency change makes
  `commit != evaluatedCommit`, the public route refuses, as intended.
  - Mitigation: the existing `test_public_ci_refuses_private_pin` behaviour,
    plus the `docs/APP-STARTUP.md` sentence saying private revisions need
    authenticated access.
- **Breaking existing README checks.** Mitigation: the edits only add
  sections, and every currently required link (`docs/PROCESS.md`,
  `docs/SOURCE-FILES.md`, `docs/CLASSES.md`, `docs/ENIGMAXML-FIELDS.md`) stays.

## Conclusion

Create `LICENSE` (MIT, `Copyright (c) 2026 gwhizoftv`), `CONTRIBUTING.md`,
`CODE_OF_CONDUCT.md` and `SECURITY.md`. Add the public build route plus
Contributing and License sections to `README.md`, add one public-baseline
sentence to `docs/APP-STARTUP.md`, and extend the link and license assertions
in `scripts/check.sh`. Nothing is deleted and no product code changes.

Owner steps before switching the repository to public:

1. Decide, with legal advice, whether the Finale binary-analysis documentation
   can be published.
2. Decide whether to rewrite history to remove local paths.
3. Confirm or replace the copyright holder.
4. Turn on private vulnerability reporting.
5. Choose whether to keep the six dependency repositories private (the public
   baseline covers outside builds) or make them public.
