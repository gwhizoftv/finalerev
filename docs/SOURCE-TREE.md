# Proposed FinaleRev source tree

This page is the human-readable design for issue 56: the complete proposed
folder/file map, platform UI boundaries, rationale, and staged migration. It
is a proposal informed by evidence, not a claim about Finale's original
directories and not a description of files that exist today. Machine-readable
truth lives in [design.json](source-tree/design.json); the generated
crosswalk is in [CROSSWALK.md](source-tree/CROSSWALK.md), with the raw
inventories in
[finale-crosswalk.tsv](source-tree/finale-crosswalk.tsv) and
[dependency-inventory.tsv](source-tree/dependency-inventory.tsv). Run
`python3 scripts/source_tree.py --write` to regenerate them.

## Evidence labels

- **Observed**: read from the baseline repository, `docs/SOURCE-FILES.md`,
  `docs/CLASSES.md`, `docs/SCORE-STRUCTURE.md`, or a pinned dependency tree.
- **Proposed**: our chosen future path/target. Proposed files do not exist in
  this issue and no empty placeholders are created.
- **Inferred**: a responsibility grouping drawn from owners, symbols, or
  ranges. A recovered range can hold several files, so inference is flagged
  `ambiguous` in the crosswalk where owners or origins mix.
- **Unknown**: no rule placed the record with evidence. Unknowns stay listed
  with reasons; they are never silently counted as covered.

Baseline (observed): `5c427ff9723f53d405ea332565aab15b18a03656`. Current app:
`app/core/MusicDocument.{h,cpp}`, `app/integration/MusxImport.{h,cpp}`,
`app/macos/FinaleAppDelegate.mm`, `app/macos/Info.plist.in`,
`app/CMakeLists.txt`, `tests/MusicDocumentTests.cpp`. Targets today are
`finalerev-core` and the macOS `FinaleRev` bundle. The session type is
`finalerev::MusicDocument`; upstream models stay identifiable as
`musx::dom::Document`, `mnx::Document`, and `mx::api` types.

## Chosen architecture (proposed)

Keep `app/` as the root. Replace `core/` and `integration/` in the proposed
tree with responsibility-named portable libraries; create no `score/` or
`render/` library, no `shared/`, `platform/`, `utils/`, access-label folders,
and no generic `src/` wrapper for our code. Literal upstream `src/` paths
remain attributed to their repositories in the inventory.

- `document/` (`finalerev-document`, portable): session, open-document
  registry, and the import/export/save adapters that own format access.
  `document/import/` is retained from the issue's example because its only
  consumer is the document session; Denigma container/format access and
  `finale_mus_reader::Reader` stay behind this adapter.
- `editing/` (`finalerev-editing`, portable): selection, edit commands, and
  undo/redo. Editing uses `musx::dom` Staff/Measure/Entry types directly.
- `layout/` (`finalerev-layout`, portable): spacing, pagination, geometry,
  hit regions, the positioned-glyph display list, and the `FontMetrics`
  interface. `smufl_mapping` is consumed here, its actual consumer.
- `playback/` (`finalerev-playback`, portable): tempo traversal, the
  performance-event timeline, playback settings, and the `PlaybackBackend`
  interface.
- `macos/` (`finalerev-macos-ui`, Objective-C++ library) plus the `FinaleRev`
  bundle entry point: delegate, document/window controllers, launch/welcome
  UI, menus, dialogs, CoreGraphics/CoreText drawing, AU host, printing.
- `windows/` (`finalerev-windows-ui`, C++ library) plus the `FinaleRev.exe`
  entry point: the same portable contracts consumed through Windows-native
  windows, controllers, and services. Every Windows filename here is
  proposed, not recovered.

Dependency direction (checked from `targets[].dependsOn`): both UI libraries
depend on editing, layout, and playback, which depend on document. No
portable target depends on a platform target, AppKit, or the Windows SDK;
neither UI library depends on the other; the graph is acyclic. Platform
services use dependency inversion — `layout/FontMetrics` and
`playback/PlaybackBackend` live with their portable consumers, so no
`shared/` or `platform/` bucket is needed. Document owns session and model
lifetime; editing/playback/layout consume read contracts and never the
reverse.

