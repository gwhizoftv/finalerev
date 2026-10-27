# Review: issue 56 plans

Reviewed bound inputs:

- muse `0bd431bcab360a5f0963e0a32e4f127c721385b3`
- claude `8570810d9d5c1b07f45c37472c5c72c71e56fbed`, my own plan, reviewed
  with the same standard as the others
- codex `1e177a30d7fb943f60dfc56b89c090a35c2a5c38`

I checked facts at baseline `5c427ff9723f53d405ea332565aab15b18a03656` and in
the provisioned dependency clones. `docs/source-files/` holds 640 numbered
pages: 635 ranges plus 5 `.partN` continuations for ranges 002 and 073. It
also holds 3 auxiliary pages (`objective-c-classes.md`, `record-layouts.md`,
`unplaced-data.md`). The `SOURCE-FILES.md` debug-map table names 9 units. 8 of
them (for example `XPCEvent.cpp`, `EventManager.cpp`, `Event.cpp`) are not
range names.

`scripts/check.sh` runs `cmake --preset debug`. `cmake/AppDependencies.cmake`
makes configure fail unless `app-dependencies.py verify` passes for the
provisioned sources. The provisioning receipt (`provision.json`, built with
`tree_files`) lists 803 musx files and 232 mnxdom files. `git ls-tree -r` at the
pins lists 768 and 197. The receipt includes the checked-out
`docs/doxygen-awesome-css` submodule contents. The provisioned mx tree also
contains the untracked, configure-generated `src/private/mxtest/file/PathRoot.h`.

## Findings

### muse plan

**M1. Architecture not selected.**
- **Claim:** "Exact file list to be created" and the implementation order defer the subsystem set: "`score/`, `layout/`, `render/`, `editing/`, `playback/` only where research justifies them". `document/import/` is left to be "evaluated" during implementation.
- **Rule:** Issue 56, step 3, says to "select an architecture and exact deliverable file list during coord planning". Plan reviewers must be able to judge the chosen boundaries before implementation.
- **Failure:** If the plan is followed as written, the top-level folders, target graph, dependency direction and the score/render decisions are first fixed in implementation. They are then reviewed only as code review. The alternatives the issue asks to record ("explain significant departures from the initial examples") are never compared at plan time, and peers cannot object to, for example, a `score/` wrapper layer before 8,000+ crosswalk rows point at it.
- **Smallest correction:** Name the selected top-level folders, CMake targets and allowed dependency edges in the plan, with each rejected candidate (`score/`, `render/` or others) and its reason.

**M2. Denominator counts pages and misses debug-map files.**
- **Claim:** The baseline facts and alternatives treat "643 pages under `docs/source-files/`" as the Finale records ("cannot cover 643 Finale records").
- **Rule:** The issue requires every recovered named source-file record, with unnamed ranges and uncertain ownership accounted for separately. Continuation pages and auxiliary pages are not source-file records. Named files recovered from the debug map are.
- **Failure:** A crosswalk keyed on the 643 pages has three defects:
  - The 5 continuation pages become separate "records", so ranges 002 and 073 are double-counted.
  - `objective-c-classes.md`, `record-layouts.md` and `unplaced-data.md` are counted as source files.
  - `XPCEvent.cpp`, `EventTrackingSuppressor.cpp`, `UsageTrackingException.cpp`, `XPCKeyDefines.cpp`, `XPCServiceInterface.cpp`, `MacXPCEventPublisher.cpp`, `EventManager.cpp` and `Event.cpp` never appear.

  The coverage report would then claim completeness with the wrong totals.
- **Smallest correction:** Derive the records from `source_files.table_rows(index, INDEX_HEADER)`, which gives 635 ranges including the unnamed tail, plus the debug-map table's 9 units. Fold `.partN` pages into their range, and give the auxiliary pages a supporting-evidence role.

**M3. No independent check of the dependency inventory.**
- **Claim:** The single `crosswalk.json` holds both the inventory and the dispositions. The validator "checks every … pinned-repo tracked path appears exactly once" with "no network". The plan reuses `scripts/app-dependencies.py` as the lock reader "for revisions, licences, vendored paths".
- **Rule:** Coverage validation must detect missing inventory entries. That requires a denominator independent of the crosswalk, namely the tracked tree at each pin. A working-tree or receipt walk is not that.
- **Failure:** Two problems follow:
  - Deleting a dependency entry from `crosswalk.json` also deletes it from the only denominator the validator reads, so the check still passes.
  - `app-dependencies.py` and `openmusx-evaluation.tree_files` provide only the receipt and working-tree walk. Using them as the inventory gives musx 803 and mnxdom 232 entries instead of 768 and 197, attributing submodule files to the parent repositories, and it adds the untracked mx `PathRoot.h`. The gitlinks would then be recorded as expanded files rather than retained boundaries.
