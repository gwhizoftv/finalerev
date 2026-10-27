# Maestro: a third-party Finale reader and writer compared with this repository

Maestro is an independent macOS notation editor that opens Finale `.musx` and
legacy `.mus` files and exports `.musx`. This document records what the
repository's tools found in it and how its approach compares with ours
([PROCESS.md](PROCESS.md), [PROCESS-RESULTS.md](PROCESS-RESULTS.md)).
It is a read-only observation of an installed app. The bundle was not modified
and nothing here is copied from Maestro's source.

Analysis date: **2026-10-26** on the host described in [TOOLING.md](TOOLING.md)
(macOS 26.4.1, arm64).

## Subject

| Item | Value |
| --- | --- |
| Bundle | `/Applications/Maestrocopy.app`, `it.maestro.app`, version 0.9.116 (build 1877) |
| Signature | Developer ID "Arduino Martini (56FZ2KUS4S)", notarized, hardened runtime |
| `Contents/MacOS/Maestro` | universal x86_64+arm64, SHA-256 `c59742334057e9e07be8593a9b2a19fac60af43281d681615a7efe56d3c687b6` |
| arm64 analysis copy (`lipo -thin arm64`) | SHA-256 `a00700b0498dd1418030ffe4d5f12d9a0f2d4714c77881e9a8cea194e79700ff` |
| `Contents/MacOS/maestro-script` | SHA-256 `dffa07678bcadebc969e2c67691c515f4f20acbba059403fc07e822223867b9c` |
| Update feed | Sparkle, `https://finale-next-411506.gitlab.io/appcast-macos.xml` |

Maestro describes itself as independent of MakeMusic. Its release notes
(`Contents/Resources/ReleaseNotes.tsv`) mostly describe features "as in
Finale", which makes it a direct comparison for this project.

## Method

Only tools already used by this repository were run:

- `otool -L`, `otool -l`, `otool -tvV`, `nm` and `strings` on the thin arm64
  slice, with `xcrun swift-demangle` and `c++filt` for symbol names.
