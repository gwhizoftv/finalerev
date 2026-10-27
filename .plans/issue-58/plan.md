# Issue 58 plan: rename the app to Fluidic, record the source-tree decisions in the roadmap, migration stage 1

The issue has three parts, done in this order:

1. Rename the application from FinaleRev/finalerev to **Fluidic**.
2. Bring `docs/ROADMAP.md` up to date with the decisions in `docs/SOURCE-TREE.md`.
3. Implement migration stage 1 ("simple move"): move `app/core` and
   `app/integration` into `app/document` and `app/document/import`, rename the
   document library and its test target, and split `app/CMakeLists.txt`. Behaviour
   and CI scope stay unchanged.

Because the rename comes first, stage 1's target names are written with the new
name: `finalerev-core` becomes `fluidic-document` and `finalerev-core-tests`
becomes `fluidic-document-tests`. That is SOURCE-TREE's `finalerev-document`
with the app renamed.

### Rename rule

A name is renamed when it **identifies the application or something it builds**,
and kept when it **identifies the repository, the research workspace or a
historical record**.

Renamed:

| Current | New | Where |
| --- | --- | --- |
| `project(FinaleRev …)` | `project(Fluidic …)` | `CMakeLists.txt` (the Xcode project becomes `Fluidic.xcodeproj`) |
| bundle target `FinaleRev` / `FinaleRev.app` | `Fluidic` / `Fluidic.app` | `app/macos/CMakeLists.txt`, docs |
| `CFBundleName` `FinaleRev`, `CFBundleIdentifier` `com.gwhizoftv.finalerev` | `Fluidic`, `com.gwhizoftv.fluidic` | `app/macos/Info.plist.in` |
| UI strings `FinaleRev`, `Quit FinaleRev`, `Welcome to FinaleRev` | `Fluidic`, `Quit Fluidic`, `Welcome to Fluidic` | `app/macos/FinaleAppDelegate.mm` |
| C++ namespace `finalerev` | `fluidic` | app sources and the test |
| `finalerev::integration` | `fluidic::document` | MusxImport. This settles the open question recorded on `app/document/import/MusxImport.h` in `design.json`, which assigns this rename to stage 1 |
| CMake targets `finalerev-core`, `finalerev-core-tests`, `finalerev-toolchain-check` | `fluidic-document`, `fluidic-document-tests`, `fluidic-toolchain-check` | CMake files |
| proposed targets `finalerev-{document,editing,layout,playback,macos-ui,windows-ui,document-tests}`, `FinaleRev`, `FinaleRevWin`, `FinaleRev.exe`, proposed `finalerev::…` entry points | `fluidic-…`, `Fluidic`, `FluidicWin`, `Fluidic.exe`, `fluidic::…` | `docs/source-tree/design.json`, then regenerated |
| test temp-file prefix `finalerev-test-` | `fluidic-test-` | `tests/MusicDocumentTests.cpp` |
| prose naming the app (`FinaleRev`, README title `# finalerev`) | Fluidic | README, SETUP, APP-STARTUP, ROADMAP, SOURCE-TREE prose |

Kept, with the reason for each:

- **Repository and dependency-fork names:** `github.com/gwhizoftv/finalerev`,
  `gwhizoftv/finalerev-{denigma,musxdom,…}` and the forks' `finalerev` branch
  (`cmake/dependencies.json`, CROSSWALK, APP-STARTUP). These are remote names.
  Renaming the GitHub repositories is an owner action outside this tree, and
  changing the URLs here alone would break provisioning.
- **Workspace and tool environment:** every `FINALEREV_*` variable
  (`FINALEREV_TOOLS`, `FINALEREV_WORK`, `FINALEREV_DEPENDENCIES`,
  `FINALEREV_MUSX_FIXTURE`, `FINALEREV_JAVA_HOME`, `FINALEREV_NODE*`,
  `FINALEREV_LOGIN_RC`), the `~/.local/share/finalerev` and
  `~/Library/Application Support/finalerev` paths, `C:/finalerev-tools` and the
  VS Code `finalerev` terminal profile. These locate the owner's installed
  toolchain and provisioned sources (`cmake/AppDependencies.cmake` derives
  `FINALEREV_DEPENDENCIES` from `FINALEREV_TOOLS`). Renaming them would orphan
  existing installs, CI's `-DFINALEREV_DEPENDENCIES` and configured build
  caches, without changing the app.
