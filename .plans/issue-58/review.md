# Issue 58 plan review (claude)

Reviewed pins:

| Agent | Commit | File |
| --- | --- | --- |
| muse | `e9ea279e9b9ab619d65526def9863f0916e0a1e8` | `.plans/issue-58/plan.md` |
| codex | `336cb2ec247bfcaf6f3fd8cc81041ac977c7c7c9` | `.plans/issue-58/plan.md` |
| claude | `b05018fe57fbfc34f4633872371f102edd784287` | `.plans/issue-58/plan.md` |

How I checked the claims: I read the bound copies and checked them against the
baseline tree: `scripts/source_tree.py` (`check_design`, `render_page`),
`docs/source-tree/design.json`, `app/core/MusicDocument.h`, the generated
tables and the local `build/debug` directory. I ran no product suite.

## Findings

### muse

**M1. `currentFiles` keeps paths that are no longer tracked (blocking).**

- **Plan claim:** "Exact File List", the `design.json` bullet: "`currentFiles` entries for the four moved files keep their paths (still tracked) and their `stage: 1` values". The plan adds no `currentFiles` row for the new `app/document/CMakeLists.txt`.
- **Rule:** `check_design` (`scripts/source_tree.py:509-512`) requires the sorted `currentFiles` paths to equal `git ls-files -z app tests` exactly.
- **Failure:** after `git mv`, `app/core/MusicDocument.{h,cpp}` and `app/integration/MusxImport.{h,cpp}` are no longer tracked. The new `app/document/...` files and `app/document/CMakeLists.txt` are tracked but have no row. `python3 scripts/source_tree.py --structure-only` and `sh scripts/check.sh` therefore fail with `currentFiles differ from the tracked app/ and tests/ files: [...]`, so the product commit cannot pass the hook. The plan's own step 6 names this invariant, but its file-list instruction contradicts it.
- **Smallest correction:** replace the old rows with one row for each post-move tracked path under `app/` and `tests/`, including `app/document/CMakeLists.txt`.

**M2. The CMake split omits `app/macos/CMakeLists.txt`, which the design assigns to stage 1.**

- **Plan claim:** "Scope decisions" and "Alternatives Rejected" say that "`app/macos/CMakeLists.txt` belongs to Stage 2's `finalerev-macos-ui` extraction in the design's stage map".
- **Rule:** stage 1 must perform the split recorded for stage 1. In `design.json`, the `currentFiles` row for `app/CMakeLists.txt` has `stage: 1` and maps to `app/CMakeLists.txt`, `app/document/CMakeLists.txt` and `app/macos/CMakeLists.txt`. The stage map does not assign that file to stage 2. Only the `FinaleAppDelegate.mm` row is stage 2.
- **Failure:** stage 1 is recorded as complete in ROADMAP, yet the generated "Current-to-proposed paths" table still lists `app/CMakeLists.txt` → `app/macos/CMakeLists.txt` as stage 1 work that has not been done. `app/macos/CMakeLists.txt` stays `proposed`. The next stage then has to do stage 1's leftover split as well, and the published map contradicts the roadmap.
- **Smallest correction:** create `app/macos/CMakeLists.txt` holding only the existing bundle block, renamed `Fluidic`, without the stage 2 library. Mark it `existing` in `design.json`.

**M3. The bundle assertion fails on any pre-existing build tree.**

- **Plan claim:** "Tests", regression check `test -d build/debug/Fluidic.app && test ! -e build/debug/FinaleRev.app`.
- **Rule:** a regression check must test the change, not the state of an ignored build directory.
- **Failure:** CMake does not delete the outputs of a renamed target. This clone's `build/debug/FinaleRev.app` exists today. After a correct implementation and an incremental `cmake --build --preset debug`, `test ! -e build/debug/FinaleRev.app` still fails, so the plan reports a correct change as a regression. It passes only in a fresh build directory.
- **Smallest correction:** drop the absence assertion. Assert `Fluidic.app/Contents/Info.plist` values and `Contents/MacOS/Fluidic` instead.

**Scope.** Muse otherwise stays within the issue and reuses the existing validator and CTests. It also correctly notices the `integration::Model` forward declaration in `MusicDocument.h`, which my plan misses (C1). The "Reply `go` to execute this plan" lines are chat boilerplate, not plan content. They do no harm but should not appear in an artifact.

### codex

**X1. The plan keeps `finalerev::integration`, leaving a stage 1 record that contradicts the finished stage.**

- **Plan claim:** "Reuse and Scope": "Keep the `finalerev` and `finalerev::integration` namespaces: SOURCE-TREE makes the adapter namespace rename optional". The plan does not mention the catalog question that records this.
- **Rule:** when stage 1 is marked complete, the design must not still describe stage 1 work as pending.
  - The `design.json` question on `app/document/import/MusxImport.h` reads "The namespace finalerev::integration may become finalerev::document when the file moves; **that rename is part of stage 1**."
  - `render_page` publishes it in the SOURCE-TREE catalog's "Confidence and open questions" column.
  - SOURCE-TREE also lists `integration/` among the catch-all names it replaces.
- **Failure:** after implementation, the regenerated SOURCE-TREE.md shows stage 1 as complete, yet it still says a stage 1 namespace rename is due. The namespace keeps the rejected `integration` name.
- **Smallest correction:** either rename the namespace to `…::document` (muse and claude both do), or explicitly edit that question to record the decision to keep `integration`. Today the plan does neither.

