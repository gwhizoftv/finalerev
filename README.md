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
```

[docs/ROADMAP.md](docs/ROADMAP.md) maps every segment of the format to its
status and next step.

## Next step

[docs/PROCESS.md](docs/PROCESS.md) is the process for deciding whether a new app
can import, edit and create Finale `.musx` files. Legacy `.mus` is out of scope
for now. [The issue #10 results](docs/PROCESS-RESULTS.md) record the executed
corpus, codec, static-analysis and write experiments, including failed cases
and remaining acceptance checks. The app remains read-only.