```mermaid
graph TD
  MAC[finalerev-macos-ui] --> ED[finalerev-editing]
  MAC --> LA[finalerev-layout]
  MAC --> PL[finalerev-playback]
  WIN[finalerev-windows-ui] --> ED
  WIN --> LA
  WIN --> PL
  ED --> DOC[finalerev-document]
  LA --> DOC
  PL --> DOC
```

Windows framework decision (open): Win32 + Direct2D/DirectWrite vs WinUI 3 /
C++-WinRT remains undecided until a Windows prototype. The Windows file map
is therefore framework-neutral, every Windows catalog row carries
`openDecision` and `confidence: low`, and no Windows API or filename is
presented as recovered fact. A single cross-platform UI toolkit is rejected:
the issue requires separate native UI libraries.

## Adjustments to the issue's initial proposal

Retained: `app/` root, `document/` with `MusicDocument` and
`document/import/MusxImport`, separate `macos/` and `windows/` roots.
Adjusted: `core/` and `integration/` disappear in the proposed tree (moves
recorded, not executed); `editing/`, `layout/`, and `playback/` are adopted
from the candidate list on edb/eedit, edraw/egraf, and eplay/emidi evidence;
`score/` is rejected as a name-only wrapper over `musx::dom` (reconsider only
if the SETUP §2.2 proof rejects extending musxdom); `render/` is rejected
because SETUP assigns drawing to platform adapters and the geometry contract
to layout; an `interchange/` library is rejected because Denigma's
converters already handle MusicXML/MNX, so export adapters live in
`document/export/`. Export rows are enumerated (`MusicXmlExport`,
`MnxExport`); the native writer is a single deferred-gated boundary
(`document/save/EnigmaXmlSave`) pending the SETUP §2.2 proof. Finale
classification uses owner-namespace rules before filename rules (ranges 306
and 362 are explicit overrides), `*Markup.cpp` reuse is conditional on cited
musx evidence (ranges 510 and 575 stay `unknown`), debug-map units keep a
nullable `containedIn` (e.g. `XPCKeyDefines.cpp` has no recorded function),
and mx `gen/` is generator tooling while `src/private/mx/core/generated/` is
the generated output.

Transitive boundary (observed): pugixml, nlohmann/json, zlib/minizip,
FreeType, and json-schema-validator are recorded as dependencies of their
consumers in `cmake/dependencies.json`. They are not inventoried recursively
and never mirrored under `app/`. Vendored and gitlink entries keep their
repository identity in the inventory.

<!-- Everything below this line is generated by scripts/source_tree.py --write. -->
## Generated catalog

```text
app/
├── document/  [finalerev-document, portable]
│   ├── MusicDocument.h (proposed)
│   ├── MusicDocument.cpp (proposed)
│   ├── MusicDocumentManager.h (proposed)
│   ├── MusicDocumentManager.cpp (proposed)
│   ├── import/MusxImport.h (proposed)
│   ├── import/MusxImport.cpp (proposed)
│   ├── export/MusicXmlExport.h (proposed)
│   ├── export/MusicXmlExport.cpp (proposed)
│   ├── export/MnxExport.h (proposed)
│   ├── export/MnxExport.cpp (proposed)
│   ├── save/EnigmaXmlSave.h (proposed)
│   ├── save/EnigmaXmlSave.cpp (proposed)
├── editing/  [finalerev-editing, portable]
│   ├── Selection.h (proposed)
│   ├── EditCommands.h (proposed)
│   ├── UndoHistory.h (proposed)
│   ├── UndoHistory.cpp (proposed)
├── layout/  [finalerev-layout, portable]
│   ├── ScoreLayout.h (proposed)
│   ├── ScoreLayout.cpp (proposed)
│   ├── FontMetrics.h (proposed)
│   ├── DisplayList.h (proposed)
├── playback/  [finalerev-playback, portable]
│   ├── PerformanceBuilder.h (proposed)
│   ├── PerformanceBuilder.cpp (proposed)
│   ├── PlaybackBackend.h (proposed)
├── macos/  [finalerev-macos-ui, macos]
│   ├── FinaleAppDelegate.mm (existing)
│   ├── Info.plist.in (existing)
│   ├── Main.mm (proposed)
│   ├── FCMacDocumentController.h (proposed)
│   ├── FCMacDocumentController.mm (proposed)
│   ├── MusicWindowController.h (proposed)
│   ├── MusicWindowController.mm (proposed)
│   ├── FinaleLaunchDialog.h (proposed)
│   ├── FinaleLaunchDialog.mm (proposed)
├── windows/  [finalerev-windows-ui, windows]
│   ├── Main.cpp (proposed)
│   ├── WindowsApplication.h (proposed)
│   ├── WindowsApplication.cpp (proposed)
│   ├── DocumentController.h (proposed)
│   ├── DocumentController.cpp (proposed)
│   ├── MusicWindow.h (proposed)
│   ├── MusicWindow.cpp (proposed)
│   ├── WelcomeWindow.h (proposed)
│   ├── WelcomeWindow.cpp (proposed)
└── CMakeLists.txt (existing)
```