- **Smallest correction:** Read `git -C <src>/<id> ls-tree -r -z <lock commit>` for the denominator. Fail if the pinned tree differs from the stored inventory.

**M4. Validator and tests never run in the project check.**
- **Claim:** "`scripts/check.sh` remain byte-identical … the new validator runs standalone so CI scope does not grow".
- **Rule:** Acceptance requires coverage validation that detects the listed defects, and artifact checks that pass under repository policy. `check.sh` is the local check, not CI: `core.yml` does not run it. Wiring a check into it therefore does not widen CI.
- **Failure:** Later edits to `crosswalk.json`, a pin change in `cmake/dependencies.json`, or a regenerated `SOURCE-FILES.md` all pass `sh scripts/check.sh`. Nothing runs `validate_source_tree_map.py` or its unit tests, so the map silently drifts from the pins and the research.

  The check.sh link loop also covers only `docs/*.md`, so broken `../source-files/…` links in `docs/architecture/*.md` are never caught.
- **Smallest correction:** Add the validator and its unittest discovery to `check.sh`. Extend the link loop to the new docs folder.

**M5. Unbounded scope clause.**
- **Claim:** "If implementation finds that a navigation link is needed, the smallest addition is one link line in `docs/PROCESS.md`; that edit is out of scope unless a reviewer requires it".
- **Rule:** The file map must be exact. Additions go through a plan amendment.
- **Failure:** The implementation either edits `docs/PROCESS.md` outside the approved map, or leaves the new design undiscoverable from README, which links every other research page. The Conclusion's "requires a plan-amendment request" contradicts this conditional allowance.
- **Smallest correction:** Decide now. List `README.md`, or the one navigation file, in the change list.

### codex plan

**C1. The `score/` layer becomes a parallel model.**
- **Claim:** The selected architecture's `finalerev-score` has a "private musxdom implementation dependency; public access contracts expose no upstream DOM". Editing and playback "consume score contracts", and layout "consumes score and render contracts".
- **Rule:** The issue says to "reuse existing Staff/Measure/Entry concepts and types where appropriate instead of building redundant wrappers for naming alone". SETUP's model evaluation prefers to extend musxdom's record model, with a parallel model compared only if that proof fails.
- **Failure:** Layout must read entries, notes, staves, measures, beams, tuplets and smart shapes. Editing must mutate them. Neither may see musx types. As written, `ScoreAccess` and friends must therefore re-expose every DOM concept as app types. That is a second complete score model, adopted before the SETUP §2.2 mutation proof, which is exactly the outcome SETUP says to compare against rather than assume. The catalog would also cite musx `dom/` paths as reused while no app consumer may include them.
- **Smallest correction:** Allow the portable libraries to use `musx::dom` types in their interfaces, with `MusicDocument` keeping ownership of the loaded DOM. Defer `score/` and record it as a conditional outcome of the §2.2 proof.

**C2. Hand-authoring every dependency disposition.**
- **Claim:** The crosswalk has "exactly one disposition record for each inventoried source ID … with reasons/evidence". "Inventory capture must not overwrite authored dispositions". The risks say "review every … dependency path classification" and "no default unclassified bucket … blanket rule".
- **Rule:** The issue asks for the smallest change that fully solves the task, with a reviewable crosswalk. A pin update must remain maintainable, and the explicit disposition required for every path can come from an explicit, reviewed rule.
- **Failure:** 8,256 dependency paths (mx alone has 4,762, mostly `data/` and `gen/`), plus 635 or more Finale records, each need a hand-written disposition, reason and evidence reference in `crosswalk.json`. Reviewers cannot meaningfully audit some 8,900 authored entries. Any future pin bump adds or removes paths that `inventory` capture will not classify, so every update is again a large hand-authoring task.
- **Smallest correction:** Keep explicit dispositions, but generate them from ordered, reviewed path rules per repository, each rule carrying its reason and provenance, plus per-ID overrides. Fail if a path matches no rule.

