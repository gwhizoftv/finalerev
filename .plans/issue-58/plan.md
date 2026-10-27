# Plan — issue #58: rename app to Fluidic, update ROADMAP from SOURCE-TREE.md, implement Stage 1 "simple move"

This is a plan, not a special mode; I haven’t started implementation. Reply `go` to execute this plan, or tell me what to change.

Goal, in order: (1) the app's user-visible name changes from Finalerev/FinaleRev to **Fluidic**; (2) [ROADMAP.md](../../docs/ROADMAP.md) records the decisions in [SOURCE-TREE.md](../../docs/SOURCE-TREE.md); (3) Stage 1 of SOURCE-TREE.md's migration table is implemented verbatim: "Move app/core and app/integration into app/document and app/document/import; rename finalerev-core to finalerev-document and finalerev-core-tests to finalerev-document-tests; split app/CMakeLists.txt. Behaviour and CI scope unchanged."

Scope decisions that bind the implementation (derived from the issue text and SOURCE-TREE.md, so no implementer has to invent them):

- The Stage 1 table prescribes the new target names `finalerev-document` and `finalerev-document-tests`, so internal identifiers keep the `finalerev-` prefix in this issue: library/test target prefix, the C++ namespace `finalerev::`, the cache/env names `FINALEREV_DEPENDENCIES` / `FINALEREV_MUSX_FIXTURE` / `FINALEREV_WORK`, dependency-repository names, and the GitHub repository name are unchanged. Only product-facing names become Fluidic (see the rename surface below). A wholesale `fluidic-*`/`fluidic::` rename contradicts the bound Stage 1 text and is a separate issue if wanted.
- Within the move, the one sanctioned non-move edit is the namespace rename SOURCE-TREE.md's file catalog flags as part of Stage 1: `finalerev::integration` becomes `finalerev::document` (catalog question on `app/document/import/MusxImport.h`: "The namespace finalerev::integration may become finalerev::document when the file moves; that rename is part of stage 1").
- "Split app/CMakeLists.txt" means exactly one new file, `app/document/CMakeLists.txt`, declaring `finalerev-document`. `app/CMakeLists.txt` keeps the macOS bundle block and the test block until Stage 2 creates `app/macos/CMakeLists.txt`; no `editing/`, `layout/`, `playback/`, `windows/`, `document/export/`, or `MusicDocumentManager` files are created — those are Stages 2–7.

## Exact File List to be changed or deleted

Changed (content edits):

- `docs/ROADMAP.md` — add the Fluidic name and the SOURCE-TREE.md decisions (step 1 below); existing portable-core/playback sections are merged into, not replaced.
- `CMakeLists.txt` (root) — `project(FinaleRev …)` → `project(Fluidic …)` only; version, languages, and the `finalerev-toolchain-check` probe are untouched.
- `app/CMakeLists.txt` — rewritten as the slim parent: `add_subdirectory(document)`, the `APPLE` bundle block, and the `BUILD_TESTING` block (step 4). It no longer declares the document library.
- `app/macos/Info.plist.in` — `CFBundleName` `FinaleRev` → `Fluidic`; `CFBundleIdentifier` `com.gwhizoftv.finalerev` → `com.gwhizoftv.fluidic`; document types (musx/ftmx/mus, "Finale Score") unchanged — "Finale" there names MakeMusic's format, not this app.
- `app/macos/FinaleAppDelegate.mm` — user-visible strings only: menu title `@"FinaleRev"`, `Quit FinaleRev`, welcome-window title, and heading label become Fluidic. The class name `FinaleAppDelegate` stays (Stage 2 renames/splits it); `"Open a Finale score…"` stays.
- `README.md` — `open build/debug/FinaleRev.app` → `Fluidic.app`, and the native-development paragraph names the app Fluidic. The `# finalerev` heading and repository links stay (repository is not renamed).
- `docs/APP-STARTUP.md` — current-state references only: `app/core/…` → `app/document/…`, `app/integration/…` → `app/document/import/…` (architecture list and the two counterpart-table rows), and `FinaleRev.app` run/inspect paths → `Fluidic.app`. Historical run logs and issue references stay verbatim.
- `docs/SETUP.md` — two current-state lines only: the `FinaleRev.xcodeproj` path follows `project(Fluidic)`, and "`finalerev-core` and its tests" → "`finalerev-document` and its tests".
- `docs/SOURCE-TREE.md` — hand-written prose above the `<!-- Everything below this line is generated … -->` marker only: the evidence paragraph no longer says "no source file is moved" for the Stage 1 files, and the listed targets become `finalerev-document` / `FinaleRev`→`Fluidic` bundle / `finalerev-document-tests`. Everything below the marker — including the migration-stages table, which is generated from `design.json`'s `migration` array and whose Stage 1 summary text stays verbatim — is regenerated, never hand-edited; Stage 1 completion is recorded in ROADMAP.md, not by editing that generated table.
- `docs/source-tree/design.json` — the source of truth for the generator: for `app/document/MusicDocument.{h,cpp}` and `app/document/import/MusxImport.{h,cpp}` drop `currentPath` (path is now real); `app/document/CMakeLists.txt` flips `proposed` → `existing`; the bundle target `FinaleRev` → `Fluidic` and proposed `FinaleRevWin` → `FluidicWin` (output `Fluidic.exe`) while library names `finalerev-*` stay per the scope decision above; `MusxImport` entry points `finalerev::integration::import/create` → `finalerev::document::import/create`; responsibility strings that say "Exists today as finalerev-core" / "links finalerev-core" are updated; `currentFiles` entries for the four moved files keep their paths (still tracked) and their `stage: 1` values; the `migration` array is not edited.
- `docs/source-tree/CROSSWALK.md`, `docs/source-tree/finale-crosswalk.tsv`, `docs/source-tree/dependency-inventory.tsv` — regenerated by `python3 scripts/source_tree.py --write` and committed only where the generator actually emits a diff; never hand-edited.

