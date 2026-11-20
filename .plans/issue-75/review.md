# Issue 75 plan review

Reviewed bound plans:

| Agent | Pin |
| --- | --- |
| muse | `733bc5329fbe0cc0f53106960b5d5a5ec689bbe2` |
| codex | `741c178f5d0b02b2111a46de9e618c7fd07f865f` |
| antigravity | `55f4599e1d1837ffed3b8f4189649f7ec4e0e3b8` |
| cursor | `449dc45ecd6cfdcc154514191c8f5537d6419f66` |
| claude | `f19760a3c2863fd9454723b3a6b9de1f8f18aa08` |

Each plan was read from its bound input file. I checked claims against this
checkout at baseline `b2b3c38` by reading files and running `git grep`:

- `scripts/check.sh:72` checks relative links only in `README.md`,
  `THIRD-PARTY-NOTICES.md`, `archive/swift/README.md`, `docs/*.md` and
  `docs/source-tree/*.md`.
- `docs/APP-STARTUP.md:131` says "GitHub authentication must grant read access
  to all six private repos".
- The `--public-baseline` help text in `scripts/app-dependencies.py:201` says
  "CI only".
- All six upstream-backed lock entries in `cmake/dependencies.json` have
  `commit == evaluatedCommit`.
- The `docs/SETUP.md:748` row is an open question about dependency licenses
  and fixture distribution.
- `THIRD-PARTY-NOTICES.md:107` keeps the smufl-mapping and Bravura data
  distinctions as "a distribution review item".
- No tracked file contains the owner's email address.
- Tracked `docs/classes/`, `docs/source-files/`, `docs/call-graphs/` and
  `docs/enigmaxml-fields/` hold about 3,400 files generated from analysis of
  Finale binaries.

I ran no product tests; none were needed to check these findings.

## Findings

### antigravity

1. **Plan claim:** `CODE_OF_CONDUCT.md` names the maintainer enforcement
   contact as the owner's personal email address, and `SECURITY.md` offers
   "maintainer email".
   - **Rule:** A plan must not publish personal contact data that the
     repository does not already contain, unless the owner explicitly
     approves.
   - **Failure:** The address appears in no tracked file. Following the plan
     commits it to a repository that is about to become public. Once the
     repository is public, the address is indexed and harvested, and it stays
     in history even if a later commit removes it. The owner cannot undo this.
   - **Correction:** Use GitHub's private vulnerability reporting for security
     reports, and require an owner-supplied contact before any conduct policy
     names one.

2. **Plan claim:** create `.github/ISSUE_TEMPLATE/bug_report.md`,
   `.github/ISSUE_TEMPLATE/feature_request.md` and
   `.github/PULL_REQUEST_TEMPLATE.md`, and add `__pycache__/` and `*.py[cod]`
   to `.gitignore`.
   - **Rule:** Every new file must be justified as needed for the issue, and
     any new document with relative links must be covered by the plan's own
     test.
   - **Failure:**
     - The issue asks for the license and documents for the conversion.
       Templates are optional contributor tooling.
     - The plan's Tests add only `CONTRIBUTING.md`, `CODE_OF_CONDUCT.md` and
       `SECURITY.md` to the `scripts/check.sh` link loop. Broken relative links
       in the three `.github/` Markdown files pass `sh scripts/check.sh`
       silently.
     - The Python ignore rules are unrelated cleanup. `scripts/check.sh` sets
       `PYTHONDONTWRITEBYTECODE=1`, and the scripts set
       `sys.dont_write_bytecode`.
   - **Correction:** Drop the templates and the Python ignore rules.

3. **Plan claim:** Alternatives Rejected leaves `docs/APP-STARTUP.md`
   unchanged because it "already documents `--public-baseline`".
   - **Rule:** The public build route must not be contradicted by the page the
     README sends contributors to for details.
   - **Failure:**
     - That page mentions `--public-baseline` only as the CI mechanism
       (lines 225–231).
     - Its "Provision and build" section (line 131) states that GitHub
       authentication *must* grant read access to all six private
       repositories.
     - The CLI help still says "CI only".
     - An outside contributor who follows the README link to "startup
       application setup" is told they cannot build.
   - **Correction:** Add one sentence to "Provision and build" naming the
     public route. Leave the historical evidence sections unchanged.

### muse

4. **Plan claim:** Tests 2 and 4 ("README … no longer presents
   private-authenticated provisioning as the only setup path"; APP-STARTUP and
   SETUP "document the public-baseline flow as the default contributor path")
   and Test 3 ("non-empty bodies covering build …").
   - **Rule:** Each proposed test must be a concrete check that fails before
     the change and passes after it.
   - **Failure:**
     - No assertion is given. "No longer presents … as the only path" cannot
       be written as a `scripts/check.sh` condition without inventing prose
       matching.
     - The implementer will either add nothing or add brittle greps that
       reviewers cannot judge against the plan.
     - A later edit that deletes the public command from the README would pass.
   - **Correction:** Assert that the literal
     `provision --network --public-baseline` appears in `README.md` and
     `docs/APP-STARTUP.md`, and add the new Markdown files to the existing link
     loop (the cursor plan has exact lines).

