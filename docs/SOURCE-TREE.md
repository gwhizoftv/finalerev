# Application source tree

This is the complete folder and file design for Fluidic, first made for
[issue 56](https://github.com/gwhizoftv/finalerev/issues/56). It is derived
from the [Finale source-file research](SOURCE-FILES.md), the
[class research](CLASSES.md), the [score-structure guide](SCORE-STRUCTURE.md)
and all six imported repositories at the exact commits in
[cmake/dependencies.json](../cmake/dependencies.json). Issue 58 implements
migration Stage 1: the document/import move, subsystem CMake split and Fluidic
product name. Issue 60 implements Stage 2: the macOS UI component extraction.
Issue 64 implements Stage 3: portable file exports and their directory writer;
the native Export command remains a follow-up.
Later stages remain a design; paths marked proposed do not exist in the
working tree.

The page has three parts. The decisions and their reasons come first. The
[generated map](#generated-map) follows: the full tree, build targets, the
file catalog, the current-to-proposed paths, the migration stages and the
coverage totals. The [crosswalk](source-tree/CROSSWALK.md) gives a disposition
for every Finale record and every tracked dependency path. The machine-readable
sources are [design.json](source-tree/design.json),
[finale-crosswalk.tsv](source-tree/finale-crosswalk.tsv) and
[dependency-inventory.tsv](source-tree/dependency-inventory.tsv).

Statements on this page carry one of four labels:

- **Observed**: read from the baseline repository, the research pages or a
  pinned dependency.
- **Proposed**: our design choice.
- **Inferred**: a relationship drawn from names or owners that the research does
  not prove.
- **Unknown**: the evidence does not decide it.

## Evidence and its limits

**Observed at the issue-56 baseline.** The application had seven tracked files
under `app/` and one test:

- `app/core/MusicDocument.{h,cpp}`, the portable session, named after Finale's
  `MusicDocument.mm` in PR #55;
- `app/integration/MusxImport.{h,cpp}`, the adapter that also opens legacy
  `.mus` files through `finale_mus_reader::Reader`, per #51;
- `app/macos/FinaleAppDelegate.mm` and `Info.plist.in`;
- `app/CMakeLists.txt`;
- `tests/MusicDocumentTests.cpp`.

The baseline targets were `finalerev-core`, the macOS-only `FinaleRev` bundle
and `finalerev-core-tests`.

**Observed after Stage 1 (issue 58).** The session now lives in
`app/document/MusicDocument.{h,cpp}` and its adapter in
`app/document/import/MusxImport.{h,cpp}`. The document and macOS directories
each have a CMake file, bringing `app/` to nine tracked files. The targets are
`finalerev-document`, `Fluidic` and `finalerev-document-tests`; the same test
source and CTest names are retained.

**Observed after Stage 2 (issue 60).** The five macOS components now live in
`finalerev-macos-ui`: `FinaleAppDelegate`, `FCMacDocumentController`,
`MusicWindowController`, `FinaleLaunchDialog` and `ApplicationMenus`.
`Fluidic` compiles only `main.mm`, including the unchanged `--inspect` path,
and links that library. There are eleven component/entry-point files, plus
`CMakeLists.txt` and `Info.plist.in`, for thirteen files under `app/macos/`.
The document library, test sources and CTest names are unchanged.

**Observed after issue 62.** User-visible text now comes from
`finalerev-localization` in `app/localization/`. It is a portable library
built on ICU4C, holding the text IDs and the English, Spanish and Italian ICU
resource bundles. The document
library and `finalerev-macos-ui` link it. `app/macos/es.lproj` and
`app/macos/it.lproj` hold the bundle's `InfoPlist.strings`. The
[localization requirements](LOCALIZATION.md) apply to all new strings.

**Observed.** The research names 634 source files through their static
initializers, plus one unnamed range after the last initializer. It also names
9 debug-map units. 8 of those units are not range names, and one,
`XPCKeyDefines.cpp`, records no function and therefore has no containing range.
The only embedded original path is
`FinaleLib/Source/CppUnitLiteFramework/TestRegistry.cpp`. The research does
**not** establish Finale's directory hierarchy. A range can hold functions from
several files, and the debug map shows this for one library. The tree below is
our architecture, informed by that evidence. It is not a reconstruction.

**Observed.** The six repositories hold 8,256 tracked entries at their locked
commits, including two documentation-theme gitlinks. Every entry keeps its
upstream path and repository identity. The map never implies that dependency
sources are copied into `app/`.

## Architecture decisions

**Proposed.** `app/` stays the application root. Responsibilities are split
into five portable libraries and two platform UI libraries, each platform with
its own entry-point executable:

| Folder | Target | Responsibility |
| --- | --- | --- |
| `app/localization/` | `finalerev-localization` | Text IDs, per-language ICU resource bundles, ICU language matching and message formatting for the core and every UI. |
| `app/document/` | `finalerev-document` | Existing session and `import/` adapter; the registry and `export/` remain proposed. |
| `app/editing/` | `finalerev-editing` | Edit commands, selection, undo/redo. |
| `app/layout/` | `finalerev-layout` | Spacing, systems, pages, the positioned-glyph display list, hit regions, glyph mapping and the font-metrics interface. |
| `app/playback/` | `finalerev-playback` | Repeat traversal, the performance-event timeline, playback settings and the backend interface. |
| `app/macos/` | `finalerev-macos-ui` + `Fluidic` | AppKit/Objective-C++ application, windows, views, menus, dialogs, drawing, printing and Audio Unit host. |
| `app/windows/` | `finalerev-windows-ui` + `FluidicWin` | The separate Windows application; framework open. |

### What changed from the issue's initial proposal

- **Kept** `document/` with the session and `document/import/MusxImport`.
  MusxImport's only consumer is the session, so the adapter lives with it.
- **Kept** `macos/` and `windows/` as separate top-level UI folders.
- **Added** `document/export/ScoreExport`. Denigma already converts a loaded
  document to MusicXML, MNX, MuseScore and SVG
  (`include/denigma/formats/*.h`), so export is an adapter with its consumer.
  It is not a new `interchange/` subsystem. mx and mnxdom stay behind Denigma.
- **No `save/` folder.** The writer contract is still open
  ([SETUP.md section 2.2](SETUP.md#22-native-document-and-editable-model-ownership)).
  Writing responsibilities are recorded as `deferred` dispositions rather than
  invented files.
- **Adopted** `editing/`, `layout/` and `playback/` from the candidate list.
  Each matches a row of the
  [portable-core contract](SETUP.md#portable-c-core), and each has recovered
  evidence (edb undo, `EPageMgr`/`FitSystems`, eplay/`PLAYBACK.CPP`).
- **Rejected `score/`.** musx already supplies Staff, Measure, Entry and the
  other score records and remain the musical authority. Stage 5A copies one
  immutable snapshot into `document/ScoreView.h` for layout jobs. This disposable
  query has no mutation, persistence or reconstruction API and is not a second
  score model. The owned boundary keeps live musx objects off worker threads.
- **Rejected a portable `render/`.** SETUP assigns positioned geometry to layout
  and drawing to the platform adapters. `layout/DisplayList.h` is the contract,
  and each UI library draws it. A portable render layer would have no
  responsibility of its own.
- **Replaced `core/` and `integration/`.** Both are catch-all names. No new
  `private/`, `public/`, `internal/`, `detail/`, `core/`, `shared/`, `utils/` or
  generic `src/` folder is proposed. The validator rejects them in proposed
  paths.

### Names

**Stage 1 decision.** Fluidic names the active project, executable, bundle and
visible UI. Internal `finalerev-*` target names, C++ namespaces and
`FINALEREV_*` configuration stay stable. The import adapter deliberately keeps
`finalerev::integration`; moving its folder does not require an API rename.
The bundle identifier remains `com.gwhizoftv.finalerev`, preserving app identity.

**Proposed.** Where our class has a corresponding responsibility, file and class
names keep recovered Finale names: `MusicDocument`, `MusicDocumentManager`,
`FinaleAppDelegate`, `FCMacDocumentController`, `MusicWindowController`, `MusView`
and `FinaleLaunchDialog`. Our portable classes are `.cpp`. Finale's
`FinaleLaunchDialog.cpp` belonged to its portable `fcdlg` dialog framework; ours
is an AppKit `.mm`, and the Windows welcome window is a separate file.
Adapters over chosen libraries keep descriptive names (`MusxImport`,
`ScoreExport`, `GlyphMapping`).

Three things named "document" stay distinct:

- our portable session `finalerev::MusicDocument`;
- the loaded `musx::dom::Document`, which the session owns privately;
- Finale's Objective-C++ `MusicDocument` NSDocument subclass.

Upstream models keep their namespaces: `musx::dom`, `musx::factory`,
`denigma::formats`, `finale_mus_reader::Reader`, `mnx::Document`, `mx::api` and
`smufl_mapping`. Matching names indicate a mapped responsibility, not equivalent
behaviour.

## Dependency direction

The diagram and the generated Build targets table's **Depends on** and
**External** columns describe the planned architecture, not the current CMake
link graph. **Existing** means the named target or file exists; it does not
mean its planned dependencies are implemented. The responsibility text records
the current build where it differs:

| Stage | Fluidic source | Direct application-library dependency |
| --- | --- | --- |
| 1, implemented | `FinaleAppDelegate.mm` | `finalerev-document` |
| 2, implemented | `main.mm` | `finalerev-macos-ui` |

`app/macos/CMakeLists.txt` declares both the UI library and the bundle and is
catalogued under `Fluidic`. The library currently links `finalerev-document`
and AppKit publicly, supplying the session API used by `main.mm`'s inspection
path and the UI headers, and UniformTypeIdentifiers privately. The graph below
also retains the proposed editing, layout and playback dependencies so the
validator continues to check those future architectural boundaries.

```mermaid
flowchart TD
  macui["finalerev-macos-ui<br/>AppKit, Core Text, AVFAudio"] --> editing & layout & playback & document
  winui["finalerev-windows-ui<br/>framework open"] --> editing & layout & playback & document
  macexe["Fluidic (main.mm)"] --> macui
  winexe["FluidicWin (WinMain.cpp)"] --> winui
  editing["finalerev-editing"] --> document
  layout["finalerev-layout"] --> document
  playback["finalerev-playback"] --> document
  document["finalerev-document"] --> musx & reader & denigma
  layout --> smufl["smufl_mapping"]
  editing & layout & playback --> musx["musx (musx::dom)"]
  denigma["Denigma"] --> mx["mx (mx::api)"] & mnx["mnxdom"] & musx
  reader["finale_mus_reader"]
```

| Responsibility | Portable owner | macOS | Windows | External libraries |
| --- | --- | --- | --- | --- |
| Documents and files | `document/MusicDocument`, `MusicDocumentManager`, `import/`, `export/` | `FCMacDocumentController` (panels, recents) | `DocumentController` | Denigma, musx, finale_mus_reader, pugixml |
| Score operations | `editing/EditCommand`, `UndoHistory`, `Selection`, `NoteEntry` | `MusView` input, `ApplicationMenus` dispatch | `MusicWindow` input, `ApplicationMenus` | musx (`musx::dom`) |
| Notation layout | `layout/PageLayout`, `SystemLayout`, `NotationLayout`, `DisplayList`, `HitTesting`, `GlyphMapping` | — | — | musx, smufl_mapping |
| Platform drawing and fonts | `layout/FontMetrics` interface | `MusView` (Core Graphics), `CoreTextFontMetrics`, `ScorePrinting` | `MusicWindow`, `WindowsFontMetrics`, `ScorePrinting` | Core Text / (DirectWrite or FreeType: open) |
| Playback | `playback/PerformanceTimeline`, `RepeatTraversal`, `PlaybackSettings`, `PlaybackBackend` interface | `AudioUnitPlaybackBackend` (AVAudioEngine) | `WindowsPlaybackBackend` (API open) | AVFAudio / (open) |

**Proposed rules.**

- Portable targets never depend on a platform target.
- Neither UI library depends on the other, and the graph is acyclic.
- A platform service is an interface that lives with the portable subsystem
  consuming it (`layout/FontMetrics.h`, `playback/PlaybackBackend.h`). There is
  no `platform/` or shared-UI bucket.
- The session owns the musx DOM. Undo history and playback settings live as
  long as the session. Layout output and performance events are derived data
  and are rebuilt after edits.
- Folder nesting does not enforce these rules; target visibility does. Upstream
  libraries stay `PRIVATE` to `finalerev-document`, and only the portable
  libraries that use `musx::dom` link musx.

## Platform UI libraries

### macOS (`finalerev-macos-ui`, `Fluidic`)

**Implemented in Stage 2.** The Objective-C++ UI library owns the five startup
components, leaving `main.mm` and `Info.plist.in` in the `Fluidic` bundle.
`app/macos/CMakeLists.txt` declares both targets; root language setup and the
Apple-only toolchain probe remain in place. `FCMacDocumentController` is an
NSObject coordinator over the portable session, not an NSDocumentController
subclass. Stage 5A score windows display the current snapshot through portable
layout and MusView. Stage 5B adds portable `HitTesting` and selection navigation;
MusView forwards score-focused input and the window controller issues existing
`NoteEntry` commands through `UndoHistory` ([INTERACTION](INTERACTION.md)). The rows
labelled proposed below remain future work.

| Responsibility | Files | Portable interfaces consumed | Evidence |
| --- | --- | --- | --- |
| Entry point | `main.mm` | `MusicDocument` for `--inspect` | none; extracted from `FinaleAppDelegate.mm` in Stage 2 |
| Application lifecycle | `FinaleAppDelegate.{h,mm}` | —; composes the UI controllers | range 048 |
| Document controller | `FCMacDocumentController.{h,mm}` | `MusicDocument`; registry remains proposed | range 020 |
| Score windows | `MusicWindowController.{h,mm}` | `MusicDocument`, `ScoreView`, `PageLayout`; guarded asynchronous publication | range 013 |
| Score view (5A) | `MusView.{h,mm}` | `DisplayList`, `CoreTextFontMetrics`; interactive hit dispatch remains 5B | ranges 027, 066 |
| Welcome window | `FinaleLaunchDialog.{h,mm}` | `FCMacDocumentController` | range 471 |
| Menus | `ApplicationMenus.{h,mm}` | Document operations through `FCMacDocumentController`; editing commands remain proposed | ranges 055, 019 |
| Fonts (5A) | `CoreTextFontMetrics.{h,mm}` | `FontMetrics` | Core Text |
| Printing (5C) | `ScorePrinting.{h,mm}`, `ScoreDrawing.{h,mm}` | `PageLayout`, `PrintLayout`, retained Core Text fonts | ranges 038, 056 (ambiguous) |
| Playback (proposed) | `AudioUnitPlaybackBackend.{h,mm}` | `PlaybackBackend`, `PerformanceTimeline` | ranges 012, 021; [ROADMAP](ROADMAP.md#native-playback-strategy) |
| Feature dialogs (proposed) | added with each feature | the feature's portable operations | 84 dialog records are `deferred` in the crosswalk |

### Windows (`finalerev-windows-ui`, `FluidicWin`)

**Proposed, with an open framework decision.** The Windows library covers the
same responsibilities and consumes the same portable interfaces. Every Windows
file name is a proposal, because the analysed binary is the Mac build and
establishes no Windows file name or API.

| Option | Implication for files |
| --- | --- |
| Win32 + Direct2D/DirectWrite (C++) | Fits the current CMake/MSVC CI. `WinMain.cpp` is the entry point, menus and dialogs come from resource scripts (`.rc`, to be added with the decision), and `WindowsFontMetrics` uses DirectWrite. |
| WinUI 3 / C++/WinRT | Generates its own entry point, so `WinMain.cpp` disappears. XAML pages and IDL files join each window, and MSIX packaging files are added. |
| A cross-platform toolkit (Qt, JUCE, wxWidgets) for both UIs | **Rejected.** The issue requires separate native UI libraries, and JUCE's licence in the analysed binary is unknown. |

The decision belongs to the Windows UI follow-up (migration stage 7). The
audio API and plug-in format are also open
([ROADMAP](ROADMAP.md#portable-core-and-platform-milestones)).

## Dependency repositories and the transitive boundary

**Observed (pins), proposed (use).** The use described here is detailed per
path in the [crosswalk](source-tree/CROSSWALK.md#dependency-repositories).

- **denigma:** consumed today through `include/denigma/formats/enigmaxml.h`.
  `ScoreExport` would use its MusicXML, MNX, MuseScore and SVG converters.
- **musx:** `musx::dom` and `musx::factory` are consumed by MusxImport today
  and, as proposed, directly by editing, layout and playback.
- **finale_mus_reader:** consumed through `include/finale_mus_reader/reader.h`
  only. Its container, records, import and defaults layers stay internal.
- **mnxdom and mx:** reached only through Denigma's converters (`transitive`).
  No app file uses `mnx::Document` or `mx::api` directly, and provisioning them
  does not create an app subsystem.
- **smufl_mapping:** `src/smufl_mapping.h` supplies the semantic Unicode mapping in `layout/GlyphMapping`.
  Its pregenerated `src/detail` headers keep their upstream name and
  provenance.

Generated files are verified against their headers at the pinned commit:

- smufl_mapping `src/detail` headers, generated from `source_json/`;
- mx `src/private/mx/core/generated`, from `gen/` and the MusicXML 4.0 schema;
- mx generator test outputs from MusicXML 3.1;
- finale_mus_reader's embedded defaults.

Generator tooling and inputs are classified separately from what they produce.

**Boundary.** pugixml, nlohmann/json, zlib/minizip, FreeType and
json-schema-validator are recorded as dependencies of their consumers. Their
sources are not inventoried or mapped recursively. The same applies to vendored
copies inside the six repositories, such as musx `third_party/rapidxml`, mx
`src/private/pugixml`, finale_mus_reader `third_party/blast` and mnxdom
`third_party/w3c-mnx`. Those copies are inventoried as tracked paths of their
repository and cite the lock's `vendored` records, but their contents are not
treated as our code.

## How the Finale records are classified

**Inferred.** Every record receives a family from ordered rules in
`design.json`, or from a per-record override with a written reason.

1. Third-party and test-framework ranges are excluded first, by origin (see
   [THIRD-PARTY.md](THIRD-PARTY.md)) or by name. So are the telemetry debug-map
   units and the plug-in-host and registration families.
2. A range whose majority owner (half or more of its functions) belongs to a
   known Finale namespace is classified by that namespace before its file name.
   The namespaces are `edb`, `ftool`, `eedit`, `edlg`, `fcdlg`, `edraw`,
   `egraf`, `eplay`, `emidi`, `humanplayback`, `scoremerger`, `escrb` and
   `freg`. For example, `VolumeBehavior.cpp` is classified as a dialog range,
   because a text-search dialog makes up most of its functions.
3. Otherwise the recovered file name decides. The rules cannot fall back to a
   catch-all; a record that matches nothing fails the check.

A catalog file that cites a record makes that record `mapped`, whatever its
family.

Records with EnigmaXML handlers are claimed as `dependency-reuse` only when
pinned musx declares an `XmlNodeName` for **every** record-level element the
range handles. Each element is tied to its range through the handler address
in [elements.tsv](enigmaxml-fields/elements.tsv). A partial or missing match is
`deferred`, and the evidence column names the missing elements. For example,
`MoviePlayerStateMarkup.cpp` handles `moviePlayerState`, which musx does not
model. Writing is always deferred to the save design.

A range is flagged **ambiguous** in any of these cases:

- it mixes origins;
- no owner has half its functions;
- its majority owner does not match the recovered file name.

This flag is deliberately conservative. Abbreviation pairs such as `MSPEC` and
`MeasSpecMarkup.cpp` are flagged as well.

The six overrides are listed with their reasons in `design.json`. For example,
`ScoreCanvas.cpp` is Human Playback's `humanplayback::ScoreCanvas`, not a
drawing canvas.

## Validation

`python3 scripts/source_tree.py --write` regenerates the two tables, the
crosswalk and the generated section below from `design.json`, the committed
research and the provisioned repositories. It reads each repository with
`git ls-tree -r -z` at its locked commit and checks that HEAD matches.

`python3 scripts/source_tree.py`, which `scripts/check.sh` runs, first applies
the hermetic checks:

- Every Finale record from the research index and debug-map table appears
  exactly once.
- Identifiers are unique and match the lock.
- Every reference resolves.
- Catalog paths are canonical, unique even on case-insensitive filesystems,
  and lie in their target's folder.
- Proposed paths avoid forbidden folder names and do not exist on disk.
- Every `dependency-reuse` record cites the dependency paths that support it.
- Every tracked file under `app/` and `tests/` has a current-to-proposed row.
- The target graph is acyclic and keeps platforms separate.
- The generated pages are current.

Ten deliberate corruptions must each fail with their own message. The full
mode then regenerates everything from the pinned trees and requires identical
tables, so a path deleted from the inventory is detected. `--structure-only`
runs the hermetic checks alone, for environments without provisioned sources.

<!-- Everything below this line is generated by scripts/source_tree.py --write. -->

## Generated map

Generated from [design.json](source-tree/design.json) and the two crosswalk tables. Paths marked *proposed* do not exist in the working tree.

### Full proposed tree

```text
├── app/
│   ├── document/
│   │   ├── export/
│   │   │   ├── ScoreExport.cpp
│   │   │   └── ScoreExport.h
│   │   ├── import/
│   │   │   ├── MusxImport.cpp
│   │   │   ├── MusxImport.h
│   │   │   └── ScoreView.cpp
│   │   ├── save/
│   │   │   ├── DocumentSave.cpp
│   │   │   ├── DocumentSave.h
│   │   │   ├── MusxArchive.cpp
│   │   │   ├── MusxArchive.h
│   │   │   ├── XmlPatch.cpp
│   │   │   └── XmlPatch.h
│   │   ├── CMakeLists.txt
│   │   ├── DocumentEdit.cpp
│   │   ├── DocumentEdit.h
│   │   ├── MusicDocument.cpp
│   │   ├── MusicDocument.h
│   │   ├── MusicDocumentManager.cpp
│   │   ├── MusicDocumentManager.h
│   │   └── ScoreView.h
│   ├── editing/
│   │   ├── CMakeLists.txt
│   │   ├── EditCommand.h
│   │   ├── NoteEntry.cpp
│   │   ├── NoteEntry.h
│   │   ├── Selection.cpp
│   │   ├── Selection.h
│   │   ├── UndoHistory.cpp
│   │   └── UndoHistory.h
│   ├── layout/
│   │   ├── CMakeLists.txt
│   │   ├── DisplayList.h
│   │   ├── FontMetrics.h
│   │   ├── GlyphMapping.cpp
│   │   ├── GlyphMapping.h
│   │   ├── HitTesting.cpp
│   │   ├── HitTesting.h
│   │   ├── NotationLayout.cpp
│   │   ├── NotationLayout.h
│   │   ├── PageLayout.cpp
│   │   ├── PageLayout.h
│   │   ├── PrintLayout.cpp
│   │   ├── PrintLayout.h
│   │   ├── SystemLayout.cpp
│   │   └── SystemLayout.h
│   ├── localization/
│   │   ├── resources/
│   │   │   ├── es.txt
│   │   │   ├── it.txt
│   │   │   └── root.txt
│   │   ├── CMakeLists.txt
│   │   ├── Localization.cpp
│   │   └── Localization.h
│   ├── macos/
│   │   ├── es.lproj/
│   │   │   └── InfoPlist.strings
│   │   ├── it.lproj/
│   │   │   └── InfoPlist.strings
│   │   ├── ApplicationMenus.h
│   │   ├── ApplicationMenus.mm
│   │   ├── AudioUnitPlaybackBackend.h
│   │   ├── AudioUnitPlaybackBackend.mm
│   │   ├── CMakeLists.txt
│   │   ├── CoreTextFontMetrics.h
│   │   ├── CoreTextFontMetrics.mm
│   │   ├── FCMacDocumentController.h
│   │   ├── FCMacDocumentController.mm
│   │   ├── FinaleAppDelegate.h
│   │   ├── FinaleAppDelegate.mm
│   │   ├── FinaleLaunchDialog.h
│   │   ├── FinaleLaunchDialog.mm
│   │   ├── Info.plist.in
│   │   ├── main.mm
│   │   ├── MusicWindowController.h
│   │   ├── MusicWindowController.mm
│   │   ├── MusView.h
│   │   ├── MusView.mm
│   │   ├── ScoreDrawing.h
│   │   ├── ScoreDrawing.mm
│   │   ├── ScorePrinting.h
│   │   └── ScorePrinting.mm
│   ├── playback/
│   │   ├── CMakeLists.txt
│   │   ├── PerformanceTimeline.cpp
│   │   ├── PerformanceTimeline.h
│   │   ├── PlaybackBackend.h
│   │   ├── PlaybackSettings.cpp
│   │   ├── PlaybackSettings.h
│   │   ├── RepeatTraversal.cpp
│   │   └── RepeatTraversal.h
│   ├── windows/
│   │   ├── ApplicationMenus.cpp
│   │   ├── ApplicationMenus.h
│   │   ├── CMakeLists.txt
│   │   ├── DocumentController.cpp
│   │   ├── DocumentController.h
│   │   ├── MusicWindow.cpp
│   │   ├── MusicWindow.h
│   │   ├── ScorePrinting.cpp
│   │   ├── ScorePrinting.h
│   │   ├── WelcomeWindow.cpp
│   │   ├── WelcomeWindow.h
│   │   ├── WindowsApplication.cpp
│   │   ├── WindowsApplication.h
│   │   ├── WindowsFontMetrics.cpp
│   │   ├── WindowsFontMetrics.h
│   │   ├── WindowsPlaybackBackend.cpp
│   │   ├── WindowsPlaybackBackend.h
│   │   └── WinMain.cpp
│   └── CMakeLists.txt
└── tests/
    ├── MacEditingTests.mm
    └── MusicDocumentTests.cpp
```

### Build targets

| Target | Folder | Kind | Platform | Status | Depends on | External | Responsibility |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `app-build` | `app` | cmake-directory | portable | existing |  |  | Top-level application build directory. Adds the subsystem folders and owns no sources. |
| `finalerev-localization` | `app/localization` | static-library | portable | existing |  | icu | User-visible text catalog (issue 62): text IDs, English, Spanish and Italian ICU resources, ICU locale matching, the process language and typed ICU MessageFormat formatting. Used by the document core and every platform UI. |
| `finalerev-document` | `app/document` | static-library | portable | existing | `finalerev-localization` | musx, finale_mus_reader, denigma, pugixml, zlib, nlohmann_json | Immutable published musical states, import/reconstruction, bounded preservation/native save and current-state portable exports; open-document registry remains proposed. |
| `finalerev-editing` | `app/editing` | static-library | portable | existing | `finalerev-document` |  | Production commands, exclusive transaction/history ownership, stable musical selection and bounded note/tuplet/part edits over the document reconstruction API. |
| `finalerev-layout` | `app/layout` | static-library | portable | existing | `finalerev-document` | smufl_mapping | Owned current-revision projection to measured notation, systems, physical pages, drawing commands, source-associated ink/pick regions and diagnostics; no platform types. |
| `finalerev-playback` | `app/playback` | static-library | portable | proposed | `finalerev-document` | musx | Repeat traversal, tempo and the performance-event timeline, document playback settings and the backend interface that platforms implement. |
| `finalerev-macos-ui` | `app/macos` | static-library | macos | existing | `finalerev-document`, `finalerev-localization`, `finalerev-editing`, `finalerev-layout`, `finalerev-playback` | AppKit, UniformTypeIdentifiers, CoreText, CoreGraphics, AVFAudio | Native lifecycle, score/part viewing, shared Core Graphics drawing, native print/PDF, per-window history and save/autosave/recovery. Interactive note-entry UI and playback remain proposed. |
| `Fluidic` | `app/macos` | macos-bundle-executable | macos | existing | `finalerev-macos-ui` | AppKit | Bundle entry point: compiles main.mm and links finalerev-macos-ui (stage 2); --inspect uses MusicDocument through the UI library's public document dependency. |
| `finalerev-windows-ui` | `app/windows` | static-library | windows | proposed | `finalerev-document`, `finalerev-localization`, `finalerev-editing`, `finalerev-layout`, `finalerev-playback` | Windows SDK (UI framework is an open decision) | Separate Windows UI library with the same responsibilities as the macOS library. Framework (Win32 with Direct2D/DirectWrite or WinUI 3) is an open decision; no Windows file name is recovered evidence. |
| `FluidicWin` | `app/windows` | windows-executable | windows | proposed | `finalerev-windows-ui` |  | Windows entry point only (output name Fluidic.exe). |
| `finalerev-document-tests` | `tests` | test-executable | portable | existing | `finalerev-document`, `finalerev-localization`, `finalerev-editing`, `finalerev-layout` | denigma | Headless document, localization, export, editing and layout CTest groups; controlled-metrics layout evidence and opt-in writer/corpus modes. |
| `finalerev-mac-editing-tests` | `tests` | test-executable | macos | existing | `finalerev-macos-ui` | AppKit | Opt-in local AppKit responder/save/recovery and score-view lifecycle acceptance, with real-font layout/redraw evidence. Disabled in routine headless CI. |

### File catalog

Every existing or proposed application file, by build target. *Implementation* is `reuse` (calls a dependency as is), `adapter` (confines a dependency behind our interface), `app` (our code still to write) or `build`.

#### `app-build`

| Path | Status | Implementation | Responsibility | Finale references | Dependency references | Entry points and dependencies | Confidence and open questions |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `app/CMakeLists.txt` | existing | build | Adds localization, document, editing and Apple-only macOS directories; subsystem CMake files own their targets. |  |  | cmake/AppDependencies.cmake | high |

#### `finalerev-localization`

| Path | Status | Implementation | Responsibility | Finale references | Dependency references | Entry points and dependencies | Confidence and open questions |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `app/localization/CMakeLists.txt` | existing | build | Declares the ICU-backed localization library and compiles/embeds ICU resource data using pinned genrb, pkgdata and genccode tools. |  |  |  | high |
| `app/localization/Localization.h` | existing | app | Public catalog API: Language, TextId, translations, text lookup with English fallback, language matching, the process language and {N} formatting; ICU types remain private to the implementation. |  |  | `finalerev::localization::text`, `finalerev::localization::format`, `finalerev::localization::matchLanguage` | high |
| `app/localization/Localization.cpp` | existing | app | ICU locale matching, atomic process language, embedded ResourceBundle lookup with English fallback, strict Unicode conversion and typed MessageFormat formatting. |  |  | app/localization/Localization.h | high |
| `app/localization/resources/root.txt` | existing | app | ICU root resource bundle: English development text and explicit fallback. |  |  | app/localization/Localization.h | high |
| `app/localization/resources/es.txt` | existing | app | Spanish ICU resource bundle for every text ID. |  |  | app/localization/Localization.h | medium; Initial translations need native-speaker review before a release. |
| `app/localization/resources/it.txt` | existing | app | Italian ICU resource bundle for every text ID. |  |  | app/localization/Localization.h | medium; Initial translations need native-speaker review before a release. |

#### `finalerev-document`

| Path | Status | Implementation | Responsibility | Finale references | Dependency references | Entry points and dependencies | Confidence and open questions |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `app/document/CMakeLists.txt` | existing | build | Declares the portable document/preservation library and document/export tests; upstream parsers, converters, zlib and JSON stay private. |  |  |  | high |
| `app/document/MusicDocument.h` | existing | app | Portable session, immutable snapshots, copied musical/attachment values, stable handles, read-only simple-tuplet and explicit part-width inspection, capabilities, subscriptions and saved/allocator state. | [063 MusicDocument.mm](source-files/063-MusicDocument.mm.md) |  | `finalerev::MusicDocument::open`, `finalerev::MusicDocument::create`; app/localization/Localization.h, C++ standard library | high |
| `app/document/MusicDocument.cpp` | existing | app | Open/New/native reopen, immutable state ownership, monotonic identity initialization, capability checks and notifications. | [063 MusicDocument.mm](source-files/063-MusicDocument.mm.md) |  | app/document/import/MusxImport.h | high |
| `app/document/MusicDocumentManager.h` | proposed | app | Registry of open sessions and the active-document notifications that platform document controllers observe. | [030 MusicDocumentManager.cpp](source-files/030-MusicDocumentManager.cpp.md) |  | `finalerev::MusicDocumentManager`; app/document/MusicDocument.h | medium; Finale's range 030 is dominated by boost::signals2 code; the notification mechanism is our choice, not recovered behaviour. |
| `app/document/MusicDocumentManager.cpp` | proposed | app | Implementation of the open-document registry. | [030 MusicDocumentManager.cpp](source-files/030-MusicDocumentManager.cpp.md) |  | app/document/MusicDocumentManager.h | medium |
| `app/document/import/MusxImport.h` | existing | adapter | Internal immutable Model and import/reconstruction interfaces, contextual pitch/timing and pinned-schema ownership checks. | [553 MarkupFileRead.cpp](source-files/553-MarkupFileRead.cpp.md) |  | `finalerev::integration::import`, `finalerev::integration::create`; app/document/MusicDocument.h | high |
| `app/document/import/MusxImport.cpp` | existing | adapter | Pinned parser/factory/legacy import, copied entry/attachment values, written-pitch conversion, rational timing and musical staff order; serialized logger capture. | [553 MarkupFileRead.cpp](source-files/553-MarkupFileRead.cpp.md) | `denigma@d76250e70c67:include/denigma/formats/enigmaxml.h`, `musx@cfbc896e3375:src/musx/musx.h`, `musx@cfbc896e3375:src/musx/factory/DocumentFactory.h`, `musx@cfbc896e3375:src/musx/xml/PugiXmlImpl.h`, `musx@cfbc896e3375:src/musx/util/Logger.h`, `finale_mus_reader@f4b1a33c668c:include/finale_mus_reader/reader.h` | denigma::enigmaxml, musx, finale_mus_reader, pugixml | high |
| `app/document/export/ScoreExport.h` | existing | adapter | Portable export options, owned outputs and diagnostics for MusicXML, MNX, MuseScore styles and Shape Designer SVGs; exclusive directory writer with checked completion and cleanup reporting. |  | `denigma@d76250e70c67:include/denigma/conversion.h` | `finalerev::exportDocument`, `finalerev::writeExport`; app/document/MusicDocument.h | high; Finale's MusicXML export lives in the bundled MusicXML.bundle, which was not analyzed; no range informs this file. |
| `app/document/export/ScoreExport.cpp` | existing | adapter | Pinned typed Denigma converters on current preserved MUSX, read-only legacy bytes or current New XML; validated options, owned outputs and protected publication. |  | `denigma@d76250e70c67:include/denigma/formats/musicxml.h`, `denigma@d76250e70c67:include/denigma/formats/mnx.h`, `denigma@d76250e70c67:include/denigma/formats/mss.h`, `denigma@d76250e70c67:include/denigma/formats/svg.h` | app/document/export/ScoreExport.h, app/document/import/MusxImport.h, denigma::musicxml, denigma::mnx, denigma::mss, denigma::svg | high; Only Shape Designer SVGs are exported; complete score pages wait for layout. |
| `app/document/DocumentEdit.h` | existing | app | Private WorkingState, ownership control and candidate transaction capability shared by document and editing. |  |  | app/document/MusicDocument.h, app/document/import/MusxImport.h | high |
| `app/document/DocumentEdit.cpp` | existing | app | Lossless effective comparison, reference closure, reconstructed candidates, shared timing validation and change notifications. |  |  | app/document/DocumentEdit.h, app/document/save/XmlPatch.h | high |
| `app/document/save/XmlPatch.h` | existing | app | Internal lexical span index and checked native-key scalar/record patch API. |  |  | C++ standard library | high |
| `app/document/save/XmlPatch.cpp` | existing | app | Checked lexical indexing and byte-preserving edits; unchanged XML is not serialized through the parser. |  |  | app/document/save/XmlPatch.h, pugixml | high |
| `app/document/save/MusxArchive.h` | existing | app | Internal bounded ZIP32 member copy, native package and encoded-score replacement interface. |  |  | C++ standard library | high |
| `app/document/save/MusxArchive.cpp` | existing | app | ZIP/gzip header, CRC and size validation; unchanged raw-member copying and pinned Denigma codec/zlib score replacement. |  |  | app/document/save/MusxArchive.h, denigma, zlib, pugixml | high |
| `app/document/save/DocumentSave.h` | existing | app | Native save/recovery and explicit MUSX copy contracts, overwrite/cancellation options and verified save receipts. |  |  | app/document/MusicDocument.h | high |
| `app/document/save/DocumentSave.cpp` | existing | app | Native manifest/projection validation and exclusive temporary-file read-back/atomic publication; protects original sources and saved state. |  |  | app/document/save/DocumentSave.h, app/document/save/MusxArchive.h, app/document/DocumentEdit.h, nlohmann/json | high |
| `app/document/ScoreView.h` | existing | app | Disposable owned notation query values for one immutable snapshot, with native locators and coverage diagnostics. |  |  | `finalerev::ScoreView`; app/document/MusicDocument.h | high |
| `app/document/import/ScoreView.cpp` | existing | app | Read-only current-model projection using contextual musx helpers; retained XML is inspected only for coverage gaps. |  |  | `finalerev::integration::Model::scoreView`; app/document/ScoreView.h, app/document/import/MusxImport.h | high |

#### `finalerev-editing`

| Path | Status | Implementation | Responsibility | Finale references | Dependency references | Entry points and dependencies | Confidence and open questions |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `app/editing/CMakeLists.txt` | existing | build | Declares finalerev-editing over finalerev-document and registers editing-core on the existing portable test executable. |  |  |  | high |
| `app/editing/EditCommand.h` | existing | app | Production command contract with protected apply/revert on private candidate transactions and localized descriptions. | [175 edbUndo.CPP](source-files/175-edbUndo.CPP.md) |  | `finalerev::editing::EditCommand`; app/document/MusicDocument.h | high |
| `app/editing/UndoHistory.h` | existing | app | Exclusive per-document editing lease, move-only private groups, selection and 100-action undo/redo API. | [175 edbUndo.CPP](source-files/175-edbUndo.CPP.md), [177 FINLUNDO.CPP](source-files/177-FINLUNDO.CPP.md) |  | `finalerev::editing::UndoHistory`; app/editing/EditCommand.h | high |
| `app/editing/UndoHistory.cpp` | existing | app | Atomic commit/rollback, redo branching, immutable state restoration, selection restoration and close invalidation. | [175 edbUndo.CPP](source-files/175-edbUndo.CPP.md), [177 FINLUNDO.CPP](source-files/177-FINLUNDO.CPP.md) |  | app/editing/UndoHistory.h | high |
| `app/editing/Selection.h` | existing | app | Value selection of entries/notes or anchored musical ranges with part, layer and voice masks; selection-only navigation, extension, chord cycling, Select All and range cells. | [459 SELECTRO.CPP](source-files/459-SELECTRO.CPP.md), [566 XSELGRP.CPP](source-files/566-XSELGRP.CPP.md) |  | `finalerev::editing::Selection`; app/document/MusicDocument.h | high |
| `app/editing/Selection.cpp` | existing | app | Validated selection, backwards range extension in musical staff order, exact-onset entry/staff navigation, chord cycling, range cells and deletion/undo restoration. | [459 SELECTRO.CPP](source-files/459-SELECTRO.CPP.md), [566 XSELGRP.CPP](source-files/566-XSELGRP.CPP.md) |  | app/editing/Selection.h | high |
| `app/editing/NoteEntry.h` | existing | app | Production factories for note/rest/chord/pitch/duration, simple tuplet and explicit part-width commands; accepts documents or private snapshots. | [369 SPROTS.CPP](source-files/369-SPROTS.CPP.md) |  | app/editing/EditCommand.h | high |
| `app/editing/NoteEntry.cpp` | existing | app | Bounded native-reference validation, monotonic allocation, contextual pitch conversion and lexical changes followed by model reconstruction. | [369 SPROTS.CPP](source-files/369-SPROTS.CPP.md) |  | app/editing/NoteEntry.h | high |

#### `finalerev-layout`

| Path | Status | Implementation | Responsibility | Finale references | Dependency references | Entry points and dependencies | Confidence and open questions |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `app/layout/CMakeLists.txt` | existing | build | Declares finalerev-layout; links finalerev-document and smufl_mapping, and adds layout-core to the existing portable test executable. |  |  |  | high |
| `app/layout/PageLayout.h` | existing | app | Pages, margins and system placement for score and parts. | [482 EPageMgr.cpp](source-files/482-EPageMgr.cpp.md), [547 pagespec.cpp](source-files/547-pagespec.cpp.md) | `musx@cfbc896e3375:src/musx/dom/Others.h` | `finalerev::layout::PageLayout::build`; app/document/ScoreView.h, app/layout/FontMetrics.h, app/layout/DisplayList.h | medium; edraw::EPageMgr functions also occur in other ranges (for example 307 PAIRIMT.CPP). |
| `app/layout/PageLayout.cpp` | existing | app | Page layout implementation. | [482 EPageMgr.cpp](source-files/482-EPageMgr.cpp.md) |  | app/layout/PageLayout.h | medium |
| `app/layout/SystemLayout.h` | existing | app | Fitting measures into systems and music spacing within a system. | [493 FitSystems.cpp](source-files/493-FitSystems.cpp.md), [412 MusicSpacingOptions.cpp](source-files/412-MusicSpacingOptions.cpp.md) |  | `finalerev::layout::detail::arrangeSystems`; app/layout/NotationLayout.h | low |
| `app/layout/SystemLayout.cpp` | existing | app | System fitting and spacing implementation. | [493 FitSystems.cpp](source-files/493-FitSystems.cpp.md) |  | app/layout/SystemLayout.h | low |
| `app/layout/NotationLayout.h` | existing | app | Placement of staves, entries, beams, ties, tuplets, expressions and shapes into the display list. | [410 DRAWSTAV.CPP](source-files/410-DRAWSTAV.CPP.md) |  | `finalerev::layout::detail::measureNotation`, `finalerev::layout::detail::drawMeasure`; app/layout/DisplayList.h | low; Group per notation family once implementation starts; the recovered DRAW*.CPP ranges are evidence of families, not file boundaries. |
| `app/layout/NotationLayout.cpp` | existing | app | Notation placement implementation. | [410 DRAWSTAV.CPP](source-files/410-DRAWSTAV.CPP.md) |  | app/layout/NotationLayout.h | low |
| `app/layout/DisplayList.h` | existing | app | Portable positioned glyphs, lines, curves and text runs in page coordinates, plus hit regions and legal insertion anchors; the only thing platform drawing and interaction consume. | [460 PLROTS.CPP](source-files/460-PLROTS.CPP.md) |  | `finalerev::DisplayList` | medium |
| `app/layout/HitTesting.h` | existing | app | Portable, value-only hit testing from a current DisplayList back to validated entry/note handles, staff/measure cells and legal insertion boundaries, with deterministic overlap, layer and edge ranking. | [318 eregion.cpp](source-files/318-eregion.cpp.md) |  | app/layout/DisplayList.h | high |
| `app/layout/HitTesting.cpp` | existing | app | Hit-testing implementation: full-key/revision staleness checks, notehead-centred chord ranking, candidate cycling, cell fallback and selection geometry. | [318 eregion.cpp](source-files/318-eregion.cpp.md) |  | app/layout/HitTesting.h | high |
| `app/layout/FontMetrics.h` | existing | app | Interface for glyph and text metrics; implemented by each platform library (or a portable FreeType provider) under controlled font inputs. | [409 EFontManager.cpp](source-files/409-EFontManager.cpp.md), [146 EFONT.CPP](source-files/146-EFONT.CPP.md) |  | `finalerev::FontMetrics` | medium; Whether a portable FreeType provider replaces the platform providers is an open decision (FreeType is already pinned for Denigma). |
| `app/layout/GlyphMapping.h` | existing | adapter | Maps Finale legacy music-font characters and SMuFL names to glyphs for layout. | [181 RealizedInstalledFontSMuFL.cpp](source-files/181-RealizedInstalledFontSMuFL.cpp.md) | `smufl_mapping@0d40955ab3d7:src/smufl_mapping.h` | smufl_mapping | medium |
| `app/layout/GlyphMapping.cpp` | existing | adapter | Glyph mapping adapter implementation. |  |  | app/layout/GlyphMapping.h | medium |
| `app/layout/PrintLayout.h` | existing | app | Physical sheet/range placement and strict print preflight over immutable DisplayList pages. |  |  | app/layout/DisplayList.h | high |
| `app/layout/PrintLayout.cpp` | existing | app | Physical sheet/range placement and strict print preflight over immutable DisplayList pages. |  |  | app/layout/PrintLayout.h | high |

#### `finalerev-playback`

| Path | Status | Implementation | Responsibility | Finale references | Dependency references | Entry points and dependencies | Confidence and open questions |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `app/playback/CMakeLists.txt` | proposed | build | Declares finalerev-playback; links finalerev-document and musx. |  |  |  | high |
| `app/playback/PerformanceTimeline.h` | proposed | app | Timed performance events (notes, controllers, tempo) generated from the score plus overrides; rebuilt after edits. | [154 PLAYBACK.CPP](source-files/154-PLAYBACK.CPP.md), [327 EdbPlay.CPP](source-files/327-EdbPlay.CPP.md), [583 PQUEUE.CPP](source-files/583-PQUEUE.CPP.md) |  | `finalerev::PerformanceTimeline`; musx::dom | medium |
| `app/playback/PerformanceTimeline.cpp` | proposed | app | Timeline generation implementation. | [154 PLAYBACK.CPP](source-files/154-PLAYBACK.CPP.md) |  | app/playback/PerformanceTimeline.h, app/playback/RepeatTraversal.h | medium |
| `app/playback/RepeatTraversal.h` | proposed | app | Playback order through repeats, endings and jumps. | [483 INITRPTS.CPP](source-files/483-INITRPTS.CPP.md), [539 NEXTPLME.CPP](source-files/539-NEXTPLME.CPP.md) |  | musx::dom | medium |
| `app/playback/RepeatTraversal.cpp` | proposed | app | Repeat traversal implementation. | [483 INITRPTS.CPP](source-files/483-INITRPTS.CPP.md), [539 NEXTPLME.CPP](source-files/539-NEXTPLME.CPP.md) |  | app/playback/RepeatTraversal.h | medium |
| `app/playback/PlaybackSettings.h` | proposed | app | Document playback configuration: instrument assignments, logical instances, routing, volume/pan/mute/solo and opaque backend bindings (SETUP.md native playback architecture). | [304 PlaybackRouteHandler.cpp](source-files/304-PlaybackRouteHandler.cpp.md), [293 Mixer.cpp](source-files/293-Mixer.cpp.md), [328 ScoreManagerController.cpp](source-files/328-ScoreManagerController.cpp.md) |  | musx::dom | low; Persistent encoding of AU bindings is not selected. |
| `app/playback/PlaybackSettings.cpp` | proposed | app | Playback settings implementation. | [304 PlaybackRouteHandler.cpp](source-files/304-PlaybackRouteHandler.cpp.md) |  | app/playback/PlaybackSettings.h | low |
| `app/playback/PlaybackBackend.h` | proposed | app | Interface that a platform backend implements to schedule timeline events and report position and latency. |  |  | `finalerev::PlaybackBackend`; app/playback/PerformanceTimeline.h | medium; Required by SETUP.md; no Finale range corresponds to a portable backend interface. |

#### `finalerev-macos-ui`

| Path | Status | Implementation | Responsibility | Finale references | Dependency references | Entry points and dependencies | Confidence and open questions |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `app/macos/FinaleAppDelegate.h` | existing | app | Application delegate interface. | [048 FinaleAppDelegate.mm](source-files/048-FinaleAppDelegate.mm.md) |  | `FinaleAppDelegate`; AppKit | high |
| `app/macos/FinaleAppDelegate.mm` | existing | app | Application lifecycle, startup and termination decisions across document controllers before closing any window. | [048 FinaleAppDelegate.mm](source-files/048-FinaleAppDelegate.mm.md) |  | `-[FinaleAppDelegate applicationDidFinishLaunching:]`; app/macos/FinaleAppDelegate.h, app/macos/FCMacDocumentController.h, app/macos/FinaleLaunchDialog.h, app/macos/ApplicationMenus.h | high |
| `app/macos/FCMacDocumentController.h` | existing | app | NSObject document controller interface: Open/New actions and file opening; NSDocumentController adoption and recent documents remain future work. | [020 FCMacDocumentController.mm](source-files/020-FCMacDocumentController.mm.md) |  | `FCMacDocumentController`; AppKit | high |
| `app/macos/FCMacDocumentController.mm` | existing | app | Open/New/native/recovery routing and ownership of score-window controllers, removed when closed. | [020 FCMacDocumentController.mm](source-files/020-FCMacDocumentController.mm.md) |  | app/macos/FCMacDocumentController.h, app/macos/MusicWindowController.h, app/document/MusicDocument.h, UniformTypeIdentifiers | high |
| `app/macos/MusicWindowController.h` | existing | app | Score window controller interface and the shared UTF-8 and catalog-text conversions to NSString. | [013 MusicWindowController.mm](source-files/013-MusicWindowController.mm.md) |  | `MusicWindowController`, `FCStringWithUTF8`, `FCText`; AppKit, app/document/MusicDocument.h, app/localization/Localization.h | high |
| `app/macos/MusicWindowController.mm` | existing | app | Owns session/history/save/recovery, score/part controls and diagnostics, generation-guarded serial asynchronous layout publication, the note-entry inspector, caret and score-interaction dispatch to NoteEntry/UndoHistory. | [013 MusicWindowController.mm](source-files/013-MusicWindowController.mm.md) |  | app/macos/MusicWindowController.h, app/document/MusicDocument.h | high |
| `app/macos/FinaleLaunchDialog.h` | existing | app | Welcome/startup window interface. | [471 FinaleLaunchDialog.cpp](source-files/471-FinaleLaunchDialog.cpp.md) |  | `FinaleLaunchDialog`; AppKit, app/macos/FCMacDocumentController.h | medium |
| `app/macos/FinaleLaunchDialog.mm` | existing | app | Welcome window with Open/New and catalog text; Objective-C++ adaptation of Finale's portable fcdlg::FinaleLaunchDialog. | [471 FinaleLaunchDialog.cpp](source-files/471-FinaleLaunchDialog.cpp.md) |  | app/macos/FinaleLaunchDialog.h, app/macos/FCMacDocumentController.h, app/macos/MusicWindowController.h | medium; Finale's file is .cpp (fcdlg dialog framework); ours is AppKit .mm, and the Windows welcome window is separate. |
| `app/macos/ApplicationMenus.h` | existing | app | Main menu construction and dispatch to the document controller and standard AppKit responders, including the score-editing Notes menu. | [055 MenuUtilities.cpp](source-files/055-MenuUtilities.cpp.md), [019 DOMENUCOMMAND.CPP](source-files/019-DOMENUCOMMAND.CPP.md) |  | AppKit, app/macos/FCMacDocumentController.h | medium |
| `app/macos/ApplicationMenus.mm` | existing | app | Localized native menus with standard nil-target Save/Save As/Undo/Redo responder actions and the Notes menu's editing and navigation actions. | [055 MenuUtilities.cpp](source-files/055-MenuUtilities.cpp.md) |  | app/macos/ApplicationMenus.h, app/macos/FCMacDocumentController.h, app/macos/MusicWindowController.h | medium |
| `app/macos/MusView.h` | existing | app | AppKit score view: displayed output, invertible page/view transforms, score-focused pointer/keyboard input forwarded as page EVPU, and a view-only selection/caret overlay never used by printing. | [027 MusView.mm](source-files/027-MusView.mm.md) |  | `MusView`; AppKit | medium |
| `app/macos/MusView.mm` | existing | app | Draws immutable physical-page commands with the exact measured Core Text fonts, culls by ink, implements view-only scrolling/zoom/fit transforms, forwards score-focused input and draws the view-only selection/caret overlay. | [027 MusView.mm](source-files/027-MusView.mm.md), [066 HardwareRoutines.mm](source-files/066-HardwareRoutines.mm.md) |  | app/layout/DisplayList.h, app/macos/CoreTextFontMetrics.h, app/macos/ScoreDrawing.h | medium |
| `app/macos/CoreTextFontMetrics.h` | existing | app | Core Text implementation of layout/FontMetrics. |  |  | app/layout/FontMetrics.h, CoreText | medium |
| `app/macos/CoreTextFontMetrics.mm` | existing | app | Font metrics implementation. |  |  | app/macos/CoreTextFontMetrics.h | medium |
| `app/macos/ScorePrinting.h` | existing | app | Immutable current-score print jobs, native preview/settings panels and guarded AppKit PDF publication. | [038 CMSYS.cpp](source-files/038-CMSYS.cpp.md), [056 SnappyPalette.mm](source-files/056-SnappyPalette.mm.md) |  | `FCPreparePrintJob`, `FCWriteScorePDF`, `FCScorePrintSession`; app/layout/PrintLayout.h, app/macos/ScoreDrawing.h, AppKit | low; Finale's print classes (FinCocoaPrintDataObject, FinCocoaPrintView) sit in ranges named after other files; the cited ranges are ambiguous. |
| `app/macos/ScorePrinting.mm` | existing | app | Immutable current-score print jobs, native preview/settings panels and guarded AppKit PDF publication. |  |  | app/layout/PrintLayout.h, app/macos/ScoreDrawing.h, AppKit | low |
| `app/macos/AudioUnitPlaybackBackend.h` | proposed | app | Implements playback/PlaybackBackend with AVAudioEngine, AVAudioUnitSampler and hosted AU instruments. | [012 AUEditWindowCocoaController.mm](source-files/012-AUEditWindowCocoaController.mm.md), [021 AudioUnitSetup.cpp](source-files/021-AudioUnitSetup.cpp.md) |  | app/playback/PlaybackBackend.h, AVFAudio | medium; NotePerformer compatibility with our host is unverified (ROADMAP.md). |
| `app/macos/AudioUnitPlaybackBackend.mm` | proposed | app | AU host implementation. | [021 AudioUnitSetup.cpp](source-files/021-AudioUnitSetup.cpp.md) |  | app/macos/AudioUnitPlaybackBackend.h | medium |
| `app/macos/ScoreDrawing.h` | existing | app | Shared measured glyph/text/line/polygon/curve painter for screen and print. |  |  | app/layout/DisplayList.h, app/macos/CoreTextFontMetrics.h | high |
| `app/macos/ScoreDrawing.mm` | existing | app | Shared measured glyph/text/line/polygon/curve painter for screen and print. |  |  | app/macos/ScoreDrawing.h | high |

#### `Fluidic`

| Path | Status | Implementation | Responsibility | Finale references | Dependency references | Entry points and dependencies | Confidence and open questions |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `app/macos/CMakeLists.txt` | existing | build | Declares the finalerev-macos-ui static library and the Fluidic bundle (main.mm plus its .lproj InfoPlist.strings resources). Root language setup and the Apple-only toolchain probe remain unchanged. |  |  |  | high |
| `app/macos/main.mm` | existing | app | NSApplication entry point and --inspect smoke path, extracted from FinaleAppDelegate.mm. |  |  | `main`; app/macos/FinaleAppDelegate.h, app/document/MusicDocument.h | high |
| `app/macos/Info.plist.in` | existing | build | Bundle metadata, import document types and exported com.gwhizoftv.finalerev.document native .fluidic type. |  |  |  | high |
| `app/macos/es.lproj/InfoPlist.strings` | existing | build | Spanish Info.plist strings: the Finder document-type name; copied to Resources/es.lproj. |  |  | app/macos/Info.plist.in | high |
| `app/macos/it.lproj/InfoPlist.strings` | existing | build | Italian Info.plist strings: the Finder document-type name; copied to Resources/it.lproj. |  |  | app/macos/Info.plist.in | high |

#### `finalerev-windows-ui`

| Path | Status | Implementation | Responsibility | Finale references | Dependency references | Entry points and dependencies | Confidence and open questions |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `app/windows/CMakeLists.txt` | proposed | build | Declares finalerev-windows-ui and FluidicWin; only this folder uses the Windows SDK. |  |  |  | medium; Open decision: UI framework (Win32 with Direct2D/DirectWrite, or WinUI 3/C++/WinRT) decides resources and packaging files. |
| `app/windows/WindowsApplication.h` | proposed | app | Application lifecycle and command-line/file activation. |  |  | app/document/MusicDocumentManager.h | low; Open decision: Framework choice; name is a proposal, not recovered from Finale for Windows. |
| `app/windows/WindowsApplication.cpp` | proposed | app | Application lifecycle implementation. |  |  | app/windows/WindowsApplication.h | low; Open decision: Framework choice. |
| `app/windows/DocumentController.h` | proposed | app | Open/Save dialogs, recent files and the bridge to MusicDocumentManager. |  |  | app/document/MusicDocumentManager.h | low; Open decision: Framework choice. |
| `app/windows/DocumentController.cpp` | proposed | app | Document controller implementation. |  |  | app/windows/DocumentController.h | low; Open decision: Framework choice. |
| `app/windows/MusicWindow.h` | proposed | app | Score window and its score view: drawing of the display list and input translation. |  |  | app/layout/DisplayList.h, app/layout/HitTesting.h, app/editing/Selection.h | low; Open decision: Direct2D or WinUI composition for drawing. |
| `app/windows/MusicWindow.cpp` | proposed | app | Score window implementation. |  |  | app/windows/MusicWindow.h | low; Open decision: Framework choice. |
| `app/windows/WelcomeWindow.h` | proposed | app | Welcome window with Open/New. |  |  | app/windows/DocumentController.h | low; Open decision: Framework choice. |
| `app/windows/WelcomeWindow.cpp` | proposed | app | Welcome window implementation. |  |  | app/windows/WelcomeWindow.h | low; Open decision: Framework choice. |
| `app/windows/ApplicationMenus.h` | proposed | app | Menus or command bar, dispatching to the same editing and document operations as macOS. |  |  | app/editing/EditCommand.h | low; Open decision: Framework choice. |
| `app/windows/ApplicationMenus.cpp` | proposed | app | Menu implementation. |  |  | app/windows/ApplicationMenus.h | low; Open decision: Framework choice. |
| `app/windows/WindowsFontMetrics.h` | proposed | app | Windows implementation of layout/FontMetrics. |  |  | app/layout/FontMetrics.h | low; Open decision: DirectWrite or a portable FreeType provider. |
| `app/windows/WindowsFontMetrics.cpp` | proposed | app | Font metrics implementation. |  |  | app/windows/WindowsFontMetrics.h | low; Open decision: DirectWrite or FreeType. |
| `app/windows/ScorePrinting.h` | proposed | app | Printing of laid-out pages. |  |  | app/layout/PageLayout.h | low; Open decision: Framework choice. |
| `app/windows/ScorePrinting.cpp` | proposed | app | Printing implementation. |  |  | app/windows/ScorePrinting.h | low; Open decision: Framework choice. |
| `app/windows/WindowsPlaybackBackend.h` | proposed | app | Implements playback/PlaybackBackend for Windows audio and plug-in hosting. |  |  | app/playback/PlaybackBackend.h | low; Open decision: Audio API and plug-in format are not selected (ROADMAP.md). |
| `app/windows/WindowsPlaybackBackend.cpp` | proposed | app | Windows playback backend implementation. |  |  | app/windows/WindowsPlaybackBackend.h | low; Open decision: Audio API and plug-in format. |

#### `FluidicWin`

| Path | Status | Implementation | Responsibility | Finale references | Dependency references | Entry points and dependencies | Confidence and open questions |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `app/windows/WinMain.cpp` | proposed | app | Windows entry point. |  |  | `wWinMain`; app/windows/WindowsApplication.h | low; Open decision: WinUI 3 generates its own entry point; this file exists only for a Win32 design. |

#### `finalerev-document-tests`

| Path | Status | Implementation | Responsibility | Finale references | Dependency references | Entry points and dependencies | Confidence and open questions |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `tests/MusicDocumentTests.cpp` | existing | app | Portable import/localization/export/editing regressions, fault injection and an opt-in production mutation/writer gate using controlled external copies. |  |  | `main`; app/document/MusicDocument.h, app/document/export/ScoreExport.h | high |

#### `finalerev-mac-editing-tests`

| Path | Status | Implementation | Responsibility | Finale references | Dependency references | Entry points and dependencies | Confidence and open questions |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `tests/MacEditingTests.mm` | existing | app | Opt-in attended AppKit acceptance: two document histories, localized responder/text/field-editor actions, close/Save Cancel, autosave/recovery and termination. |  |  | app/macos/MusicWindowController.h, app/macos/ApplicationMenus.h, app/macos/FinaleAppDelegate.h | high |

### Current-to-proposed paths

| Current path | Proposed path(s) | Change | Stage |
| --- | --- | --- | ---: |
| `app/document/export/ScoreExport.h` | `app/document/export/ScoreExport.h` | added for portable export in issue 64 | 0 |
| `app/document/export/ScoreExport.cpp` | `app/document/export/ScoreExport.cpp` | added for portable export in issue 64 | 0 |
| `app/CMakeLists.txt` | `app/CMakeLists.txt` | retained after stage 1 split | 0 |
| `app/document/CMakeLists.txt` | `app/document/CMakeLists.txt` | retained; document and test targets implemented in stage 1 | 0 |
| `app/macos/CMakeLists.txt` | `app/macos/CMakeLists.txt` | retained after stage 2 extraction | 0 |
| `app/document/MusicDocument.h` | `app/document/MusicDocument.h` | retained after stage 1 move | 0 |
| `app/document/MusicDocument.cpp` | `app/document/MusicDocument.cpp` | retained after stage 1 move | 0 |
| `app/document/import/MusxImport.h` | `app/document/import/MusxImport.h` | retained after stage 1 move | 0 |
| `app/document/import/MusxImport.cpp` | `app/document/import/MusxImport.cpp` | retained after stage 1 move | 0 |
| `app/macos/FinaleAppDelegate.mm` | `app/macos/FinaleAppDelegate.mm` | retained after stage 2 extraction | 0 |
| `app/macos/Info.plist.in` | `app/macos/Info.plist.in` | retained | 0 |
| `tests/MusicDocumentTests.cpp` | `tests/MusicDocumentTests.cpp` | retained; stage 1 links finalerev-document | 0 |
| `app/macos/main.mm` | `app/macos/main.mm` | extracted from FinaleAppDelegate.mm in stage 2 | 0 |
| `app/macos/FinaleAppDelegate.h` | `app/macos/FinaleAppDelegate.h` | extracted from FinaleAppDelegate.mm in stage 2 | 0 |
| `app/macos/FCMacDocumentController.h` | `app/macos/FCMacDocumentController.h` | extracted from FinaleAppDelegate.mm in stage 2 | 0 |
| `app/macos/FCMacDocumentController.mm` | `app/macos/FCMacDocumentController.mm` | extracted from FinaleAppDelegate.mm in stage 2 | 0 |
| `app/macos/MusicWindowController.h` | `app/macos/MusicWindowController.h` | extracted from FinaleAppDelegate.mm in stage 2 | 0 |
| `app/macos/MusicWindowController.mm` | `app/macos/MusicWindowController.mm` | extracted from FinaleAppDelegate.mm in stage 2 | 0 |
| `app/macos/FinaleLaunchDialog.h` | `app/macos/FinaleLaunchDialog.h` | extracted from FinaleAppDelegate.mm in stage 2 | 0 |
| `app/macos/FinaleLaunchDialog.mm` | `app/macos/FinaleLaunchDialog.mm` | extracted from FinaleAppDelegate.mm in stage 2 | 0 |
| `app/macos/ApplicationMenus.h` | `app/macos/ApplicationMenus.h` | extracted from FinaleAppDelegate.mm in stage 2 | 0 |
| `app/macos/ApplicationMenus.mm` | `app/macos/ApplicationMenus.mm` | extracted from FinaleAppDelegate.mm in stage 2 | 0 |
| `app/localization/CMakeLists.txt` | `app/localization/CMakeLists.txt` | added for localization in issue 62 | 0 |
| `app/localization/Localization.h` | `app/localization/Localization.h` | added for localization in issue 62 | 0 |
| `app/localization/Localization.cpp` | `app/localization/Localization.cpp` | added for localization in issue 62 | 0 |
| `app/localization/resources/root.txt` | `app/localization/resources/root.txt` | added for localization in issue 62 | 0 |
| `app/localization/resources/es.txt` | `app/localization/resources/es.txt` | added for localization in issue 62 | 0 |
| `app/localization/resources/it.txt` | `app/localization/resources/it.txt` | added for localization in issue 62 | 0 |
| `app/macos/es.lproj/InfoPlist.strings` | `app/macos/es.lproj/InfoPlist.strings` | added for localization in issue 62 | 0 |
| `app/macos/it.lproj/InfoPlist.strings` | `app/macos/it.lproj/InfoPlist.strings` | added for localization in issue 62 | 0 |
| `app/document/DocumentEdit.h` | `app/document/DocumentEdit.h` | implemented for Stage 4 production editing/persistence in issue 66 | 0 |
| `app/document/DocumentEdit.cpp` | `app/document/DocumentEdit.cpp` | implemented for Stage 4 production editing/persistence in issue 66 | 0 |
| `app/document/save/XmlPatch.h` | `app/document/save/XmlPatch.h` | implemented for Stage 4 production editing/persistence in issue 66 | 0 |
| `app/document/save/XmlPatch.cpp` | `app/document/save/XmlPatch.cpp` | implemented for Stage 4 production editing/persistence in issue 66 | 0 |
| `app/document/save/MusxArchive.h` | `app/document/save/MusxArchive.h` | implemented for Stage 4 production editing/persistence in issue 66 | 0 |
| `app/document/save/MusxArchive.cpp` | `app/document/save/MusxArchive.cpp` | implemented for Stage 4 production editing/persistence in issue 66 | 0 |
| `app/document/save/DocumentSave.h` | `app/document/save/DocumentSave.h` | implemented for Stage 4 production editing/persistence in issue 66 | 0 |
| `app/document/save/DocumentSave.cpp` | `app/document/save/DocumentSave.cpp` | implemented for Stage 4 production editing/persistence in issue 66 | 0 |
| `tests/MacEditingTests.mm` | `tests/MacEditingTests.mm` | implemented for Stage 4 production editing/persistence in issue 66 | 0 |
| `app/editing/CMakeLists.txt` | `app/editing/CMakeLists.txt` | implemented for Stage 4 production editing/persistence in issue 66 | 0 |
| `app/editing/EditCommand.h` | `app/editing/EditCommand.h` | implemented for Stage 4 production editing/persistence in issue 66 | 0 |
| `app/editing/UndoHistory.h` | `app/editing/UndoHistory.h` | implemented for Stage 4 production editing/persistence in issue 66 | 0 |
| `app/editing/UndoHistory.cpp` | `app/editing/UndoHistory.cpp` | implemented for Stage 4 production editing/persistence in issue 66 | 0 |
| `app/editing/Selection.h` | `app/editing/Selection.h` | implemented for Stage 4 production editing/persistence in issue 66 | 0 |
| `app/editing/Selection.cpp` | `app/editing/Selection.cpp` | implemented for Stage 4 production editing/persistence in issue 66 | 0 |
| `app/editing/NoteEntry.h` | `app/editing/NoteEntry.h` | implemented for Stage 4 production editing/persistence in issue 66 | 0 |
| `app/editing/NoteEntry.cpp` | `app/editing/NoteEntry.cpp` | implemented for Stage 4 production editing/persistence in issue 66 | 0 |
| `app/document/ScoreView.h` | `app/document/ScoreView.h` | implemented for Stage 5A score viewing in issue 68 | 0 |
| `app/document/import/ScoreView.cpp` | `app/document/import/ScoreView.cpp` | implemented for Stage 5A score viewing in issue 68 | 0 |
| `app/layout/FontMetrics.h` | `app/layout/FontMetrics.h` | implemented for Stage 5A score viewing in issue 68 | 0 |
| `app/layout/CMakeLists.txt` | `app/layout/CMakeLists.txt` | implemented for Stage 5A score viewing in issue 68 | 0 |
| `app/layout/SystemLayout.cpp` | `app/layout/SystemLayout.cpp` | implemented for Stage 5A score viewing in issue 68 | 0 |
| `app/layout/DisplayList.h` | `app/layout/DisplayList.h` | implemented for Stage 5A score viewing in issue 68 | 0 |
| `app/layout/NotationLayout.h` | `app/layout/NotationLayout.h` | implemented for Stage 5A score viewing in issue 68 | 0 |
| `app/layout/PageLayout.h` | `app/layout/PageLayout.h` | implemented for Stage 5A score viewing in issue 68 | 0 |
| `app/layout/GlyphMapping.h` | `app/layout/GlyphMapping.h` | implemented for Stage 5A score viewing in issue 68 | 0 |
| `app/layout/PageLayout.cpp` | `app/layout/PageLayout.cpp` | implemented for Stage 5A score viewing in issue 68 | 0 |
| `app/layout/GlyphMapping.cpp` | `app/layout/GlyphMapping.cpp` | implemented for Stage 5A score viewing in issue 68 | 0 |
| `app/layout/SystemLayout.h` | `app/layout/SystemLayout.h` | implemented for Stage 5A score viewing in issue 68 | 0 |
| `app/layout/NotationLayout.cpp` | `app/layout/NotationLayout.cpp` | implemented for Stage 5A score viewing in issue 68 | 0 |
| `app/macos/MusView.h` | `app/macos/MusView.h` | implemented for Stage 5A score viewing in issue 68 | 0 |
| `app/macos/MusView.mm` | `app/macos/MusView.mm` | implemented for Stage 5A score viewing in issue 68 | 0 |
| `app/macos/CoreTextFontMetrics.h` | `app/macos/CoreTextFontMetrics.h` | implemented for Stage 5A score viewing in issue 68 | 0 |
| `app/macos/CoreTextFontMetrics.mm` | `app/macos/CoreTextFontMetrics.mm` | implemented for Stage 5A score viewing in issue 68 | 0 |
| `app/layout/PrintLayout.h` | `app/layout/PrintLayout.h` | implemented for Stage 5C native score printing and PDF in issue 70 | 0 |
| `app/layout/PrintLayout.cpp` | `app/layout/PrintLayout.cpp` | implemented for Stage 5C native score printing and PDF in issue 70 | 0 |
| `app/layout/HitTesting.h` | `app/layout/HitTesting.h` | implemented for Stage 5B score interaction in issue 69 | 0 |
| `app/layout/HitTesting.cpp` | `app/layout/HitTesting.cpp` | implemented for Stage 5B score interaction in issue 69 | 0 |
| `app/macos/ScoreDrawing.h` | `app/macos/ScoreDrawing.h` | implemented for Stage 5C native score printing and PDF in issue 70 | 0 |
| `app/macos/ScoreDrawing.mm` | `app/macos/ScoreDrawing.mm` | implemented for Stage 5C native score printing and PDF in issue 70 | 0 |
| `app/macos/ScorePrinting.h` | `app/macos/ScorePrinting.h` | implemented for Stage 5C native score printing and PDF in issue 70 | 0 |
| `app/macos/ScorePrinting.mm` | `app/macos/ScorePrinting.mm` | implemented for Stage 5C native score printing and PDF in issue 70 | 0 |

### Migration stages

| Stage | Kind | Work |
| ---: | --- | --- |
| 1 | simple move | Completed in issue 58: moved app/core and app/integration into app/document and app/document/import; renamed finalerev-core to finalerev-document and finalerev-core-tests to finalerev-document-tests; split document and macOS CMake declarations. Behaviour and CI scope unchanged; finalerev::integration retained by decision. |
| 2 | component extraction | Completed in issue 60: extracted FinaleAppDelegate, FCMacDocumentController, MusicWindowController, FinaleLaunchDialog and ApplicationMenus into finalerev-macos-ui; Fluidic keeps main.mm and its unchanged --inspect path. Behaviour and CI scope unchanged. |
| 3 | dependency reuse | Completed in issue 64: portable ScoreExport for MusicXML, MNX, MuseScore style sheets and Finale Shape Designer SVGs, with retained-input routing, multiple outputs, options, diagnostics and a no-overwrite directory writer; native Export UI remains a follow-up. |
| 4 | new implementation | Implemented in issue 66: production EditCommand, UndoHistory, Selection and NoteEntry, validated document reconstruction, bounded preservation/native save and AppKit save/autosave/recovery. EDITING.md and its evidence index define the support boundary and recorded checks. |
| 5 | new implementation | 5A: current-model portable layout, exact-font macOS score/part view and explicit diagnostics (issue 68; acceptance in LAYOUT.md). 5B: interactive editing UI remains proposed. 5C: native printing/PDF implemented in issue 70; PRINTING.md records support and acceptance limits. |
| 6 | new implementation | Playback timeline, repeat traversal and settings, then the macOS Audio Unit backend. |
| 7 | new implementation | Windows UI library and FluidicWin after the Windows framework decision. |

### Coverage

**Finale research records:** 644 (635 initializer ranges, one of them the unnamed tail, plus 9 debug-map units). 500 ranges are flagged ambiguous. 6 records are classified by a per-record override.

| Disposition | Records |
| --- | ---: |
| mapped | 38 |
| dependency-reuse | 130 |
| research-support | 3 |
| deferred | 414 |
| excluded | 54 |
| unknown | 5 |

Every record that is not mapped to a catalog file, grouped by family. Reasons and evidence are in the [crosswalk](source-tree/CROSSWALK.md#finale-records).

| Family | Disposition | Target | Reason | Records |
| --- | --- | --- | --- | --- |
| application | deferred | finalerev-macos-ui | Application lifecycle, menus, windows, globals or preferences; platform UI library responsibility. | 32: `FINFOCUS.CPP`, `HARDMESSAGE.CPP`, `UMUSICGLOBALS.CPP`, `EXITAPP.CPP`, `MCPreferences.mm`, `CURSORHANDLER.CPP`, `MACFILE.CPP`, `FCApplication.mm`, `CocoaFromCarbonUtilities.mm`, `FloatWindowHandler.cpp`, `UMUSICVIEW.CPP`, `INITENIGMA.CPP`, `WindowUtilities.cpp`, `MacFontMenu.cpp`, `GlobalDocState.cpp`, `INITAPP.CPP`, `MENUHANDLER.CPP`, `UFloatingWindow.cpp`, `OPNPLAMB.CPP`, `InfoDynamic.cpp`, `InfoExpression.cpp`, `PaperSizeWarning.cpp`, `FinaleAppGlobals.cpp`, `EDTXMENU.CPP`, `LaunchURL.cpp`, `TPrintSettings.cpp`, `FCCarbonMenuCell.mm`, `newlook.cpp`, `SYSCLIP.CPP`, `ConfigFiles.cpp`, `EMenuCommands.cpp`, `DirectoryContentsList.cpp` |
| audio | deferred | finalerev-macos-ui | Audio setup, recording, audio clips and audio export; only Audio Unit playback is planned (ROADMAP.md). | 11: `AudioSetupMacDlg.cpp`, `StudioView.mm`, `AudioInputSignalProcessor.cpp`, `JuceAudioRecordingMech.cpp`, `AudioClipDlg.cpp`, `TestAudioSignal.cpp`, `JuceAudioRecorder.cpp`, `AudioBufferUtility.cpp`, `AudioFileSignalProcessor.cpp`, `saveasaudio.cpp`, `AudioFileSchema.cpp` |
| dialogs | deferred | finalerev-macos-ui | Dialog or option page; each platform UI library adds dialogs with their feature. | 84: `DOPROGRAMOPTIONS.CPP`, `FINDLG.CPP`, `FCMultiMeasureRestDlgController.mm`, `TIPDLG.CPP`, `TBDESDLG.CPP`, `FRETITEMSDIALOG.CPP`, `TextOptionsPage.cpp`, `MRESTDLG.CPP`, `HumanPlaybackStyleBase.cpp`, `IGRSMACH.CPP`, `CREATEDT.CPP`, `EXDLG.CPP`, `PLOPTDLG.CPP`, `SHDESDLG.CPP`, `HPProgressBar.cpp`, `ExpPlaybackPage.cpp`, `CategoryDesignerDlg.cpp`, `LOGINPLA.CPP`, `FlagsPage.cpp`, `augdotoptionspage.cpp`, `MMClefDesignerController.mm`, `TMOPTDLG.CPP`, `PercNoteTypeMenu.cpp`, `fontoptionspage.cpp`, `SSOPTDLG.CPP`, `SetupWizardTemplate.cpp`, `HP_Options_Base.cpp`, `MergerProgressBar.cpp`, `CHDEFDLG.CPP`, `SMSTMDLG.CPP`, `CREATESD.CPP`, `PercLayoutDesigner.cpp`, `ChordSuffixEditorDlg.cpp`, `VolumeBehavior.cpp`, `EDLGController.mm`, `FRETINSTDLG.CPP`, `FRETEDITDLG.CPP`, `ProgramOptionsDlg.cpp`, `SelectDialog.cpp`, `Wizard.cpp`, `EXECSDLG.CPP`, `LinkedPartsTables.cpp`, `GETKEY.CPP`, `SymbolSelectDialog.cpp`, `LyricsOptionsPage.cpp`, `Chris.cpp`, `NTSHPDLG.CPP`, `MergerMainDialog.cpp`, `keysigoptions.cpp`, `KILLPLAY.CPP`, `DisplayColorsOptionsPage.cpp`, `MMBOXES.CPP`, `DYSTFLST.CPP`, `chordoptionspage.cpp`, `HYDLGS.CPP`, `MeasureExpPositioningPage.cpp`, `FDLGUTIL.CPP`, `IMDLG.CPP`, `DYDMPDLG.CPP`, `SHDESBOX.CPP`, `RepeatsPage.cpp`, `NotesAndRestsPage.cpp`, `OptionPage.cpp`, `RealizedInstalledFontLegacy.cpp`, `MSATTDLG.CPP`, `altnotoptionspage.cpp`, `ExpDesignerPage.cpp`, `WizardPickupMeasure.cpp`, `ApplyHumanPlaybackDlg.cpp`, `timesignature.cpp`, `accidentals.cpp`, `SADLG.CPP`, `STBOXES.CPP`, `PercLayoutSelection.cpp`, `FCMeasureAttributesDlgController.mm`, `SetupWizardScoreSettings.cpp`, `NonstandardKeySigDlg.cpp`, `FANDLG.CPP`, `EditJunctionDialog.cpp`, `DocumentFontContextMap.cpp`, `InstrumentJunctionDialog.cpp`, `SETUPWIZ.CPP`, `MultiMeasureRestsPage.cpp`, `KEDIALOG.CPP` |
| document-session | deferred | finalerev-document | MusicDocument owns immutable published state and bounded save/recovery; the broader document registry and unimplemented I/O remain deferred. | 9: `UDOCUMENT.CPP`, `FINALEFILER.CPP`, `DONEW.CPP`, `DOOPEN.CPP`, `EXPGRAF.CPP`, `DOCUMENT.CPP`, `EFILER.CPP`, `NEWFILE.CPP`, `IMPORT.CPP` |
| editing | deferred | finalerev-editing | Stage 4 implements bounded commands, history and selection. Other Finale edit/search/tool behavior remains deferred and is not inferred from file names. | 10: `TextSearchAndReplaceWrapper.cpp`, `SEDOER.CPP`, `LAYERS.CPP`, `DeprecatedSelectionHandle.cpp`, `MASSEDIT.CPP`, `ILACCESS.CPP`, `ChordKeydown.cpp`, `EESEARCH.CPP`, `TextSearchAndReplace.cpp`, `TRANMASK.CPP` |
| finale-tests | research-support |  | Finale's own test cases and helpers; evidence for future fixtures only. | 3: `ahLib_UTest.cpp`, `Test_ScoreManagerInstrumentsController.cpp`, `TestHelpersCppUnitLite.cpp` |
| fonts | deferred | finalerev-layout | Font management and glyph metrics; layout/FontMetrics and GlyphMapping where cited, platform font services implement them. | 8: `FCFondInfo.cpp`, `MissingFontAnnotationFileHandler.cpp`, `FOND_UTILS.CPP`, `SMFNTDLG.CPP`, `FontOffsetsOverride.cpp`, `DocumentFontContext.cpp`, `FontManagementModuleAccess.cpp`, `DCFFONT.CPP` |
| graphics | deferred | finalerev-macos-ui | Graphics context, pen, color or offscreen drawing; each platform UI library draws the layout display list. | 9: `HPEN.CPP`, `CAMusicViewLayer.mm`, `GRAPHICS.CPP`, `GState.cpp`, `DELTGFEN.CPP`, `EGraphicsContext.CPP`, `XGRAFGRP.CPP`, `ECOLOR.CPP`, `MTEXT.CPP` |
| human-playback | deferred | finalerev-playback | Finale Human Playback; ROADMAP.md does not assume reuse of its implementation. | 16: `HP_Options_MIDI.cpp`, `Technique.cpp`, `HumanPlaybackWrapper.cpp`, `HP_Options_Ornaments.cpp`, `HPPreferences.cpp`, `HP_Options_Tempo.cpp`, `ScoreCanvas.cpp`, `HP_Options_Techniques.cpp`, `HPAllPreferences.cpp`, `ApplyHumanPlayback.cpp`, `HumanPlaybackUI.cpp`, `HP_Options_Garritan.cpp`, `HP_DataFetcher_Artic.cpp`, `HP_DataFetcher_Core.cpp`, `HP_Options_Gliss.cpp`, `HP_Options_Dynamics.cpp` |
| layout | deferred | finalerev-layout | Engraving, page/system layout or notation drawing; portable geometry in layout/, drawing of the display list in the platform UI library. | 19: `FILLPATH.CPP`, `DRAWREPT.CPP`, `TGF.CPP`, `DrawFinView.cpp`, `DRAWSHAP.CPP`, `DRAWDYNA.CPP`, `ARBMUSIC.CPP`, `STRPSMPL.CPP`, `DRAWPAGE.CPP`, `DRAWLINS.CPP`, `PAIRIMT.CPP`, `PageLayoutTool.cpp`, `DRAWFRBR.CPP`, `DRAWKEY.CPP`, `DRWRPTXT.CPP`, `emath.cpp`, `REPORTS.CPP`, `DRAWDTXT.CPP`, `EDRAW.CPP` |
| legacy-formats | deferred | finalerev-document | Legacy, ETF or library-file conversion; .mus import already reuses finale_mus_reader through MusxImport, other legacy formats are not planned. | 8: `ETFFMTS.CPP`, `LIBROTS.CPP`, `CONVERT.CPP`, `LegacyGlobalLibraryReader.cpp`, `dtailtag.cpp`, `LibPacket.CPP`, `NumericGlobalHandler.cpp`, `CNVTSUBS.CPP` |
| macos-ui | deferred | finalerev-macos-ui | macOS window, view or controller for a feature that is not planned yet; the Windows equivalent is framework-dependent. | 5: `MCMWindowController.mm`, `MMClefObject.mm`, `FCBaselineView.mm`, `ToolPaletteWindowController.mm`, `MainToolPaletteWindowController.mm` |
| markup-framework | dependency-reuse | finalerev-document | musx factory/xml parse EnigmaXML for import and reconstruction. XmlPatch supplies the bounded lossless preservation changes; no general serialization framework is adopted. | 11: `MarkupMaps.cpp`, `MarkupFileWrite.cpp`, `MarkupReaderForEnum.cpp`, `SeparatesMarkup.cpp`, `TextsMarkup.cpp`, `MarkupTagMap.cpp`, `MarkupReaderForTag.cpp`, `OptionsMarkup.cpp`, `OthersMarkup.cpp`, `MarkupElement.cpp`, `DetailsMarkup.cpp` |
| merger | deferred | finalerev-document | Score Merger feature; not in the roadmap. | 6: `MergerCore.cpp`, `MergerFileList.cpp`, `MergerReportDialog.cpp`, `MergerLibraryItem.cpp`, `ScoreMergerWrapper.cpp`, `MergerLibrary.cpp` |
| midi | deferred | finalerev-playback | MIDI devices, MIDI files and HyperScribe-style MIDI input; event model in playback/, device access in the platform backends. | 23: `CMSERVC.cpp`, `MDSYS.CPP`, `midi_rots.cpp`, `ENIGMAMIDI.CPP`, `midisetp.cpp`, `MDOUTDEV.CPP`, `HYROTS.CPP`, `MIDIHandler.cpp`, `RECORD.CPP`, `MIDIFILE.CPP`, `MIDIEDIT.CPP`, `MIDROTS.CPP`, `READMIDI.CPP`, `HyperContDataDlg.cpp`, `MIDITHRU.CPP`, `TMIDIDLG.CPP`, `MIDIUTIL.CPP`, `PercussionMIDIMenus.CPP`, `EdbNote.CPP`, `MIDIDLGS.CPP`, `RETRANS.CPP`, `MIDIPLAYER.CPP`, `CLRMIDIM.CPP` |
| parts | deferred | finalerev-document | Linked parts and part extraction; needs the editing and save designs. | 3: `PartFormatting.cpp`, `FCPartDefinition.cpp`, `ExtractParts.cpp` |
| playback | deferred | finalerev-playback | Playback interpretation, transport or mixer behaviour; portable in playback/, device scheduling in the platform backends. | 13: `FCPlaybackPalette.mm`, `PINTPROC.CPP`, `PlaySpecHandler.cpp`, `ClickGenerator.cpp`, `PanBehavior.cpp`, `CLICKOPT.CPP`, `DYNAMPRO.CPP`, `PLAYDISK.CPP`, `WizardTempo.cpp`, `MasterVolumeController.cpp`, `ELAPSED.CPP`, `PBCNTLS.CPP`, `PBCTLWND.CPP` |
| plugin-host | excluded |  | Plogue, VST and internal-synth hosting; replaced by the Audio Unit direction in ROADMAP.md. | 14: `SSDRVROUT.CPP`, `InternalSound.cpp`, `GeneralMessageBoxImpl.cpp`, `SSDRVRSYS.CPP`, `PlogueEngineCallback.cpp`, `InternalPlugins.cpp`, `VirtualInstrumentHost.cpp`, `PlogueEngineMidiOutDevice.cpp`, `PrePlogueEngineMidi.cpp`, `VIH_HelperFunctions.cpp`, `PlogueEngineGoverness.cpp`, `VirtualInstrumentCommon.cpp`, `VSTAUSetupDlg.cpp`, `PlogueVirtualInstrumentHost.cpp` |
| records | deferred | finalerev-document | Read semantics reuse musx where its schema covers the record; bounded Stage 4 writing preserves lexical records and reconstructs the model. Unimplemented/general record writing remains deferred. | 92: `MetatoolOptions.cpp`, `ExtractPartOptions.cpp`, `FilePath.cpp`, `RepeatBack.cpp`, `AudioPlayDataMarkup.cpp`, `edbEntries.cpp`, `ShapeExpr.cpp`, `AudioClip.cpp`, `MetaKeySigMarkup.cpp`, `HPPreferencesMarkup.cpp`, `MetaTimeSigMarkup.cpp`, `PlayDumpMarkup.cpp`, `MetaArticMarkup.cpp`, `PlayDefsMarkup.cpp`, `DurAllotMarkup.cpp`, `FrozenSplitMarkup.cpp`, `FrameAttsMarkup.cpp`, `ExecShapeMarkup.cpp`, `FontAnnotation.cpp`, `MappingsMarkup.cpp`, `MarkingsListMarkup.cpp`, `PlaybackOptions.cpp`, `HPOptionsMarkup.cpp`, `NoteAlter.cpp`, `PlayDataMarkup.cpp`, `FileURLBookmark.cpp`, `DrumLibNameMarkup.cpp`, `MoviePlayerVolumeMarkup.cpp`, `PerfDataMarkup.cpp`, `OssiaHeaderMarkup.cpp`, `edbDetails.cpp`, `KeySignatureMarkup.cpp`, `AudioClipMarkup.cpp`, `LyricsMarkup.cpp`, `STAFFLST.CPP`, `BeamAlt.cpp`, `IListMarkup.cpp`, `othertag.cpp`, `DrumLayoutPmmRefMarkup.cpp`, `ScoreManagerOptions.cpp`, `EnigmaFileHeaderMarkup.cpp`, `ExecListMarkup.cpp`, `DatabaseClassMgr.cpp`, `MetaStaffStyleMarkup.cpp`, `TupletMarkup.cpp`, `ViSetupMarkup.cpp`, `FileAlias.cpp`, `BeamChartMarkup.cpp`, `HPTechniqueFilterMarkup.cpp`, `SMPOptionsMarkup.cpp`, `BankInfoMarkup.cpp`, `edbDocList.cpp`, `MetaRepeatMarkup.cpp`, `PrintRecordCocoaMarkup.cpp`, `Inserts.cpp`, `MarkingCategories.cpp`, `AcciAlter.cpp`, `FretboardSymbolMarkup.cpp`, `PrintRecordMarkup.cpp`, `CrossChordMarkup.cpp`, `ShowStaffListMarkup.cpp`, `MetaShapeMarkup.cpp`, `NotationMetadataMarkup.cpp`, `MetaClefMarkup.cpp`, `StaffGroup.cpp`, `PlaySpec.cpp`, `HhockSpecMarkup.cpp`, `TieSpec.cpp`, `PercMapRefMarkup.cpp`, `STFSTYLE.CPP`, `ExprAssigns.cpp`, `MSPEC.CPP`, `MetaDynamMarkup.cpp`, `NoteMarkup.cpp`, `HPTechniqueMarkup.cpp`, `MoviePlayerStateMarkup.cpp`, `HPTechniqueNameMarkup.cpp`, `TextRepeatDef.cpp`, `FileDescMarkup.cpp`, `DotOffset.cpp`, `DocumentOptions.cpp`, `HPPrefNameMarkup.cpp`, `BypassFxValueMarkup.cpp`, `MidiExprsMarkup.cpp`, `BeatAttachment.cpp`, `GridGuideOptions.cpp`, `TextRepeatAssign.cpp`, `BookmarkMarkup.cpp`, `RepeatEndingStart.cpp`, `LearnedChordDefMarkup.cpp`, `VolumeValueMarkup.cpp`, `ChordDefMarkup.cpp` |
| records | dependency-reuse | finalerev-document | Read semantics reuse musx where its schema covers the record; bounded Stage 4 writing preserves lexical records and reconstructs the model. Unimplemented/general record writing remains deferred. | 119: `TextRepeatTextMarkup.cpp`, `MeasSpecMarkup.cpp`, `CenterShapeMarkup.cpp`, `AcciAlterMarkup.cpp`, `TieOptions.cpp`, `ClefEnumMarkup.cpp`, `StaffOptions.cpp`, `BaselinesMarkup.cpp`, `TGraphicMarkup.cpp`, `AlternateNotationOptions.cpp`, `BeamMarkup.cpp`, `ChordOptions.cpp`, `SmartShapeOptions.cpp`, `MeasNumbRegionMarkup.cpp`, `FretGroupMarkup.cpp`, `StaffStyleMarkup.cpp`, `KeyFormatMarkup.cpp`, `MultiStaffGroupIDMarkup.cpp`, `EntryPartFieldDetailMarkup.cpp`, `EnclosureSpecMarkup.cpp`, `ShapeDefMarkup.cpp`, `PageFormatOptions.cpp`, `LockMeasMarkup.cpp`, `BeamAltMarkup.cpp`, `ExprAssignMarkup.cpp`, `BarlineOptions.cpp`, `MultiStaffInstGroupMarkup.cpp`, `ClefOctvMarkup.cpp`, `StaffStyleAssignMarkup.cpp`, `OssiaBoundsMarkup.cpp`, `RepeatOptions.cpp`, `TextRepeatAssignMarkup.cpp`, `TextRepeatDefMarkup.cpp`, `PartOptions.cpp`, `NoteShapesListMarkup.cpp`, `ShapeDataMarkup.cpp`, `FretInstMarkup.cpp`, `StemDefMarkup.cpp`, `PianoBraceBracketOptions.cpp`, `TieAlterMarkup.cpp`, `LineCurveOptions.cpp`, `SplitMeasMarkup.cpp`, `GFHoldMarkup.cpp`, `NoteAlterMarkup.cpp`, `PlaybackRouteNameMarkup.cpp`, `ArticAssignMarkup.cpp`, `ShapeExprDefMarkup.cpp`, `TempoDefMarkup.cpp`, `AcciOrderMarkup.cpp`, `AccidentalOptions.cpp`, `DotOffsetMarkup.cpp`, `FrameSpecMarkup.cpp`, `TupletOptions.cpp`, `TextblokMarkup.cpp`, `RepeatBackMarkup.cpp`, `TextOptions.cpp`, `GraceNoteOptions.cpp`, `InstUsedMarkup.cpp`, `TimeSignatureOptions.cpp`, `EnigmaFontInfoMarkup.cpp`, `StaffSpecMarkup.cpp`, `MiscOptions.cpp`, `PercussionNoteCodeMarkup.cpp`, `StemOptions.cpp`, `FCPartDefinitionMarkup.cpp`, `TimeLowerMarkup.cpp`, `StaffGroupMarkup.cpp`, `LayerAttsMarkup.cpp`, `EntryMarkup.cpp`, `MeasNumbIndivPosMarkup.cpp`, `ClefOptions.cpp`, `RepeatEndingStartMarkup.cpp`, `RepeatEndingTextMarkup.cpp`, `KeySignatureOptions.cpp`, `FSTKeyMarkup.cpp`, `ShapeListMarkup.cpp`, `RepeatPassListMarkup.cpp`, `CrossStaffMarkup.cpp`, `StaffSystemSpecMarkup.cpp`, `ChordAssignMarkup.cpp`, `DrumStaffMarkup.cpp`, `MeasOssiaAssignMarkup.cpp`, `FloatsMarkup.cpp`, `OssiaMusicMarkup.cpp`, `LyricOptions.cpp`, `StemAdjustMarkup.cpp`, `FlagOptions.cpp`, `BeamOptions.cpp`, `MarkingCategoryMarkup.cpp`, `EntrySizeMarkup.cpp`, `KeySymListMarkup.cpp`, `ArticDefMarkup.cpp`, `PercussionNoteInfoMarkup.cpp`, `BeatChartMarkup.cpp`, `ChordSuffixMarkup.cpp`, `PageOssiaAssignMarkup.cpp`, `BrackSpecMarkup.cpp`, `FCPartVoicingMarkup.cpp`, `FontOptions.cpp`, `SmartShapeMarkup.cpp`, `AcciAmountMarkup.cpp`, `TupletDefMarkup.cpp`, `MultimeasureRestOptions.cpp`, `TimeUpperMarkup.cpp`, `NoteRestOptions.cpp`, `PlaybackRouteMarkup.cpp`, `KeyMapMarkup.cpp`, `ChordSuffixPlayMarkup.cpp`, `NamePosMarkup.cpp`, `KeysAttribMarkup.cpp`, `TextExprDefMarkup.cpp`, `SsLineStyleMarkup.cpp`, `FretBoardMarkup.cpp`, `MusicSymbolOptions.cpp`, `TabAlterMarkup.cpp`, `AugmentationDotOptions.cpp`, `FretStyleMarkup.cpp`, `StaffSizeMarkup.cpp`, `PageSpecMarkup.cpp` |
| registration | excluded |  | Registration, licensing or online sharing service; outside the planned application. | 3: `REGDATA.cpp`, `MusicSharingDlg.cpp`, `MusicSharingLinkage.cpp` |
| runtime-support | excluded |  | General string, encoding, assertion, debug or utility support; replaced by the C++ standard library and upstream utilities, no app file proposed. | 19: `SCPTUTIL.CPP`, `Utilities.cpp`, `ABORT.CPP`, `STRUTIL.CPP`, `INTERNTL.CPP`, `UniversalString.cpp`, `DynString.cpp`, `TextEncoding.cpp`, `DataBlock.cpp`, `Rex.cpp`, `FinUnicode.cpp`, `MMUTIL.CPP`, `FDEBUG.CPP`, `ahString.cpp`, `FinAssert.cpp`, `ResourceStringHolder.cpp`, `EXDATA.CPP`, `PiechaudHelpers.cpp`, `EXUTILS.CPP` |
| score-manager | deferred | finalerev-playback | Score Manager instruments and playback assignments; settings model in playback/, UI in each platform library. | 9: `FCMixerWindowController.mm`, `ScoreManagerInstrumentsView.cpp`, `ChangeInstrumentsController.mm`, `ScoreManagerTree.cpp`, `ScoreManagerInstrumentsController.cpp`, `UniversalInstrument.cpp`, `ScoreManagerStaffItem.mm`, `ScoreManagerViewMac.mm`, `ScoreManagerDlgMac.mm` |
| tail | unknown |  | Functions after the last static initializer have no file name; ownership is mixed. | 1: `after-last-initializer` |
| telemetry | excluded |  | Usage tracking and event publishing; not planned for Fluidic. | 12: `UsageTrackingPref.cpp`, `PerformanceLogger.cpp`, `EventTrackingStrings.cpp`, `XPCEvent.cpp`, `EventTrackingSuppressor.cpp`, `UsageTrackingException.cpp`, `UsageTrackingPref.cpp`, `XPCKeyDefines.cpp`, `XPCServiceInterface.cpp`, `MacXPCEventPublisher.cpp`, `EventManager.cpp`, `Event.cpp` |
| text | deferred | finalerev-layout | Text blocks, lyrics and text editing; text layout in layout/, text edits in editing/. | 5: `STYTEXT.CPP`, `TXSCRLLR.CPP`, `EDTEXT.CPP`, `TEXTBLOK.CPP`, `LYRICS.CPP` |
| third-party | excluded |  | Statically compiled third-party component (THIRD-PARTY.md); not our code and not reused from the binary. | 4: `juce_audio_formats.mm`, `TestResult.cpp`, `juce_audio_basics.mm`, `juce_core.mm` |
| tools | deferred | finalerev-editing | Finale tool routines; the edit operation belongs in editing/, pointer and keyboard handling in each platform UI library. | 52: `HANDGRABBERTOOLHANDLER.CPP`, `CHTYPE.CPP`, `IMRKROTS.CPP`, `ArticulationChar.cpp`, `MKCHSTUP.CPP`, `LEGALDUR.CPP`, `LYROTS.CPP`, `SMRTROTS.CPP`, `ENDRPTS.CPP`, `DCDCARAT.CPP`, `CHRDPROC.CPP`, `LOCKSYLL.CPP`, `CLEFROTS.CPP`, `SPFRAME.CPP`, `DRUMMAP.CPP`, `DURATION.CPP`, `CCPIROTS.CPP`, `StaffToolUtil.cpp`, `ChordMouse.cpp`, `MMROTS.CPP`, `TIROTS.CPP`, `LyricMouse.cpp`, `MSROTS.CPP`, `STROTS.CPP`, `MARKERS.CPP`, `DYNROTS.CPP`, `GRAFPROC.CPP`, `EMROTS.CPP`, `CHDLKYNO.CPP`, `DYNAMICS.CPP`, `LyricOnPageEdit.cpp`, `WordExtensions.cpp`, `BCROTS.CPP`, `PercussionConversion.CPP`, `FNGRBRD.CPP`, `ToolManager.cpp`, `SPWIND.CPP`, `TPROTS.CPP`, `PROCARAT.CPP`, `TXDESDLG.CPP`, `PercNotation.cpp`, `SEROTS.CPP`, `CHROTS.CPP`, `ARTIC.CPP`, `DCROTS.CPP`, `BEATCHRT.CPP`, `TBROTS.CPP`, `USTROTS.CPP`, `RPROTS.CPP`, `DYEXPASG.CPP`, `PRNTMNUM.CPP`, `StaffTool.cpp` |
| unit-test-framework | excluded |  | Finale's CppUnitLite framework copy; Fluidic tests use CTest and Python unittest. | 2: `Test.cpp`, `TestRegistry.cpp` |
| unknown | unknown |  | Abbreviated name and mixed owners give no reliable responsibility. | 4: `findata.cpp`, `FETCHTCD.CPP`, `FINEXMAN.CPP`, `SERCHIL.CPP` |

**Dependency paths:** 8256 tracked entries at the locked commits.

| Repository | Commit | Entries | dependency-api | dependency-implementation | dependency-support | not-provisioned |
| --- | --- | ---: | ---: | ---: | ---: | ---: |
| `denigma` | `d76250e70c67a70a356182837f7e22b81b4f8deb` | 511 | 28 | 119 | 364 | 0 |
| `musx` | `cfbc896e3375dda487266a43001b9a0a2c370bde` | 768 | 56 | 42 | 669 | 1 |
| `finale_mus_reader` | `f4b1a33c668ca76cb9b3bd58cbbf9f5ff3eba167` | 1877 | 1 | 175 | 1701 | 0 |
| `mnxdom` | `e21521f6802d4f801bac75e5a7c2daef714bf846` | 197 | 16 | 70 | 110 | 1 |
| `smufl_mapping` | `0d40955ab3d7acf7b171026d7fc15befd6d5b830` | 141 | 1 | 45 | 95 | 0 |
| `mx` | `0d3dba28a188c3273c24d52f1b15f7b63bcca765` | 4762 | 85 | 1069 | 3608 | 0 |