- **Historical evidence:** PROCESS-RESULTS, TOOLING, SCORE-MEMORY-GRAPH,
  call-graph manifests, the saved Ghidra bookmark categories
  `FinaleRev issue 19/47` (`scripts/FinaleWorkspace.java`,
  `scripts/MaestroWorkspace.java` must match the saved projects), and
  `archive/swift/`. These record what was run or named at the time.
- **CTest names** `document-core` and `native-toolchain`, which CI selects with
  `-R "^(document-core|native-toolchain)$"`. Keeping them keeps CI scope unchanged.
- **Recovered Finale class and file names** (`FinaleAppDelegate`,
  `FinaleLaunchDialog`, …). These are Finale's names, not ours.

## Exact File List to be changed or deleted

Moved with `git mv` (the old path is deleted, and its content changes only as stated):

- `app/core/MusicDocument.h` → `app/document/MusicDocument.h`: `namespace finalerev` → `namespace fluidic`.
- `app/core/MusicDocument.cpp` → `app/document/MusicDocument.cpp`: include `"../integration/MusxImport.h"` → `"import/MusxImport.h"`; namespace `fluidic`; `integration::import`/`integration::create` → `document::import`/`document::create`.
- `app/integration/MusxImport.h` → `app/document/import/MusxImport.h`: `namespace finalerev::integration` → `namespace fluidic::document`. Its `#include "MusicDocument.h"` still resolves through the library's include directory.
- `app/integration/MusxImport.cpp` → `app/document/import/MusxImport.cpp`: the same namespace change. Nothing else changes.

Changed in place:

- `CMakeLists.txt`: `project(Fluidic …)`; `finalerev-toolchain-check` → `fluidic-toolchain-check`. The test name `native-toolchain` is unchanged.
- `app/CMakeLists.txt`: now only `add_subdirectory(document)`, `if(APPLE) add_subdirectory(macos) endif()`, and the existing `BUILD_TESTING` block with its target renamed to `fluidic-document-tests` linking `fluidic-document`. The `document-core` and `document-existing-musx` tests, the `FINALEREV_MUSX_FIXTURE` cache option and the denigma include directory are unchanged. The test target stays here because SOURCE-TREE catalogues no `tests/CMakeLists.txt`.
- `app/macos/FinaleAppDelegate.mm`: `finalerev::` → `fluidic::`, and the four UI strings listed above. No other edit; splitting the file is stage 2.
- `app/macos/Info.plist.in`: `CFBundleIdentifier` `com.gwhizoftv.fluidic`, `CFBundleName` `Fluidic`.
- `tests/MusicDocumentTests.cpp`: `using fluidic::MusicDocument;` and the `fluidic-test-` temp prefix. The include `"MusicDocument.h"` is unchanged, because it still comes from the library's PUBLIC include directory.
- `docs/source-tree/design.json`:
  - apply the rename table to target names, `dependsOn`, family targets, file targets, responsibilities and entry points;
  - for stage 1, drop `currentPath` from the four moved files and set `app/document/CMakeLists.txt` and `app/macos/CMakeLists.txt` to `status: existing`;
  - remove "Exists today as finalerev-core…" from target responsibilities, and reword the responsibilities of `app/CMakeLists.txt`, `app/macos/CMakeLists.txt` and the `Fluidic` target to describe the new state;
  - delete the resolved MusxImport namespace question;
  - replace `currentFiles` with exactly the tracked post-move `app/` and `tests/` files. These are retained (stage 0) rows for `app/CMakeLists.txt`, `app/document/CMakeLists.txt`, the four document sources, `app/macos/Info.plist.in` and `tests/MusicDocumentTests.cpp`. `app/macos/CMakeLists.txt` gets a stage 2 row ("stage 2 adds fluidic-macos-ui"), and `app/macos/FinaleAppDelegate.mm` keeps its stage 2 row;
  - mark the stage 1 `migration` summary as done in issue 58.
