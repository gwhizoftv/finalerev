# Fluidic

Fluidic is the native application; the repository and research workspace keep
the `finalerev` name.

## Development environment

Install and check the analysis toolchain with `scripts/install-tools.sh` and
`scripts/verify-tools.sh`. Run tools through the project environment, for example
`scripts/finale-env.sh rea doctor --provider ghidra --json`; it sets the pinned
REA, Ghidra and JDK 21 paths. VS Code terminals in this workspace load it
automatically. [docs/TOOLING.md](docs/TOOLING.md) records versions, hashes and
what lives outside the repository; [docs/SETUP.md](docs/SETUP.md) explains the
setup.

## Native development

The development direction is **macOS first, with a portable C++ core for a
later Windows application**. Score data, editing/undo, file handling, engraving
calculations, and performance-event generation belong in C++. Objective-C and
Objective-C++ implement the macOS UI and platform adapters. The
[portability contract](docs/SETUP.md#portable-c-core) defines these boundaries
and the required early Windows core tests.

**CMake + Ninja** build a native AppKit startup application and an independent
C++ document core. Open loads `.musx`, `.ftmx`, `.fluidic`, and legacy `.mus` into memory;
New creates a one-staff starter score. Document windows show the current score or
linked part with scrolling, zoom, fit controls and coverage diagnostics. [Stage 4](docs/EDITING.md) adds production editing commands,
selection, undo/redo, native Save/Save As and automatic saving/recovery. [Stage 5B](docs/INTERACTION.md) exposes selection, note/rest/chord entry, pitch and
duration controls, simple-tuplet edits and explicit part widths in the score window. [Stage 5A](docs/LAYOUT.md) supplies portable layout and the
macOS score view using installed Bravura (no font is bundled). [Stage 5C](docs/PRINTING.md) adds native Print preview and
vector PDF output for the declared supported subset. Playback remains unimplemented.
The same headless core tests run on macOS and Windows CI; Windows UI is deferred.
The app is localized in English, Spanish and Italian. All user-visible strings go
through the portable ICU-based catalog under the [localization requirements](docs/LOCALIZATION.md).

The [playback strategy](docs/ROADMAP.md#native-playback-strategy) is **Audio
Units (AU) on macOS**: Apple's sampler for initial auditioning and planned
**NotePerformer** integration for expressive performance. NotePerformer
compatibility with our new host remains to be established. The
[architecture notes](docs/SETUP.md#native-playback-architecture) describe
performance events, instrument routing, and saved plug-in state. The portable
core owns the musical timeline; a later Windows audio backend will consume
the same events.

Install the build tools with `brew install cmake ninja python gh git-lfs`.
Public reproduction provisions the evaluated dependency sources without
private-repository access (the only network build step):

```bash
python3 scripts/app-dependencies.py provision --network --public-baseline
cmake --preset debug
cmake --build --preset debug
ctest --preset debug --no-tests=error
open build/debug/Fluidic.app
```

This public command is the network step for the evaluated commits. The owner
path for advancing a dependency past its evaluated commit still uses
`python3 scripts/app-dependencies.py provision --network` after
`gh auth login` and `gh auth setup-git`; credentials are not committed.

See [startup application setup and evidence](docs/APP-STARTUP.md) for dependency
ownership, authentication, source updates, offline validation, MSVC commands,
and a direct binary import check. Contributors start with
[CONTRIBUTING.md](CONTRIBUTING.md). Stage 1 of the
[source-tree migration](docs/ROADMAP.md#source-tree-migration-stages) is complete:
the document session and import adapter live in `app/document/`, with separate
document and macOS CMake files. `release` and `xcode` presets are also
available. `sh scripts/check.sh` runs the native tests and analysis-tooling
checks; it does not build the Swift archive.

## Archived Swift prototype

[archive/swift/](archive/swift/README.md) preserves the SwiftUI viewer,
`MusxKit`, `musx-inventory`, tests, and investigation decoder as reference
code. Its README gives build/run commands; `sh scripts/check.sh --with-swift-archive`
also builds and tests the package and compiles the decoder.

[docs/ROADMAP.md](docs/ROADMAP.md) records the archived prototype's format
coverage and unfinished work. The viewer supports structural display and
in-memory pitch edits with undo; it cannot save. Source reuse notices remain
in [THIRD-PARTY-NOTICES.md](THIRD-PARTY-NOTICES.md).

## License

Original work in this repository is released under the [MIT License](LICENSE).
Copyright (c) 2026 gwhizoftv. Third-party components keep their own notices in
[THIRD-PARTY-NOTICES.md](THIRD-PARTY-NOTICES.md). This license does not grant
rights to Finale binaries, notation fonts, or privately supplied scores.

## Next step

The [score structure guide](docs/SCORE-STRUCTURE.md) maps Finale's binary symbols from pages and staves to signatures, measures, notes and editing tools.
The [source-file reference](docs/SOURCE-FILES.md) lists, in binary order, the source files Finale's binary names and the functions each one holds.
The [component inventory](docs/THIRD-PARTY.md) records function origins, imported symbols and bundled binaries with version and license evidence.
The [call graph](docs/call-graphs/graphml/README.md) records every call site found in the LLVM disassembly as GraphML, with shared comparison tables.
The [class pages](docs/CLASSES.md) give each class as a draft C++ header, with slots for the names and types the binary does not record; `python3 scripts/source_files.py --headers OUTDIR` extracts them as compilable files.
The [EnigmaXML field map](docs/ENIGMAXML-FIELDS.md) ties each tag Finale reads to the class, offset, width and conversion its setter stores, cross-checked against the writer.
The [legacy `.mus` import sample](docs/MUS-IMPORT.md) records the open-source reader's results on 71 files saved by Finale 97 through 2012.
The [proposed source tree](docs/SOURCE-TREE.md) maps the research and all six imported repositories to the planned application folders, macOS and Windows UI libraries and build targets, with a checked crosswalk.
The [glossary](docs/GLOSSARY.md) explains the abbreviations, prefixes, units and record keys those names and the file format use, with an evidence level for each.

[docs/PROCESS.md](docs/PROCESS.md) records the `.musx` feasibility process.
Import, including legacy `.mus` ([issue #51](https://github.com/gwhizoftv/finalerev/issues/51)),
is the hard requirement. The native startup app already imports legacy `.mus`;
legacy writing is deferred. Writing `.musx` that Finale accepts is a nice to have.
[The issue #10 results](docs/PROCESS-RESULTS.md) record the executed
corpus, codec, static-analysis and write experiments, including failed cases
and remaining acceptance checks. The archived app remains read-only.