### Build targets

| Target | Folder | Platform | Depends on |
| --- | --- | --- | --- |
| finalerev-document | app/document | portable | — |
| finalerev-editing | app/editing | portable | finalerev-document |
| finalerev-layout | app/layout | portable | finalerev-document |
| finalerev-playback | app/playback | portable | finalerev-document |
| finalerev-macos-ui | app/macos | macos | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback |
| finalerev-windows-ui | app/windows | windows | finalerev-document, finalerev-editing, finalerev-layout, finalerev-playback |
| finalerev-app | app/ | portable | finalerev-document, finalerev-macos-ui, finalerev-windows-ui |

### Proposed and existing app files

| Path | Target | Status | Implementation | Confidence | Responsibility |
| --- | --- | --- | --- | --- | --- |
| `app/CMakeLists.txt` | finalerev-app | existing | build | high | Top-level app build wiring; later adds document/editing/layout/playback/macos/windows subdirectories. |
| `app/document/MusicDocument.h` | finalerev-document | proposed | app | high | Portable document session interface: loaded DOM held privately, source retention, summary and diagnostics. |
| `app/document/MusicDocument.cpp` | finalerev-document | proposed | app | high | Implementation of the portable document session (move of app/core/MusicDocument.cpp). |
| `app/document/MusicDocumentManager.h` | finalerev-document | proposed | app | medium | Open-document registry and document-list coordination (portable part only; native views stay in platform controllers). |
| `app/document/MusicDocumentManager.cpp` | finalerev-document | proposed | app | medium | Implementation of the open-document registry. |
| `app/document/import/MusxImport.h` | finalerev-document | proposed | adapter | high | MUSX/FTMX and legacy MUS import adapter interface behind the document session. |
| `app/document/import/MusxImport.cpp` | finalerev-document | proposed | adapter | high | Implementation of the import adapter (move of app/integration/MusxImport.cpp); Denigma container access and finale_mus_reader stay upstream. |
| `app/document/export/MusicXmlExport.h` | finalerev-document | proposed | adapter | medium | MusicXML export adapter over Denigma converters; MusicXML model stays in mx/Denigma, not an app score model. |
| `app/document/export/MusicXmlExport.cpp` | finalerev-document | proposed | adapter | medium | Implementation of the MusicXML export adapter. |
| `app/document/export/MnxExport.h` | finalerev-document | proposed | adapter | medium | MNX export adapter over Denigma converters; MNX types stay in mnxdom/Denigma. |
| `app/document/export/MnxExport.cpp` | finalerev-document | proposed | adapter | medium | Implementation of the MNX export adapter. |
| `app/document/save/EnigmaXmlSave.h` | finalerev-document | proposed | app | low | Native EnigmaXML/MUSX save boundary; writer contract unresolved pending the SETUP 2.2 proof. |
| `app/document/save/EnigmaXmlSave.cpp` | finalerev-document | proposed | app | low | Implementation of the native save boundary, gated by the SETUP 2.2 proof. |
| `app/editing/Selection.h` | finalerev-editing | proposed | app | medium | Portable selection model over musx Staff/Measure/Entry types; no wrapper DOM. |
| `app/editing/EditCommands.h` | finalerev-editing | proposed | app | medium | Portable edit-command contracts consumed by both platform UIs. |
| `app/editing/UndoHistory.h` | finalerev-editing | proposed | app | medium | Undo/redo history contract; storage owned by the document session. |
| `app/editing/UndoHistory.cpp` | finalerev-editing | proposed | app | medium | Implementation of undo/redo history. |
| `app/layout/ScoreLayout.h` | finalerev-layout | proposed | app | medium | Portable notation layout: spacing, pagination and positioned-glyph display list. |
| `app/layout/ScoreLayout.cpp` | finalerev-layout | proposed | app | medium | Implementation of portable notation layout. |
| `app/layout/FontMetrics.h` | finalerev-layout | proposed | app | medium | Font-metrics interface consumed by layout; implementations live in each platform library (dependency inversion). |
| `app/layout/DisplayList.h` | finalerev-layout | proposed | app | medium | Positioned-glyph display-list contract handed to platform drawing. |
| `app/playback/PerformanceBuilder.h` | finalerev-playback | proposed | app | medium | Builds the performance-event timeline (tempo, repeats, expressions) from the loaded document. |
| `app/playback/PerformanceBuilder.cpp` | finalerev-playback | proposed | app | medium | Implementation of the performance-event builder. |
| `app/playback/PlaybackBackend.h` | finalerev-playback | proposed | app | medium | Playback backend interface; AU host on macOS and the Windows backend implement it (dependency inversion). |
| `app/macos/FinaleAppDelegate.mm` | finalerev-macos-ui | existing | app | high | macOS application delegate and entry behaviour today; later split into the macos-ui library plus bundle entry point. |
| `app/macos/Info.plist.in` | finalerev-macos-ui | existing | build | high | macOS bundle metadata template. |
| `app/macos/Main.mm` | finalerev-macos-ui | proposed | app | medium | macOS bundle entry point, split out of FinaleAppDelegate.mm in a follow-up extraction. |
| `app/macos/FCMacDocumentController.h` | finalerev-macos-ui | proposed | app | medium | macOS document-controller interface (AppKit). |
| `app/macos/FCMacDocumentController.mm` | finalerev-macos-ui | proposed | app | medium | macOS document controller implementation (AppKit/Objective-C++). |
| `app/macos/MusicWindowController.h` | finalerev-macos-ui | proposed | app | medium | macOS score-window controller interface (AppKit). |
| `app/macos/MusicWindowController.mm` | finalerev-macos-ui | proposed | app | medium | macOS score-window controller implementation (AppKit/Objective-C++). |
| `app/macos/FinaleLaunchDialog.h` | finalerev-macos-ui | proposed | app | low | Welcome/launch dialog interface (macOS). Portable .cpp evidence (range 471) is adapted to a Mac .mm implementation; no Windows filename is inferred. |
| `app/macos/FinaleLaunchDialog.mm` | finalerev-macos-ui | proposed | app | low | Welcome/launch dialog implementation (AppKit/Objective-C++). |
| `app/windows/Main.cpp` | finalerev-windows-ui | proposed | app | low | Windows executable entry point (proposed name, not recovered). |
| `app/windows/WindowsApplication.h` | finalerev-windows-ui | proposed | app | low | Windows application lifecycle interface (proposed). |
| `app/windows/WindowsApplication.cpp` | finalerev-windows-ui | proposed | app | low | Windows application lifecycle implementation (proposed). |
| `app/windows/DocumentController.h` | finalerev-windows-ui | proposed | app | low | Windows document-controller interface consuming portable document contracts (proposed). |
| `app/windows/DocumentController.cpp` | finalerev-windows-ui | proposed | app | low | Windows document controller implementation (proposed). |
| `app/windows/MusicWindow.h` | finalerev-windows-ui | proposed | app | low | Windows score-window interface consuming layout/display-list contracts (proposed). |
| `app/windows/MusicWindow.cpp` | finalerev-windows-ui | proposed | app | low | Windows score-window implementation (proposed). |
| `app/windows/WelcomeWindow.h` | finalerev-windows-ui | proposed | app | low | Windows welcome-window interface (proposed; no Mac evidence transferred). |
| `app/windows/WelcomeWindow.cpp` | finalerev-windows-ui | proposed | app | low | Windows welcome-window implementation (proposed). |