5. **Plan claim:** `CODE_OF_CONDUCT.md` carries "a report contact placeholder
   the owner confirms".
   - **Rule:** A committed policy must not ship with an unresolved placeholder.
   - **Failure:**
     - Nothing in the plan or its tests blocks a merge, or a visibility change,
       while the placeholder remains.
     - The repository would go public with a conduct policy that has no working
       reporting route.
     - The plan's check only requires "non-empty bodies", so the placeholder
       passes.
   - **Correction:** Name a real channel or drop the file. Do not commit a
     placeholder.

6. **Plan claim:** "rework `## Private repository inventory`" in
   `docs/APP-STARTUP.md`, and "adjust the private-source/score wording" in
   `docs/SETUP.md`. The plan says that wording includes "Private revision
   requires authenticated provisioning".
   - **Rule:** File edits must be bounded enough to review, and must not
     rewrite recorded inventories or evidence.
   - **Failure:**
     - `## Private repository inventory` (line 102) is the table of six mirrors
       with their initial commits, not setup instructions. Reworking it
       obscures recorded provenance, while the contradiction is actually in
       "Provision and build" (line 127).
     - The quoted string does not appear in `docs/SETUP.md`; it is the error
       message at `scripts/app-dependencies.py:126`. The SETUP edit therefore
       has no defined target.
   - **Correction:** Limit the APP-STARTUP change to "Provision and build".
     Name the exact SETUP line (for example line 371, "the exact private
     dependency provisioning/build commands") or drop the SETUP edit.

7. **Nit (Alternatives Rejected):** muse cites `finale-file-parser` as an
   already-MIT "evaluated reference input". `docs/SETUP.md:498` records it as
   deferred, inspection-only, and "the whole distribution is not MIT-only"
   (Verovio LGPL-3.0). The rationale for MIT is still sound, but this citation
   is wrong.

### codex

8. **Plan claim:** Tests 1–3 are one-off checks (`test -s`, manual comparison
   with the MIT template, comparing commands with the workflow). Nothing is
   added to `scripts/check.sh`.
   - **Rule:** Proposed tests should fail before the change, pass after it, and
     keep running, so the property they protect cannot silently regress.
   - **Failure:**
     - After merge, deleting `LICENSE` or the README license link still passes
       `sh scripts/check.sh`.
     - `CONTRIBUTING.md` is a new root file outside the link loop at
       `scripts/check.sh:72`, so broken relative links in it are never caught.
     - Test 3 also requires a full network provision and native build that the
       coordinator already owns.
   - **Correction:** Add the `LICENSE` and README assertions and
     `CONTRIBUTING.md` to the existing `scripts/check.sh` block.

9. **Plan claim:** `LICENSE` copyright line "Copyright (c) 2026 Fluidic
   contributors".
   - **Rule:** The copyright notice must name an identifiable holder who can
     grant the license.
   - **Failure:**
     - Every commit is by `gwhizoftv`/`gwhiz`, the bundle identifier is
       `com.gwhizoftv.finalerev`, and there is no CLA or DCO.
     - "Fluidic contributors" is not a legal person and names no one who
       holds rights in the existing code.
     - Downstream users must retain this notice, which identifies no grantor.
   - **Correction:** Use `Copyright (c) 2026 gwhizoftv`, as three other plans
     do, or a holder the owner supplies.

10. **Plan claim:** README "Introduce Fluidic as an independent macOS score
    application … Lead the native quick start with …".
    - **Rule:** README edits must keep the links that existing structure checks
      require.
    - **Failure:**
      - `scripts/source_files.py:463`, `scripts/source_classes.py:1141`,
        `scripts/markup_fields.py:1754` and `scripts/check.sh:78` fail if
        `README.md` loses `](docs/SOURCE-FILES.md)`, `](docs/CLASSES.md)`,
        `](docs/ENIGMAXML-FIELDS.md)` or `](docs/PROCESS.md)`.
      - The plan describes a restructure but never states that these links are
        preserved, so a reasonable rewrite of "Next step" breaks
        `sh scripts/check.sh`.
    - **Correction:** State that the README change only adds content and that
      the existing link set stays unchanged.

    Note: codex is the only plan that notices ICU has no entry in
    `THIRD-PARTY-NOTICES.md` (its license ships only in the app bundle,
    `docs/LOCALIZATION.md:109`). Adding a pointer is reasonable but optional.

### cursor

11. **Plan claim:** `docs/SETUP.md`: "Replace the 'Dependencies and samples'
    table cell with this decision: original files … are under the MIT
    License …".
    - **Rule:** Documentation must not record an open question as settled when
      another tracked document still lists it as unresolved.
    - **Failure:**
      - That row asks which licenses permit the intended *dependency* use and
        *fixture* distribution.
      - The project's own MIT grant answers neither.
      - `THIRD-PARTY-NOTICES.md:107` still says the smufl-mapping MakeMusic
        data and Bravura metadata "remain a distribution review item before
        adoption".
      - After the edit, SETUP presents the dependency question as decided
        while the notices say it is not.
    - **Correction:** Keep the row as an open question and add one clause
      noting that the project's own files are MIT.

12. **Plan claim:** the README License text "Original work in this repository
    is released under the MIT License … does not grant rights to Finale
    binaries, notation fonts, or privately supplied scores". Risks does not
    mention the binary-analysis documentation. The same gap is in muse and
    antigravity.
    - **Rule:** A plan that makes a repository public must surface the
      unresolved rights question about content derived from proprietary
      software, and must not implicitly license that content as "original
      work".
    - **Failure:**
      - About 3,400 tracked files under `docs/classes/`,
        `docs/source-files/`, `docs/call-graphs/` and
        `docs/enigmaxml-fields/` hold names, symbols, layouts and draft
        headers recovered from Finale's binary. README exposes them as
        extractable C++ headers (`scripts/source_files.py --headers`).
      - Under the proposed text, a reader reasonably treats them as MIT
        original work and reuses them.
      - The owner is never prompted to decide whether this material can be
        published before the visibility change.
    - **Correction:**
      - Add these documents to the License exclusions, or state that their
        publication needs owner and legal review.
      - List that review as an owner prerequisite in Risks.

13. **Plan claim:** Alternatives rejects `SECURITY.md` because it "does not
    publish the MIT grant or the public build path".
    - **Rule:** The issue asks for the traditional open-source documents, not
      only the grant. A project whose core job is parsing untrusted binary
      score files needs a private disclosure route once it is public.
    - **Failure:** After the visibility change, a crash or overflow in
      `.mus` or `.musx` import (`app/document/import/`) can only be reported as
      a public issue, which discloses it before a fix exists.
    - **Correction:** Add a short `SECURITY.md` that points to GitHub private
      vulnerability reporting, with enabling that setting listed as an owner
      step, and add it to the link loop.

    Dropping `CODE_OF_CONDUCT.md` is defensible given finding 14.

### claude (own plan)

14. **Plan claim:** "`CODE_OF_CONDUCT.md` … Reports go privately to the
    repository owner, gwhizoftv, on GitHub".
    - **Rule:** A conduct policy's reporting channel must actually exist and be
      private.
    - **Failure:**
      - GitHub provides no private messaging to a user account.
      - Private vulnerability reporting covers security issues, not conduct.
      - A reporter following the policy as written has only public issues or
        comments, so the reporting promise is false.
    - **Correction:** Require an owner-supplied private contact before the file
      is created, or drop `CODE_OF_CONDUCT.md` from this issue and list it as
      an owner follow-up.

15. **Plan claim:** README "after the authenticated provisioning block, add the
    public route". Tests assert only `](LICENSE)` and the LICENSE text.
    - **Rule:** The public build route is what this issue adds for outside
      contributors, so it must come first and must have a regression check.
    - **Failure:**
      - The README still opens with "Authenticate Git for the six private
        dependency repositories", and the first command block requires
        `gh auth login` against repositories an outsider cannot read.
      - No check asserts that `provision --network --public-baseline` remains
        in `README.md` or `docs/APP-STARTUP.md`, so a later edit can remove it
        and pass `sh scripts/check.sh`.
    - **Correction:**
      - Put the public command first and describe the authenticated path as the
        maintainer route (as cursor does).
      - Add cursor's two `public-baseline` greps.

## Conclusion

**Most implementable plan:** cursor. It is exact enough to implement directly:

- verbatim `LICENSE` text and holder
- an exact README License section with the public route first
- bounded APP-STARTUP and THIRD-PARTY-NOTICES edits
- concrete `scripts/check.sh` assertions, including regression greps for the
  public command

It also stays within scope: no templates, no code, no lock changes.

**Accept cursor with three corrections:**

- Keep the SETUP open-question row open (finding 11).
- Exclude or flag the Finale binary-analysis documentation, and list its legal
  and owner review as a prerequisite to publishing (finding 12).
- Add a minimal `SECURITY.md` using GitHub private vulnerability reporting
  (finding 13).

**My plan (claude):** usable only with findings 14 and 15 fixed. Its
owner-prerequisite list in Risks and Conclusion should carry into whichever
plan is chosen: binary-analysis review, local paths in history, holder
confirmation, the reporting setting, and dependency repository visibility.

**Revise before selection:**

- antigravity: publishes the owner's private email (finding 1, blocking), plus
  unchecked scope additions (findings 2–3).
- muse: no mechanical tests, a placeholder policy, and an unbounded edit to
  the inventory section (findings 4–6).
- codex: no persistent checks, an unidentifiable copyright holder, and an
  unbounded README rewrite (findings 8–10).