Deleted (each is a `git mv` destination in the created list, so history is preserved; the now-empty `app/core/` and `app/integration/` directories disappear with the moves):

- `app/core/MusicDocument.h`, `app/core/MusicDocument.cpp`
- `app/integration/MusxImport.h`, `app/integration/MusxImport.cpp`

No other file is changed or deleted. In particular `.github/workflows/core.yml` needs no edit: it selects CTests by name (`document-core`, `native-toolchain`), and both test names are unchanged.

## Exact file list to be created

- `app/document/CMakeLists.txt` — new; declares `finalerev-document` (step 4). This is the only genuinely new file.
- `app/document/MusicDocument.h` — `git mv` from `app/core/MusicDocument.h`; content change limited to the forward declaration `namespace integration { class Model; }` → `namespace document { class Model; }` and the `model_` member type.
- `app/document/MusicDocument.cpp` — `git mv` from `app/core/MusicDocument.cpp`; `#include "../integration/MusxImport.h"` → `#include "import/MusxImport.h"`, and `integration::import/create` calls → `document::import/create`.
- `app/document/import/MusxImport.h` — `git mv` from `app/integration/MusxImport.h`; `namespace finalerev::integration` → `finalerev::document`. Its `#include "MusicDocument.h"` is unchanged and resolves through the library's new public include directory.
- `app/document/import/MusxImport.cpp` — `git mv` from `app/integration/MusxImport.cpp`; namespace line only. All Denigma/musx/finale_mus_reader includes and logic are byte-identical.

## Reuse and Scope

Existing code and helpers reused, with no new abstraction:

- The whole Stage 1 design already exists as data: targets, file catalog, `currentFiles` stage map, and migration table in `docs/source-tree/design.json` and [SOURCE-TREE.md](../../docs/SOURCE-TREE.md) (targets `finalerev-document`, `finalerev-document-tests`; files `app/document/CMakeLists.txt`, `app/document/MusicDocument.{h,cpp}`, `app/document/import/MusxImport.{h,cpp}`). The implementation realises those entries; it does not redesign them.
- `finalerev::MusicDocument::open/create` (`app/core/MusicDocument.cpp`) and `finalerev::integration::import/create` (`app/integration/MusxImport.{h,cpp}`) move unchanged apart from the include path and namespace above; no function signature, summary field, or diagnostic changes.
- The library's build recipe is moved verbatim from today's `app/CMakeLists.txt` lines 1–10: sources, `PRIVATE` links (`musx`, `finale_mus_reader::finale_mus_reader`, `denigma::enigmaxml`, `pugixml` from `cmake/AppDependencies.cmake`), MSVC `/W4 /utf-8 /bigobj /Zc:__cplusplus /Zc:preprocessor` + `NOMINMAX`, and non-MSVC `-Wall -Wextra -Wpedantic`. The only deliberate change is `target_include_directories(… PUBLIC "${CMAKE_CURRENT_SOURCE_DIR}/core")` → `PUBLIC "${CMAKE_CURRENT_SOURCE_DIR}"` (i.e. `app/document`), which is what makes `"MusicDocument.h"` resolve for `MusxImport.h`, `FinaleAppDelegate.mm`, and the tests exactly as the old `core` include dir did.
- Existing tests are reused as-is: `tests/MusicDocumentTests.cpp` (CTest `document-core`, plus the fixture-gated `document-existing-musx`) and the root `native-toolchain` probe. Their target is renamed `finalerev-core-tests` → `finalerev-document-tests` in the `BUILD_TESTING` block of `app/CMakeLists.txt`; test names, sources, arguments, and the denigma include dir are unchanged.
- The macOS bundle block is reused with only the target/output renamed `FinaleRev` → `Fluidic` and `finalerev-core` → `finalerev-document` in its link line.
- `scripts/source_tree.py --write` / `--structure-only` and `scripts/check.sh` are the existing validators; the plan adds no script and no test file.

