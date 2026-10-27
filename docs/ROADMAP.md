# Roadmap: portable core, native playback and `.musx` coverage

This document records the portable-core and native playback direction and
preserves the [archived Swift prototype's](../archive/swift/README.md)
`.musx` coverage and unfinished steps. Issue #40 moves active development toward C++ and
Objective-C. The application is named **Fluidic** (formerly FinaleRev; issue
#58). [PROCESS.md](PROCESS.md) records the Finale import/edit/create
feasibility process.

## Application structure

Issue #58 adopts the architecture decisions in
[SOURCE-TREE.md](SOURCE-TREE.md), which remains the per-file map and the
authority for build-target names:

- Four portable libraries — `finalerev-document` (`app/document`), and later
  `finalerev-editing`, `finalerev-layout` and `finalerev-playback` — plus two
  platform UI libraries (`finalerev-macos-ui`, `finalerev-windows-ui`), each
  platform with its own entry-point executable (`Fluidic`, later `FluidicWin`).
- Portable targets never depend on a platform target, neither UI library
  depends on the other, and the graph is acyclic. A platform service is an
  interface in the portable subsystem that consumes it; upstream libraries
  stay `PRIVATE` to `finalerev-document`.
- Export is an adapter in `document/export` over Denigma's converters. There
  is no `score/` layer, no portable `render/` layer, and no `save/` folder
  until the [SETUP.md section 2.2](SETUP.md#22-native-document-and-editable-model-ownership)
  mutation and writer proof designs one.

The seven migration stages from SOURCE-TREE.md proceed in order. **Stage 1
("simple move") is complete in issue #58:** `app/core` and `app/integration`
moved to `app/document` and `app/document/import`, `finalerev-core` became
`finalerev-document`, `finalerev-core-tests` became
`finalerev-document-tests`, and `app/CMakeLists.txt` was split into
`app/document/CMakeLists.txt` and `app/macos/CMakeLists.txt`, with the
application renamed to Fluidic. Behaviour and CI scope were unchanged.
Stages 2–7 (macOS component extraction, Denigma export, editing, layout,
playback, and the Windows UI library) are not started.

## Portable core and platform milestones

**Owner decision, 2026-10-26: deliver macOS first and preserve as much
implementation as possible in platform-independent C++ for a later Windows
application.** Portability applies to file handling, editing/undo, engraving,
selection/hit testing and performance generation as well as score data. The
[architecture contract](SETUP.md#portable-c-core) defines the core/adapter
boundary and the denigma/musxdom model evaluation.

1. **Separate the first functional core from the macOS shell.** Define C++
   interfaces for platform services and independent CMake core/test targets.
   Keep Objective-C++ and Apple frameworks in macOS targets. The current
   Darwin-only toolchain probe is bootstrap infrastructure, not that split.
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

These are future implementation gates, not executed build or test results.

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