- `docs/source-tree/finale-crosswalk.tsv`, `docs/source-tree/dependency-inventory.tsv`, `docs/source-tree/CROSSWALK.md`, and the generated section of `docs/SOURCE-TREE.md`: regenerated with `python3 scripts/source_tree.py --write`, never hand-edited. Only target and consumer names change.
- `docs/SOURCE-TREE.md` prose above the generated marker:
  - FinaleRev → Fluidic in our target and product names;
  - the opening paragraph and the architecture table state that stage 1 is done: `app/document` exists and the other proposed paths do not;
  - the "Observed" baseline paragraph keeps the baseline names (`app/core`, `finalerev-core`) as history, and adds one sentence on where stage 1 moved them.
- `docs/ROADMAP.md`:
  - a new "Application structure" section summarising the SOURCE-TREE decisions: the four portable libraries and two platform UI libraries; the dependency rules (portable never depends on platform, UI libraries independent, platform services as interfaces in their consuming subsystem, the session owns the musx DOM, upstream libraries PRIVATE); export as `document/export` over Denigma; no `save/` until the SETUP section 2.2 writer proof; `score/`, portable `render/`, `core/` and `integration/` rejected; Finale-derived names; the Windows framework still open;
  - the seven migration stages, with stage 1 marked done (issue 58) and a link to SOURCE-TREE for the per-file map;
  - the sentence "coord will decide the application structure and implementation plan" becomes a pointer to that section;
  - the Fluidic name in the title and intro;
  - milestone 1 of "Portable core and platform milestones" links stages 1–2, which carry it out.
- `docs/APP-STARTUP.md`: the source-boundary and naming tables use `app/document/MusicDocument.{h,cpp}` and `app/document/import/MusxImport.{h,cpp}`; `FinaleRev.app` → `Fluidic.app` (lines 106 and 163); one sentence recording the rename and that the repository keeps its name.
- `docs/SETUP.md`: `FinaleRev.xcodeproj` → `Fluidic.xcodeproj`; `finalerev-core` → `fluidic-document`.
- `README.md`: title `# Fluidic`, plus one sentence that the repository and workspace paths keep the `finalerev` name; `open build/debug/Fluidic.app`.

Deleted directories: `app/core/` and `app/integration/` become empty and disappear with the moves.

Not changed: `.github/workflows/core.yml`, `CMakePresets.json`, `cmake/AppDependencies.cmake`, `cmake/dependencies.json`, all `scripts/` (including `source_tree.py`, `check.sh` and `githooks/`), `.vscode/`, `archive/`, and the research and evidence docs.

## Exact file list to be created

- `app/document/CMakeLists.txt`: the current `finalerev-core` block from `app/CMakeLists.txt`, renamed `fluidic-document`, with sources `MusicDocument.cpp import/MusxImport.cpp`. The PUBLIC include directory is `${CMAKE_CURRENT_SOURCE_DIR}`, so `MusicDocument.h` resolves as before. The PRIVATE links (`musx finale_mus_reader::finale_mus_reader denigma::enigmaxml pugixml`) and the MSVC and GCC/Clang warning options are copied unchanged. This is the catalogued `app/document/CMakeLists.txt` that SOURCE-TREE assigns to stage 1.
- `app/macos/CMakeLists.txt`: the current `if(APPLE)` bundle block, with the target renamed `Fluidic`, source `FinaleAppDelegate.mm`, `MACOSX_BUNDLE_INFO_PLIST` at `${CMAKE_CURRENT_SOURCE_DIR}/Info.plist.in`, `RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}"` (so the output is still `build/<preset>/Fluidic.app`), the same OBJCXX and ARC options, and links `fluidic-document`, AppKit and UniformTypeIdentifiers. This is the catalogued `app/macos/CMakeLists.txt` that SOURCE-TREE assigns to the stage 1 split. The `fluidic-macos-ui` library is added to it in stage 2, not now.
- The four move destinations, which are new paths with the content described above: `app/document/MusicDocument.h`, `app/document/MusicDocument.cpp`, `app/document/import/MusxImport.h`, `app/document/import/MusxImport.cpp`.
- `.plans/issue-58/plan.md`: this plan (coordination artifact).

