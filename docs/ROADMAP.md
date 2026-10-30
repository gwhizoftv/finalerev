# Fluidic roadmap: application structure, native playback and `.musx` coverage

This document records the portable-core and native playback direction and
preserves the [archived Swift prototype's](../archive/swift/README.md)
`.musx` coverage and unfinished steps. Active development uses C++ and
Objective-C++; the [application structure](#application-structure) adopts the
decisions in [SOURCE-TREE.md](SOURCE-TREE.md). [PROCESS.md](PROCESS.md) records
the Finale import/edit/create feasibility process.

## Portable core and platform milestones

**Owner decision, 2026-10-26: deliver macOS first and preserve as much
implementation as possible in platform-independent C++ for a later Windows
application.** Portability applies to file handling, editing/undo, engraving,
selection/hit testing and performance generation as well as score data. The
[architecture contract](SETUP.md#portable-c-core) defines the core/adapter
boundary and the denigma/musxdom model evaluation.

1. **Separate the first functional core from the macOS shell.** Define C++
   interfaces for platform services and independent CMake core/test targets.
   Keep Objective-C++ and Apple frameworks in macOS targets. The Darwin-only
   toolchain probe remains a language/linkage smoke check; the document split
   is now implemented by `finalerev-document` and the macOS bundle.
2. **Establish Windows core CI at that milestone.** Run the common headless
   fixtures under Apple Clang and MSVC. Verify record identities, edit/undo,
   serialization, controlled-font layout geometry and performance events
   before expanding features. No Windows UI or audio hardware is required
   for these tests.
3. **Build macOS adapters against portable outputs.** Translate native input
   to core commands, draw core-produced geometry, and deliver core-produced
   events through the AU host. Keep musical calculations out of UI callbacks
   and Apple sequencer state.
4. **Add Windows UI and device backends later.** Reuse the same core and
   fixtures. Select the Windows UI, rendering, audio and plug-in APIs during
   that work; this direction does not yet select those dependencies or claim
   a working Windows application.

The [native startup](APP-STARTUP.md) already provides the portable Open/New
document layer and macOS/Windows smoke CI. Stage 1 reorganizes that existing
layer, and Stage 2 extracts its macOS UI components. Neither adds editing,
serialization, layout or performance capability; Stage 4 adds the bounded editing
and save capability described in [EDITING.md](EDITING.md).
The broader fixture requirements and platform work above remain gates for
those future features, not claims of executed tests. CI remains the small
Debug build, document smoke tests and dependency verification described in
[APP-STARTUP.md](APP-STARTUP.md#ci-scope).

## Application structure

The [source-tree design](SOURCE-TREE.md) assigns four portable libraries and
separate native UI libraries, each with its own executable:

| Folder | Target | Responsibility and current status |
| --- | --- | --- |
| `app/document/` | `finalerev-document` | Existing session with immutable snapshots, `import/MusxImport`, the edit transaction (`DocumentEdit`), `save/` (native `.fluidic` saves and verified MUSX copies) and portable `export/ScoreExport` of the current music; the document registry remains future work. |
| `app/editing/` | `finalerev-editing` | Stage 4 commands, selection, undo/redo and note entry ([EDITING.md](EDITING.md)). |
| `app/layout/` | `finalerev-layout` | Planned spacing, systems, pages, positioned-glyph display list, hit regions, glyph mapping and font-metrics interface. |
| `app/playback/` | `finalerev-playback` | Planned repeat traversal, performance-event timeline, settings and backend interface. |
| `app/macos/` | `Fluidic` + `finalerev-macos-ui` | Stage 2 implements the AppKit UI library and a bundle containing `main.mm`. Drawing, printing and Audio Unit hosting follow their features. |
| `app/windows/` | `finalerev-windows-ui` + `FluidicWin` | Planned native Windows application; UI framework, rendering and audio APIs remain open. |

Portable libraries never depend on platform targets, neither UI library depends
on the other, and the target graph stays acyclic. Platform-service interfaces
live with their consumers: `layout/FontMetrics` and `playback/PlaybackBackend`.
The session owns the musx DOM and each edit publishes a freshly parsed snapshot;
undo history (and future playback settings) share its lifetime, while layout and
performance events are derived data rebuilt after edits. Import dependencies remain private to the document target;
portable features that need `musx::dom` link musx directly.

Reuse guides the subsystem boundaries:

- musx already supplies score records, so there is no duplicate `score/` model.
  Editing follows the
  [mutation and writer contract](SETUP.md#22-native-document-and-editable-model-ownership);
  its Finale acceptance comparisons are still outstanding.
- `document/export/ScoreExport` adapts Denigma's MusicXML, MNX, MuseScore style
  sheet and Shape Designer SVG converters; mx and mnxdom stay behind Denigma. The
  `document/save/` subsystem implements the Stage 4 writer contract: lexical record
  patches, verified MUSX copies and the native `.fluidic` document.
- Layout produces `DisplayList` geometry; native views draw and print it.
  There is no extra portable `render/` layer. Glyph mapping reuses
  smufl_mapping, with font metrics supplied by each platform.
- The old `core/` and `integration/` directories are replaced by document-owned
  paths. Recovered Finale component names stay where responsibilities match;
  adapter names describe the libraries they integrate.

Issue 58 names the active application **Fluidic**: project, executable,
bundle and visible UI. The specified `finalerev-*` library names, C++ namespaces,
`FINALEREV_*` settings, repository names and stable bundle identifier
`com.gwhizoftv.finalerev` remain. Stage 1 explicitly retains
`finalerev::integration` for the internal import adapter; the folder move does
not require an API rename.

### Source-tree migration stages

| Stage | Kind | Work and status |
| ---: | --- | --- |
| 1 | simple move | **Implemented in issue 58.** Move `app/core` and `app/integration` into `app/document` and `app/document/import`; rename the library/test targets to `finalerev-document` and `finalerev-document-tests`; split document and macOS CMake declarations. Import/New behavior and CI scope are unchanged. |
| 2 | component extraction | **Implemented in issue 60.** Extract `FinaleAppDelegate`, `FCMacDocumentController`, `MusicWindowController`, `FinaleLaunchDialog` and `ApplicationMenus` into `finalerev-macos-ui`; the Fluidic bundle keeps `main.mm`, including the unchanged `--inspect` path. Behavior and CI scope are unchanged. |
| 3 | dependency reuse | **Implemented in issue 64.** Portable `document/export/ScoreExport` over Denigma's MusicXML, MNX, MuseScore style sheet (`.mss`) and Finale Shape Designer SVG converters, with input routing, multiple outputs, options, diagnostics and a protected directory writer. Native Export UI is a follow-up. |
| 4 | new implementation | **Implemented in issue 66** within the declared support boundary: `EditCommand`, `UndoHistory`, `Selection` and `NoteEntry` over controlled document transactions, native `.fluidic` saves, verified MUSX copies, current-state exports and AppKit Undo/Redo/Save. Finale reopen/comparison evidence for the gate cases is still pending ([EDITING.md](EDITING.md)); score view and input translation move to Stage 5. |
| 5 | new implementation | Pending: display list, page/system/notation layout, smufl_mapping glyph mapping and `FontMetrics`, then macOS `MusView` drawing, hit testing, note-input translation into Stage 4 commands, and printing. |
| 6 | new implementation | Pending: playback timeline, repeat traversal and settings, then the macOS Audio Unit backend. |
| 7 | new implementation | Pending: Windows UI library and `FluidicWin` after the Windows framework decision. |

These stages sequence the source-tree work; the owner gates above and the
playback acceptance requirements below continue to apply.

### Portable file exports (Stage 3)

`app/document/export/ScoreExport.h` provides `exportDocument(document, options)`
and `writeExport(result, directory)`. The service is headless; Fluidic's File menu
does not yet expose an Export command. Print/PDF, AIFF, MIDI, Dorico, Sibelius,
compressed MusicXML, native Finale saving and complete score-page SVG remain
separate work.

| Format | Output and supported options |
| --- | --- |
| MusicXML | Uncompressed `.musicxml`; score, score with linked parts, or a nonempty linked-part name prefix; Tempo Tool changes and cue layer. |
| MNX | One `.mnx` JSON file; Tempo Tool changes, cue-layer omission, split instruments and optional schema contents. Validation remains enabled. |
| MuseScore style | `.mss` settings, not `.mscx`/`.mscz` scores; score/linked-part selection. |
| Shape SVG | Individual `.svg` Shape Designer images; selected IDs (1–65535) or all eligible shapes, and Finale page scaling. |

The adapter rejects meaningless option combinations. It reparses retained archive
bytes for MUSX/FTMX, preserving notation metadata and embedded graphics, and
retained original bytes for legacy MUS. New's minimal generated XML currently
produces a conversion error for MusicXML, MNX and MSS and no matching shapes for
SVG. Export does not change the document or reopen/overwrite its source. Since
Stage 4 it converts one snapshot of the current music: unedited MUSX/FTMX use the
original archive, edited ones the verified current archive with only `score.dat`
replaced, and an edited state that cannot be built fails with no outputs instead
of exporting stale music.

Results distinguish successful outputs, outputs with warnings, no matching
content, and failure. Upstream diagnostics retain severity and text and are
collected once under the same mutex as import/New logging. An MNX validation
failure is a warning at the dependency pin: outputs with warnings must not be
described as validated or fully faithful.

The directory writer requires completed output, generates sanitized filenames,
disambiguates duplicate names with ASCII case folding, and rejects pre-existing
entries (including symlinks). Exclusive binary creation protects against a file
appearing after preflight. Each file is flushed and closed with checked results.
Failures trigger best-effort removal of this call's outputs; cleanup failures
report remaining paths alongside the original error. Multi-file publication is
not crash-atomic. Filesystem-specific Unicode name equivalences can still cause
a safe collision failure; existing bytes are preserved.

Focused development checks:

```sh
cmake --preset debug
cmake --build --preset debug --target finalerev-document-tests Fluidic --parallel 4
ctest --preset debug --no-tests=error -R '^document-(core|export)$'
build/debug/app/document/finalerev-document-tests --export-corpus "$FINALEREV_WORK/issue-10/corpus/owner"
```

The corpus command accepts a directory of `.musx` files, converts every score to
each format, reports status/diagnostics, verifies source bytes and writes only
within disposable `Scratch` directories. It is opt-in and not part of CI.
`document-export` joins `document-core` on the existing macOS/Windows CI matrix.
For manual consumer checks, set `FINALEREV_EXPORT_KEEP` to a new, existing empty
directory when running the `--export INPUTS_DIR` mode; it retains the orchestral
MusicXML, MSS and SVG outputs there without replacement.

Local issue-64 verification built the test executable and Fluidic with Apple
Clang 21, and passed `document-core` and `document-export`. The source-tree
structure check passed. The resolved target inventory records the four converter
libraries and FreeType/CoreText linkage. Windows/DirectWrite and consumer-app
acceptance are not claimed by these local checks.

In Codex's local run on 2026-10-29, all seven existing owner-corpus copies
produced outputs in all four formats
(28 conversions, zero conversion failures), with source bytes unchanged. Each
produced two MusicXML documents, one MNX document and two MSS files. Shape counts
were 123 (Hero), 121 (Cocooned Woman), 117 (Love Scene), and 119 for each remaining
score. Three conversions carried warnings in that run's environment:

- Hero SVG: JazzPerc was unavailable to that process, so Denigma used heuristic
  text metrics; this warning depends on local font availability.
- Cocooned Woman MusicXML: missing system/page references for measures 91, 92,
  94 and 97.
- Love Scene MNX: semantic validation reported excess duration in
  `/parts/0/measures/9/sequences/0`.

These are conversion results with explicit limitations, not fidelity or
consumer-acceptance certification. No original score, sibling output, or font was
modified, and no score data is added to Git.

## Native playback strategy

**Owner decision, 2026-10-26: use Audio Units (AU) for macOS playback, with
Apple's instruments for initial auditioning and NotePerformer as a planned
performance integration.** This is a development direction; neither playback
path is implemented in the replacement app. VST hosting is outside the initial
playback scope.

| Target | Role | Integration status |
| --- | --- | --- |
| Apple Audio Units | Initial note auditioning and passage playback using `AVAudioUnitSampler`, `AVAudioEngine`, and `AVAudioSequencer`; choose an instrument/sound bank during implementation | Planned; validate on the selected macOS deployment target |
| Wallander NotePerformer AU | Expressive score performance using an installed NotePerformer instrument | Planned; compatibility with our new host is unverified and requires investigation with Wallander and a host prototype |

Apple documents [AU hosting](https://developer.apple.com/documentation/audiotoolbox/incorporating-audio-effects-and-instruments),
the [sampler](https://developer.apple.com/documentation/avfaudio/avaudiounitsampler),
and [MIDI sequencing](https://developer.apple.com/documentation/avfaudio/avaudiosequencer).
Wallander's [Finale guide](https://www.noteperformer.com/?page=support_finale)
uses AU on macOS and describes sound maps, MIDI controls, and Human Playback
integration. Its [listed supported applications](https://www.noteperformer.com/)
do not include our app. Loading an AU alone does not establish NotePerformer
compatibility. Investigate that integration early; Apple playback must remain
usable independently of its outcome.

### Playback milestones

1. **Preserve settings while building import, editing, and saving.** Keep
   notation instrument identity separate from playback assignments. Retain
   imported playback records and opaque presets, with unsupported mappings
   identified. Define persistent note IDs, performance overrides, portable
   routing and logical instance identities, with separate backend bindings
   and opaque AU state, as described in the
   [native playback architecture](SETUP.md#native-playback-architecture).
2. **Apple auditioning and basic transport.** Start with a piano instrument
   and note auditioning, then selected-passage play/stop and tempo control.
   Validate sounding pitch/transposition, effective durations, ties, and
   supported tuplets. The archived raw tuplet projection does not yet provide
   effective timing. Generate and test timing/events in the portable core;
   use the macOS host to schedule them. Declare unsupported performance
   features explicitly.
3. **ScoreManager and AU settings.** Use a shared settings model for instrument
   assignments, instance/channel routing, volume, pan, mute/solo, plug-in
   editors, and saved AU state. Restore document settings after reopening and
   preserve unavailable instruments without preventing score editing,
   including AU bindings retained when a document is opened on Windows.
4. **NotePerformer integration.** Establish host requirements with Wallander,
   then validate instrument selection, dynamics/articulation mappings,
   transport reporting, read-ahead/latency compensation, and state restoration
   against specified NotePerformer/macOS versions. Do not claim support until
   that path is demonstrated. Wallander marks the historical Finale playback
   cursor and note-entry delay issues as resolved in Finale 26.3.1 and 26,
   respectively; they motivate host tests, not claims of current Finale bugs.

Later playback work includes broader repeat/ending interpretation, expression
coverage, and advanced performance controls. AU hosting supplies instruments;
the app still owns translating its score into correctly timed performance
events. Keep that translation independent of both the selected AU and the
platform audio API. A later Windows backend consumes the same event timeline.

Playback acceptance must cover edit/undo regenerating the expected events,
play/stop without stuck notes, saved routing/state round trips, and missing
plug-ins. NotePerformer additionally needs audible articulation/dynamic checks
and playback-cursor synchronization. These are future checks, not executed
results.

## Archived Swift prototype

The coverage tables and original next steps below describe the archived Swift
prototype, not the implementation status of the native playback strategy.

The archived slice is read-only.

- It decodes the container and `score.dat`.
- It builds a score model of staves, measures, layers 1–4, entries and notes.
- It draws a structural view: one continuous system per staff, notes placed by
  elapsed time. This view makes **no engraving or page-layout claim**.
- It allows pitch edits in memory, with undo. Nothing is saved: writing `.musx`
  is gated on [PROCESS.md](PROCESS.md) step 6 (write experiments W1–W4).
- Issue #13 exposes raw tuplet definitions and start-entry associations, with
  written durations unchanged. The [document/model boundary](SETUP.md#22-native-document-and-editable-model-ownership)
  retains original XML bytes and the archive independently of editable `Score`.

## Evidence for this slice (2026-10-22)

- **Decoding.** `musx-inventory` decoded 400 stock MakeMusic files with no
  failures and no builder diagnostics: 197 from Finale 2014, 56 from 2014.5,
  142 from Finale 27 and 5 from the unversioned `Finale` support folder. It
  also decoded all 24 Finale 27 tutorial files.
- **The tests.** The test suite pins three things: the codec's keystream, the
  container and gzip checks, and the builder's results on a synthetic document.
- **Display.** An offscreen render of `Tutorial 2a.musx` from the Finale 27
  tutorials showed staves, barlines, noteheads, stems, chords, ledger lines and
  accidentals at their expected positions.
- **Owner-selected corpus (2026-10-25 UTC).** Issue #10 tested all seven
  `.musx` files from the owner's selected Movie Score Mutations folder, using
  copies under `$FINALEREV_WORK/issue-10/corpus/owner`. All decode and build
  without diagnostics; each has two staves and 38–130 measures. This is the
  selected folder only, not a claim about other private collections. The
  [process results](PROCESS-RESULTS.md) record the manifest and evidence.
  All seven contain smart shapes and expression assignments, six have
  articulation assignments, and five have tuplets and cross-staff records.
  These counts support keeping timing and notation-bearing records ahead of
  layout; presence of a library definition alone is not evidence of use.

The status column uses four values:

- **modelled**: read into `Score` and used.
- **displayed**: modelled and drawn.
- **partial**: modelled with the limits stated.
- **inventoried**: counted by `musx-inventory` and shown in the app's Segments
  view, but not interpreted.

## Container entries

| Entry | Holds | Status | Next step |
| --- | --- | --- | --- |
| `mimetype` | `application/vnd.makemusic.notation`; stored, first | read and shown | Check its value and position once [PROCESS.md](PROCESS.md) step 2 shows they are invariant |
| `META-INF/container.xml` | Container `version` and the rootfile `score.dat` | `version` shown | Resolve the rootfile path from this file instead of assuming `score.dat` |
| `NotationMetadata.xml` | Metadata `version`, key, tempo, duration, `creatorString` | `version` and `creatorString` shown | Step 5 decides whether Finale trusts or regenerates it; a writer depends on that answer |
| `score.dat` | EnigmaXML, gzipped and XOR-encoded (see `ScoreDatCodec.swift`) | decoded; CRC and length checked; one-file recompression verified in issue #10 | Preserve XML whitespace: compact XML lost entries in Finale; see [write experiments](PROCESS-RESULTS.md#write-experiments) |
| other entries | Playback `presets/*.preset`; embedded graphics, if any | listed; original archive retained and opaque payloads readable; issue #10 found presets in 222/641 copies | Writer preservation, preset semantics and graphics fixtures remain open |

## EnigmaXML segments

The root `<finale version="…">` element holds seven segments, in this order.
Records repeated for linked parts carry a non-zero `part` attribute; the score
model reads only score records.

| Segment | Principal records | Holds | Status | PROCESS step 4 rows | Next step |
| --- | --- | --- | --- | --- | --- |
| `mappings` | `mapGroup` | Element renames between Finale versions | inventoried | — | Apply `move` and `rename` rules before the builder reads older files, when the corpus needs it |
| `header` | `headerData` | Byte order, text encoding, creating app and version | inventoried | document options | Show the creating version; use `textEncoding` when decoding text |
| `options` | `clefOptions/clefDef` | Clef definitions: `adjust` gives the middle-C position | **modelled** | clefs | — |
| `options` | about 33 more (`fontOptions`, `pageFormatOptions`, `beamOptions`, `tieOptions`…) | Document-wide defaults | inventoried | document options and fonts; page layout; beams; ties | Read each one when the feature that uses it is built |
| `others` | `instUsed` (`cmper="0"`), `staffSpec` | Score staff order; staff lines; default clef | **displayed** | staves and instruments | Staff names and groups (`multiStaffInstGroup`, `staffGroup`); staff styles (`staffStyle`, `staffStyleAssign`) |
| `others` | `measSpec` | Beats, `divbeat`, width, `keySig/key` | **displayed**; keys partial | measures; key and time signatures | Display-only time signatures (`dispBeats`); composite meters (`timeUpper`, `beatChart`); non-standard keys (`keysAttrib`) |
| `others` | `frameSpec`, `clefList` | Frame entry ranges; mid-measure clef changes | **modelled**; mid-measure clefs only reported | entries; clefs | Draw clef changes at their `xEduPos` |
| `details` | `gfhold` | Staff × measure → clef and `frame1`–`frame4` | **modelled** | entries; layers | — |
| `entries` | `entry`, `note` | `dura`, rest or note, grace, `harmLev`, `harmAlt` | **displayed** | pitch, duration, rests, grace notes, layers | Tuplets (`details/tupletDef`), beams, flags, dots, ties, voices |
| `details` | `tupletDef` | Start entry/incident and four written/reference timing fields | **partial**; read-only projection and CLI proof, no effective timing or appearance | tuplets | Step 1; spans, rational timing, nesting and voices remain open |
| `details` | `articAssign`, `chordAssign`, `lyrDataVerse`, `smartShapeEntryMark` | Per-entry attachments | inventoried | articulations; chord symbols; lyrics; smart shapes | Step 2 below |
| `others` | `smartShape`, `smartShapeMeasMark`, `measExprAssign`, `textExprDef`, `articDef`, `repeatEndingStart`, `repeatBack` | Slurs, hairpins, expressions, articulations, repeats | inventoried | ties and slurs; expressions and dynamics; smart shapes; repeats and endings | Step 2 below |
| `others` | `staffSystemSpec`, `pageSpec`, `textBlock` | Systems, pages, page text | inventoried | page and system layout; text blocks | Step 3 below |
| `others` | `chordSuffix`, `fretboardSymbol`, `percussionNoteInfo`, `drumLibName`… | Libraries present in every stock file | inventoried | chord symbols; playback | Read on demand from the records that reference them |
| `texts` | `expression`, `smartShapeText`, `blockText`, `verse`, `fileInfo` | Text referenced by `others` and `details` records | inventoried | expressions; lyrics; text blocks | Decode with the records that reference them; `fileInfo` gives title and description |

## Next steps, in order

1. **Finish the musical core already on screen.** Confirm key handling against
   the [PROCESS.md](PROCESS.md) step 4 "key and time signatures" pair, then
   mark keys done. Build effective tuplet timing on the issue #13 projection
   (`details/tupletDef`, in 20 of the 24 tutorials), so that positions within
   a measure are exact. Then add dots,
   flags, beams, ties, and mid-measure clef changes.
2. **Records that carry notation.** In order of how often the Finale 27
   tutorials use them:
   - smart shapes (`others/smartShape`, `details/smartShapeEntryMark`; 14
     files);
   - lyrics (`details/lyrDataVerse`, `texts/verse`; 14);
   - chord symbols (`details/chordAssign`; 13);
   - expressions (`others/measExprAssign`, `others/textExprDef`,
     `texts/expression`; 11);
   - repeats and endings (`others/repeatBack`, `others/repeatEndingStart`;
     11–12);
   - articulations (`details/articAssign`; 10).
3. **Page and system layout:** `staffSystemSpec`, `pageSpec`, measure widths
   and page text. Only then can the view be compared with Finale's own pages,
   and that comparison needs a font decision ([SETUP.md](SETUP.md) section 4).
4. **Linked parts:** read records that have a non-zero `part` attribute as
   overrides of the score records.
5. **The writer.** Start only after [PROCESS.md](PROCESS.md) step 6 W1–W4 pass
   in the Finale oracle; it needs the codec's encode direction and a gzip
   writer. Until then, edits stay in memory.

To re-rank these steps against another corpus, run the inventory tool over
copies kept outside the repository:

```bash
swift build --package-path archive/swift
archive/swift/.build/debug/musx-inventory --tsv "$FINALEREV_WORK"/corpus/owner/*.musx > "$FINALEREV_WORK/owner-inventory.tsv"
```

Each `ignored` row is data the app does not use yet. Record only aggregate
counts here, never score content or titles.