### Current to proposed

| Current | Proposed | Kind |
| --- | --- | --- |
| `app/CMakeLists.txt` | `app/CMakeLists.txt` | existing-build |
| `app/core/MusicDocument.h` | `app/document/MusicDocument.h` | move |
| `app/core/MusicDocument.cpp` | `app/document/MusicDocument.cpp` | move |
| `app/integration/MusxImport.h` | `app/document/import/MusxImport.h` | move |
| `app/integration/MusxImport.cpp` | `app/document/import/MusxImport.cpp` | move |
| `app/macos/FinaleAppDelegate.mm` | `app/macos/FinaleAppDelegate.mm`, `app/macos/Main.mm`, `app/macos/FCMacDocumentController.mm`, `app/macos/MusicWindowController.mm` | extraction |
| `app/macos/Info.plist.in` | `app/macos/Info.plist.in` | existing-build |
| `tests/MusicDocumentTests.cpp` | `tests/MusicDocumentTests.cpp` | existing-test |

### Migration stages

1. (move) Move app/core and app/integration to document/ and document/import/; rename finalerev-core to finalerev-document.
2. (extraction) Extract Main/FCMacDocumentController/MusicWindowController/launch dialog from FinaleAppDelegate.mm into finalerev-macos-ui.
3. (new-implementation) Editing/undo with save fixtures, gated by the SETUP 2.2 writer proof.
4. (new-implementation) Layout display list plus macOS drawing.
5. (new-implementation) Playback timeline plus AU host.
6. (dependency-reuse) Denigma exporters for MusicXML/MNX export.
7. (new-implementation) Windows UI library after its framework decision.