**X2. "Replace stale native-startup milestones" can delete owner-decision text.**

- **Plan claim:** the `docs/ROADMAP.md` row in "Exact File List": "Replace stale native-startup milestones with the actual current state".
- **Rule:** ROADMAP's "Portable core and platform milestones" are an **owner decision dated 2026-10-26**. The issue asks to *include* SOURCE-TREE decisions, not to supersede owner decisions. Owner gates must be kept verbatim or changed only where SOURCE-TREE actually decides them.
- **Failure:** milestones 1–4 are not native-startup milestones, and none is stale. They include the Windows core CI gate, which requires record identities, edit/undo, serialization, controlled-font layout geometry and performance events to be verified before features expand. The plan lists only some preserved items (macOS-first, Windows decisions, playback gates). Followed as written, "replace" permits removing that gate list, an owner decision the issue never revisits.
- **Smallest correction:** add the structure and migration-stage section, and link milestones 1–2 to stages 1–2, without rewriting the milestone list.

**Scope.** Codex's file map is otherwise complete and well reasoned. Its `currentFiles` instruction is correct, and staging the moves before the structural check is the right order. The claim that the three generated tables stay byte-identical holds: none of them contains `app/core`, `app/integration` or `FinaleRev`, and the plan keeps the `finalerev-*` library names. Keeping `com.gwhizoftv.finalerev` as the bundle identifier is a defensible choice, not a defect. Muse and claude change it, and the coordinator should choose one identity. Codex also places `finalerev-document-tests` in `app/document/CMakeLists.txt`. The validator does not constrain that, and it builds, so it is not a finding.

### claude (own plan)

**C1. The `MusicDocument.h` edit misses the `integration::Model` forward declaration (blocking if followed literally).**

- **Plan claim:** "Exact File List": `app/document/MusicDocument.h` changes only `namespace finalerev` → `namespace fluidic`. `MusxImport.{h,cpp}` change `finalerev::integration` → `fluidic::document`.
- **Rule:** the forward declaration in `MusicDocument.h` must name the namespace that defines `Model`. Today the header holds `namespace integration { class Model; }` and `std::shared_ptr<const integration::Model> model_;`.
- **Failure:** followed literally, `MusicDocument.h` still declares `fluidic::integration::Model`, while `MusxImport.h` defines `fluidic::document::Model`. `MusicDocument.cpp`'s `doc->model_ = loaded.model` then assigns a `shared_ptr<const document::Model>` to a `shared_ptr<const integration::Model>` of an incomplete type. `fluidic-document` fails to compile.
- **Smallest correction:** also change that forward declaration and the `model_` member to `document::Model`.

**C2. The stated "fails before" message is not the one the validator reports first (minor).**

- **Plan claim:** "Tests" says that after the move and CMake split, but before the `design.json` update, `--structure-only` fails with `Existing catalog file app/core/MusicDocument.h is missing`.
- **Rule:** a fail-before claim should name the failure that actually occurs. `check_design` raises on the first violation in `design.json` file order, and `app/document/CMakeLists.txt` comes before the moved sources.
- **Failure:** the observed first failure is `Proposed path app/document/CMakeLists.txt exists on disk`. An implementer checking for the stated message would see a mismatch and could misread the guard as broken.
- **Smallest correction:** state "fails at `check_design`" without naming the first message. Also add `git add` of the new CMake files before the check, as codex does, because `currentFiles` is compared with the index.

**Scope.** My plan's broader rename (targets `fluidic-*` and the `fluidic::` namespace) goes further than muse and codex, which keep the internal `finalerev-*` names as written in stage 1's text. Both readings are within the issue. The coordinator should settle this before implementation, because it decides whether the regenerated crosswalk tables change.

### Cross-plan evaluation

- **Reuse:** all three plans reuse `scripts/source_tree.py --write` and its checks, the existing CTests (`document-core`, `native-toolchain`, `document-existing-musx`), and the verbatim CMake blocks.
- **Tests:** none adds a test file. That is appropriate for a move and rename, because the validator and the existing CTests are the guard.
- **New files:** every new file is a `git mv` destination or a catalogued `CMakeLists.txt`.
- **Out of scope:** none starts stage 2 or later.
- **Open choices for the coordinator:**
  - the target and namespace prefix: `fluidic-*` (claude) or `finalerev-*` (muse, codex);
  - the bundle identifier: changed (muse, claude) or kept (codex);
  - the namespace: `…::document` (muse, claude) or `integration` kept (codex).

## Conclusion

No plan is acceptable unchanged. Each has a defect that breaks the build or the hook, or leaves the published design contradicting itself:

- **muse:** M1 fails `source_tree.py` and therefore `check.sh`. M2 leaves stage 1's recorded CMake split undone. M3 misreports a correct build as a regression. Revise.
- **codex:** X1 publishes a stale stage 1 namespace record. X2 permits removing owner-decision milestones. Both corrections are small, and codex's file map is otherwise the most precise. Revise.
- **claude:** C1 would not compile as written. C2 is minor. Revise.

After those corrections, codex's plan and mine are closest to ready. The one decision left for the coordinator is whether internal identifiers become `fluidic-*` or stay `finalerev-*`.