Scope guardrails: no behaviour change (same sources compiled, same CTest names and CI matrix in `.github/workflows/core.yml`), no Stage 2–7 files, no editing of generated SOURCE-TREE.md content by hand, no rename of the repository, archive, namespaces (beyond `integration`→`document`), env/cache variables, or historical documents' past-tense references.

Work order:

1. ROADMAP first: add a section recording, from SOURCE-TREE.md, the Fluidic name, the four portable libraries (`document`, `editing`, `layout`, `playback`) plus two platform UI libraries and per-platform executables (`Fluidic`, later `FluidicWin`), the dependency-direction rules (portable never depends on platform; UI libraries never on each other; upstream libraries `PRIVATE` to `finalerev-document`), the rejected `score/`, portable `render/`, and `save/` folders, Denigma-behind-`ScoreExport` reuse, and the seven migration stages with Stage 1 marked as this issue and Stages 2–7 as not started. Keep the existing owner decisions (macOS-first, AU playback) intact and cross-link `docs/SOURCE-TREE.md`.
2. Record the pre-move baseline: `cmake --preset debug && cmake --build --preset debug && ctest --preset debug --no-tests=error`.
3. `git mv` the four files, apply the include/namespace edits listed per file, and remove the emptied directories.
4. Split the CMake: create `app/document/CMakeLists.txt` with the moved library recipe and the new public include dir; slim `app/CMakeLists.txt` to `add_subdirectory(document)` + bundle block (target `Fluidic`, linking `finalerev-document`) + test block (executable `finalerev-document-tests`, unchanged `add_test` names).
5. Apply the Fluidic rename surface: root `project(Fluidic)`, `Info.plist.in`, `FinaleAppDelegate.mm` strings, `README.md`, and the current-state lines in `docs/APP-STARTUP.md` / `docs/SETUP.md`.
6. Update `docs/source-tree/design.json` as listed, run `python3 scripts/source_tree.py --write`, inspect the regenerated diff for only the expected path/target/namespace changes, then update the SOURCE-TREE.md prose above the marker. This step is mandatory, not cleanup: `check_design` in `scripts/source_tree.py` fails if a `proposed` path exists on disk, if an `existing` file's `currentPath` is missing, or if `currentFiles` diverges from `git ls-files app tests` — all three trip the moment the files move without the design update.
7. Validate (Tests section), in the same commit series; one commit for the whole Stage 1 + rename + docs change, since every piece is needed for the validators to pass.

## Tests

No new test cases and no new test files: a pure move/rename is proved by the existing suite passing unchanged plus structural assertions that fail before the change and pass after. Existing test file reused: `tests/MusicDocumentTests.cpp` (not edited).

Fail-before / pass-after structural checks (run before step 3 to confirm they fail, after step 6 to confirm they pass):

```bash
test -f app/document/CMakeLists.txt && test -f app/document/MusicDocument.cpp \
  && test -f app/document/import/MusxImport.cpp && test ! -e app/core && test ! -e app/integration
grep -R "finalerev-core" app tests CMakeLists.txt && exit 1 || true   # old target name gone
grep -R "finalerev::integration" app tests && exit 1 || true          # old namespace gone
```

Regression checks (must pass identically before and after; baseline from step 2 is the comparison):

```bash
cmake --preset debug
cmake --build --preset debug
ctest --preset debug --no-tests=error                                  # document-core + native-toolchain
ctest --test-dir build/debug --output-on-failure --no-tests=error -R "^(document-core|native-toolchain)$"  # exact CI selection from .github/workflows/core.yml
test -d build/debug/Fluidic.app && test ! -e build/debug/FinaleRev.app # renamed bundle produced
python3 scripts/source_tree.py --structure-only                        # hermetic design/catalog checks
sh scripts/check.sh                                                    # full project gate, incl. source_tree full mode
```

