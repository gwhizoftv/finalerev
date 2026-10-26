# finalerev

## Development environment

Install and check the analysis toolchain with `scripts/install-tools.sh` and
`scripts/verify-tools.sh`. Run tools through the project environment, for example
`scripts/finale-env.sh rea doctor --provider ghidra --json`; it sets the pinned
REA, Ghidra and JDK 21 paths. VS Code terminals in this workspace load it
automatically. [docs/TOOLING.md](docs/TOOLING.md) records versions, hashes and
what lives outside the repository; [docs/SETUP.md](docs/SETUP.md) explains the
setup.

## App

`app/` is a Swift package. It contains:

- **`MusxKit`**, a read-only `.musx` library;
- **`FinaleRev`**, a SwiftUI viewer that opens a `.musx` file, draws a
  structural score and allows in-memory pitch edits with undo. Nothing is
  saved.
- **`musx-inventory`**, a tool that lists, for each format segment, which
  elements the app reads and which it ignores.

```bash
swift test --package-path app
swift run --package-path app FinaleRev path/to/score.musx
swift run --package-path app musx-inventory path/to/score.musx
swift run --package-path app musx-inventory --tuplets path/to/score.musx
```

[docs/ROADMAP.md](docs/ROADMAP.md) maps every segment of the format to its
status and next step. The [package and model decision](docs/SETUP.md#21-package-decision-for-tuplets-issue-13)
keeps Swift with attributed MIT references and no external runtime dependencies.
`--tuplets` exposes raw definitions and their active entry contexts as JSON;
effective tuplet timing remains future work. Source reuse notices are in
[THIRD-PARTY-NOTICES.md](THIRD-PARTY-NOTICES.md).

## Next step

The [score structure guide](docs/SCORE-STRUCTURE.md) maps Finale's binary symbols from pages and staves to signatures, measures, notes and editing tools.
The [source-file reference](docs/SOURCE-FILES.md) lists, in binary order, the source files Finale's binary names and the functions each one holds.
The [call graph](docs/call-graphs/graphml/README.md) records every call site found in the LLVM disassembly as GraphML, with shared comparison tables.
The [class pages](docs/CLASSES.md) give each class as a draft C++ header, with slots for the names and types the binary does not record; `python3 scripts/source_files.py --headers OUTDIR` extracts them as compilable files.
The [EnigmaXML field map](docs/ENIGMAXML-FIELDS.md) ties each tag Finale reads to the class, offset, width and conversion its setter stores, cross-checked against the writer.
The [glossary](docs/GLOSSARY.md) explains the abbreviations, prefixes, units and record keys those names and the file format use, with an evidence level for each.

[docs/PROCESS.md](docs/PROCESS.md) is the process for deciding whether a new app
can import, edit and create Finale `.musx` files. Legacy `.mus` is out of scope
for now. [The issue #10 results](docs/PROCESS-RESULTS.md) record the executed
corpus, codec, static-analysis and write experiments, including failed cases
and remaining acceptance checks. The app remains read-only.
