# Roadmap: the `.musx` format, segment by segment

This document maps each part of a Finale `.musx` file to its status in the
[archived Swift prototype](../archive/swift/README.md), and preserves the
unfinished implementation steps for reference. Issue #40 moves active
development toward C++ and Objective-C; coord will decide the new application
structure and implementation plan.
[PROCESS.md](PROCESS.md) decides *whether* import, edit and create are
feasible. The steps below describe the Swift prototype's original roadmap.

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