No other file, folder, abstraction or dependency is introduced.

## Reuse and Scope

Reused unchanged:

- **Build blocks:** the existing CMake blocks are moved verbatim apart from the renames (target properties, link sets, warning flags, `BUILD_TESTING` tests and the `FINALEREV_MUSX_FIXTURE` option). `cmake/AppDependencies.cmake` and the presets are unchanged, so the provisioned `FINALEREV_DEPENDENCIES` tree is reused as is.
- **Sources:** `fluidic::MusicDocument::open`/`create` (formerly `finalerev::…`), `document::import`/`document::create` (formerly `integration::…`) and all of `FinaleAppDelegate.mm` keep their logic. No function is added or removed.
- **Validator:** `scripts/source_tree.py` is the existing validator and generator. Its `check_design` already requires that `currentFiles` equals the tracked `app/` and `tests/` files, that existing catalog files exist, and that proposed paths do not. Its `--write` already regenerates the three tables and the generated page section from `design.json`. It is reused without modification.
- **Tests:** `tests/MusicDocumentTests.cpp` with the CTests `document-core`, `native-toolchain` and the optional `document-existing-musx`, plus `scripts/check.sh` with its Markdown link check and the full `source_tree.py` mode. All are reused as the regression suite.

Scope limits:

- **Stage 1 only.** `FinaleAppDelegate.mm` is not split, the `fluidic-macos-ui` library is not created (stage 2), and no export, editing, layout or playback file is added.
- **No behaviour change.** Apart from the visible app name and bundle identifier, the app opens and creates documents exactly as before. The CTest names and the CI selection are unchanged.

New files are justified as follows:

- The two `CMakeLists.txt` files are the stage 1 split that the issue and SOURCE-TREE require; each is already catalogued in `design.json`.
- The four document paths are moves, not new code.

## Tests

No new test case is added. Stage 1 is a structural move whose contract the existing checks already encode, so they are the fail-before/pass-after guard:

- **Validator guard:** after the `git mv` and CMake split but before `design.json` is updated, `python3 scripts/source_tree.py --structure-only` fails with `Existing catalog file app/core/MusicDocument.h is missing` (followed by `Proposed path app/document/CMakeLists.txt exists on disk` and `currentFiles differ…`). After the `design.json` update and `--write` it passes. The full mode then confirms that the regenerated tables match the pinned trees.
- **Build and behaviour:** `cmake --preset debug && cmake --build --preset debug && ctest --preset debug --no-tests=error` must configure `fluidic-document`, `fluidic-document-tests`, `fluidic-toolchain-check` and `Fluidic`, and pass `document-core` and `native-toolchain` with unchanged assertions in `tests/MusicDocumentTests.cpp`. That proves the moved sources build and behave as before.
- **Focused checks while developing** (reported only if actually run):
  - `plutil -extract CFBundleName raw build/debug/Fluidic.app/Contents/Info.plist` prints `Fluidic`, and `CFBundleIdentifier` prints `com.gwhizoftv.fluidic`;
  - `build/debug/Fluidic.app/Contents/MacOS/Fluidic --inspect "$FINALEREV_WORK/issue-12/run-thki2svz/I12-tutorial-baseline.musx"` gives the same summary as before, if the controlled fixture is present;
  - `git grep -nE 'finalerev-core|finalerev::|FinaleRev|app/core|app/integration' -- app tests CMakeLists.txt` returns nothing;
  - the same grep over `docs/` returns only the historical lines kept by the rename rule.