- The pinned denigma 3.1.0 ([PROCESS-RESULTS.md](PROCESS-RESULTS.md#decoding-and-re-encoding))
  to decode `score.dat` to EnigmaXML, and `xmllint` to check it.
- The `score.dat` key stream used by our archived
  [`ScoreDatCodec.swift`](../archive/swift/Sources/MusxKit/ScoreDatCodec.swift),
  reimplemented in a short Python script to read gzip headers.
- Maestro's own headless `maestro-script` CLI, run on a copy of the stock
  Tutorial 2a fixture to produce a Maestro-written `.musx`.

An REA/Ghidra import of the arm64 slice (`rea inspect --provider ghidra
--snapshot`) timed out after 30 minutes. A persistent Ghidra project for the
slice now exists ([TOOLING.md](TOOLING.md#persistent-maestro-project)). Its
analysis is not yet used in this document.

Evidence is kept outside Git in `$FINALEREV_WORK/maestro/` (default
`~/.local/share/finalerev/work/maestro/`): the analysis copy, the disassembly,
symbol and string dumps, the decoded template, the round-trip inputs and
outputs, the comparison scripts in `procedure/`, and `evidence-sha256.txt`.

## What Maestro is built from

- **Swift and AppKit** for the application (about 77,000 Swift symbols). The
  C++ is audio only: sfizz, faust, abseil and kiss_fft. Lua 5.4 is embedded for
  scripting. Sparkle handles updates.
- **Its own compression.** `Deflate.inflate`, `Deflate.deflate` and
  `ZipWriter.crc32` are Swift. The executable links neither libz nor Apple's
  Compression framework.
- **Document types.** `.maestro`/`.partitura` are its own format (Editor role).
  `.musx`/`.mus`, MusicXML, MuseScore, MIDI and Guitar Pro are imported (Viewer
  role). The CLI exports `maestro`, `musicxml`, `mxl`, `musx` and `midi`.
- **Finale-related types.**
  - `FinaleImport`: `decodeScoreDat`, `importMusx`, `importMus`, `importEnigmaXML`.
  - `FinaleIndex`: record lookup by `others`, `details`, `entries`, `texts`, `options`, `header`.
  - `EnigmaBinary` and `EnigmaBinaryXML`: the legacy `.mus` reader, converted to EnigmaXML.
  - `FinaleEnigmaWriter` and `FinaleExport`: the `.musx` writer.
  - `FinaleSupportFiles`: reads the installed Finale support folders.
- **Bundled resources.** `Partitura_Engraving.bundle` holds the Finale fonts
  (Maestro, Jazz, Broadway, Engraver, Ash, Legacy) under the OFL, Leland, SMuFL
  metadata, and `FinaleTemplate.musx`.

## Similarities with our approach

**Same container and `score.dat` codec.** Both sites below load the seed
`0x28006D45` and the multiplier `0x41C64E6D` (from `otool -tvV`):

| Address | Function |
| --- | --- |
| `0x10040c248` | `FinaleImport.decodeScoreDat(_:)` |
| `0x10039b41c` | `FinaleExport.archive(enigmaXML:score:)` |

That is the BSD `rand()` key stream our archived codec transcribed from
denigma. The writer emits the same `mimetype`, `META-INF/container.xml`
(`version="27"`) and `NotationMetadata.xml` (`version="27.4"`) entries.

**Same record vocabulary.** The Lua API gives scripts read-only access to the
original records "with the names of musxdom/the PDK". Examples are
`finale.others("measSpec", 3)`, `finale.details("gfhold", staff, measure)`,
`finale.entry(entnum)` and `finale.options("musicSpacing")`. These are the
names used in [ENIGMAXML-FIELDS.md](ENIGMAXML-FIELDS.md).

**Template-based creation.** The bundled `FinaleTemplate.musx` (SHA-256
`82f81a09fb7b8ae96f0edbe4f9e24a8cc73666fa3bc0f4c583b84240592b8ade`) was saved
by Finale 27.4.1.146, the build of our oracle. Its decoded EnigmaXML is
3,496,796 bytes and holds libraries, not music:

| Content | Records |
| --- | ---: |
| `percussionNoteInfo` | 1,464 |
| `chordSuffix` | 1,129 |
| `textExprDef` / `texts/expression` | 171 / 171 |
| `details/fretboard` | 2,196 |
| `entry` | 124 |

`FinaleEnigmaWriter` has `readTemplateLibraries` and `clearTemplate`, then
about 60 `write*` stages for measures, staves, staff styles, groups, parts,
slurs, lines, lyrics, chords, repeats, page texts and playback. This is the
generalized form of the template-retention experiment (W6) in
[PROCESS-RESULTS.md](PROCESS-RESULTS.md).

**Same support folders.** `FinaleSupportFiles` reads
`/Library/Application Support/MakeMusic` and its user counterpart, including
`MacSymbolFonts.txt` and `PercMapConversionTable.txt`. Our corpus comes from
the same folders.

**Own inflate.** Like our archived Swift prototype's `inflateRaw`, Maestro does
not rely on a system zlib.

## Differences from our approach

| | This repository | Maestro |
| --- | --- | --- |
| Goal for `.musx` | Import, edit and save a file Finale accepts, preserving data the app does not model (PROCESS.md parts A–C) | Convert into its own model; on export, generate a new `.musx` from the template and that model |
| Source of format knowledge | Ghidra/REA on Finale, a field map from Finale's setters, and comparisons against Finale-saved files | No sign of binary analysis; musxdom/PDK names, the Finale template and the installed support files |
| Legacy `.mus` | In scope for import ([issue #51](https://github.com/gwhizoftv/finalerev/issues/51)), using openmusx/finale-mus-reader | Supported back to Finale 1 and 2 (`EnigmaBinary`, Mark Adler's `blast` for compressed blocks, big-endian 2000-era layouts) |
| Language | C++ and Objective-C ([issue #40](https://github.com/gwhizoftv/finalerev/issues/40)) | Swift; Lua for scripting |
| Fonts | Open question ([SETUP.md](SETUP.md) section 4) | Bundles the Finale fonts under the OFL |
| Scripting | RGP Lua deferred | Lua with RGP Lua-style iterators (`eachentry`, `eachcell`) and raw `finale.*` record access |
| Automation | Scripts in `scripts/` around Finale as the oracle | `maestro-script` batch CLI and an MCP server mode |

## Round trip of Tutorial 2a

A copy of the stock Tutorial 2a fixture (SHA-256
`43c09864c68e45a6f740fcb06eb8518d8379e3203631c80b5b3376f3b36dbd8c`) was
exported unchanged:

```bash
maestro-script eval '<no-op Lua>' tutorial2a.musx --out out --format musx
```

The output has SHA-256
`5dba7c3fc32ad1465654effb56e718fbcbcbb2d3629eaa6e560030c2d36d2bd3`. Both files
decoded with denigma (exit 0, `xmllint` clean, model export completed).

**Music is preserved.** Comparing every `gfhold` cell's frames, entries,
durations and note `harmLev`/`harmAlt`:

- all **79** cells on real staves are identical;
- the only differences are on Finale's internal staff 32767 (one cell moved
  from measure 32 to measure 1). This accounts for the entry count changing
  from 341 to 340.

**Linked-part data is not preserved.**

- `measSpec`: the original has 32 score records plus 32 `shared="true"`
  records each for parts 1 and 2. Maestro writes only the 32 score records.
- `layerAtts` drops from 128 to 4 and `gfhold` from 96 to 80.

**Libraries come from the template.** Expressions rise from 71 to 171,
`percussionNoteInfo` from 344 to 1,464, and chord suffixes from 809 to 1,129.
The source's `shapeExprDef` records (10) are lost. The header carries the
template's creation date (2026-10-07) and an `enigmaVersion` 27.4 `dev`.

**The container differs from every file in our corpus:**

| Property | Finale (641-file survey) | Maestro output |
| --- | --- | --- |
| `score.dat` ZIP method | deflate (8) | stored (0) |
| ZIP entry timestamps | save time | 1980-01-01 00:00 |
| gzip OS byte inside `score.dat` | `03` | `ff` |
| `NotationMetadata.xml` | key, tempo, duration, `creatorString` | title, composer, copyright only |
| EnigmaXML size | 2,539,510 bytes | 4,440,072 bytes |

The OS byte matches what our recompression experiment produced with Python's
gzip.

## Conclusions

- Maestro shows that a template-based `.musx` writer can carry a broad feature
  set, using the same codec and record names as this repository.
- It **regenerates** the file instead of editing it in place. It does not meet
  PROCESS.md part B as written, because linked-part overrides, unknown records
  and the source's libraries are not preserved.
- Whether Finale accepts Maestro's output is **unverified** here. In particular,
  a stored `score.dat` entry and the 1980 timestamps never occur in our corpus.

## Follow-up checks

Checks 1 and 3 concern writing `.musx` for Finale, which is a nice to have, not
a requirement ([PROCESS.md](PROCESS.md)). They are lower priority than import
work. Check 3 is worth doing only if Finale is shown to depend on record order.

1. Open `$FINALEREV_WORK/maestro/roundtrip/tutorial2a-maestro.musx` in
   `/Applications/Finalecopy.app` and record whether Finale accepts it, using
   the oracle procedure in [PROCESS-RESULTS.md](PROCESS-RESULTS.md).
2. Use `maestro-script eval` with `finale.*` as an independent cross-check of
   [ENIGMAXML-FIELDS.md](ENIGMAXML-FIELDS.md).
3. Decompile `FinaleEnigmaWriter.write` from the persistent Ghidra project
   ([TOOLING.md](TOOLING.md#persistent-maestro-project)) to record the order in
   which it writes records.