## Coverage

- Finale records: 644 (635 ranges, 9 debug-map units); deferred 98, dependency-reuse 160, excluded 13, mapped 102, research-support 7, unknown 264.
- Ambiguous Finale records: 98.
- Finale overrides applied: 4 (kept exceptional; see design.json).
- Dependency paths: 8256 total; denigma 511, finale_mus_reader 1877, mnxdom 197, musx 768, mx 4762, smufl_mapping 141.

### Unresolved Finale dispositions

- `finale:range:001:SCPTUTIL.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:002:findata.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:003:SSDRVROUT.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:004:InternalSound.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:007:DOPROGRAMOPTIONS.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:008:AudioSetupMacDlg.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:009:FINFOCUS.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:010:HARDMESSAGE.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:014:GeneralMessageBoxImpl.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:018:CMSERVC.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:021:AudioUnitSetup.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:022:UMUSICGLOBALS.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:023:EXITAPP.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:024:MDSYS.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:028:FINDLG.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:032:UDOCUMENT.CPP` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:034:FINALEFILER.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:038:CMSYS.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:039:CURSORHANDLER.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:040:MACFILE.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:041:MissingFontAnnotationFileHandler.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:042:Utilities.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:046:ENIGMAMIDI.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:047:FloatWindowHandler.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:050:SSDRVRSYS.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:051:ABORT.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:052:INITENIGMA.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:054:WindowUtilities.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:055:MenuUtilities.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:057:MacFontMenu.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:058:DONEW.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:059:FOND_UTILS.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:060:GlobalDocState.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:061:DOOPEN.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:062:INITAPP.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:065:TIPDLG.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:067:midisetp.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:068:GRAPHICS.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:069:MDOUTDEV.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:070:MENUHANDLER.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:071:UFloatingWindow.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:072:UsageTrackingPref.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:073:TextRepeatTextMarkup.cpp` — excluded: Telemetry/UsageTracking is excluded; no app telemetry subsystem is proposed.
- `finale:range:074:CHTYPE.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:075:TBDESDLG.CPP` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:080:PlogueEngineCallback.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:081:MergerCore.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:082:PartFormatting.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:083:FILLPATH.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:084:AudioInputSignalProcessor.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:086:ScoreManagerInstrumentsView.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:087:FRETITEMSDIALOG.CPP` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:088:TextOptionsPage.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:089:ArticulationChar.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:090:STYTEXT.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:091:MetatoolOptions.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:092:TieOptions.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:093:MRESTDLG.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:095:DRAWREPT.CPP` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:096:StaffOptions.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:097:HumanPlaybackStyleBase.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:098:IGRSMACH.CPP` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:099:CREATEDT.CPP` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:100:FETCHTCD.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:102:STRUTIL.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:104:InternalPlugins.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:105:MKCHSTUP.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:106:INTERNTL.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:108:AlternateNotationOptions.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:109:ExtractPartOptions.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:110:EXDLG.CPP` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:112:ETFFMTS.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:113:PLOPTDLG.CPP` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:114:SHDESDLG.CPP` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:115:LEGALDUR.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:116:FilePath.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:117:ChordOptions.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:119:HYROTS.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:120:SmartShapeOptions.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:121:MIDIHandler.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:123:RepeatBack.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:124:HPProgressBar.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:127:TGF.CPP` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:128:OPNPLAMB.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:129:SMRTROTS.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:132:VirtualInstrumentHost.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:134:UniversalString.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:135:JuceAudioRecordingMech.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:136:RECORD.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:139:SMFNTDLG.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:140:DynString.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:141:ENDRPTS.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:142:ExpPlaybackPage.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:146:EFONT.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:148:TextEncoding.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:149:CategoryDesignerDlg.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:150:MergerFileList.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:151:DRAWSHAP.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:152:DataBlock.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:153:DRAWDYNA.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:155:ShapeExpr.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:158:DCDCARAT.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:159:CHRDPROC.CPP` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:160:LOGINPLA.CPP` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:162:AudioClip.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:163:FlagsPage.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:164:MarkupFileWrite.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:168:FontOffsetsOverride.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:169:augdotoptionspage.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:173:Rex.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:174:EXPGRAF.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:176:PlaySpecHandler.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:181:RealizedInstalledFontSMuFL.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:185:MIDIFILE.CPP` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:186:PlogueEngineMidiOutDevice.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:189:BarlineOptions.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:192:PercNoteTypeMenu.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:193:fontoptionspage.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:196:SSOPTDLG.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:197:MarkupReaderForEnum.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:200:HP_Options_Ornaments.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:202:TextSearchAndReplaceWrapper.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:205:AudioClipDlg.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:209:LOCKSYLL.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:210:CLEFROTS.CPP` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:211:SetupWizardTemplate.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:212:FontAnnotation.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:214:HP_Options_Base.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:216:MergerProgressBar.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:217:LIBROTS.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:218:SPFRAME.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:219:RepeatOptions.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:221:PrePlogueEngineMidi.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:222:DRUMMAP.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:223:DURATION.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:224:CCPIROTS.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:225:PlaybackOptions.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:226:SEDOER.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:228:CHDEFDLG.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:230:PartOptions.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:232:HP_Options_Tempo.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:235:StaffToolUtil.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:236:VIH_HelperFunctions.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:237:InfoExpression.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:239:FileURLBookmark.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:240:SMSTMDLG.CPP` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:241:LAYERS.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:242:PaperSizeWarning.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:245:CREATESD.CPP` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:246:PianoBraceBracketOptions.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:250:DocumentFontContext.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:251:LineCurveOptions.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:252:ClickGenerator.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:254:PanBehavior.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:256:ScoreManagerTree.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:257:PerformanceLogger.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:261:FinUnicode.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:262:STRPSMPL.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:263:MergerReportDialog.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:265:DOCUMENT.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:270:ChordSuffixEditorDlg.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:275:MMROTS.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:276:VolumeBehavior.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:277:MIDIEDIT.CPP` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:278:CLICKOPT.CPP` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:284:AccidentalOptions.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:285:CONVERT.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:286:FRETINSTDLG.CPP` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:287:FRETEDITDLG.CPP` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:289:MIDROTS.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:293:Mixer.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:294:TupletOptions.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:295:REGDATA.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:296:DRAWPAGE.CPP` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:297:ProgramOptionsDlg.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:298:STAFFLST.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:300:FinaleAppGlobals.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:301:READMIDI.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:302:DRAWLINS.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:304:PlaybackRouteHandler.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:309:BeamAlt.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:312:MusicSharingDlg.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:314:SelectDialog.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:315:HP_Options_Techniques.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:316:othertag.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:317:TextOptions.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:318:eregion.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:320:SERCHIL.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:321:ScoreManagerInstrumentsController.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:322:UniversalInstrument.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:323:ScoreManagerOptions.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:325:GraceNoteOptions.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:326:MarkupTagMap.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:328:ScoreManagerController.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:329:EFILER.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:331:EDTXMENU.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:333:MMUTIL.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:336:DatabaseClassMgr.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:338:HyperContDataDlg.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:339:WizardTempo.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:342:Wizard.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:347:EXECSDLG.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:348:MiscOptions.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:350:LinkedPartsTables.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:351:MergerLibraryItem.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:352:MarkupReaderForTag.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:353:GETKEY.CPP` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:354:LegacyGlobalLibraryReader.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:355:MIDITHRU.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:358:SymbolSelectDialog.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:360:StemOptions.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:361:ApplyHumanPlayback.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:363:PlogueEngineGoverness.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:366:LyricsOptionsPage.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:367:HumanPlaybackUI.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:372:FileAlias.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:373:Chris.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:374:HP_Options_Garritan.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:378:MasterVolumeController.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:380:NTSHPDLG.CPP` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:381:TMIDIDLG.CPP` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:382:MARKERS.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:384:DRAWFRBR.CPP` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:391:MergerMainDialog.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:392:NEWFILE.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:393:TXSCRLLR.CPP` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:395:keysigoptions.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:397:Inserts.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:398:TPrintSettings.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:399:KILLPLAY.CPP` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:400:DisplayColorsOptionsPage.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:401:ClefOptions.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:402:ahString.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:403:MMBOXES.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:404:DYSTFLST.CPP` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:405:MarkingCategories.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:409:EFontManager.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:413:KeySignatureOptions.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:416:chordoptionspage.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:418:EDTEXT.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:419:HYDLGS.CPP` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:422:MeasureExpPositioningPage.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:423:FinAssert.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:424:VirtualInstrumentCommon.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:425:VSTAUSetupDlg.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:427:FDLGUTIL.CPP` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:429:JuceAudioRecorder.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:431:FCPartDefinition.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:435:newlook.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:436:CHDLKYNO.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:438:IMDLG.CPP` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:445:AudioBufferUtility.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:448:HP_Options_Gliss.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:449:DYDMPDLG.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:453:TEXTBLOK.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:455:XGRAFGRP.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:457:DRAWKEY.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:458:DRWRPTXT.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:459:SELECTRO.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:460:PLROTS.CPP` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:463:LyricOptions.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:465:WordExtensions.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:466:BCROTS.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:467:SYSCLIP.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:468:FontManagementModuleAccess.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:469:PercussionMIDIMenus.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:470:PercussionConversion.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:471:FinaleLaunchDialog.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:473:FNGRBRD.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:474:StaffGroup.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:476:FlagOptions.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:478:PlaySpec.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:479:BeamOptions.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:480:SHDESBOX.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:481:RepeatsPage.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:486:ELAPSED.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:487:DeprecatedSelectionHandle.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:489:MASSEDIT.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:490:EdbNote.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:491:TieSpec.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:493:FitSystems.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:494:PBCNTLS.CPP` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:495:juce_audio_basics.mm` — excluded: Third-party origin with no Finale-owned responsibility; retained as upstream evidence only.
- `finale:range:496:NotesAndRestsPage.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:497:ScoreMergerWrapper.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:498:AudioFileSignalProcessor.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:499:STFSTYLE.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:501:ExprAssigns.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:502:MSPEC.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:503:emath.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:508:OptionPage.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:509:ILACCESS.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:510:MoviePlayerStateMarkup.cpp` — unknown: No movie model/parser exists in pinned musxdom or the legacy reader; Markup suffix alone does not prove reuse.
- `finale:range:511:RealizedInstalledFontLegacy.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:514:MSATTDLG.CPP` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:515:SPWIND.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:516:PlogueVirtualInstrumentHost.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:517:altnotoptionspage.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:518:MarkupElement.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:519:ResourceStringHolder.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:522:ExpDesignerPage.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:523:TextRepeatDef.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:524:MIDIDLGS.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:526:PBCTLWND.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:527:WizardPickupMeasure.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:528:ApplyHumanPlaybackDlg.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:529:timesignature.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:530:EXDATA.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:531:accidentals.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:532:ExtractParts.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:535:PiechaudHelpers.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:537:DCFFONT.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:538:ConfigFiles.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:540:FontOptions.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:542:SADLG.CPP` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:544:ECOLOR.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:546:PROCARAT.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:548:IMPORT.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:549:STBOXES.CPP` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:550:juce_core.mm` — excluded: Third-party origin with no Finale-owned responsibility; retained as upstream evidence only.
- `finale:range:553:MarkupFileRead.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:554:saveasaudio.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:555:DotOffset.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:556:PercNotation.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:560:DocumentOptions.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:562:MultimeasureRestOptions.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:564:PercLayoutSelection.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:566:XSELGRP.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:568:RETRANS.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:571:EMenuCommands.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:572:DRAWDTXT.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:573:NoteRestOptions.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:574:EventTrackingStrings.cpp` — excluded: Telemetry/UsageTracking is excluded; no app telemetry subsystem is proposed.
- `finale:range:575:BypassFxValueMarkup.cpp` — unknown: Mixed NAMEPOS/BypassFxValue owners; a single parser-family label would assert unsupported reuse.
- `finale:range:584:LibPacket.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:585:ScoreManagerDlgMac.mm` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:587:AudioFileSchema.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:589:SetupWizardScoreSettings.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:590:EXUTILS.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:591:MergerLibrary.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:594:NonstandardKeySigDlg.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:595:TextSearchAndReplace.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:596:NumericGlobalHandler.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:597:BeatAttachment.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:598:FANDLG.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:600:DCROTS.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:601:EditJunctionDialog.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:603:GridGuideOptions.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:604:DirectoryContentsList.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:606:TextRepeatAssign.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:608:MusicSymbolOptions.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:609:DocumentFontContextMap.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:612:BEATCHRT.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:613:LYRICS.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:614:RepeatEndingStart.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:617:InstrumentJunctionDialog.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:621:DYEXPASG.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:622:AugmentationDotOptions.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:623:SETUPWIZ.CPP` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:624:PRNTMNUM.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:627:MultiMeasureRestsPage.cpp` — deferred: Platform dialog family; deferred per family unless a roadmap milestone needs it.
- `finale:range:628:KEDIALOG.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:629:CNVTSUBS.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:630:TRANMASK.CPP` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:632:HP_Options_Dynamics.cpp` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:range:635:after-last-initializer` — unknown: No rule placed this record with evidence; retained as an explicit unknown, not a default bucket.
- `finale:debug-map:XPCEvent.cpp` — excluded: Telemetry/UsageTracking is excluded; no app telemetry subsystem is proposed.
- `finale:debug-map:EventTrackingSuppressor.cpp` — excluded: Telemetry/UsageTracking is excluded; no app telemetry subsystem is proposed.
- `finale:debug-map:UsageTrackingException.cpp` — excluded: Telemetry/UsageTracking is excluded; no app telemetry subsystem is proposed.
- `finale:debug-map:UsageTrackingPref.cpp` — excluded: Telemetry/UsageTracking is excluded; no app telemetry subsystem is proposed.
- `finale:debug-map:XPCKeyDefines.cpp` — excluded: Telemetry/UsageTracking is excluded; no app telemetry subsystem is proposed.
- `finale:debug-map:XPCServiceInterface.cpp` — excluded: Telemetry/UsageTracking is excluded; no app telemetry subsystem is proposed.
- `finale:debug-map:MacXPCEventPublisher.cpp` — excluded: Telemetry/UsageTracking is excluded; no app telemetry subsystem is proposed.
- `finale:debug-map:EventManager.cpp` — excluded: Telemetry/UsageTracking is excluded; no app telemetry subsystem is proposed.
- `finale:debug-map:Event.cpp` — excluded: Telemetry/UsageTracking is excluded; no app telemetry subsystem is proposed.