**C3. Debug-map files are missing from the denominator.**
- **Claim:** The Finale inventory is "635 range records: 634 named records and the unnamed tail".
- **Rule:** The issue requires every recovered named source-file record.
- **Failure:** The 8 debug-map units that are not range names (for example `XPCEvent.cpp`, `MacXPCEventPublisher.cpp`, `EventManager.cpp`) are recovered named files recorded in `SOURCE-FILES.md`, but they have no crosswalk row. The validator's independent denominator (the index rows) also omits them, so their absence passes. This matters for the telemetry exclusion, which the plan mentions but can then only state at range level.
- **Smallest correction:** Add the debug-map table rows, with a `containedIn` range reference, to the Finale denominator.

**C4. Generated artifacts not marked as generated.**
- **Claim:** The change list holds only `README.md` and `scripts/check.sh`. `inventory.json`, `crosswalk.json`, `TREE.md` and `COVERAGE.md` are created.
- **Rule:** The repository marks generated research outputs `linguist-generated` (see the `.gitattributes` header) so review diffs stay readable.
- **Failure:** The multi-megabyte `inventory.json` and the rendered `TREE.md`/`COVERAGE.md` appear as fully expanded diffs in the PR and on every regeneration, burying the authored `design.json` and `SOURCE-TREE.md` changes that reviewers must actually judge.
- **Smallest correction:** Add `.gitattributes` to the change list and mark the generated files.

### claude plan (self-review)

**K1. The project check runs only the hermetic mode.**
- **Claim:** Tests section: `check.sh` gets only `source_tree.py --structure-only`. The full comparison against `git ls-tree` runs only in the default mode, by hand.
- **Rule:** Coverage validation must detect missing inventory entries against an independent denominator. `check.sh` already requires provisioned, verified sources, because `cmake --preset debug` runs `app-dependencies.py verify` and fails without them. The full mode therefore adds no new environment requirement.
- **Failure:** A row deleted from `dependency-inventory.tsv`, with `CROSSWALK.md` and the coverage count regenerated to match, passes `sh scripts/check.sh`. The hermetic mode compares the TSV only with itself and the rules, and the revision-prefix check catches pin changes but not omissions.
- **Smallest correction:** Have `check.sh` run the default full mode, which needs the same `FINALEREV_TOOLS` root as configure. Keep `--structure-only` for environments without provisioned sources.

**K2. Classifying from the index's top-3 owner summary.**
- **Claim:** `finaleRules` match "recovered filename patterns, main-owner namespaces and origins from the index". The index's "Main owners" column lists at most three owners.
- **Rule:** Matching names do not establish equivalent behaviour. Ambiguous ranges must keep their ambiguity.
- **Failure:** Codex's examples show the risk. Range 306 `ScoreCanvas.cpp` is mainly `humanplayback::ScoreCanvas`, and a filename rule sends it to layout or drawing. Range 362 `PageLayoutTool.cpp` also holds Speedy entry drawing. A rule set driven by filenames and the top-3 summary assigns these confidently unless every exception is caught by an override.
- **Smallest correction:** Make namespace rules take precedence over filename rules. For ranges with several owner namespaces, require `ambiguous` and a manual override reviewed against the range page. Add 306 and 362 as explicit override examples in the plan.

## Conclusion

| Plan | Verdict | Required fixes |
| --- | --- | --- |
| claude | Recommended base, with revisions | K1 and K2 |
| codex | Revise | C1, C2, C3 and C4 |
| muse | Revise | M1, M2, M3, M4 and M5 |

None of the three plans can be implemented as written without at least one
coverage defect.

- **claude** selects an architecture with stated rejections (`score/`,
  `render/`, `interchange/`). It derives the Finale denominator from
  `table_rows`, including the 9 debug-map units. It generates explicit
  dispositions from reviewed rules with overrides and no catch-all, keeps the
  file count to six new files, and reuses the existing `--write` and
  `--structure-only` idiom. K1 is a one-line change to the `check.sh` step. K2
  tightens the classification rules.
- **codex** has the strongest evidence discipline. Its independent full
  check, its warnings about mixed-owner ranges and its `unplaced-data`
  accounting should be adopted. However, its `score/` contract (C1) creates a
  parallel model before the SETUP proof, and its per-path hand-authored
  dispositions (C2) are not maintainable.
- **muse** stays in scope and correctly refuses placeholders and dependency
  mirroring. However, it leaves the architecture unselected (M1), counts pages
  rather than records (M2), has no independent denominator (M3), and runs
  nothing in the project check (M4).

All three stay within issue scope: none edits `app/`, CMake, pins or CI. Each
justifies its new files, and each proposes focused tests rather than product
matrices.