- **Required check:** `sh scripts/check.sh` (`project-check`). The commit hook owns it for the product commit, and it is not duplicated by hand right before committing. It covers the Markdown link check over the edited docs, the full `source_tree.py` mode and the native build and CTest.

## Alternatives Rejected

- **Renaming everything spelled `finalerev`,** including `FINALEREV_*` variables, `~/.local/share/finalerev`, the repository and fork URLs, and historical evidence. Rejected because it breaks the owner's installed toolchain, CI configuration, provisioning and recorded evidence paths without changing the app. Renaming the GitHub repositories is an owner action outside the tree.
- **Keeping SOURCE-TREE's literal `finalerev-document` target names.** Rejected: the issue renames the app first, so the new library would carry the retired name and need a second rename.
- **Keeping the namespace `fluidic::integration`.** Rejected: SOURCE-TREE rejects `integration` as a catch-all name, and `design.json` already assigns this namespace question to stage 1.
- **Adding `tests/CMakeLists.txt` for the test target.** Rejected: it is not in the catalogued tree and would expand the design. The test block stays in `app/CMakeLists.txt`.
- **Adding a new regression test for the move or the name.** Rejected: `source_tree.py` already fails on any mismatch between the design and the tree, and the existing CTests prove the behaviour. A name-string test would only restate the plist.
- **Hand-editing the generated TSVs, CROSSWALK or generated page section.** Rejected: the validator requires them to equal `--write` output.
- **Combining stage 2 (the `FinaleAppDelegate.mm` split) with this issue.** Rejected: that is out of scope.

## Risks and Mitigations

- **Stale build trees:** existing `build/debug` caches still hold `FinaleRev` targets and an old `FinaleRev.app`. CMake reconfigures on the project change, and the old bundle is an ignored build output. If a reconfigure leaves stale state, build from a fresh preset directory. The docs point only to `Fluidic.app`.
- **Bundle identifier change:** macOS treats `com.gwhizoftv.fluidic` as a new app. Nothing is persisted under the old identifier, because the app has no preferences or saved state, so nothing is lost.
- **Include visibility:** making `app/document` the PUBLIC include directory also exposes `import/MusxImport.h` to consumers by relative path. It includes only `MusicDocument.h` and the standard library, and the upstream libraries remain PRIVATE links, so no upstream header becomes public. This matches the SOURCE-TREE rule.
- **Generator stability:** `--write` needs the provisioned sources at the locked commits. They are present under `$FINALEREV_TOOLS/app-dependencies`. If `--write` changes any row besides target or consumer names, stop and investigate rather than commit it.
- **Validator self-tests:** `check_regressions` picks an existing target folder with proposed files, an existing file without `currentPath`, and a proposed `CMakeLists.txt`. After the update, `app/document`, `app/document/MusicDocument.h` and `app/editing/CMakeLists.txt` still satisfy these. The full `source_tree.py` run confirms that all ten corruptions still fail with their own messages.
- **Windows CI:** MSVC builds the same `fluidic-document` and test targets. `app/macos` is added only under `APPLE`, and the selected CTest names are unchanged.
- **Missed rename sites:** the grep checks under Tests bound what remains, and every kept occurrence falls in a category of the rename rule.

## Conclusion

Do the issue's three parts in order:

1. **Rename.** Rename the application to Fluidic wherever a name identifies the app or something it builds: project, bundle, plist, UI strings, namespace, targets and the design catalog. Keep repository, workspace, CI-selection and historical names, for the stated reasons.
2. **Roadmap.** Add an application-structure section and the seven migration stages to `docs/ROADMAP.md`.
3. **Stage 1.** `git mv` the four document sources into `app/document` and `app/document/import`, split `app/CMakeLists.txt` into the two catalogued subsystem files, update `design.json` to the post-move state, and regenerate the source-tree tables and pages with `scripts/source_tree.py --write`.

Behaviour, CTest names and CI scope stay unchanged. The existing `source_tree.py`, CTest and `check.sh` checks are the verification.
