# Archived Swift prototype

Archived in [issue #40](https://github.com/gwhizoftv/finalerev/issues/40) on
2026-10-26 as development moves toward C++ and Objective-C. This is reference
code, preserved in Git rather than deleted or compressed. The package sources,
manifest, and tests are unchanged from `app/` at commit
`2e62dfa9ac655e55a5a525862de60be58159db81`; Git history remains available
across the moves (`git log --follow -- <file>`).

The archive contains:

- `MusxKit`: the read-only `.musx` container, codec, and score model.
- `FinaleRev`: the SwiftUI structural viewer with in-memory pitch edits and undo.
- `musx-inventory`: format coverage and raw tuplet/context inspection.
- `Tests/MusxKitTests`: the existing regression tests.
- `tools/fixture-decode.swift`: the investigation decoder previously in `scripts/`.

The viewer does not save files. Effective tuplet timing, complete engraving,
and the other limitations recorded in [the coverage roadmap](../../docs/ROADMAP.md)
remain unresolved. The [package decision and model ownership notes](../../docs/SETUP.md#21-package-decision-for-tuplets-issue-13)
describe this prototype; they do not prescribe the new native architecture.

## Build, test, and run

Use macOS 14 or later with a Swift 6 toolchain. Run these commands from the
repository root:

```bash
swift build --package-path archive/swift
swift test --package-path archive/swift
swift run --package-path archive/swift FinaleRev path/to/score.musx
swift run --package-path archive/swift musx-inventory path/to/score.musx
swift run --package-path archive/swift musx-inventory --tuplets path/to/score.musx
```

The default repository check excludes Swift. To also build this package, run
its tests, and compile the investigation decoder:

```bash
sh scripts/check.sh --with-swift-archive
```

`scripts/finale-fixtures.py verify RUN` still compiles the decoder against this
archived `MusxKit`. It remains an explicit Swift dependency of that historical
investigation workflow; [PROCESS.md](../../docs/PROCESS.md) describes the
authorized fixture inputs and evidence requirements. Keep scores and decoded
outputs outside Git.

The package has no external runtime dependencies. Retain the repository's
[third-party notices](../../THIRD-PARTY-NOTICES.md) when copying or distributing
this code. Build caches are ignored and are not part of the archive. Old local
`app/.build` and `app/.swiftpm` caches are no longer used.
