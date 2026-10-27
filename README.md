# finalerev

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

**CMake + Ninja** currently build a macOS toolchain check with Apple's
Clang/macOS SDK; CMake can also generate an Xcode project. Independent core
targets and Windows CI are planned, not implemented. The application source
tree, targets, and implementation plan will be decided through coord. There
is no replacement application yet.

The [playback strategy](docs/ROADMAP.md#native-playback-strategy) is **Audio
Units (AU) on macOS**: Apple's sampler for initial auditioning and planned
**NotePerformer** integration for expressive performance. NotePerformer
compatibility with our new host remains to be established. The
[architecture notes](docs/SETUP.md#native-playback-architecture) describe
performance events, instrument routing, and saved plug-in state. The portable
core owns the musical timeline; a later Windows audio backend will consume
the same events.

Install the build tools with `brew install cmake ninja`, then run:

```bash
cmake --preset debug
cmake --build --preset debug
ctest --preset debug --no-tests=error
```

`release` and `xcode` presets are also available. The initial target is a small
C++/Objective-C/Objective-C++ compile, link, and execution check. Run
`sh scripts/check.sh` to include the analysis-tooling checks. It does not build
the Swift archive. See
[the current setup direction](docs/SETUP.md#2-decide-the-new-app-language).

## Archived Swift prototype

[archive/swift/](archive/swift/README.md) preserves the SwiftUI viewer,
`MusxKit`, `musx-inventory`, tests, and investigation decoder as reference
code. Its README gives build/run commands; `sh scripts/check.sh --with-swift-archive`
also builds and tests the package and compiles the decoder.

[docs/ROADMAP.md](docs/ROADMAP.md) records the archived prototype's format
coverage and unfinished work. The viewer supports structural display and
in-memory pitch edits with undo; it cannot save. Source reuse notices remain
in [THIRD-PARTY-NOTICES.md](THIRD-PARTY-NOTICES.md).

## Next step

The [score structure guide](docs/SCORE-STRUCTURE.md) maps Finale's binary symbols from pages and staves to signatures, measures, notes and editing tools.
The [source-file reference](docs/SOURCE-FILES.md) lists, in binary order, the source files Finale's binary names and the functions each one holds.
The [component inventory](docs/THIRD-PARTY.md) records function origins, imported symbols and bundled binaries with version and license evidence.
The [call graph](docs/call-graphs/graphml/README.md) records every call site found in the LLVM disassembly as GraphML, with shared comparison tables.
The [class pages](docs/CLASSES.md) give each class as a draft C++ header, with slots for the names and types the binary does not record; `python3 scripts/source_files.py --headers OUTDIR` extracts them as compilable files.
The [EnigmaXML field map](docs/ENIGMAXML-FIELDS.md) ties each tag Finale reads to the class, offset, width and conversion its setter stores, cross-checked against the writer.
The [legacy `.mus` import sample](docs/MUS-IMPORT.md) records the open-source reader's results on 71 files saved by Finale 97 through 2012.
The [glossary](docs/GLOSSARY.md) explains the abbreviations, prefixes, units and record keys those names and the file format use, with an evidence level for each.

[docs/PROCESS.md](docs/PROCESS.md) is the process for deciding whether a new app
can import, edit and create Finale `.musx` files. Legacy `.mus` is out of scope
for now. [The issue #10 results](docs/PROCESS-RESULTS.md) record the executed
corpus, codec, static-analysis and write experiments, including failed cases
and remaining acceptance checks. The archived app remains read-only.