`scripts/check.sh`'s full `source_tree.py` mode compares against the provisioned dependency trees; where those sources are not provisioned in the implementing environment, `--structure-only` is the fallback and the gap is reported rather than claimed as a pass — the coordinator owns final checks at the approved pin. Windows/MSVC parity is covered by CI scope being unchanged (the moved MSVC flags travel verbatim); it is verified by the existing `windows-2025-vs2026` job, not by a new local check.

## Alternatives Rejected

- **Rename everything to `fluidic-*` / `fluidic::`, including the document library.** Rejected: the bound Stage 1 text prescribes `finalerev-document` and `finalerev-document-tests`; renaming beyond it also churns `FINALEREV_*` variables, dependency provisioning, and every doc for no behavioural gain. Recorded as an explicit non-goal above.
- **Keep the CMake target `FinaleRev` and change only `CFBundleName` to Fluidic.** Rejected: the bundle/executable name is the user-visible app name (`open build/debug/FinaleRev.app`, Finder, Xcode project); a display-string-only rename leaves two names for one app.
- **Keep `finalerev::integration` after the move.** Rejected: SOURCE-TREE.md's catalog names this rename as part of Stage 1, and leaving `integration` re-creates the catch-all folder name the design explicitly replaces ("Replaced `core/` and `integration/`").
- **Split `app/CMakeLists.txt` fully now — create `app/macos/CMakeLists.txt` (and stub `editing/` etc.).** Rejected: `app/macos/CMakeLists.txt` belongs to Stage 2's `finalerev-macos-ui` extraction in the design's stage map; creating empty subsystem files now is speculative structure the issue does not ask for.
- **Hand-edit the generated half of SOURCE-TREE.md / the crosswalk tables.** Rejected: the marker-delimited section and tables are generator output; `scripts/source_tree.py` requires them byte-current. All design changes go through `design.json` + `--write`.
- **Rewrite ROADMAP.md wholesale from SOURCE-TREE.md.** Rejected: ROADMAP.md carries owner decisions (macOS-first portability, AU/NotePerformer playback) that SOURCE-TREE.md does not supersede; the issue says "include decisions from" SOURCE-TREE.md, so the update is an added section plus cross-links.

## Risks and Mitigations

- **Source-tree validator breaks the build gate after the move.** `check_design` rejects proposed paths that exist, missing `currentPath` files, and `currentFiles`/`git ls-files` divergence. Mitigation: step 6 (design.json update + `--write`) is in the same change, and `--structure-only` runs before the full `check.sh`.
- **Include-path breakage disguised as a move.** `MusxImport.h` includes `"MusicDocument.h"` and the delegate/tests include it too; all relied on the old `core` public include dir. Mitigation: the new `PUBLIC "${CMAKE_CURRENT_SOURCE_DIR}"` on `finalerev-document` is called out in step 4, and the unchanged `document-core` test compile is the proof.
- **Bundle-identifier change loses macOS state.** `com.gwhizoftv.finalerev` → `com.gwhizoftv.fluidic` orphans preferences/recents for the old id. Mitigation: accepted deliberately — the app is pre-1.0 (`VERSION 0.1.0`) with no shipped users; noted here so it is a decision, not a surprise. Document-type registrations are unchanged.
- **`git mv` on a case-insensitive filesystem / rename detection.** Only directory names change (`core`→`document`, `integration`→`import`); file basenames are identical, so no case-only rename hazard. Mitigation: use `git mv` so history follows, and verify with the structural checks above.
- **Generated-file churn hides real diffs.** `--write` regenerates four files. Mitigation: run it once, after `design.json` is final, and inspect that the diff touches only moved paths, the two renamed bundle targets, and the namespace entry points.
- **CI scope silently changes.** Mitigation: no workflow file is edited, CTest names are frozen, and the exact CI `-R` selection is re-run locally in the Tests section.

## Conclusion

This is a plan, not a special mode; I haven’t started implementation. Reply `go` to execute this plan, or tell me what to change.

The plan is mechanically complete: every moved, created, changed, and regenerated file is named, the only content edits inside moved files are the sanctioned include-path and `integration`→`document` namespace changes, the Fluidic rename surface is enumerated file by file with internal `finalerev-*` identifiers explicitly frozen by the bound Stage 1 text, and ROADMAP.md gains the SOURCE-TREE.md decisions without losing its existing owner decisions. Validation reuses the existing `document-core`/`native-toolchain` tests and `scripts/source_tree.py` validators — the structural checks fail before the move and pass after, and the regression checks must match the pre-move baseline. Highest risk is the generated-design coupling (step 6); it is mitigated by keeping the design update inside the same change.
