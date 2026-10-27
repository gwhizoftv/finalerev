# Proposed FinaleRev source tree

This design covers the available Finale research and all tracked paths in the
six imported repositories at [the application lock](../cmake/dependencies.json).
It proposes a complete responsibility map; it does not move application code,
implement the future files, change dependencies or expand product CI.

[Full tree](#complete-proposed-tree) · [File catalog](#file-catalog) ·
[Target boundaries](#target-boundaries) · [Coverage](#coverage) ·
[Migration](#current-to-proposed-migration) ·
[Every source disposition](source-tree/CROSSWALK.md) ·
[Machine-readable design](source-tree/design.json)

## Evidence and interpretation

**Observed:** the issue baseline is
`5c427ff9723f53d405ea332565aab15b18a03656`. The startup application has
`MusicDocument`, `MusxImport`, a direct AppKit executable and headless tests.
PR 55 already renamed those files; issue 51's legacy MUS import is present.
The [startup guide](APP-STARTUP.md) describes existing behavior, which is
read-only Open/New, not editing, engraving, saving or playback.

The [source research](SOURCE-FILES.md) records 635 initializer ranges and nine
debug-map units. Eight debug-map filenames are additional to the named ranges;
`UsageTrackingPref.cpp` has both kinds of evidence. The unnamed tail remains
separate. Continuation pages belong to their range, not new original files.
The binary is Finale 27.4.1.146 arm64, slice SHA-256
`ae22f1b3604de365256a2e932a3309a06216421ac7975906facc48da952aec8c`.
Original directories are unknown. Even named ranges can mix unrelated owners.
The full owner sets in the TSV come from per-function tables, including their
continuations; an ownership ambiguity flag is not proof of equivalence.

**Proposed:** all new file locations, interface names and target boundaries
below are our design. Existing filenames are preserved where responsibility
corresponds; portable `MusicDocument.cpp` is not a recovered version of the
Objective-C++ original. Class/source basenames agree. Windows filenames express
required platform responsibilities, never recovered Windows source.

**Inferred:** relationship edges identify responsibilities informed by names,
owners, [class research](CLASSES.md), [score structure](SCORE-STRUCTURE.md),
and documented architecture. They do not establish original call order,
algorithms, layouts or supported feature parity. Exact type/behavior proof is
still required before implementation. `ScoreCanvas.cpp` primarily concerns
Human Playback; it maps to performance interpretation. `PageLayoutTool.cpp`
also contains Speedy entry drawing and has multiple destinations. An explicit
override takes precedence over every family rule.

**Unknown/deferred:** an unknown source ownership or unsupported format field
is not silently treated as library coverage. In particular the general
`*Markup.cpp` family remains deferred until per-record reader/writer support
is proved; only identified Entries/Staff/Measure read-model overlap is labelled
reuse. Movie state has no established matching pinned model. The zero-function
`XPCKeyDefines.cpp` unit has no containment link. The
[unplaced data](source-files/unplaced-data.md),
[record layouts](source-files/record-layouts.md) and
[Objective-C classes](source-files/objective-c-classes.md) are supporting
evidence, not extra source files. Unplaced data retains the original research's
uncertainty; this map does not assign its objects to invented app files.

## Chosen boundaries and alternatives

Keep `app/` with four portable responsibility libraries: `document`,
`editing`, `layout` and `playback`. Retain `document/import/MusxImport` for
the current combined adapter, including legacy MUS; an additional legacy
adapter wrapper is not justified merely by renaming. Proposed export adapters
are concrete `MusicXmlExport`, `MnxExport`, `MssExport` and `SvgExport`
files over Denigma's public conversion APIs. Native `document/save` is a
deferred responsibility, with no proposed writer file until the
[model and writer proof](SETUP.md#portable-c-core) establishes a contract.

No separate `score` library is required: portable consumers can use
`musx::dom` types directly with document-controlled lifetime. `MusicDocument`
is the application session, `musx::dom::Document` the authoritative loaded
record model, `mnx::Document` an MNX interchange model and `mx::api` the
MusicXML interface. No duplicate Staff/Measure/Entry/Note classes are proposed.
The current immutable/opaque session remains unchanged; future scoped access,
mutation, invalidation and serialization require their own feature proof.

No separate portable `render` library is needed: `layout` owns coordinate
units, glyph placement, metrics contracts, display lists and hit regions;
native views implement drawing. This separates engraving from OS surfaces.
SMuFL lookup belongs with its layout consumer. Neither platform introduces a
generic `shared`, `utils`, `core`, `src`, `private` or `internal` bucket.
Literal dependency paths such as mx `src/private` are retained upstream.

```mermaid
flowchart TD
  ME[macOS entry executable] --> MU[macOS UI library]
  WE[Windows entry executable] --> WU[Windows UI library]
  MU --> E[editing]
  MU --> L[layout]
  MU --> P[playback]
  MU --> D[document]
  WU --> E
  WU --> L
  WU --> P
  WU --> D
  E --> D
  L --> D
  P --> D
  D --> M[musxdom]
  D --> I[Denigma formats / legacy Reader]
  L --> S[smufl_mapping]
  I --> X[mx / mnxdom / consumer dependencies]
```

Arrows indicate compile-time dependency direction. A native window owns its
editor session, which retains the document before its undo history and
derived layout/playback state; teardown releases those users before the
document. The document owns its DOM and retained original bytes. The document
target does not depend on editing/layout/playback; those consumers operate on
its scoped access contracts. Native controller callbacks do not enter portable
headers. Derived geometry and performance events do not own persistent notes.
Musical playback configuration is document state; platform binding/opaque
state can be retained even when the backend is unavailable. Ownership of a
document by a window does not make musical records OS objects.

Public target visibility follows these contracts. Document exposes the future
musx type dependency to portable consumers, while its import/codec and exporter
headers stay private. Layout's display list and FontMetrics interface are
public portable contracts, its glyph-map implementation is private. Playback
exposes events/backend contracts; AVFAudio, AU, CoreMIDI and Windows SDK types
stay private to their platform UI/backend library. Platform libraries never
link one another. Each executable owns only its process entry point; it links
its platform UI library. Build files and tests stay in their current locations
until the staged follow-up migration.

## Platform decisions

macOS retains native AppKit/Objective-C++. Extract the current delegate's
entry point, menus, welcome UI and window behavior into the named controllers.
Views translate pointer/keyboard/accessibility actions into portable commands
and draw positioned outputs. Font and print services consume the same layout
contract. The selected playback direction is AU with Apple sampler auditioning;
NotePerformer compatibility and preset translation remain unproved, as recorded
in the [playback roadmap](ROADMAP.md#native-playback-strategy).

Windows gets its own top-level UI library, entry point, lifecycle, document
controllers, windows, menus/dialogs, accessibility/input, font/printing/file
services and audio/MIDI backends. **The framework decision is open.**
Win32 plus Direct2D/DirectWrite fits native C++/CMake but requires more control
and accessibility plumbing. WinUI 3/C++-WinRT adds generated types, resources
and packaging constraints. The file map states framework-neutral ownership;
the prototype must choose resource extensions and packaging before implementation.
Neither alternative requires AppKit or a mandatory shared UI toolkit.
Audio-device/plugin API choices are likewise open; both consume the same
portable performance events. These choices are proposals, not claims about
the analyzed Mac binary or supported Windows behavior.

## Retained dependency and transitive boundaries

The six repository inventories preserve exact paths, revisions, Git objects,
source/support categories and explicit dispositions. They are not six new
application subtrees. All code, tests, tools, data, dotfiles and license paths
remain upstream. A public-header inventory classification means that the
upstream repository exposes that header, not that the application calls every
API today. Each consumer/use field distinguishes current, proposed,
transitive and unsupported/no app use.

| Consumer | Retained dependency and role | Evidence / boundary |
| --- | --- | --- |
| Document import | Denigma `formats/enigmaxml.h` and IO; legacy Reader `include/finale_mus_reader/reader.h`; musx factory/DOM/XML | Existing `MusxImport.cpp` calls these APIs. Preserve legacy decompression, embedded defaults and logger behavior. |
| Document export | Denigma `formats/musicxml.h`, `mnx.h`, `mss.h`, `svg.h` | Proposed adapters only. Reach mx `mx::api` and mnxdom through their converter consumers; do not adopt another authoritative score model. |
| Layout glyphs and Denigma classifiers | smufl_mapping | Public mapping header stays upstream; generated headers retain source_json, generator, NOTICE and OFL provenance. |
| musx / Reader XML adapter / Denigma / mx | pugixml | App selects the shared target; mx's alternate vendored implementation stays inventoried. musx's optional rapidxml backend is retained but not selected. |
| Denigma archive IO; legacy Reader | zlib and zlib `contrib/minizip`; reader `third_party/blast` | Archive codec dependencies of their consumers, not app source folders. |
| Denigma text metrics | FreeType | Backend implementation dependency; its optional HarfBuzz/Brotli/bzip2/libpng/zlib support is disabled by the current configuration. |
| mnxdom and Denigma utilities | nlohmann/json and JSON schema validator | MNX schema/semantic validation stays MNX-specific; not a general app model. |
| mnxdom | tracked `third_party/w3c-mnx` schema/examples | Retain snapshot attribution; no recursive design of the whole upstream W3C project. |
| mx | schema generator, handwritten runtime and generated typed model | `gen/cpp/config.toml` reads `docs/musicxml-4.0-ed15c23.xsd`, emits `src/private/mx/core/generated`, beside handwritten runtime; `gen/` itself is tooling. |
| Documentation/test tooling | Gitlink doxygen styles; googletest/Catch2/tinyxml2; mx test support | Preserve Gitlink commit boundaries. Provisioned documentation submodule files are excluded from parent tracked counts; test-only dependencies remain disabled. |

Dependencies and conditions are read against `cmake/dependencies.json` and the
pinned CMake/header sources. No recursive inventory of every transitive library
is claimed. License files and embedded notices retain their own upstream
identity; repository MIT labels do not replace data/font/vendor notices. There
is no licensing conclusion about proprietary Finale implementation reuse.
Source names and observed behavior inform independently implemented features.
musxdom's conditional CoreFoundation implementation linkage remains an Apple
dependency detail; it does not place Foundation types in portable public
interfaces or make a Windows target link Apple frameworks.

## Reproduction and review corrections

```sh
# Uses the same provisioned source-root convention as app-dependencies.py.
PYTHONDONTWRITEBYTECODE=1 python3 scripts/source_tree.py --write
PYTHONDONTWRITEBYTECODE=1 python3 scripts/source_tree.py
# Limited to committed evidence when external sources are unavailable:
PYTHONDONTWRITEBYTECODE=1 python3 scripts/source_tree.py --structure-only
```

`--write` reads the authored catalog/rules and exact pinned trees, then writes
the two TSVs and generated Markdown. Default validation independently compares
Git tracked entries, including Gitlinks/symlinks, and executes focused negative
mutations. Structure-only validation explicitly does not prove equality with
external trees. The existing local `scripts/check.sh` uses full validation:
it already requires the same provisioned sources for CMake. The CI workflow
and its small platform test matrix are unchanged.

Compared with the selected plan's starting rules, this implementation leaves
zero-function debug containment empty, defers unproved Markup coverage, separates
mx tooling/generated/runtime provenance, records provisioned Gitlinks as
boundaries rather than claiming their checkout is absent, and performs the
independent full check in the local project command. Export filenames are
explicit; native save filenames stay deferred. These resolve review findings
without widening the approved deliverable file list.

<!-- Generated by scripts/source_tree.py --write; edit design.json above the data layer. -->

## Complete proposed tree

Paths below are design entries; no future source file is created by this issue.

```text
app/
  CMakeLists.txt
app/document/
  MusicDocument.cpp
  MusicDocument.h
  MusicDocumentManager.cpp
  MusicDocumentManager.h
app/document/export/
  MnxExport.cpp
  MnxExport.h
  MssExport.cpp
  MssExport.h
  MusicXmlExport.cpp
  MusicXmlExport.h
  SvgExport.cpp
  SvgExport.h
app/document/import/
  MusxImport.cpp
  MusxImport.h
app/editing/
  EditCommand.h
  NotationEdits.cpp
  NotationEdits.h
  NoteEntry.cpp
  NoteEntry.h
  PageLayoutEdits.cpp
  PageLayoutEdits.h
  Selection.cpp
  Selection.h
  TextEdits.cpp
  TextEdits.h
  UndoHistory.cpp
  UndoHistory.h
app/layout/
  DisplayList.h
  FontMetrics.h
  HitRegions.cpp
  HitRegions.h
  MusicGlyphs.cpp
  MusicGlyphs.h
  MusicSpacing.cpp
  MusicSpacing.h
  NotationLayout.cpp
  NotationLayout.h
  PageLayout.cpp
  PageLayout.h
  ScoreLayout.cpp
  ScoreLayout.h
  SystemLayout.cpp
  SystemLayout.h
app/macos/
  ApplicationMenus.h
  ApplicationMenus.mm
  AudioUnitBackend.h
  AudioUnitBackend.mm
  CMakeLists.txt
  FCMacDocumentController.h
  FCMacDocumentController.mm
  FileServices.h
  FileServices.mm
  FinaleAppDelegate.h
  FinaleAppDelegate.mm
  FinaleLaunchDialog.h
  FinaleLaunchDialog.mm
  FontServices.h
  FontServices.mm
  Info.plist.in
  MidiServices.h
  MidiServices.mm
  MusicWindowController.h
  MusicWindowController.mm
  NotationDialogs.h
  NotationDialogs.mm
  PlaybackControls.h
  PlaybackControls.mm
  PrintServices.h
  PrintServices.mm
  ScoreView.h
  ScoreView.mm
  main.mm
app/playback/
  PerformanceBuilder.cpp
  PerformanceBuilder.h
  PerformanceTimeline.h
  PlaybackBackend.h
  PlaybackSettings.cpp
  PlaybackSettings.h
  PlaybackTransport.cpp
  PlaybackTransport.h
app/windows/
  ApplicationMenus.cpp
  ApplicationMenus.h
  AudioBackend.cpp
  AudioBackend.h
  CMakeLists.txt
  DocumentController.cpp
  DocumentController.h
  FileServices.cpp
  FileServices.h
  FontServices.cpp
  FontServices.h
  MidiServices.cpp
  MidiServices.h
  MusicWindow.cpp
  MusicWindow.h
  NotationDialogs.cpp
  NotationDialogs.h
  PlaybackControls.cpp
  PlaybackControls.h
  PrintServices.cpp
  PrintServices.h
  ScoreView.cpp
  ScoreView.h
  WelcomeWindow.cpp
  WelcomeWindow.h
  WindowsApplication.cpp
  WindowsApplication.h
  main.cpp
```

## Target boundaries

| Target / platform | Sources | Depends on | Public boundary / external dependencies |
| --- | --- | --- | --- |
| finalerev-build / portable | `app/CMakeLists.txt` | none | Proposed target definitions only; Existing CMake + verified external dependency provisioning |
| finalerev-document / portable | `app/document/MusicDocument.h`, `app/document/MusicDocument.cpp`, `app/document/MusicDocumentManager.h`, `app/document/MusicDocumentManager.cpp`, `app/document/import/MusxImport.h`, `app/document/import/MusxImport.cpp`, `app/document/export/MusicXmlExport.h`, `app/document/export/MusicXmlExport.cpp`, `app/document/export/MnxExport.h`, `app/document/export/MnxExport.cpp`, `app/document/export/MssExport.h`, `app/document/export/MssExport.cpp`, `app/document/export/SvgExport.h`, `app/document/export/SvgExport.cpp` | none | MusicDocument owns the musx DOM; future scoped DOM access uses musx types directly; import headers are target-private; musx public to future portable consumers; Denigma format targets, finale_mus_reader and pugixml private |
| finalerev-editing / portable | `app/editing/Selection.h`, `app/editing/Selection.cpp`, `app/editing/EditCommand.h`, `app/editing/UndoHistory.h`, `app/editing/UndoHistory.cpp`, `app/editing/NoteEntry.h`, `app/editing/NoteEntry.cpp`, `app/editing/NotationEdits.h`, `app/editing/NotationEdits.cpp`, `app/editing/TextEdits.h`, `app/editing/TextEdits.cpp`, `app/editing/PageLayoutEdits.h`, `app/editing/PageLayoutEdits.cpp` | finalerev-document | Commands take a document/DOM and return change records; UndoHistory owned by editor session, no document-to-editing link; musx types via document; no native UI headers |
| finalerev-layout / portable | `app/layout/ScoreLayout.h`, `app/layout/ScoreLayout.cpp`, `app/layout/MusicSpacing.h`, `app/layout/MusicSpacing.cpp`, `app/layout/SystemLayout.h`, `app/layout/SystemLayout.cpp`, `app/layout/PageLayout.h`, `app/layout/PageLayout.cpp`, `app/layout/NotationLayout.h`, `app/layout/NotationLayout.cpp`, `app/layout/HitRegions.h`, `app/layout/HitRegions.cpp`, `app/layout/FontMetrics.h`, `app/layout/DisplayList.h`, `app/layout/MusicGlyphs.h`, `app/layout/MusicGlyphs.cpp` | finalerev-document | Layout produces immutable positioned-glyph/geometry display lists; FontMetrics is an injected interface; smufl_mapping private; musx through document; platform metric providers implement FontMetrics |
| finalerev-playback / portable | `app/playback/PerformanceTimeline.h`, `app/playback/PerformanceBuilder.h`, `app/playback/PerformanceBuilder.cpp`, `app/playback/PlaybackSettings.h`, `app/playback/PlaybackSettings.cpp`, `app/playback/PlaybackTransport.h`, `app/playback/PlaybackTransport.cpp`, `app/playback/PlaybackBackend.h` | finalerev-document | Performance events and backend contracts; document settings retained with source state; musx through document; audio/MIDI devices and AU are platform-only |
| finalerev-macos-ui / macos | `app/macos/FinaleAppDelegate.h`, `app/macos/FinaleAppDelegate.mm`, `app/macos/FCMacDocumentController.h`, `app/macos/FCMacDocumentController.mm`, `app/macos/MusicWindowController.h`, `app/macos/MusicWindowController.mm`, `app/macos/FinaleLaunchDialog.h`, `app/macos/FinaleLaunchDialog.mm`, `app/macos/ApplicationMenus.h`, `app/macos/ApplicationMenus.mm`, `app/macos/NotationDialogs.h`, `app/macos/NotationDialogs.mm`, `app/macos/ScoreView.h`, `app/macos/ScoreView.mm`, `app/macos/FontServices.h`, `app/macos/FontServices.mm`, `app/macos/PrintServices.h`, `app/macos/PrintServices.mm`, `app/macos/FileServices.h`, `app/macos/FileServices.mm`, `app/macos/AudioUnitBackend.h`, `app/macos/AudioUnitBackend.mm`, `app/macos/PlaybackControls.h`, `app/macos/PlaybackControls.mm`, `app/macos/MidiServices.h`, `app/macos/MidiServices.mm`, `app/macos/Info.plist.in`, `app/macos/CMakeLists.txt` | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback | Native lifecycle/windows/commands/drawing; retain document before editor/backend references; AppKit/CoreGraphics/CoreText, AVFAudio/AudioToolbox, CoreMIDI and platform file services |
| finalerev-windows-ui / windows | `app/windows/WindowsApplication.h`, `app/windows/WindowsApplication.cpp`, `app/windows/DocumentController.h`, `app/windows/DocumentController.cpp`, `app/windows/MusicWindow.h`, `app/windows/MusicWindow.cpp`, `app/windows/WelcomeWindow.h`, `app/windows/WelcomeWindow.cpp`, `app/windows/ApplicationMenus.h`, `app/windows/ApplicationMenus.cpp`, `app/windows/NotationDialogs.h`, `app/windows/NotationDialogs.cpp`, `app/windows/ScoreView.h`, `app/windows/ScoreView.cpp`, `app/windows/FontServices.h`, `app/windows/FontServices.cpp`, `app/windows/PrintServices.h`, `app/windows/PrintServices.cpp`, `app/windows/FileServices.h`, `app/windows/FileServices.cpp`, `app/windows/AudioBackend.h`, `app/windows/AudioBackend.cpp`, `app/windows/PlaybackControls.h`, `app/windows/PlaybackControls.cpp`, `app/windows/MidiServices.h`, `app/windows/MidiServices.cpp`, `app/windows/CMakeLists.txt` | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback | Native lifecycle/windows/commands/drawing; retain document before editor/backend references; Windows UI, font/drawing and audio APIs are open decisions; no AppKit or Objective-C |
| FinaleRev-macos / macos | `app/macos/main.mm` | finalerev-macos-ui | main entry point; bundle links platform UI library; AppKit application run loop |
| FinaleRev-windows / windows | `app/windows/main.cpp` | finalerev-windows-ui | Windows process entry point links Windows UI library; Framework/packaging decision pending |

## File catalog

All filenames and target splits are proposals except rows marked existing; existing behavior is narrower than the proposed responsibility.

### finalerev-build

| Path; status / implementation | Responsibility / entry points | Evidence | Dependencies / confidence / questions |
| --- | --- | --- | --- |
| `app/CMakeLists.txt`; existing / build | Define library visibility and platform executables in future migration; current file remains unchanged. Entry: CMake target wiring | [CMakeLists.txt](../app/CMakeLists.txt) | ; high; Detailed behavior and interface signatures require follow-up implementation. |
### finalerev-document

| Path; status / implementation | Responsibility / entry points | Evidence | Dependencies / confidence / questions |
| --- | --- | --- | --- |
| `app/document/MusicDocument.h`; proposed / reuse | Own title, source bytes/XML, diagnostics and one authoritative musx DOM; future scoped access uses upstream record types. Entry: MusicDocument::open/create; proposed read/edit sessions | [063-MusicDocument.mm.md](source-files/063-MusicDocument.mm.md); `musx@cfbc896e3375:src/musx/dom/Document.h`; [MusicDocument.h](../app/core/MusicDocument.h); [SETUP.md](SETUP.md#portable-c-core) | ; high; Mutation, invalidation and native round-trip proof are still required; current session is immutable. |
| `app/document/MusicDocument.cpp`; proposed / reuse | Own title, source bytes/XML, diagnostics and one authoritative musx DOM; future scoped access uses upstream record types. Entry: MusicDocument::open/create; proposed read/edit sessions | [063-MusicDocument.mm.md](source-files/063-MusicDocument.mm.md); `musx@cfbc896e3375:src/musx/dom/Document.h`; [MusicDocument.h](../app/core/MusicDocument.h); [SETUP.md](SETUP.md#portable-c-core) | ; high; Mutation, invalidation and native round-trip proof are still required; current session is immutable. |
| `app/document/MusicDocumentManager.h`; proposed / app | Manage portable open-document identities; native active-view/window state stays in platform controllers. Entry: Add/remove/find documents | [030-MusicDocumentManager.cpp.md](source-files/030-MusicDocumentManager.cpp.md); [MusicDocumentManager.md](classes/global/M/MusicDocumentManager.md) | ; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/document/MusicDocumentManager.cpp`; proposed / app | Manage portable open-document identities; native active-view/window state stays in platform controllers. Entry: Add/remove/find documents | [030-MusicDocumentManager.cpp.md](source-files/030-MusicDocumentManager.cpp.md); [MusicDocumentManager.md](classes/global/M/MusicDocumentManager.md) | ; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/document/import/MusxImport.h`; proposed / adapter | Retain existing combined MUSX/FTMX and legacy MUS adapter, starter creation and summaries; no duplicated reader layers. Entry: integration::import/create | [034-FINALEFILER.CPP.md](source-files/034-FINALEFILER.CPP.md); [061-DOOPEN.CPP.md](source-files/061-DOOPEN.CPP.md); `denigma@d76250e70c67:include/denigma/formats/enigmaxml.h`; `finale_mus_reader@f4b1a33c668c:include/finale_mus_reader/reader.h`; `musx@cfbc896e3375:src/musx/factory/DocumentFactory.h`; [MusxImport.cpp](../app/integration/MusxImport.cpp) | ; high; Keep scoped global logger restoration and byte retention; legacy MUS has no original XML. |
| `app/document/import/MusxImport.cpp`; proposed / adapter | Retain existing combined MUSX/FTMX and legacy MUS adapter, starter creation and summaries; no duplicated reader layers. Entry: integration::import/create | [034-FINALEFILER.CPP.md](source-files/034-FINALEFILER.CPP.md); [061-DOOPEN.CPP.md](source-files/061-DOOPEN.CPP.md); `denigma@d76250e70c67:include/denigma/formats/enigmaxml.h`; `finale_mus_reader@f4b1a33c668c:include/finale_mus_reader/reader.h`; `musx@cfbc896e3375:src/musx/factory/DocumentFactory.h`; [MusxImport.cpp](../app/integration/MusxImport.cpp) | ; high; Keep scoped global logger restoration and byte retention; legacy MUS has no original XML. |
| `app/document/export/MusicXmlExport.h`; proposed / adapter | MusicXML score/parts export through supported conversion APIs; mx remains a distinct interchange model. Entry: Proposed MusicXmlExport conversion operation | `denigma@d76250e70c67:include/denigma/formats/musicxml.h`; [APP-STARTUP.md](APP-STARTUP.md) | ; medium; Export options, fidelity and errors require feature acceptance fixtures; no export exists in startup app. |
| `app/document/export/MusicXmlExport.cpp`; proposed / adapter | MusicXML score/parts export through supported conversion APIs; mx remains a distinct interchange model. Entry: Proposed MusicXmlExport conversion operation | `denigma@d76250e70c67:include/denigma/formats/musicxml.h`; [APP-STARTUP.md](APP-STARTUP.md) | ; medium; Export options, fidelity and errors require feature acceptance fixtures; no export exists in startup app. |
| `app/document/export/MnxExport.h`; proposed / adapter | MNX export and validation through the converter; no new MNX editor/score model. Entry: Proposed MnxExport conversion operation | `denigma@d76250e70c67:include/denigma/formats/mnx.h`; [APP-STARTUP.md](APP-STARTUP.md) | ; medium; Export options, fidelity and errors require feature acceptance fixtures; no export exists in startup app. |
| `app/document/export/MnxExport.cpp`; proposed / adapter | MNX export and validation through the converter; no new MNX editor/score model. Entry: Proposed MnxExport conversion operation | `denigma@d76250e70c67:include/denigma/formats/mnx.h`; [APP-STARTUP.md](APP-STARTUP.md) | ; medium; Export options, fidelity and errors require feature acceptance fixtures; no export exists in startup app. |
| `app/document/export/MssExport.h`; proposed / adapter | MuseScore style export through the pinned converter; not full-score authoring. Entry: Proposed MssExport conversion operation | `denigma@d76250e70c67:include/denigma/formats/mss.h`; [APP-STARTUP.md](APP-STARTUP.md) | ; medium; Export options, fidelity and errors require feature acceptance fixtures; no export exists in startup app. |
| `app/document/export/MssExport.cpp`; proposed / adapter | MuseScore style export through the pinned converter; not full-score authoring. Entry: Proposed MssExport conversion operation | `denigma@d76250e70c67:include/denigma/formats/mss.h`; [APP-STARTUP.md](APP-STARTUP.md) | ; medium; Export options, fidelity and errors require feature acceptance fixtures; no export exists in startup app. |
| `app/document/export/SvgExport.h`; proposed / adapter | Converter-provided SVG output; separate from app interactive engraving and display lists. Entry: Proposed SvgExport conversion operation | `denigma@d76250e70c67:include/denigma/formats/svg.h`; [APP-STARTUP.md](APP-STARTUP.md) | ; medium; Export options, fidelity and errors require feature acceptance fixtures; no export exists in startup app. |
| `app/document/export/SvgExport.cpp`; proposed / adapter | Converter-provided SVG output; separate from app interactive engraving and display lists. Entry: Proposed SvgExport conversion operation | `denigma@d76250e70c67:include/denigma/formats/svg.h`; [APP-STARTUP.md](APP-STARTUP.md) | ; medium; Export options, fidelity and errors require feature acceptance fixtures; no export exists in startup app. |
### finalerev-editing

| Path; status / implementation | Responsibility / entry points | Evidence | Dependencies / confidence / questions |
| --- | --- | --- | --- |
| `app/editing/Selection.h`; proposed / app | Stable score/part/measure/entry selections and caret state independent of native events. Entry: Selection and caret queries | [459-SELECTRO.CPP.md](source-files/459-SELECTRO.CPP.md); [566-XSELGRP.CPP.md](source-files/566-XSELGRP.CPP.md); [487-DeprecatedSelectionHandle.cpp.md](source-files/487-DeprecatedSelectionHandle.cpp.md) | finalerev-document; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/editing/Selection.cpp`; proposed / app | Stable score/part/measure/entry selections and caret state independent of native events. Entry: Selection and caret queries | [459-SELECTRO.CPP.md](source-files/459-SELECTRO.CPP.md); [566-XSELGRP.CPP.md](source-files/566-XSELGRP.CPP.md); [487-DeprecatedSelectionHandle.cpp.md](source-files/487-DeprecatedSelectionHandle.cpp.md) | finalerev-document; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/editing/EditCommand.h`; proposed / app | Portable command/change contract over MusicDocument and musx records; no second Staff/Entry model. Entry: apply/revert contract | [489-MASSEDIT.CPP.md](source-files/489-MASSEDIT.CPP.md); [177-FINLUNDO.CPP.md](source-files/177-FINLUNDO.CPP.md); [SETUP.md](SETUP.md#portable-c-core) | finalerev-document; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/editing/UndoHistory.h`; proposed / app | Transaction/change history retained by an editor session with a strong document reference. Entry: execute/undo/redo | [175-edbUndo.CPP.md](source-files/175-edbUndo.CPP.md); [177-FINLUNDO.CPP.md](source-files/177-FINLUNDO.CPP.md); [UndoTransactionList.md](classes/edb/UndoTransactionList.md) | finalerev-document; medium; Mutable musx proof and source-preserving serialization must establish reversibility. |
| `app/editing/UndoHistory.cpp`; proposed / app | Transaction/change history retained by an editor session with a strong document reference. Entry: execute/undo/redo | [175-edbUndo.CPP.md](source-files/175-edbUndo.CPP.md); [177-FINLUNDO.CPP.md](source-files/177-FINLUNDO.CPP.md); [UndoTransactionList.md](classes/edb/UndoTransactionList.md) | finalerev-document; medium; Mutable musx proof and source-preserving serialization must establish reversibility. |
| `app/editing/NoteEntry.h`; proposed / app | Simple/Speedy entry, note/rest durations, voices and pitch changes over upstream records. Entry: note-entry commands | [226-SEDOER.CPP.md](source-files/226-SEDOER.CPP.md); [561-SEROTS.CPP.md](source-files/561-SEROTS.CPP.md); [223-DURATION.CPP.md](source-files/223-DURATION.CPP.md); [115-LEGALDUR.CPP.md](source-files/115-LEGALDUR.CPP.md); `musx@cfbc896e3375:src/musx/dom/Entries.h` | finalerev-document; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/editing/NoteEntry.cpp`; proposed / app | Simple/Speedy entry, note/rest durations, voices and pitch changes over upstream records. Entry: note-entry commands | [226-SEDOER.CPP.md](source-files/226-SEDOER.CPP.md); [561-SEROTS.CPP.md](source-files/561-SEROTS.CPP.md); [223-DURATION.CPP.md](source-files/223-DURATION.CPP.md); [115-LEGALDUR.CPP.md](source-files/115-LEGALDUR.CPP.md); `musx@cfbc896e3375:src/musx/dom/Entries.h` | finalerev-document; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/editing/NotationEdits.h`; proposed / app | Staff/measure/signature, chord, articulation, expression, percussion and smart-shape operations; grouped commands share transactions. Entry: notation editing commands | [633-StaffTool.cpp.md](source-files/633-StaffTool.cpp.md); [357-MSROTS.CPP.md](source-files/357-MSROTS.CPP.md); [210-CLEFROTS.CPP.md](source-files/210-CLEFROTS.CPP.md); [582-ARTIC.CPP.md](source-files/582-ARTIC.CPP.md); [578-CHROTS.CPP.md](source-files/578-CHROTS.CPP.md); [556-PercNotation.cpp.md](source-files/556-PercNotation.cpp.md); [129-SMRTROTS.CPP.md](source-files/129-SMRTROTS.CPP.md) | finalerev-document; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/editing/NotationEdits.cpp`; proposed / app | Staff/measure/signature, chord, articulation, expression, percussion and smart-shape operations; grouped commands share transactions. Entry: notation editing commands | [633-StaffTool.cpp.md](source-files/633-StaffTool.cpp.md); [357-MSROTS.CPP.md](source-files/357-MSROTS.CPP.md); [210-CLEFROTS.CPP.md](source-files/210-CLEFROTS.CPP.md); [582-ARTIC.CPP.md](source-files/582-ARTIC.CPP.md); [578-CHROTS.CPP.md](source-files/578-CHROTS.CPP.md); [556-PercNotation.cpp.md](source-files/556-PercNotation.cpp.md); [129-SMRTROTS.CPP.md](source-files/129-SMRTROTS.CPP.md) | finalerev-document; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/editing/TextEdits.h`; proposed / app | Lyrics, page text and text search/replace changes over document records. Entry: lyric/text editing commands | [456-LyricOnPageEdit.cpp.md](source-files/456-LyricOnPageEdit.cpp.md); [595-TextSearchAndReplace.cpp.md](source-files/595-TextSearchAndReplace.cpp.md); [613-LYRICS.CPP.md](source-files/613-LYRICS.CPP.md); [453-TEXTBLOK.CPP.md](source-files/453-TEXTBLOK.CPP.md) | finalerev-document; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/editing/TextEdits.cpp`; proposed / app | Lyrics, page text and text search/replace changes over document records. Entry: lyric/text editing commands | [456-LyricOnPageEdit.cpp.md](source-files/456-LyricOnPageEdit.cpp.md); [595-TextSearchAndReplace.cpp.md](source-files/595-TextSearchAndReplace.cpp.md); [613-LYRICS.CPP.md](source-files/613-LYRICS.CPP.md); [453-TEXTBLOK.CPP.md](source-files/453-TEXTBLOK.CPP.md) | finalerev-document; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/editing/PageLayoutEdits.h`; proposed / app | Commands change page/system/spacing options; layout recomputes geometry and native views only dispatch input. Entry: page formatting commands | [362-PageLayoutTool.cpp.md](source-files/362-PageLayoutTool.cpp.md); [493-FitSystems.cpp.md](source-files/493-FitSystems.cpp.md); [165-PageFormatOptions.cpp.md](source-files/165-PageFormatOptions.cpp.md) | finalerev-document; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/editing/PageLayoutEdits.cpp`; proposed / app | Commands change page/system/spacing options; layout recomputes geometry and native views only dispatch input. Entry: page formatting commands | [362-PageLayoutTool.cpp.md](source-files/362-PageLayoutTool.cpp.md); [493-FitSystems.cpp.md](source-files/493-FitSystems.cpp.md); [165-PageFormatOptions.cpp.md](source-files/165-PageFormatOptions.cpp.md) | finalerev-document; medium; Detailed behavior and interface signatures require follow-up implementation. |
### finalerev-layout

| Path; status / implementation | Responsibility / entry points | Evidence | Dependencies / confidence / questions |
| --- | --- | --- | --- |
| `app/layout/ScoreLayout.h`; proposed / app | Orchestrate derived score/part geometry and invalidation without owning notes. Entry: layout score/part | [482-EPageMgr.cpp.md](source-files/482-EPageMgr.cpp.md); [431-FCPartDefinition.cpp.md](source-files/431-FCPartDefinition.cpp.md); [SCORE-STRUCTURE.md](SCORE-STRUCTURE.md) | finalerev-document; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/layout/ScoreLayout.cpp`; proposed / app | Orchestrate derived score/part geometry and invalidation without owning notes. Entry: layout score/part | [482-EPageMgr.cpp.md](source-files/482-EPageMgr.cpp.md); [431-FCPartDefinition.cpp.md](source-files/431-FCPartDefinition.cpp.md); [SCORE-STRUCTURE.md](SCORE-STRUCTURE.md) | finalerev-document; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/layout/MusicSpacing.h`; proposed / app | Compute horizontal music spacing and collision constraints. Entry: space measures | [412-MusicSpacingOptions.cpp.md](source-files/412-MusicSpacingOptions.cpp.md); [612-BEATCHRT.CPP.md](source-files/612-BEATCHRT.CPP.md); [369-SPROTS.CPP.md](source-files/369-SPROTS.CPP.md); [SCORE-STRUCTURE.md](SCORE-STRUCTURE.md) | finalerev-document; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/layout/MusicSpacing.cpp`; proposed / app | Compute horizontal music spacing and collision constraints. Entry: space measures | [412-MusicSpacingOptions.cpp.md](source-files/412-MusicSpacingOptions.cpp.md); [612-BEATCHRT.CPP.md](source-files/612-BEATCHRT.CPP.md); [369-SPROTS.CPP.md](source-files/369-SPROTS.CPP.md); [SCORE-STRUCTURE.md](SCORE-STRUCTURE.md) | finalerev-document; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/layout/SystemLayout.h`; proposed / app | Compute staff occurrences, system breaks, linked-part display and system bounds. Entry: layout systems | [493-FitSystems.cpp.md](source-files/493-FitSystems.cpp.md); [439-StaffSystemSpecMarkup.cpp.md](source-files/439-StaffSystemSpecMarkup.cpp.md); [410-DRAWSTAV.CPP.md](source-files/410-DRAWSTAV.CPP.md); [SCORE-STRUCTURE.md](SCORE-STRUCTURE.md) | finalerev-document; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/layout/SystemLayout.cpp`; proposed / app | Compute staff occurrences, system breaks, linked-part display and system bounds. Entry: layout systems | [493-FitSystems.cpp.md](source-files/493-FitSystems.cpp.md); [439-StaffSystemSpecMarkup.cpp.md](source-files/439-StaffSystemSpecMarkup.cpp.md); [410-DRAWSTAV.CPP.md](source-files/410-DRAWSTAV.CPP.md); [SCORE-STRUCTURE.md](SCORE-STRUCTURE.md) | finalerev-document; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/layout/PageLayout.h`; proposed / app | Paginate systems, page margins, page graphics/text and printable bounds. Entry: paginate | [547-pagespec.cpp.md](source-files/547-pagespec.cpp.md); [296-DRAWPAGE.CPP.md](source-files/296-DRAWPAGE.CPP.md); [634-PageSpecMarkup.cpp.md](source-files/634-PageSpecMarkup.cpp.md); [SCORE-STRUCTURE.md](SCORE-STRUCTURE.md) | finalerev-document; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/layout/PageLayout.cpp`; proposed / app | Paginate systems, page margins, page graphics/text and printable bounds. Entry: paginate | [547-pagespec.cpp.md](source-files/547-pagespec.cpp.md); [296-DRAWPAGE.CPP.md](source-files/296-DRAWPAGE.CPP.md); [634-PageSpecMarkup.cpp.md](source-files/634-PageSpecMarkup.cpp.md); [SCORE-STRUCTURE.md](SCORE-STRUCTURE.md) | finalerev-document; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/layout/NotationLayout.h`; proposed / app | Position notes/rests, beams, ties, tuplets, accidentals, chords, expressions, smart shapes and lyrics. Entry: position notation | [588-EDRAW.CPP.md](source-files/588-EDRAW.CPP.md); [291-TIROTS.CPP.md](source-files/291-TIROTS.CPP.md); [531-accidentals.cpp.md](source-files/531-accidentals.cpp.md); [479-BeamOptions.cpp.md](source-files/479-BeamOptions.cpp.md); [294-TupletOptions.cpp.md](source-files/294-TupletOptions.cpp.md); [095-DRAWREPT.CPP.md](source-files/095-DRAWREPT.CPP.md); [SCORE-STRUCTURE.md](SCORE-STRUCTURE.md) | finalerev-document; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/layout/NotationLayout.cpp`; proposed / app | Position notes/rests, beams, ties, tuplets, accidentals, chords, expressions, smart shapes and lyrics. Entry: position notation | [588-EDRAW.CPP.md](source-files/588-EDRAW.CPP.md); [291-TIROTS.CPP.md](source-files/291-TIROTS.CPP.md); [531-accidentals.cpp.md](source-files/531-accidentals.cpp.md); [479-BeamOptions.cpp.md](source-files/479-BeamOptions.cpp.md); [294-TupletOptions.cpp.md](source-files/294-TupletOptions.cpp.md); [095-DRAWREPT.CPP.md](source-files/095-DRAWREPT.CPP.md); [SCORE-STRUCTURE.md](SCORE-STRUCTURE.md) | finalerev-document; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/layout/HitRegions.h`; proposed / app | Portable hit regions connect geometry to stable score identities. Entry: hit testing | [482-EPageMgr.cpp.md](source-files/482-EPageMgr.cpp.md); [597-BeatAttachment.cpp.md](source-files/597-BeatAttachment.cpp.md); [487-DeprecatedSelectionHandle.cpp.md](source-files/487-DeprecatedSelectionHandle.cpp.md); [SCORE-STRUCTURE.md](SCORE-STRUCTURE.md) | finalerev-document; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/layout/HitRegions.cpp`; proposed / app | Portable hit regions connect geometry to stable score identities. Entry: hit testing | [482-EPageMgr.cpp.md](source-files/482-EPageMgr.cpp.md); [597-BeatAttachment.cpp.md](source-files/597-BeatAttachment.cpp.md); [487-DeprecatedSelectionHandle.cpp.md](source-files/487-DeprecatedSelectionHandle.cpp.md); [SCORE-STRUCTURE.md](SCORE-STRUCTURE.md) | finalerev-document; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/layout/FontMetrics.h`; proposed / app | Inject portable glyph/text metrics with explicit units; native implementations do not enter layout headers. Entry: FontMetrics contract | [250-DocumentFontContext.cpp.md](source-files/250-DocumentFontContext.cpp.md); [409-EFontManager.cpp.md](source-files/409-EFontManager.cpp.md); [SETUP.md](SETUP.md#portable-c-core) | finalerev-document; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/layout/DisplayList.h`; proposed / app | Immutable positioned glyphs, lines, curves and text plus coordinate units; native views render them. Entry: DisplayList values | [370-EGraphicsContext.CPP.md](source-files/370-EGraphicsContext.CPP.md); [131-DrawFinView.cpp.md](source-files/131-DrawFinView.cpp.md); [SETUP.md](SETUP.md#portable-c-core) | finalerev-document; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/layout/MusicGlyphs.h`; proposed / adapter | Resolve legacy font/SMuFL glyph names through smufl_mapping, without copying its generated maps. Entry: glyph lookup | [181-RealizedInstalledFontSMuFL.cpp.md](source-files/181-RealizedInstalledFontSMuFL.cpp.md); [511-RealizedInstalledFontLegacy.cpp.md](source-files/511-RealizedInstalledFontLegacy.cpp.md); [468-FontManagementModuleAccess.cpp.md](source-files/468-FontManagementModuleAccess.cpp.md); `smufl_mapping@0d40955ab3d7:src/smufl_mapping.h` | finalerev-document; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/layout/MusicGlyphs.cpp`; proposed / adapter | Resolve legacy font/SMuFL glyph names through smufl_mapping, without copying its generated maps. Entry: glyph lookup | [181-RealizedInstalledFontSMuFL.cpp.md](source-files/181-RealizedInstalledFontSMuFL.cpp.md); [511-RealizedInstalledFontLegacy.cpp.md](source-files/511-RealizedInstalledFontLegacy.cpp.md); [468-FontManagementModuleAccess.cpp.md](source-files/468-FontManagementModuleAccess.cpp.md); `smufl_mapping@0d40955ab3d7:src/smufl_mapping.h` | finalerev-document; medium; Detailed behavior and interface signatures require follow-up implementation. |
### finalerev-playback

| Path; status / implementation | Responsibility / entry points | Evidence | Dependencies / confidence / questions |
| --- | --- | --- | --- |
| `app/playback/PerformanceTimeline.h`; proposed / app | Portable musical time, stable note IDs and timestamped note/controller events; derived from score and overrides. Entry: PerformanceTimeline events | [154-PLAYBACK.CPP.md](source-files/154-PLAYBACK.CPP.md); [185-MIDIFILE.CPP.md](source-files/185-MIDIFILE.CPP.md); [327-EdbPlay.CPP.md](source-files/327-EdbPlay.CPP.md); [ROADMAP.md](ROADMAP.md#native-playback-strategy) | finalerev-document; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/playback/PerformanceBuilder.h`; proposed / app | Interpret tempo/repeats/articulations and performance overrides; no claim of reusing proprietary Human Playback algorithms. Entry: build performance events | [306-ScoreCanvas.cpp.md](source-files/306-ScoreCanvas.cpp.md); [361-ApplyHumanPlayback.cpp.md](source-files/361-ApplyHumanPlayback.cpp.md); [430-HP_DataFetcher_Core.cpp.md](source-files/430-HP_DataFetcher_Core.cpp.md); [408-HP_DataFetcher_Artic.cpp.md](source-files/408-HP_DataFetcher_Artic.cpp.md); [232-HP_Options_Tempo.cpp.md](source-files/232-HP_Options_Tempo.cpp.md); [ScoreCanvas.md](classes/humanplayback/ScoreCanvas.md) | finalerev-document; medium; Repeat/expressive semantics and NotePerformer host integration require independent evidence. |
| `app/playback/PerformanceBuilder.cpp`; proposed / app | Interpret tempo/repeats/articulations and performance overrides; no claim of reusing proprietary Human Playback algorithms. Entry: build performance events | [306-ScoreCanvas.cpp.md](source-files/306-ScoreCanvas.cpp.md); [361-ApplyHumanPlayback.cpp.md](source-files/361-ApplyHumanPlayback.cpp.md); [430-HP_DataFetcher_Core.cpp.md](source-files/430-HP_DataFetcher_Core.cpp.md); [408-HP_DataFetcher_Artic.cpp.md](source-files/408-HP_DataFetcher_Artic.cpp.md); [232-HP_Options_Tempo.cpp.md](source-files/232-HP_Options_Tempo.cpp.md); [ScoreCanvas.md](classes/humanplayback/ScoreCanvas.md) | finalerev-document; medium; Repeat/expressive semantics and NotePerformer host integration require independent evidence. |
| `app/playback/PlaybackSettings.h`; proposed / app | Instrument-to-instance routing, channel/mix settings and opaque plugin bindings; preserve unavailable AU state on Windows. Entry: routing/configuration edits | [304-PlaybackRouteHandler.cpp.md](source-files/304-PlaybackRouteHandler.cpp.md); [576-PlaybackRouteMarkup.cpp.md](source-files/576-PlaybackRouteMarkup.cpp.md); [133-AudioPlayDataMarkup.cpp.md](source-files/133-AudioPlayDataMarkup.cpp.md); [359-ViSetupMarkup.cpp.md](source-files/359-ViSetupMarkup.cpp.md); [SETUP.md](SETUP.md#native-playback-architecture) | finalerev-document; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/playback/PlaybackSettings.cpp`; proposed / app | Instrument-to-instance routing, channel/mix settings and opaque plugin bindings; preserve unavailable AU state on Windows. Entry: routing/configuration edits | [304-PlaybackRouteHandler.cpp.md](source-files/304-PlaybackRouteHandler.cpp.md); [576-PlaybackRouteMarkup.cpp.md](source-files/576-PlaybackRouteMarkup.cpp.md); [133-AudioPlayDataMarkup.cpp.md](source-files/133-AudioPlayDataMarkup.cpp.md); [359-ViSetupMarkup.cpp.md](source-files/359-ViSetupMarkup.cpp.md); [SETUP.md](SETUP.md#native-playback-architecture) | finalerev-document; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/playback/PlaybackTransport.h`; proposed / app | Portable start/stop/seek and musical cursor coordination over a backend; UI does not generate musical timing. Entry: transport operations | [494-PBCNTLS.CPP.md](source-files/494-PBCNTLS.CPP.md); [569-MIDIPLAYER.CPP.md](source-files/569-MIDIPLAYER.CPP.md); [399-KILLPLAY.CPP.md](source-files/399-KILLPLAY.CPP.md) | finalerev-document; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/playback/PlaybackTransport.cpp`; proposed / app | Portable start/stop/seek and musical cursor coordination over a backend; UI does not generate musical timing. Entry: transport operations | [494-PBCNTLS.CPP.md](source-files/494-PBCNTLS.CPP.md); [569-MIDIPLAYER.CPP.md](source-files/569-MIDIPLAYER.CPP.md); [399-KILLPLAY.CPP.md](source-files/399-KILLPLAY.CPP.md) | finalerev-document; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/playback/PlaybackBackend.h`; proposed / app | Audio scheduling/plugin-state and MIDI delivery contracts with C++ values; devices and realtime callbacks stay platform-side. Entry: PlaybackBackend interface | [132-VirtualInstrumentHost.cpp.md](source-files/132-VirtualInstrumentHost.cpp.md); [121-MIDIHandler.cpp.md](source-files/121-MIDIHandler.cpp.md); [069-MDOUTDEV.CPP.md](source-files/069-MDOUTDEV.CPP.md); [SETUP.md](SETUP.md#native-playback-architecture) | finalerev-document; medium; Detailed behavior and interface signatures require follow-up implementation. |
### finalerev-macos-ui

| Path; status / implementation | Responsibility / entry points | Evidence | Dependencies / confidence / questions |
| --- | --- | --- | --- |
| `app/macos/FinaleAppDelegate.h`; proposed / adapter | Application launch/reopen/open-file callbacks; current monolith is extracted later. Entry: NSApplicationDelegate | [048-FinaleAppDelegate.mm.md](source-files/048-FinaleAppDelegate.mm.md); [SETUP.md](SETUP.md#portable-c-core) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/macos/FinaleAppDelegate.mm`; existing / adapter | Application launch/reopen/open-file callbacks; current monolith is extracted later. Entry: NSApplicationDelegate | [048-FinaleAppDelegate.mm.md](source-files/048-FinaleAppDelegate.mm.md); [SETUP.md](SETUP.md#portable-c-core) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/macos/FCMacDocumentController.h`; proposed / adapter | Native document activation, file-panel integration and controller lifecycle. Entry: document controller | [020-FCMacDocumentController.mm.md](source-files/020-FCMacDocumentController.mm.md); [030-MusicDocumentManager.cpp.md](source-files/030-MusicDocumentManager.cpp.md); [SETUP.md](SETUP.md#portable-c-core) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/macos/FCMacDocumentController.mm`; proposed / adapter | Native document activation, file-panel integration and controller lifecycle. Entry: document controller | [020-FCMacDocumentController.mm.md](source-files/020-FCMacDocumentController.mm.md); [030-MusicDocumentManager.cpp.md](source-files/030-MusicDocumentManager.cpp.md); [SETUP.md](SETUP.md#portable-c-core) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/macos/MusicWindowController.h`; proposed / adapter | Window lifecycle and editor-session ownership; retain document before commands/history. Entry: window controller | [013-MusicWindowController.mm.md](source-files/013-MusicWindowController.mm.md); [SETUP.md](SETUP.md#portable-c-core) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/macos/MusicWindowController.mm`; proposed / adapter | Window lifecycle and editor-session ownership; retain document before commands/history. Entry: window controller | [013-MusicWindowController.mm.md](source-files/013-MusicWindowController.mm.md); [SETUP.md](SETUP.md#portable-c-core) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/macos/FinaleLaunchDialog.h`; proposed / adapter | Welcome/new/open/recent UI dispatching document operations. Entry: welcome actions | [471-FinaleLaunchDialog.cpp.md](source-files/471-FinaleLaunchDialog.cpp.md); [SETUP.md](SETUP.md#portable-c-core) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/macos/FinaleLaunchDialog.mm`; proposed / adapter | Welcome/new/open/recent UI dispatching document operations. Entry: welcome actions | [471-FinaleLaunchDialog.cpp.md](source-files/471-FinaleLaunchDialog.cpp.md); [SETUP.md](SETUP.md#portable-c-core) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/macos/ApplicationMenus.h`; proposed / adapter | Menus, key commands and command enablement dispatch portable operations. Entry: menu command dispatch | [019-DOMENUCOMMAND.CPP.md](source-files/019-DOMENUCOMMAND.CPP.md); [055-MenuUtilities.cpp.md](source-files/055-MenuUtilities.cpp.md); [070-MENUHANDLER.CPP.md](source-files/070-MENUHANDLER.CPP.md); [571-EMenuCommands.cpp.md](source-files/571-EMenuCommands.cpp.md); [SETUP.md](SETUP.md#portable-c-core) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/macos/ApplicationMenus.mm`; proposed / adapter | Menus, key commands and command enablement dispatch portable operations. Entry: menu command dispatch | [019-DOMENUCOMMAND.CPP.md](source-files/019-DOMENUCOMMAND.CPP.md); [055-MenuUtilities.cpp.md](source-files/055-MenuUtilities.cpp.md); [070-MENUHANDLER.CPP.md](source-files/070-MENUHANDLER.CPP.md); [571-EMenuCommands.cpp.md](source-files/571-EMenuCommands.cpp.md); [SETUP.md](SETUP.md#portable-c-core) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/macos/NotationDialogs.h`; proposed / adapter | Native score, notation and document settings dialogs; musical changes go through commands. Entry: dialog controllers | [560-DocumentOptions.cpp.md](source-files/560-DocumentOptions.cpp.md); [297-ProgramOptionsDlg.cpp.md](source-files/297-ProgramOptionsDlg.cpp.md); [567-FCMeasureAttributesDlgController.mm.md](source-files/567-FCMeasureAttributesDlgController.mm.md); [SETUP.md](SETUP.md#portable-c-core) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/macos/NotationDialogs.mm`; proposed / adapter | Native score, notation and document settings dialogs; musical changes go through commands. Entry: dialog controllers | [560-DocumentOptions.cpp.md](source-files/560-DocumentOptions.cpp.md); [297-ProgramOptionsDlg.cpp.md](source-files/297-ProgramOptionsDlg.cpp.md); [567-FCMeasureAttributesDlgController.mm.md](source-files/567-FCMeasureAttributesDlgController.mm.md); [SETUP.md](SETUP.md#portable-c-core) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/macos/ScoreView.h`; proposed / adapter | Native display, input translation and accessibility using layout display lists/hit regions. Entry: NSView drawing/input | [027-MusView.mm.md](source-files/027-MusView.mm.md); [064-CAMusicViewLayer.mm.md](source-files/064-CAMusicViewLayer.mm.md); [049-UMUSICVIEW.CPP.md](source-files/049-UMUSICVIEW.CPP.md); [SETUP.md](SETUP.md#portable-c-core) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/macos/ScoreView.mm`; proposed / adapter | Native display, input translation and accessibility using layout display lists/hit regions. Entry: NSView drawing/input | [027-MusView.mm.md](source-files/027-MusView.mm.md); [064-CAMusicViewLayer.mm.md](source-files/064-CAMusicViewLayer.mm.md); [049-UMUSICVIEW.CPP.md](source-files/049-UMUSICVIEW.CPP.md); [SETUP.md](SETUP.md#portable-c-core) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/macos/FontServices.h`; proposed / adapter | AppKit/CoreText font discovery and metric provider for layout. Entry: FontMetrics implementation | [057-MacFontMenu.cpp.md](source-files/057-MacFontMenu.cpp.md); [031-FCFondInfo.cpp.md](source-files/031-FCFondInfo.cpp.md); [409-EFontManager.cpp.md](source-files/409-EFontManager.cpp.md); [SETUP.md](SETUP.md#portable-c-core) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/macos/FontServices.mm`; proposed / adapter | AppKit/CoreText font discovery and metric provider for layout. Entry: FontMetrics implementation | [057-MacFontMenu.cpp.md](source-files/057-MacFontMenu.cpp.md); [031-FCFondInfo.cpp.md](source-files/031-FCFondInfo.cpp.md); [409-EFontManager.cpp.md](source-files/409-EFontManager.cpp.md); [SETUP.md](SETUP.md#portable-c-core) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/macos/PrintServices.h`; proposed / adapter | Native printing and preview consume the same page geometry; no separate engraving. Entry: print/preview | [398-TPrintSettings.cpp.md](source-files/398-TPrintSettings.cpp.md); [396-PrintRecordCocoaMarkup.cpp.md](source-files/396-PrintRecordCocoaMarkup.cpp.md); [SETUP.md](SETUP.md#portable-c-core) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/macos/PrintServices.mm`; proposed / adapter | Native printing and preview consume the same page geometry; no separate engraving. Entry: print/preview | [398-TPrintSettings.cpp.md](source-files/398-TPrintSettings.cpp.md); [396-PrintRecordCocoaMarkup.cpp.md](source-files/396-PrintRecordCocoaMarkup.cpp.md); [SETUP.md](SETUP.md#portable-c-core) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/macos/FileServices.h`; proposed / adapter | Native permissions/bookmarks, dialogs, recent-file integration and URL handling. Entry: file-panel/bookmark services | [040-MACFILE.CPP.md](source-files/040-MACFILE.CPP.md); [239-FileURLBookmark.cpp.md](source-files/239-FileURLBookmark.cpp.md); [372-FileAlias.cpp.md](source-files/372-FileAlias.cpp.md); [SETUP.md](SETUP.md#portable-c-core) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/macos/FileServices.mm`; proposed / adapter | Native permissions/bookmarks, dialogs, recent-file integration and URL handling. Entry: file-panel/bookmark services | [040-MACFILE.CPP.md](source-files/040-MACFILE.CPP.md); [239-FileURLBookmark.cpp.md](source-files/239-FileURLBookmark.cpp.md); [372-FileAlias.cpp.md](source-files/372-FileAlias.cpp.md); [SETUP.md](SETUP.md#portable-c-core) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/macos/AudioUnitBackend.h`; proposed / adapter | AU host with Apple sampler auditioning; expressive-host compatibility remains unproven. Entry: PlaybackBackend AU implementation | [021-AudioUnitSetup.cpp.md](source-files/021-AudioUnitSetup.cpp.md); [012-AUEditWindowCocoaController.mm.md](source-files/012-AUEditWindowCocoaController.mm.md); [132-VirtualInstrumentHost.cpp.md](source-files/132-VirtualInstrumentHost.cpp.md); [SETUP.md](SETUP.md#portable-c-core) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/macos/AudioUnitBackend.mm`; proposed / adapter | AU host with Apple sampler auditioning; expressive-host compatibility remains unproven. Entry: PlaybackBackend AU implementation | [021-AudioUnitSetup.cpp.md](source-files/021-AudioUnitSetup.cpp.md); [012-AUEditWindowCocoaController.mm.md](source-files/012-AUEditWindowCocoaController.mm.md); [132-VirtualInstrumentHost.cpp.md](source-files/132-VirtualInstrumentHost.cpp.md); [SETUP.md](SETUP.md#portable-c-core) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/macos/PlaybackControls.h`; proposed / adapter | Native transport/mixer/score instrument controls edit the shared settings and transport. Entry: transport/mixer UI | [011-FCPlaybackPalette.mm.md](source-files/011-FCPlaybackPalette.mm.md); [015-FCMixerWindowController.mm.md](source-files/015-FCMixerWindowController.mm.md); [442-ScoreManagerViewMac.mm.md](source-files/442-ScoreManagerViewMac.mm.md); [SETUP.md](SETUP.md#portable-c-core) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/macos/PlaybackControls.mm`; proposed / adapter | Native transport/mixer/score instrument controls edit the shared settings and transport. Entry: transport/mixer UI | [011-FCPlaybackPalette.mm.md](source-files/011-FCPlaybackPalette.mm.md); [015-FCMixerWindowController.mm.md](source-files/015-FCMixerWindowController.mm.md); [442-ScoreManagerViewMac.mm.md](source-files/442-ScoreManagerViewMac.mm.md); [SETUP.md](SETUP.md#portable-c-core) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/macos/MidiServices.h`; proposed / adapter | CoreMIDI input/output and timestamp conversion at the platform boundary. Entry: MIDI device adapter | [121-MIDIHandler.cpp.md](source-files/121-MIDIHandler.cpp.md); [025-midi_rots.cpp.md](source-files/025-midi_rots.cpp.md); [066-HardwareRoutines.mm.md](source-files/066-HardwareRoutines.mm.md); [SETUP.md](SETUP.md#portable-c-core) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/macos/MidiServices.mm`; proposed / adapter | CoreMIDI input/output and timestamp conversion at the platform boundary. Entry: MIDI device adapter | [121-MIDIHandler.cpp.md](source-files/121-MIDIHandler.cpp.md); [025-midi_rots.cpp.md](source-files/025-midi_rots.cpp.md); [066-HardwareRoutines.mm.md](source-files/066-HardwareRoutines.mm.md); [SETUP.md](SETUP.md#portable-c-core) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; medium; Detailed behavior and interface signatures require follow-up implementation. |
| `app/macos/Info.plist.in`; existing / build | Existing application bundle metadata and document type declarations. Entry: bundle metadata | [Info.plist.in](../app/macos/Info.plist.in) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; high; Detailed behavior and interface signatures require follow-up implementation. |
| `app/macos/CMakeLists.txt`; proposed / build | Define separate macOS UI library and entry-point bundle in a later build migration. Entry: CMake targets | [CMakeLists.txt](../app/CMakeLists.txt) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; medium; Detailed behavior and interface signatures require follow-up implementation. |
### finalerev-windows-ui

| Path; status / implementation | Responsibility / entry points | Evidence | Dependencies / confidence / questions |
| --- | --- | --- | --- |
| `app/windows/WindowsApplication.h`; proposed / adapter | Windows application lifecycle and open-file dispatch. Entry: Proposed WindowsApplication adapter | [SETUP.md](SETUP.md#portable-c-core); [ROADMAP.md](ROADMAP.md#portable-core-and-platform-milestones) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; low; Framework/SDK, packaging and accessibility design remain open; no Windows implementation is recovered. |
| `app/windows/WindowsApplication.cpp`; proposed / adapter | Windows application lifecycle and open-file dispatch. Entry: Proposed WindowsApplication adapter | [SETUP.md](SETUP.md#portable-c-core); [ROADMAP.md](ROADMAP.md#portable-core-and-platform-milestones) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; low; Framework/SDK, packaging and accessibility design remain open; no Windows implementation is recovered. |
| `app/windows/DocumentController.h`; proposed / adapter | Native document/window coordination and open/save/error panels. Entry: Proposed DocumentController adapter | [SETUP.md](SETUP.md#portable-c-core); [ROADMAP.md](ROADMAP.md#portable-core-and-platform-milestones) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; low; Framework/SDK, packaging and accessibility design remain open; no Windows implementation is recovered. |
| `app/windows/DocumentController.cpp`; proposed / adapter | Native document/window coordination and open/save/error panels. Entry: Proposed DocumentController adapter | [SETUP.md](SETUP.md#portable-c-core); [ROADMAP.md](ROADMAP.md#portable-core-and-platform-milestones) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; low; Framework/SDK, packaging and accessibility design remain open; no Windows implementation is recovered. |
| `app/windows/MusicWindow.h`; proposed / adapter | Document window owns an editor session and native controls. Entry: Proposed MusicWindow adapter | [SETUP.md](SETUP.md#portable-c-core); [ROADMAP.md](ROADMAP.md#portable-core-and-platform-milestones) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; low; Framework/SDK, packaging and accessibility design remain open; no Windows implementation is recovered. |
| `app/windows/MusicWindow.cpp`; proposed / adapter | Document window owns an editor session and native controls. Entry: Proposed MusicWindow adapter | [SETUP.md](SETUP.md#portable-c-core); [ROADMAP.md](ROADMAP.md#portable-core-and-platform-milestones) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; low; Framework/SDK, packaging and accessibility design remain open; no Windows implementation is recovered. |
| `app/windows/WelcomeWindow.h`; proposed / adapter | Startup/new/open/recent UI. Entry: Proposed WelcomeWindow adapter | [SETUP.md](SETUP.md#portable-c-core); [ROADMAP.md](ROADMAP.md#portable-core-and-platform-milestones) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; low; Framework/SDK, packaging and accessibility design remain open; no Windows implementation is recovered. |
| `app/windows/WelcomeWindow.cpp`; proposed / adapter | Startup/new/open/recent UI. Entry: Proposed WelcomeWindow adapter | [SETUP.md](SETUP.md#portable-c-core); [ROADMAP.md](ROADMAP.md#portable-core-and-platform-milestones) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; low; Framework/SDK, packaging and accessibility design remain open; no Windows implementation is recovered. |
| `app/windows/ApplicationMenus.h`; proposed / adapter | Native menus, keyboard bindings and command enablement. Entry: Proposed ApplicationMenus adapter | [SETUP.md](SETUP.md#portable-c-core); [ROADMAP.md](ROADMAP.md#portable-core-and-platform-milestones) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; low; Framework/SDK, packaging and accessibility design remain open; no Windows implementation is recovered. |
| `app/windows/ApplicationMenus.cpp`; proposed / adapter | Native menus, keyboard bindings and command enablement. Entry: Proposed ApplicationMenus adapter | [SETUP.md](SETUP.md#portable-c-core); [ROADMAP.md](ROADMAP.md#portable-core-and-platform-milestones) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; low; Framework/SDK, packaging and accessibility design remain open; no Windows implementation is recovered. |
| `app/windows/NotationDialogs.h`; proposed / adapter | Windows notation/document settings controls. Entry: Proposed NotationDialogs adapter | [SETUP.md](SETUP.md#portable-c-core); [ROADMAP.md](ROADMAP.md#portable-core-and-platform-milestones) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; low; Framework/SDK, packaging and accessibility design remain open; no Windows implementation is recovered. |
| `app/windows/NotationDialogs.cpp`; proposed / adapter | Windows notation/document settings controls. Entry: Proposed NotationDialogs adapter | [SETUP.md](SETUP.md#portable-c-core); [ROADMAP.md](ROADMAP.md#portable-core-and-platform-milestones) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; low; Framework/SDK, packaging and accessibility design remain open; no Windows implementation is recovered. |
| `app/windows/ScoreView.h`; proposed / adapter | Native input, accessibility and drawing of portable display lists. Entry: Proposed ScoreView adapter | [SETUP.md](SETUP.md#portable-c-core); [ROADMAP.md](ROADMAP.md#portable-core-and-platform-milestones) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; low; Framework/SDK, packaging and accessibility design remain open; no Windows implementation is recovered. |
| `app/windows/ScoreView.cpp`; proposed / adapter | Native input, accessibility and drawing of portable display lists. Entry: Proposed ScoreView adapter | [SETUP.md](SETUP.md#portable-c-core); [ROADMAP.md](ROADMAP.md#portable-core-and-platform-milestones) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; low; Framework/SDK, packaging and accessibility design remain open; no Windows implementation is recovered. |
| `app/windows/FontServices.h`; proposed / adapter | Windows font/metric implementation of layout FontMetrics. Entry: Proposed FontServices adapter | [SETUP.md](SETUP.md#portable-c-core); [ROADMAP.md](ROADMAP.md#portable-core-and-platform-milestones) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; low; Framework/SDK, packaging and accessibility design remain open; no Windows implementation is recovered. |
| `app/windows/FontServices.cpp`; proposed / adapter | Windows font/metric implementation of layout FontMetrics. Entry: Proposed FontServices adapter | [SETUP.md](SETUP.md#portable-c-core); [ROADMAP.md](ROADMAP.md#portable-core-and-platform-milestones) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; low; Framework/SDK, packaging and accessibility design remain open; no Windows implementation is recovered. |
| `app/windows/PrintServices.h`; proposed / adapter | Windows preview/printing of portable page geometry. Entry: Proposed PrintServices adapter | [SETUP.md](SETUP.md#portable-c-core); [ROADMAP.md](ROADMAP.md#portable-core-and-platform-milestones) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; low; Framework/SDK, packaging and accessibility design remain open; no Windows implementation is recovered. |
| `app/windows/PrintServices.cpp`; proposed / adapter | Windows preview/printing of portable page geometry. Entry: Proposed PrintServices adapter | [SETUP.md](SETUP.md#portable-c-core); [ROADMAP.md](ROADMAP.md#portable-core-and-platform-milestones) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; low; Framework/SDK, packaging and accessibility design remain open; no Windows implementation is recovered. |
| `app/windows/FileServices.h`; proposed / adapter | Windows file paths, dialogs and recent-file/platform integration. Entry: Proposed FileServices adapter | [SETUP.md](SETUP.md#portable-c-core); [ROADMAP.md](ROADMAP.md#portable-core-and-platform-milestones) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; low; Framework/SDK, packaging and accessibility design remain open; no Windows implementation is recovered. |
| `app/windows/FileServices.cpp`; proposed / adapter | Windows file paths, dialogs and recent-file/platform integration. Entry: Proposed FileServices adapter | [SETUP.md](SETUP.md#portable-c-core); [ROADMAP.md](ROADMAP.md#portable-core-and-platform-milestones) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; low; Framework/SDK, packaging and accessibility design remain open; no Windows implementation is recovered. |
| `app/windows/AudioBackend.h`; proposed / adapter | Windows scheduling/plugin/device adapter; formats and APIs undecided. Entry: Proposed AudioBackend adapter | [SETUP.md](SETUP.md#portable-c-core); [ROADMAP.md](ROADMAP.md#portable-core-and-platform-milestones) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; low; Framework/SDK, packaging and accessibility design remain open; no Windows implementation is recovered. |
| `app/windows/AudioBackend.cpp`; proposed / adapter | Windows scheduling/plugin/device adapter; formats and APIs undecided. Entry: Proposed AudioBackend adapter | [SETUP.md](SETUP.md#portable-c-core); [ROADMAP.md](ROADMAP.md#portable-core-and-platform-milestones) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; low; Framework/SDK, packaging and accessibility design remain open; no Windows implementation is recovered. |
| `app/windows/PlaybackControls.h`; proposed / adapter | Transport/mixer/instrument UI over shared playback contracts. Entry: Proposed PlaybackControls adapter | [SETUP.md](SETUP.md#portable-c-core); [ROADMAP.md](ROADMAP.md#portable-core-and-platform-milestones) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; low; Framework/SDK, packaging and accessibility design remain open; no Windows implementation is recovered. |
| `app/windows/PlaybackControls.cpp`; proposed / adapter | Transport/mixer/instrument UI over shared playback contracts. Entry: Proposed PlaybackControls adapter | [SETUP.md](SETUP.md#portable-c-core); [ROADMAP.md](ROADMAP.md#portable-core-and-platform-milestones) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; low; Framework/SDK, packaging and accessibility design remain open; no Windows implementation is recovered. |
| `app/windows/MidiServices.h`; proposed / adapter | Windows MIDI device and timestamp adapter; API undecided. Entry: Proposed MidiServices adapter | [SETUP.md](SETUP.md#portable-c-core); [ROADMAP.md](ROADMAP.md#portable-core-and-platform-milestones) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; low; Framework/SDK, packaging and accessibility design remain open; no Windows implementation is recovered. |
| `app/windows/MidiServices.cpp`; proposed / adapter | Windows MIDI device and timestamp adapter; API undecided. Entry: Proposed MidiServices adapter | [SETUP.md](SETUP.md#portable-c-core); [ROADMAP.md](ROADMAP.md#portable-core-and-platform-milestones) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; low; Framework/SDK, packaging and accessibility design remain open; no Windows implementation is recovered. |
| `app/windows/CMakeLists.txt`; proposed / build | Future Windows UI library/entry target and resource wiring after framework choice. Entry: CMake targets | [CMakeLists.txt](../app/CMakeLists.txt) | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback; low; Detailed behavior and interface signatures require follow-up implementation. |
### FinaleRev-macos

| Path; status / implementation | Responsibility / entry points | Evidence | Dependencies / confidence / questions |
| --- | --- | --- | --- |
| `app/macos/main.mm`; proposed / reuse | Process entry point extracted from current delegate translation unit. Entry: main | [FinaleAppDelegate.mm](../app/macos/FinaleAppDelegate.mm) | finalerev-macos-ui; high; Detailed behavior and interface signatures require follow-up implementation. |
### FinaleRev-windows

| Path; status / implementation | Responsibility / entry points | Evidence | Dependencies / confidence / questions |
| --- | --- | --- | --- |
| `app/windows/main.cpp`; proposed / app | Windows executable entry point; application startup calls the Windows UI library. Entry: proposed Windows entry | [SETUP.md](SETUP.md#portable-c-core) | finalerev-windows-ui; low; Detailed behavior and interface signatures require follow-up implementation. |

## Coverage

644 research records: 634 named ranges, one unnamed tail and nine debug-map units (eight additional filenames; UsageTrackingPref occurs in both evidence sets).

8,256 tracked dependency entries; 2 are Gitlink boundaries, not recursively inventoried trees.

109 proposed-location catalog rows; 62 reviewed Finale rules; 4 explicit overrides; 523 ambiguous ownership records.

| Disposition | Records |
| --- | ---: |
| deferred | 186 |
| dependency-reuse | 4 |
| excluded | 25 |
| mapped | 413 |
| research-support | 10 |
| unknown | 6 |

Supporting evidence remains separate from source-file totals:

- [unplaced-data.md](source-files/unplaced-data.md): Keep original unplaced-data ownership uncertainty; not additional recovered source files. 993 unplaced data objects; 942 unplaced Objective-C metadata symbols.
- [record-layouts.md](source-files/record-layouts.md): Observed binary layouts inform format analysis, not app ABI or source ownership.
- [objective-c-classes.md](source-files/objective-c-classes.md): Class relationships and selectors inform platform responsibilities, not original directories.

| Repository | Exact revision | Entries | Inventory |
| --- | --- | ---: | --- |
| denigma | `d76250e70c67a70a356182837f7e22b81b4f8deb` | 511 | [paths and dispositions](source-tree/dependency-inventory.tsv) |
| musx | `cfbc896e3375dda487266a43001b9a0a2c370bde` | 768 | [paths and dispositions](source-tree/dependency-inventory.tsv) |
| finale_mus_reader | `f4b1a33c668ca76cb9b3bd58cbbf9f5ff3eba167` | 1877 | [paths and dispositions](source-tree/dependency-inventory.tsv) |
| mnxdom | `e21521f6802d4f801bac75e5a7c2daef714bf846` | 197 | [paths and dispositions](source-tree/dependency-inventory.tsv) |
| smufl_mapping | `0d40955ab3d7acf7b171026d7fc15befd6d5b830` | 141 | [paths and dispositions](source-tree/dependency-inventory.tsv) |
| mx | `0d3dba28a188c3273c24d52f1b15f7b63bcca765` | 4762 | [paths and dispositions](source-tree/dependency-inventory.tsv) |

Every path retains its own repository, revision, Git mode and object identity in the TSV. Rule explanations and provenance are in [the crosswalk](source-tree/CROSSWALK.md).

### Explicit deferred, excluded and unknown research

| Source | Disposition | Reason |
| --- | --- | --- |
| [002-findata.cpp.md](source-files/002-findata.cpp.md) (`finale:range:002:findata.cpp`) | unknown | findata includes globals and many unrelated owners (view, document, MIDI, fonts and records); range-level ownership is unresolved, so no single app replacement is asserted. |
| [003-SSDRVROUT.CPP.md](source-files/003-SSDRVROUT.CPP.md) (`finale:range:003:SSDRVROUT.CPP`) | excluded | Historical Carbon/driver compatibility infrastructure is not a required successor implementation; native platform services replace responsibilities only where specified. |
| [018-CMSERVC.cpp.md](source-files/018-CMSERVC.cpp.md) (`finale:range:018:CMSERVC.cpp`) | excluded | Historical Carbon/driver compatibility infrastructure is not a required successor implementation; native platform services replace responsibilities only where specified. |
| [036-juce_audio_formats.mm.md](source-files/036-juce_audio_formats.mm.md) (`finale:range:036:juce_audio_formats.mm`) | excluded | Recovered JUCE implementation remains third-party research, not code to recreate or an adopted UI/audio dependency. |
| [038-CMSYS.cpp.md](source-files/038-CMSYS.cpp.md) (`finale:range:038:CMSYS.cpp`) | excluded | Historical Carbon/driver compatibility infrastructure is not a required successor implementation; native platform services replace responsibilities only where specified. |
| [042-Utilities.cpp.md](source-files/042-Utilities.cpp.md) (`finale:range:042:Utilities.cpp`) | unknown | Utilities contains font, MIDI and dialog owners; no cohesive standalone app utility file or verified equivalent is justified. |
| [044-CocoaFromCarbonUtilities.mm.md](source-files/044-CocoaFromCarbonUtilities.mm.md) (`finale:range:044:CocoaFromCarbonUtilities.mm`) | excluded | Historical Carbon/driver compatibility infrastructure is not a required successor implementation; native platform services replace responsibilities only where specified. |
| [050-SSDRVRSYS.CPP.md](source-files/050-SSDRVRSYS.CPP.md) (`finale:range:050:SSDRVRSYS.CPP`) | excluded | Historical Carbon/driver compatibility infrastructure is not a required successor implementation; native platform services replace responsibilities only where specified. |
| [072-UsageTrackingPref.cpp.md](source-files/072-UsageTrackingPref.cpp.md) (`finale:range:072:UsageTrackingPref.cpp`) | excluded | Telemetry/XPC functionality is not a notation application requirement; retain research evidence without recreating the service. |
| [073-TextRepeatTextMarkup.cpp.md](source-files/073-TextRepeatTextMarkup.cpp.md) (`finale:range:073:TextRepeatTextMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [079-CenterShapeMarkup.cpp.md](source-files/079-CenterShapeMarkup.cpp.md) (`finale:range:079:CenterShapeMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [080-PlogueEngineCallback.cpp.md](source-files/080-PlogueEngineCallback.cpp.md) (`finale:range:080:PlogueEngineCallback.cpp`) | excluded | Historical proprietary host internals are not reused; the selected AU architecture has separate compatibility work. |
| [081-MergerCore.cpp.md](source-files/081-MergerCore.cpp.md) (`finale:range:081:MergerCore.cpp`) | deferred | Score/library merging needs explicit conflict and linked-part semantics; defer rather than invent a subsystem from the recovered names. |
| [084-AudioInputSignalProcessor.cpp.md](source-files/084-AudioInputSignalProcessor.cpp.md) (`finale:range:084:AudioInputSignalProcessor.cpp`) | deferred | Audio recording/export and media features are not implemented by the selected auditioning/layout milestones; preserve evidence for a later feature decision. |
| [085-AcciAlterMarkup.cpp.md](source-files/085-AcciAlterMarkup.cpp.md) (`finale:range:085:AcciAlterMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [094-ClefEnumMarkup.cpp.md](source-files/094-ClefEnumMarkup.cpp.md) (`finale:range:094:ClefEnumMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [101-BaselinesMarkup.cpp.md](source-files/101-BaselinesMarkup.cpp.md) (`finale:range:101:BaselinesMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [103-TGraphicMarkup.cpp.md](source-files/103-TGraphicMarkup.cpp.md) (`finale:range:103:TGraphicMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [104-InternalPlugins.cpp.md](source-files/104-InternalPlugins.cpp.md) (`finale:range:104:InternalPlugins.cpp`) | deferred | Finale internal/plugin-extension API is not an adopted extension ABI; a successor plugin feature needs separate requirements. |
| [106-INTERNTL.CPP.md](source-files/106-INTERNTL.CPP.md) (`finale:range:106:INTERNTL.CPP`) | unknown | INTERNTL has unqualified symbols without a resolved owner; localization interfaces need further evidence. |
| [107-FINEXMAN.CPP.md](source-files/107-FINEXMAN.CPP.md) (`finale:range:107:FINEXMAN.CPP`) | deferred | Finale internal/plugin-extension API is not an adopted extension ABI; a successor plugin feature needs separate requirements. |
| [111-BeamMarkup.cpp.md](source-files/111-BeamMarkup.cpp.md) (`finale:range:111:BeamMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [112-ETFFMTS.CPP.md](source-files/112-ETFFMTS.CPP.md) (`finale:range:112:ETFFMTS.CPP`) | deferred | Native writing/library round-trip and version semantics require the SETUP model proof; no writer implementation is established. |
| [122-MeasNumbRegionMarkup.cpp.md](source-files/122-MeasNumbRegionMarkup.cpp.md) (`finale:range:122:MeasNumbRegionMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [133-AudioPlayDataMarkup.cpp.md](source-files/133-AudioPlayDataMarkup.cpp.md) (`finale:range:133:AudioPlayDataMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [136-RECORD.CPP.md](source-files/136-RECORD.CPP.md) (`finale:range:136:RECORD.CPP`) | deferred | Audio recording/export and media features are not implemented by the selected auditioning/layout milestones; preserve evidence for a later feature decision. |
| [137-FretGroupMarkup.cpp.md](source-files/137-FretGroupMarkup.cpp.md) (`finale:range:137:FretGroupMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [138-StaffStyleMarkup.cpp.md](source-files/138-StaffStyleMarkup.cpp.md) (`finale:range:138:StaffStyleMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [143-KeyFormatMarkup.cpp.md](source-files/143-KeyFormatMarkup.cpp.md) (`finale:range:143:KeyFormatMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [145-MultiStaffGroupIDMarkup.cpp.md](source-files/145-MultiStaffGroupIDMarkup.cpp.md) (`finale:range:145:MultiStaffGroupIDMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [147-MarkupMaps.cpp.md](source-files/147-MarkupMaps.cpp.md) (`finale:range:147:MarkupMaps.cpp`) | deferred | Legacy record/markup storage remains format research; app uses musx and reader implementations, but this whole mixed range has no proven equivalent including mutation/write behavior. |
| [150-MergerFileList.cpp.md](source-files/150-MergerFileList.cpp.md) (`finale:range:150:MergerFileList.cpp`) | deferred | Score/library merging needs explicit conflict and linked-part semantics; defer rather than invent a subsystem from the recovered names. |
| [152-DataBlock.cpp.md](source-files/152-DataBlock.cpp.md) (`finale:range:152:DataBlock.cpp`) | deferred | Legacy record/markup storage remains format research; app uses musx and reader implementations, but this whole mixed range has no proven equivalent including mutation/write behavior. |
| [155-ShapeExpr.cpp.md](source-files/155-ShapeExpr.cpp.md) (`finale:range:155:ShapeExpr.cpp`) | deferred | Legacy record/markup storage remains format research; app uses musx and reader implementations, but this whole mixed range has no proven equivalent including mutation/write behavior. |
| [156-EntryPartFieldDetailMarkup.cpp.md](source-files/156-EntryPartFieldDetailMarkup.cpp.md) (`finale:range:156:EntryPartFieldDetailMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [157-EnclosureSpecMarkup.cpp.md](source-files/157-EnclosureSpecMarkup.cpp.md) (`finale:range:157:EnclosureSpecMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [161-ShapeDefMarkup.cpp.md](source-files/161-ShapeDefMarkup.cpp.md) (`finale:range:161:ShapeDefMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [162-AudioClip.cpp.md](source-files/162-AudioClip.cpp.md) (`finale:range:162:AudioClip.cpp`) | deferred | Audio recording/export and media features are not implemented by the selected auditioning/layout milestones; preserve evidence for a later feature decision. |
| [164-MarkupFileWrite.cpp.md](source-files/164-MarkupFileWrite.cpp.md) (`finale:range:164:MarkupFileWrite.cpp`) | deferred | Native writing/library round-trip and version semantics require the SETUP model proof; no writer implementation is established. |
| [170-MetaKeySigMarkup.cpp.md](source-files/170-MetaKeySigMarkup.cpp.md) (`finale:range:170:MetaKeySigMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [171-HPPreferencesMarkup.cpp.md](source-files/171-HPPreferencesMarkup.cpp.md) (`finale:range:171:HPPreferencesMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [172-MetaTimeSigMarkup.cpp.md](source-files/172-MetaTimeSigMarkup.cpp.md) (`finale:range:172:MetaTimeSigMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [173-Rex.cpp.md](source-files/173-Rex.cpp.md) (`finale:range:173:Rex.cpp`) | unknown | Rex has no resolved qualified owner in the recorded function table; responsibility cannot be inferred from its basename. |
| [174-EXPGRAF.CPP.md](source-files/174-EXPGRAF.CPP.md) (`finale:range:174:EXPGRAF.CPP`) | deferred | Audio recording/export and media features are not implemented by the selected auditioning/layout milestones; preserve evidence for a later feature decision. |
| [178-LockMeasMarkup.cpp.md](source-files/178-LockMeasMarkup.cpp.md) (`finale:range:178:LockMeasMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [182-BeamAltMarkup.cpp.md](source-files/182-BeamAltMarkup.cpp.md) (`finale:range:182:BeamAltMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [183-PlayDumpMarkup.cpp.md](source-files/183-PlayDumpMarkup.cpp.md) (`finale:range:183:PlayDumpMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [184-MetaArticMarkup.cpp.md](source-files/184-MetaArticMarkup.cpp.md) (`finale:range:184:MetaArticMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [186-PlogueEngineMidiOutDevice.cpp.md](source-files/186-PlogueEngineMidiOutDevice.cpp.md) (`finale:range:186:PlogueEngineMidiOutDevice.cpp`) | excluded | Historical proprietary host internals are not reused; the selected AU architecture has separate compatibility work. |
| [188-ExprAssignMarkup.cpp.md](source-files/188-ExprAssignMarkup.cpp.md) (`finale:range:188:ExprAssignMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [190-MultiStaffInstGroupMarkup.cpp.md](source-files/190-MultiStaffInstGroupMarkup.cpp.md) (`finale:range:190:MultiStaffInstGroupMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [194-PlayDefsMarkup.cpp.md](source-files/194-PlayDefsMarkup.cpp.md) (`finale:range:194:PlayDefsMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [195-ClefOctvMarkup.cpp.md](source-files/195-ClefOctvMarkup.cpp.md) (`finale:range:195:ClefOctvMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [197-MarkupReaderForEnum.cpp.md](source-files/197-MarkupReaderForEnum.cpp.md) (`finale:range:197:MarkupReaderForEnum.cpp`) | deferred | Legacy record/markup storage remains format research; app uses musx and reader implementations, but this whole mixed range has no proven equivalent including mutation/write behavior. |
| [198-StaffStyleAssignMarkup.cpp.md](source-files/198-StaffStyleAssignMarkup.cpp.md) (`finale:range:198:StaffStyleAssignMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [199-DurAllotMarkup.cpp.md](source-files/199-DurAllotMarkup.cpp.md) (`finale:range:199:DurAllotMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [201-FrozenSplitMarkup.cpp.md](source-files/201-FrozenSplitMarkup.cpp.md) (`finale:range:201:FrozenSplitMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [203-FrameAttsMarkup.cpp.md](source-files/203-FrameAttsMarkup.cpp.md) (`finale:range:203:FrameAttsMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [207-ExecShapeMarkup.cpp.md](source-files/207-ExecShapeMarkup.cpp.md) (`finale:range:207:ExecShapeMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [208-OssiaBoundsMarkup.cpp.md](source-files/208-OssiaBoundsMarkup.cpp.md) (`finale:range:208:OssiaBoundsMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [213-MappingsMarkup.cpp.md](source-files/213-MappingsMarkup.cpp.md) (`finale:range:213:MappingsMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [215-MarkingsListMarkup.cpp.md](source-files/215-MarkingsListMarkup.cpp.md) (`finale:range:215:MarkingsListMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [216-MergerProgressBar.cpp.md](source-files/216-MergerProgressBar.cpp.md) (`finale:range:216:MergerProgressBar.cpp`) | deferred | Score/library merging needs explicit conflict and linked-part semantics; defer rather than invent a subsystem from the recovered names. |
| [217-LIBROTS.CPP.md](source-files/217-LIBROTS.CPP.md) (`finale:range:217:LIBROTS.CPP`) | deferred | Native writing/library round-trip and version semantics require the SETUP model proof; no writer implementation is established. |
| [220-TextRepeatAssignMarkup.cpp.md](source-files/220-TextRepeatAssignMarkup.cpp.md) (`finale:range:220:TextRepeatAssignMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [221-PrePlogueEngineMidi.cpp.md](source-files/221-PrePlogueEngineMidi.cpp.md) (`finale:range:221:PrePlogueEngineMidi.cpp`) | excluded | Historical proprietary host internals are not reused; the selected AU architecture has separate compatibility work. |
| [227-TextRepeatDefMarkup.cpp.md](source-files/227-TextRepeatDefMarkup.cpp.md) (`finale:range:227:TextRepeatDefMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [229-HPOptionsMarkup.cpp.md](source-files/229-HPOptionsMarkup.cpp.md) (`finale:range:229:HPOptionsMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [231-NoteShapesListMarkup.cpp.md](source-files/231-NoteShapesListMarkup.cpp.md) (`finale:range:231:NoteShapesListMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [234-PlayDataMarkup.cpp.md](source-files/234-PlayDataMarkup.cpp.md) (`finale:range:234:PlayDataMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [238-ShapeDataMarkup.cpp.md](source-files/238-ShapeDataMarkup.cpp.md) (`finale:range:238:ShapeDataMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [243-FretInstMarkup.cpp.md](source-files/243-FretInstMarkup.cpp.md) (`finale:range:243:FretInstMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [244-StemDefMarkup.cpp.md](source-files/244-StemDefMarkup.cpp.md) (`finale:range:244:StemDefMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [247-TieAlterMarkup.cpp.md](source-files/247-TieAlterMarkup.cpp.md) (`finale:range:247:TieAlterMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [248-DrumLibNameMarkup.cpp.md](source-files/248-DrumLibNameMarkup.cpp.md) (`finale:range:248:DrumLibNameMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [249-SeparatesMarkup.cpp.md](source-files/249-SeparatesMarkup.cpp.md) (`finale:range:249:SeparatesMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [255-MoviePlayerVolumeMarkup.cpp.md](source-files/255-MoviePlayerVolumeMarkup.cpp.md) (`finale:range:255:MoviePlayerVolumeMarkup.cpp`) | deferred | Movie playback/state is outside current notation/playback milestones; no matching pinned musx parser/model implementation was established. |
| [258-SplitMeasMarkup.cpp.md](source-files/258-SplitMeasMarkup.cpp.md) (`finale:range:258:SplitMeasMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [259-GFHoldMarkup.cpp.md](source-files/259-GFHoldMarkup.cpp.md) (`finale:range:259:GFHoldMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [264-PerfDataMarkup.cpp.md](source-files/264-PerfDataMarkup.cpp.md) (`finale:range:264:PerfDataMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [266-NoteAlterMarkup.cpp.md](source-files/266-NoteAlterMarkup.cpp.md) (`finale:range:266:NoteAlterMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [267-PlaybackRouteNameMarkup.cpp.md](source-files/267-PlaybackRouteNameMarkup.cpp.md) (`finale:range:267:PlaybackRouteNameMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [268-OssiaHeaderMarkup.cpp.md](source-files/268-OssiaHeaderMarkup.cpp.md) (`finale:range:268:OssiaHeaderMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [269-ArticAssignMarkup.cpp.md](source-files/269-ArticAssignMarkup.cpp.md) (`finale:range:269:ArticAssignMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [272-ShapeExprDefMarkup.cpp.md](source-files/272-ShapeExprDefMarkup.cpp.md) (`finale:range:272:ShapeExprDefMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [273-TempoDefMarkup.cpp.md](source-files/273-TempoDefMarkup.cpp.md) (`finale:range:273:TempoDefMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [274-edbDetails.cpp.md](source-files/274-edbDetails.cpp.md) (`finale:range:274:edbDetails.cpp`) | deferred | Legacy record/markup storage remains format research; app uses musx and reader implementations, but this whole mixed range has no proven equivalent including mutation/write behavior. |
| [280-AcciOrderMarkup.cpp.md](source-files/280-AcciOrderMarkup.cpp.md) (`finale:range:280:AcciOrderMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [281-KeySignatureMarkup.cpp.md](source-files/281-KeySignatureMarkup.cpp.md) (`finale:range:281:KeySignatureMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [282-AudioClipMarkup.cpp.md](source-files/282-AudioClipMarkup.cpp.md) (`finale:range:282:AudioClipMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [288-DotOffsetMarkup.cpp.md](source-files/288-DotOffsetMarkup.cpp.md) (`finale:range:288:DotOffsetMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [290-LyricsMarkup.cpp.md](source-files/290-LyricsMarkup.cpp.md) (`finale:range:290:LyricsMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [292-FrameSpecMarkup.cpp.md](source-files/292-FrameSpecMarkup.cpp.md) (`finale:range:292:FrameSpecMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [295-REGDATA.cpp.md](source-files/295-REGDATA.cpp.md) (`finale:range:295:REGDATA.cpp`) | excluded | Machine registration/licensing service is not a score subsystem or reusable successor implementation. |
| [303-TextblokMarkup.cpp.md](source-files/303-TextblokMarkup.cpp.md) (`finale:range:303:TextblokMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [305-TextsMarkup.cpp.md](source-files/305-TextsMarkup.cpp.md) (`finale:range:305:TextsMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [310-IListMarkup.cpp.md](source-files/310-IListMarkup.cpp.md) (`finale:range:310:IListMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [311-RepeatBackMarkup.cpp.md](source-files/311-RepeatBackMarkup.cpp.md) (`finale:range:311:RepeatBackMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [316-othertag.cpp.md](source-files/316-othertag.cpp.md) (`finale:range:316:othertag.cpp`) | deferred | Legacy record/markup storage remains format research; app uses musx and reader implementations, but this whole mixed range has no proven equivalent including mutation/write behavior. |
| [319-DrumLayoutPmmRefMarkup.cpp.md](source-files/319-DrumLayoutPmmRefMarkup.cpp.md) (`finale:range:319:DrumLayoutPmmRefMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [324-EnigmaFileHeaderMarkup.cpp.md](source-files/324-EnigmaFileHeaderMarkup.cpp.md) (`finale:range:324:EnigmaFileHeaderMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [326-MarkupTagMap.cpp.md](source-files/326-MarkupTagMap.cpp.md) (`finale:range:326:MarkupTagMap.cpp`) | deferred | Legacy record/markup storage remains format research; app uses musx and reader implementations, but this whole mixed range has no proven equivalent including mutation/write behavior. |
| [330-ExecListMarkup.cpp.md](source-files/330-ExecListMarkup.cpp.md) (`finale:range:330:ExecListMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [335-InstUsedMarkup.cpp.md](source-files/335-InstUsedMarkup.cpp.md) (`finale:range:335:InstUsedMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [336-DatabaseClassMgr.cpp.md](source-files/336-DatabaseClassMgr.cpp.md) (`finale:range:336:DatabaseClassMgr.cpp`) | deferred | Legacy record/markup storage remains format research; app uses musx and reader implementations, but this whole mixed range has no proven equivalent including mutation/write behavior. |
| [337-PLAYDISK.CPP.md](source-files/337-PLAYDISK.CPP.md) (`finale:range:337:PLAYDISK.CPP`) | deferred | Audio recording/export and media features are not implemented by the selected auditioning/layout milestones; preserve evidence for a later feature decision. |
| [340-MetaStaffStyleMarkup.cpp.md](source-files/340-MetaStaffStyleMarkup.cpp.md) (`finale:range:340:MetaStaffStyleMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [343-EnigmaFontInfoMarkup.cpp.md](source-files/343-EnigmaFontInfoMarkup.cpp.md) (`finale:range:343:EnigmaFontInfoMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [346-TupletMarkup.cpp.md](source-files/346-TupletMarkup.cpp.md) (`finale:range:346:TupletMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [349-PercussionNoteCodeMarkup.cpp.md](source-files/349-PercussionNoteCodeMarkup.cpp.md) (`finale:range:349:PercussionNoteCodeMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [351-MergerLibraryItem.cpp.md](source-files/351-MergerLibraryItem.cpp.md) (`finale:range:351:MergerLibraryItem.cpp`) | deferred | Score/library merging needs explicit conflict and linked-part semantics; defer rather than invent a subsystem from the recovered names. |
| [352-MarkupReaderForTag.cpp.md](source-files/352-MarkupReaderForTag.cpp.md) (`finale:range:352:MarkupReaderForTag.cpp`) | deferred | Legacy record/markup storage remains format research; app uses musx and reader implementations, but this whole mixed range has no proven equivalent including mutation/write behavior. |
| [354-LegacyGlobalLibraryReader.cpp.md](source-files/354-LegacyGlobalLibraryReader.cpp.md) (`finale:range:354:LegacyGlobalLibraryReader.cpp`) | deferred | Native writing/library round-trip and version semantics require the SETUP model proof; no writer implementation is established. |
| [359-ViSetupMarkup.cpp.md](source-files/359-ViSetupMarkup.cpp.md) (`finale:range:359:ViSetupMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [363-PlogueEngineGoverness.cpp.md](source-files/363-PlogueEngineGoverness.cpp.md) (`finale:range:363:PlogueEngineGoverness.cpp`) | excluded | Historical proprietary host internals are not reused; the selected AU architecture has separate compatibility work. |
| [364-FCPartDefinitionMarkup.cpp.md](source-files/364-FCPartDefinitionMarkup.cpp.md) (`finale:range:364:FCPartDefinitionMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [365-TimeLowerMarkup.cpp.md](source-files/365-TimeLowerMarkup.cpp.md) (`finale:range:365:TimeLowerMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [371-StaffGroupMarkup.cpp.md](source-files/371-StaffGroupMarkup.cpp.md) (`finale:range:371:StaffGroupMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [375-BeamChartMarkup.cpp.md](source-files/375-BeamChartMarkup.cpp.md) (`finale:range:375:BeamChartMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [377-HPTechniqueFilterMarkup.cpp.md](source-files/377-HPTechniqueFilterMarkup.cpp.md) (`finale:range:377:HPTechniqueFilterMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [379-SMPOptionsMarkup.cpp.md](source-files/379-SMPOptionsMarkup.cpp.md) (`finale:range:379:SMPOptionsMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [383-LayerAttsMarkup.cpp.md](source-files/383-LayerAttsMarkup.cpp.md) (`finale:range:383:LayerAttsMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [386-BankInfoMarkup.cpp.md](source-files/386-BankInfoMarkup.cpp.md) (`finale:range:386:BankInfoMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [387-MeasNumbIndivPosMarkup.cpp.md](source-files/387-MeasNumbIndivPosMarkup.cpp.md) (`finale:range:387:MeasNumbIndivPosMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [394-MetaRepeatMarkup.cpp.md](source-files/394-MetaRepeatMarkup.cpp.md) (`finale:range:394:MetaRepeatMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [396-PrintRecordCocoaMarkup.cpp.md](source-files/396-PrintRecordCocoaMarkup.cpp.md) (`finale:range:396:PrintRecordCocoaMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [406-RepeatEndingStartMarkup.cpp.md](source-files/406-RepeatEndingStartMarkup.cpp.md) (`finale:range:406:RepeatEndingStartMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [407-RepeatEndingTextMarkup.cpp.md](source-files/407-RepeatEndingTextMarkup.cpp.md) (`finale:range:407:RepeatEndingTextMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [414-FSTKeyMarkup.cpp.md](source-files/414-FSTKeyMarkup.cpp.md) (`finale:range:414:FSTKeyMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [415-MusicSharingLinkage.cpp.md](source-files/415-MusicSharingLinkage.cpp.md) (`finale:range:415:MusicSharingLinkage.cpp`) | deferred | Historical music-sharing integration/service behavior is not established for the successor; retain references without recreating the service. |
| [417-ShapeListMarkup.cpp.md](source-files/417-ShapeListMarkup.cpp.md) (`finale:range:417:ShapeListMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [420-RepeatPassListMarkup.cpp.md](source-files/420-RepeatPassListMarkup.cpp.md) (`finale:range:420:RepeatPassListMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [428-dtailtag.cpp.md](source-files/428-dtailtag.cpp.md) (`finale:range:428:dtailtag.cpp`) | deferred | Legacy record/markup storage remains format research; app uses musx and reader implementations, but this whole mixed range has no proven equivalent including mutation/write behavior. |
| [434-CrossStaffMarkup.cpp.md](source-files/434-CrossStaffMarkup.cpp.md) (`finale:range:434:CrossStaffMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [437-FretboardSymbolMarkup.cpp.md](source-files/437-FretboardSymbolMarkup.cpp.md) (`finale:range:437:FretboardSymbolMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [439-StaffSystemSpecMarkup.cpp.md](source-files/439-StaffSystemSpecMarkup.cpp.md) (`finale:range:439:StaffSystemSpecMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [440-ChordAssignMarkup.cpp.md](source-files/440-ChordAssignMarkup.cpp.md) (`finale:range:440:ChordAssignMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [441-PrintRecordMarkup.cpp.md](source-files/441-PrintRecordMarkup.cpp.md) (`finale:range:441:PrintRecordMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [443-DrumStaffMarkup.cpp.md](source-files/443-DrumStaffMarkup.cpp.md) (`finale:range:443:DrumStaffMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [444-MeasOssiaAssignMarkup.cpp.md](source-files/444-MeasOssiaAssignMarkup.cpp.md) (`finale:range:444:MeasOssiaAssignMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [447-CrossChordMarkup.cpp.md](source-files/447-CrossChordMarkup.cpp.md) (`finale:range:447:CrossChordMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [450-OptionsMarkup.cpp.md](source-files/450-OptionsMarkup.cpp.md) (`finale:range:450:OptionsMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [451-FloatsMarkup.cpp.md](source-files/451-FloatsMarkup.cpp.md) (`finale:range:451:FloatsMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [452-OssiaMusicMarkup.cpp.md](source-files/452-OssiaMusicMarkup.cpp.md) (`finale:range:452:OssiaMusicMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [454-ShowStaffListMarkup.cpp.md](source-files/454-ShowStaffListMarkup.cpp.md) (`finale:range:454:ShowStaffListMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [461-MetaShapeMarkup.cpp.md](source-files/461-MetaShapeMarkup.cpp.md) (`finale:range:461:MetaShapeMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [462-NotationMetadataMarkup.cpp.md](source-files/462-NotationMetadataMarkup.cpp.md) (`finale:range:462:NotationMetadataMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [464-StemAdjustMarkup.cpp.md](source-files/464-StemAdjustMarkup.cpp.md) (`finale:range:464:StemAdjustMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [472-MetaClefMarkup.cpp.md](source-files/472-MetaClefMarkup.cpp.md) (`finale:range:472:MetaClefMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [477-OthersMarkup.cpp.md](source-files/477-OthersMarkup.cpp.md) (`finale:range:477:OthersMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [484-HhockSpecMarkup.cpp.md](source-files/484-HhockSpecMarkup.cpp.md) (`finale:range:484:HhockSpecMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [485-MarkingCategoryMarkup.cpp.md](source-files/485-MarkingCategoryMarkup.cpp.md) (`finale:range:485:MarkingCategoryMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [488-EntrySizeMarkup.cpp.md](source-files/488-EntrySizeMarkup.cpp.md) (`finale:range:488:EntrySizeMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [492-PercMapRefMarkup.cpp.md](source-files/492-PercMapRefMarkup.cpp.md) (`finale:range:492:PercMapRefMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [495-juce_audio_basics.mm.md](source-files/495-juce_audio_basics.mm.md) (`finale:range:495:juce_audio_basics.mm`) | excluded | Recovered JUCE implementation remains third-party research, not code to recreate or an adopted UI/audio dependency. |
| [497-ScoreMergerWrapper.cpp.md](source-files/497-ScoreMergerWrapper.cpp.md) (`finale:range:497:ScoreMergerWrapper.cpp`) | deferred | Score/library merging needs explicit conflict and linked-part semantics; defer rather than invent a subsystem from the recovered names. |
| [498-AudioFileSignalProcessor.cpp.md](source-files/498-AudioFileSignalProcessor.cpp.md) (`finale:range:498:AudioFileSignalProcessor.cpp`) | deferred | Audio recording/export and media features are not implemented by the selected auditioning/layout milestones; preserve evidence for a later feature decision. |
| [500-KeySymListMarkup.cpp.md](source-files/500-KeySymListMarkup.cpp.md) (`finale:range:500:KeySymListMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [502-MSPEC.CPP.md](source-files/502-MSPEC.CPP.md) (`finale:range:502:MSPEC.CPP`) | deferred | Legacy record/markup storage remains format research; app uses musx and reader implementations, but this whole mixed range has no proven equivalent including mutation/write behavior. |
| [504-MetaDynamMarkup.cpp.md](source-files/504-MetaDynamMarkup.cpp.md) (`finale:range:504:MetaDynamMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [506-HPTechniqueMarkup.cpp.md](source-files/506-HPTechniqueMarkup.cpp.md) (`finale:range:506:HPTechniqueMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [507-ArticDefMarkup.cpp.md](source-files/507-ArticDefMarkup.cpp.md) (`finale:range:507:ArticDefMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [509-ILACCESS.CPP.md](source-files/509-ILACCESS.CPP.md) (`finale:range:509:ILACCESS.CPP`) | deferred | Historical music-sharing integration/service behavior is not established for the successor; retain references without recreating the service. |
| [510-MoviePlayerStateMarkup.cpp.md](source-files/510-MoviePlayerStateMarkup.cpp.md) (`finale:range:510:MoviePlayerStateMarkup.cpp`) | deferred | Movie playback/state is outside current notation/playback milestones; no matching pinned musx parser/model implementation was established. |
| [512-HPTechniqueNameMarkup.cpp.md](source-files/512-HPTechniqueNameMarkup.cpp.md) (`finale:range:512:HPTechniqueNameMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [513-PercussionNoteInfoMarkup.cpp.md](source-files/513-PercussionNoteInfoMarkup.cpp.md) (`finale:range:513:PercussionNoteInfoMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [516-PlogueVirtualInstrumentHost.cpp.md](source-files/516-PlogueVirtualInstrumentHost.cpp.md) (`finale:range:516:PlogueVirtualInstrumentHost.cpp`) | excluded | Historical proprietary host internals are not reused; the selected AU architecture has separate compatibility work. |
| [518-MarkupElement.cpp.md](source-files/518-MarkupElement.cpp.md) (`finale:range:518:MarkupElement.cpp`) | deferred | Legacy record/markup storage remains format research; app uses musx and reader implementations, but this whole mixed range has no proven equivalent including mutation/write behavior. |
| [520-BeatChartMarkup.cpp.md](source-files/520-BeatChartMarkup.cpp.md) (`finale:range:520:BeatChartMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [521-ChordSuffixMarkup.cpp.md](source-files/521-ChordSuffixMarkup.cpp.md) (`finale:range:521:ChordSuffixMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [525-PageOssiaAssignMarkup.cpp.md](source-files/525-PageOssiaAssignMarkup.cpp.md) (`finale:range:525:PageOssiaAssignMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [530-EXDATA.CPP.md](source-files/530-EXDATA.CPP.md) (`finale:range:530:EXDATA.CPP`) | deferred | Legacy record/markup storage remains format research; app uses musx and reader implementations, but this whole mixed range has no proven equivalent including mutation/write behavior. |
| [533-BrackSpecMarkup.cpp.md](source-files/533-BrackSpecMarkup.cpp.md) (`finale:range:533:BrackSpecMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [534-FCPartVoicingMarkup.cpp.md](source-files/534-FCPartVoicingMarkup.cpp.md) (`finale:range:534:FCPartVoicingMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [541-SmartShapeMarkup.cpp.md](source-files/541-SmartShapeMarkup.cpp.md) (`finale:range:541:SmartShapeMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [543-FileDescMarkup.cpp.md](source-files/543-FileDescMarkup.cpp.md) (`finale:range:543:FileDescMarkup.cpp`) | deferred | Native writing/library round-trip and version semantics require the SETUP model proof; no writer implementation is established. |
| [550-juce_core.mm.md](source-files/550-juce_core.mm.md) (`finale:range:550:juce_core.mm`) | excluded | Recovered JUCE implementation remains third-party research, not code to recreate or an adopted UI/audio dependency. |
| [552-AcciAmountMarkup.cpp.md](source-files/552-AcciAmountMarkup.cpp.md) (`finale:range:552:AcciAmountMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [553-MarkupFileRead.cpp.md](source-files/553-MarkupFileRead.cpp.md) (`finale:range:553:MarkupFileRead.cpp`) | deferred | Legacy record/markup storage remains format research; app uses musx and reader implementations, but this whole mixed range has no proven equivalent including mutation/write behavior. |
| [554-saveasaudio.cpp.md](source-files/554-saveasaudio.cpp.md) (`finale:range:554:saveasaudio.cpp`) | deferred | Audio recording/export and media features are not implemented by the selected auditioning/layout milestones; preserve evidence for a later feature decision. |
| [557-TupletDefMarkup.cpp.md](source-files/557-TupletDefMarkup.cpp.md) (`finale:range:557:TupletDefMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [565-HPPrefNameMarkup.cpp.md](source-files/565-HPPrefNameMarkup.cpp.md) (`finale:range:565:HPPrefNameMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [570-TimeUpperMarkup.cpp.md](source-files/570-TimeUpperMarkup.cpp.md) (`finale:range:570:TimeUpperMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [574-EventTrackingStrings.cpp.md](source-files/574-EventTrackingStrings.cpp.md) (`finale:range:574:EventTrackingStrings.cpp`) | excluded | Telemetry/XPC functionality is not a notation application requirement; retain research evidence without recreating the service. |
| [575-BypassFxValueMarkup.cpp.md](source-files/575-BypassFxValueMarkup.cpp.md) (`finale:range:575:BypassFxValueMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [576-PlaybackRouteMarkup.cpp.md](source-files/576-PlaybackRouteMarkup.cpp.md) (`finale:range:576:PlaybackRouteMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [577-KeyMapMarkup.cpp.md](source-files/577-KeyMapMarkup.cpp.md) (`finale:range:577:KeyMapMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [579-MidiExprsMarkup.cpp.md](source-files/579-MidiExprsMarkup.cpp.md) (`finale:range:579:MidiExprsMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [581-ChordSuffixPlayMarkup.cpp.md](source-files/581-ChordSuffixPlayMarkup.cpp.md) (`finale:range:581:ChordSuffixPlayMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [584-LibPacket.CPP.md](source-files/584-LibPacket.CPP.md) (`finale:range:584:LibPacket.CPP`) | deferred | Native writing/library round-trip and version semantics require the SETUP model proof; no writer implementation is established. |
| [586-DetailsMarkup.cpp.md](source-files/586-DetailsMarkup.cpp.md) (`finale:range:586:DetailsMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [587-AudioFileSchema.cpp.md](source-files/587-AudioFileSchema.cpp.md) (`finale:range:587:AudioFileSchema.cpp`) | deferred | Audio recording/export and media features are not implemented by the selected auditioning/layout milestones; preserve evidence for a later feature decision. |
| [590-EXUTILS.CPP.md](source-files/590-EXUTILS.CPP.md) (`finale:range:590:EXUTILS.CPP`) | unknown | EXUTILS mixes file lists, font/native graphic export and document/window helpers; exact ownership split remains unresolved. |
| [591-MergerLibrary.cpp.md](source-files/591-MergerLibrary.cpp.md) (`finale:range:591:MergerLibrary.cpp`) | deferred | Score/library merging needs explicit conflict and linked-part semantics; defer rather than invent a subsystem from the recovered names. |
| [592-NamePosMarkup.cpp.md](source-files/592-NamePosMarkup.cpp.md) (`finale:range:592:NamePosMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [593-KeysAttribMarkup.cpp.md](source-files/593-KeysAttribMarkup.cpp.md) (`finale:range:593:KeysAttribMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [599-TextExprDefMarkup.cpp.md](source-files/599-TextExprDefMarkup.cpp.md) (`finale:range:599:TextExprDefMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [602-SsLineStyleMarkup.cpp.md](source-files/602-SsLineStyleMarkup.cpp.md) (`finale:range:602:SsLineStyleMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [607-FretBoardMarkup.cpp.md](source-files/607-FretBoardMarkup.cpp.md) (`finale:range:607:FretBoardMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [610-TabAlterMarkup.cpp.md](source-files/610-TabAlterMarkup.cpp.md) (`finale:range:610:TabAlterMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [611-BookmarkMarkup.cpp.md](source-files/611-BookmarkMarkup.cpp.md) (`finale:range:611:BookmarkMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [619-LearnedChordDefMarkup.cpp.md](source-files/619-LearnedChordDefMarkup.cpp.md) (`finale:range:619:LearnedChordDefMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [620-VolumeValueMarkup.cpp.md](source-files/620-VolumeValueMarkup.cpp.md) (`finale:range:620:VolumeValueMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [625-ChordDefMarkup.cpp.md](source-files/625-ChordDefMarkup.cpp.md) (`finale:range:625:ChordDefMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [626-FretStyleMarkup.cpp.md](source-files/626-FretStyleMarkup.cpp.md) (`finale:range:626:FretStyleMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [631-StaffSizeMarkup.cpp.md](source-files/631-StaffSizeMarkup.cpp.md) (`finale:range:631:StaffSizeMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [634-PageSpecMarkup.cpp.md](source-files/634-PageSpecMarkup.cpp.md) (`finale:range:634:PageSpecMarkup.cpp`) | deferred | Markup range retained as format/model research; exact tag coverage, mixed owners and writer semantics need per-record proof before claiming dependency equivalence. |
| [635-after-last-initializer.md](source-files/635-after-last-initializer.md) (`finale:range:635:after-last-initializer`) | unknown | Unnamed post-initializer range mixes cold/library and other functions; preserve as unknown rather than inventing an original source filename or directory. |
| [SOURCE-FILES.md](SOURCE-FILES.md#validation-against-the-debug-map) (`finale:debug-map:XPCEvent.cpp`) | excluded | Telemetry/XPC functionality is not a notation application requirement; retain research evidence without recreating the service. |
| [SOURCE-FILES.md](SOURCE-FILES.md#validation-against-the-debug-map) (`finale:debug-map:EventTrackingSuppressor.cpp`) | excluded | Telemetry/XPC functionality is not a notation application requirement; retain research evidence without recreating the service. |
| [SOURCE-FILES.md](SOURCE-FILES.md#validation-against-the-debug-map) (`finale:debug-map:UsageTrackingException.cpp`) | excluded | Telemetry/XPC functionality is not a notation application requirement; retain research evidence without recreating the service. |
| [SOURCE-FILES.md](SOURCE-FILES.md#validation-against-the-debug-map) (`finale:debug-map:UsageTrackingPref.cpp`) | excluded | Telemetry/XPC functionality is not a notation application requirement; retain research evidence without recreating the service. |
| [SOURCE-FILES.md](SOURCE-FILES.md#validation-against-the-debug-map) (`finale:debug-map:XPCKeyDefines.cpp`) | excluded | Telemetry/XPC functionality is not a notation application requirement; retain research evidence without recreating the service. |
| [SOURCE-FILES.md](SOURCE-FILES.md#validation-against-the-debug-map) (`finale:debug-map:XPCServiceInterface.cpp`) | excluded | Telemetry/XPC functionality is not a notation application requirement; retain research evidence without recreating the service. |
| [SOURCE-FILES.md](SOURCE-FILES.md#validation-against-the-debug-map) (`finale:debug-map:MacXPCEventPublisher.cpp`) | excluded | Telemetry/XPC functionality is not a notation application requirement; retain research evidence without recreating the service. |
| [SOURCE-FILES.md](SOURCE-FILES.md#validation-against-the-debug-map) (`finale:debug-map:EventManager.cpp`) | excluded | Telemetry/XPC functionality is not a notation application requirement; retain research evidence without recreating the service. |
| [SOURCE-FILES.md](SOURCE-FILES.md#validation-against-the-debug-map) (`finale:debug-map:Event.cpp`) | excluded | Telemetry/XPC functionality is not a notation application requirement; retain research evidence without recreating the service. |

## Current-to-proposed migration

| Current file | Destinations | Operation | Reason |
| --- | --- | --- | --- |
| `app/CMakeLists.txt` | `app/CMakeLists.txt`, `app/macos/CMakeLists.txt`, `app/windows/CMakeLists.txt` | build | Future target decomposition; current CI remains unchanged. |
| `app/core/MusicDocument.cpp` | `app/document/MusicDocument.cpp` | move | Keep MusicDocument naming from PR 55; change only placement/includes in a follow-up. |
| `app/core/MusicDocument.h` | `app/document/MusicDocument.h` | move | Keep MusicDocument naming from PR 55; change only placement/includes in a follow-up. |
| `app/integration/MusxImport.cpp` | `app/document/import/MusxImport.cpp` | move | Keep both MUSX/FTMX and issue 51 legacy MUS import in the existing adapter. |
| `app/integration/MusxImport.h` | `app/document/import/MusxImport.h` | move | Keep both MUSX/FTMX and issue 51 legacy MUS import in the existing adapter. |
| `app/macos/FinaleAppDelegate.mm` | `app/macos/FinaleAppDelegate.mm`, `app/macos/FCMacDocumentController.mm`, `app/macos/MusicWindowController.mm`, `app/macos/FinaleLaunchDialog.mm`, `app/macos/ApplicationMenus.mm`, `app/macos/FileServices.mm`, `app/macos/main.mm` | extract | Split current main, menus, welcome/open flow and ScoreWindow; future notation/playback UI is new work. |
| `app/macos/Info.plist.in` | `app/macos/Info.plist.in` | retain | Retain current behavior and headless fixture coverage. |
| `tests/MusicDocumentTests.cpp` | `tests/MusicDocumentTests.cpp` | retain | Retain current behavior and headless fixture coverage. |

### Stages (follow-up issues only)

1. Move document/import files and update includes/target naming, preserving MusicDocumentTests and import fixtures.
2. Extract macOS main, lifecycle, windows and command routing into a UI library and small executable.
3. Prove musx mutation/undo and source-preserving save/reopen before committing a native writer API; document/save is explicitly deferred with no placeholder file.
4. Implement portable layout/display lists and native metric/drawing adapters with controlled font fixtures.
5. Implement portable performance/settings and AU auditioning; investigate NotePerformer compatibility without promising it.
6. Expose the four pinned Denigma export adapters with format-specific fidelity tests; retain mx/MNX model identities.
7. Prototype Windows framework/resources, then implement its separate UI/backend library against the same portable interfaces.
