# Issue 8 plan: first codebase for a Finale-compatible macOS app

Issue 8 asks for two things:

1. Start the new app's codebase so that it can read a `.musx` file, display it
   on the macOS screen, and begin to edit it.
2. Determine the next steps, one per "segment" of Finale's saved file format,
   that the new project must implement.

This plan delivers both as one slice. It adds a Swift package under `app/`
with a read-only `.musx` library, a SwiftUI viewer with in-memory editing, and
a command-line inventory tool. It also adds `docs/ROADMAP.md`, which maps every
segment of the format to its implementation status and next step. Saving
`.musx` stays out of scope. [docs/PROCESS.md](../../docs/PROCESS.md) step 6
(write experiments) gates any writer, and this slice does not pre-empt that
decision.

### Facts this plan relies on (checked 2026-10-22 on this host)

- The stock file `~/Library/Application Support/MakeMusic/Finale 27/Music Files/Default Files/Finale Maestro Font Default.musx`
  is a zip of `mimetype` (stored), `META-INF/container.xml`,
  `NotationMetadata.xml` and `score.dat` (all deflated).
- denigma's MIT-licensed `src/score_encoder/score_encoder.h` gives the
  `score.dat` codec. It XORs every byte with a keystream from the BSD `rand()`
  LCG (`state = state * 0x41c64e6d + 0x3039`; key byte =
  `uint8(upper + upper / 255)` where `upper = state >> 16`). The state resets to
  `0x28006D45` every `0x20000` bytes. The same operation encodes and decodes,
  and the result is a gzip stream. A 15-line Python transcription decoded the
  stock `score.dat` (110,645 bytes) into a 3,496,773-byte well-formed EnigmaXML
  document.
- That document's root is `<finale version="26.3" xmlns="http://www.makemusic.com/2012/finale">`.
  Its seven top-level **segments** are `mappings`, `header`, `options` (34
  children), `others` (5,313), `details` (2,476), `entries` (124) and `texts`
  (242).
- The structures needed to draw notes were observed directly:
  - `others/instUsed[@cmper="0"]` gives the score's staff order (`inst`).
  - `others/staffSpec[@cmper]` gives staff lines.
  - `others/measSpec[@cmper]` gives `beats`, `divbeat` and an optional
    `keySig/key`.
  - `details/gfhold[@cmper1=staff][@cmper2=measure]` gives `clefID` and
    `frame1`…`frame4`, one per layer.
  - `others/frameSpec[@cmper=frame]` gives `startEntry` and `endEntry`.
  - `entries/entry[@entnum][@prev][@next]` gives `dura` (1024 = quarter),
    `isNote`, and `note/harmLev` and `note/harmAlt`.
  - `options/clefOptions/clefDef[@index]/adjust` gives the clef's middle-C
    staff offset (−10 for the treble clef at index 0).
- Linked-part records repeat score records with a `part="<n>"` attribute (for
  example `instUsed … part="1" shared="false"`). Score records have no `part`
  attribute, or `part="0"`.
- The issue's referenced folder (`…/Michaels Music on GDRIVE/1 My piano music on GDRIVE/Meditations and Airs on GDRIVE`)
  is the owner's private music. This planning session was not permitted to
  list its subfolders. The plan therefore treats those scores as an
  owner-selected local acceptance corpus. They are copied only to
  `$FINALEREV_WORK/corpus/owner` and never committed.
- Swift 6.3.3 and Xcode 26.6 are installed (arm64, macOS 26.4.1). `cmake` is
  not installed.

## Exact File List to be changed or deleted

- `README.md`: add an "App" section that gives the build, test and run
  commands for `app/` and links `docs/ROADMAP.md`.
- `scripts/check.sh`: after the existing toolchain-script tests, run
  `swift build` and `swift test` in `app/` and fail the check if either fails.
  It fails, rather than skips, when `swift` is missing. The existing
  Markdown-link loop already covers `docs/ROADMAP.md` through `docs/*.md`.

No files are deleted.

## Exact file list to be created

- `.gitignore`: ignore `app/.build/` and `app/.swiftpm/` so build products are
  never staged. The repository has no `.gitignore` today.
- `app/Package.swift`: the SwiftPM manifest (Swift tools 6.0, `.macOS(.v14)`).
  It declares the library target `MusxKit`, the executable `FinaleRev` (the
  SwiftUI app), the executable `musx-inventory`, and the test target
  `MusxKitTests`. It has no external package dependencies.
- `app/Sources/MusxKit/MusxArchive.swift`: a minimal read-only zip reader.
  - It finds the end-of-central-directory record, walks the central directory,
    and returns entries in archive order, each with its name, method and sizes.
  - It inflates method 8 (deflate) with Apple's `Compression` framework
    (`COMPRESSION_ZLIB` is raw DEFLATE). It returns method 0 entries as stored.
  - It throws typed errors for truncation, offsets or lengths outside the file,
    zip64, encryption, unsupported methods, missing entries, and any entry over
    a 256 MiB uncompressed limit.
- `app/Sources/MusxKit/ScoreDatCodec.swift`:
  - `recode(_:)` transcribes the symmetric `score.dat` algorithm above.
  - `gunzip(_:)` parses the RFC 1952 header (FEXTRA, FNAME, FCOMMENT and FHCRC
    flags), inflates the payload with `Compression`, and verifies CRC-32 and
    ISIZE with a small table-driven CRC-32.
  - `decodeScoreDat(_:)` is `gunzip(recode(data))`.
- `app/Sources/MusxKit/MusxFile.swift`: `MusxFile(url:)` opens a `.musx`.
  - It reads the container and records the entries in order.
  - It reads `mimetype`, the `container.xml` version and the
    `NotationMetadata.xml` fields `version` and `creatorString`.
  - It decodes `score.dat` and loads the EnigmaXML into Foundation's
    `XMLDocument`.
  - It exposes a `SegmentInventory`: for each top-level segment, the element
    names it holds and their counts. Each name is flagged *consumed* or
    *ignored* according to the set of names `Score` reads, so unmodelled data
    is visible rather than silently dropped.
- `app/Sources/MusxKit/Score.swift`: the independent score model, plus its
  builder from EnigmaXML and its in-memory edit operations.
  - The model types are `Score`, `Staff`, `Measure`, `Entry` and `Note`. They
    carry staff order, clef `adjust`, `beats`/`divbeat`, the key, and the
    entries of layers 1–4. Each entry carries `dura`, whether it is a rest, and
    its notes' `harmLev`/`harmAlt`.
  - The builder ignores records that have a non-zero `part` attribute.
  - It walks each frame's linked list from `startEntry` to `endEntry`, and
    stops with a diagnostic on a missing `next` or on a cycle.
  - Missing optional elements take Finale's observed defaults: no `keySig`
    means C major, and `clefID` 0 means treble.
  - Staff position of a note = clef `adjust` + key-tonic step + `harmLev`. The
    key-tonic step is `(fifths × 4) mod 7`, with the minor tonic offset
    applied, for the standard major and minor keys. A non-standard key is
    recorded as unsupported and reported through the inventory diagnostics.
  - The edit operations are `raise(note:)` and `lower(note:)`, which change
    `harmLev` by one diatonic step. Each returns its inverse for undo.
- `app/Sources/FinaleRev/FinaleRevApp.swift`: the SwiftUI `App`.
  - A `WindowGroup` opens a document through `.fileImporter` (UTType from the
  `.musx` extension) or from a path given as the first launch argument.
  - It sets `NSApplication` activation policy `.regular` so that `swift run`
    shows a normal window.
  - It shows two views. **Score** is the canvas. **Segments** is the container
    entry list, the metadata, and the `SegmentInventory` table with each
    name's consumed/ignored flag.
  - Edits register with the window's `UndoManager`, so Edit ▸ Undo/Redo work.
    Saving is absent.
- `app/Sources/FinaleRev/ScoreCanvas.swift`: a SwiftUI `Canvas` inside a
  horizontal and vertical `ScrollView`. It draws one continuous system per
  staff:
  - staff lines;
  - a clef name label, the time signature, and standard key-signature
    accidentals for treble and bass clefs;
  - barlines and measure numbers;
  - noteheads at their staff positions, with ledger lines, stems, and
    `♯ ♭ ♮` glyphs for non-zero `harmAlt`;
  - rests drawn as a simple mark.

  Horizontal position = measure start + elapsed EDU × scale, with measure
  width from `measSpec/width`. A click selects the nearest note, and ↑/↓ call
  the model's raise and lower. The canvas uses no music font; fonts remain an
  open product decision in SETUP.md section 4.
- `app/Sources/musx-inventory/main.swift`: the command-line tool
  `musx-inventory <file.musx>…`.
  - For each file it prints the container layout, the metadata versions, each
    segment's element counts with the consumed/ignored flag, and the builder's
    diagnostics (staves, measures, entries, unsupported keys and broken
    chains).
  - `--tsv` gives one row per file × segment × element. Running it over a
    corpus directory yields the measured "what is still ignored" list that
    `docs/ROADMAP.md` is ordered by.
- `app/Tests/MusxKitTests/MusxKitTests.swift`: XCTest cases (see Tests).
- `docs/ROADMAP.md`: the per-segment implementation map that answers the
  issue's second request. It has:
  - one row for each container entry (`mimetype`, `META-INF/container.xml`,
    `NotationMetadata.xml`, `score.dat`, and any further entries recorded by
    PROCESS.md step 2);
  - one row for each EnigmaXML segment (`mappings`, `header`, `options`,
    `others`, `details`, `entries`, `texts`) and its principal record kinds;
  - for each row: what it holds; its status in this slice (read and modelled,
    read and displayed, or inventoried only); the PROCESS.md step 4 feature
    rows it feeds; and the next implementation step.

  The steps are ordered as follows:
  1. Complete the data used by this slice (clefs from `clefDef`/`gfhold`
     changes, keys, tuplets, beams, ties).
  2. `others` and `details` record kinds that carry notation (smart shapes,
     expressions in `texts` plus `others/textExprDef`, lyrics, chords,
     repeats).
  3. Page and system layout (`staffSystemSpec`, page specs).
  4. Linked parts (the `part` attribute).
  5. The writer, entered only after PROCESS.md step 6 W1–W4 pass in the
     Finale oracle.

  The doc links the inventory tool as the way to re-rank these steps against
  the owner's corpus.

**Justification for the new files:** the repository holds no source code yet,
so every Swift file is new. Each file is one layer the issue needs: container,
codec, document and inventory, model, app shell, canvas, CLI, and tests.
`.gitignore` keeps SwiftPM output out of the tree. `docs/ROADMAP.md` is the
artifact the issue's second item asks for. PROCESS.md decides *whether*
import, edit and create are feasible; ROADMAP.md records *what to build next,
segment by segment*. Merging the two would mix a decision procedure with a
work list.

## Reuse and Scope

**Reused, not duplicated:**

- `scripts/check.sh` stays the single project check. Its `fail` helper and
  structure are extended, and its existing Markdown-link loop validates
  `docs/ROADMAP.md` with no new code.
- `scripts/finale-env.sh`'s `FINALEREV_WORK` is where corpus copies and
  inventory outputs go, under the constraint in PROCESS.md section 5.
- PROCESS.md section 2's facts, step 2 container survey, step 3 codec
  hypothesis and step 4 feature rows are ROADMAP's row structure and
  cross-references. ROADMAP links them rather than restating them.
- SETUP.md section 2's language decision (Swift, SwiftUI, and AppKit/Core
  Graphics for the canvas, with the model independent of the view) is
  followed as written. Section 4's gates 3 (read-only importer) and 4 (minimal
  rendering with in-memory editing and undo) are exactly this slice's scope.
- denigma's `score_encoder.h` (MIT) is the specification for
  `ScoreDatCodec.recode`. Its notice is cited in that file's header comment.
  musxdom's (MIT) element semantics are the reference for `harmLev`, frames
  and clefs. No musxdom code is linked or vendored.
- Apple's Foundation `XMLDocument` and `Compression` framework replace zip,
  gzip and XML dependencies.

**Scope boundaries:**

- No `.musx` writing, saving, or "Save As". The edit is in memory only.
- No legacy `.mus` support.
- No engraving fidelity, page layout, music fonts, playback or printing.
- No `.xcodeproj`.
- No change to `githooks/`, `docs/SETUP.md` or `docs/PROCESS.md`; PROCESS.md's
  results log is filled by running that process, not by this issue.
- No MakeMusic or owner score is committed. Tests build their own synthetic
  fixtures.

## Tests

All new cases join one new file, `app/Tests/MusxKitTests/MusxKitTests.swift`;
no Swift test file exists yet. `scripts/check.sh` runs them through
`swift test`. Every case fails before the change, because the package does not
exist, and passes after it.

1. **Codec is symmetric and matches the reference keystream.**
   `recode(recode(x)) == x` holds for a buffer longer than `0x20000`, which
   crosses the state reset. The first four key bytes for a zero buffer equal
   the values computed by the reference algorithm, written into the test as
   literals.
2. **gunzip validates.** Fixtures are made at test time with `/usr/bin/gzip`
   from a synthetic string.
   - A valid stream decodes.
   - A flipped payload byte fails with a CRC error.
   - A wrong magic number fails.
   - A truncated stream fails.
3. **Archive reading and rejection.**
   - A zip built at test time with `/usr/bin/zip` from synthetic files, with
     `mimetype` stored (`-0`) and the rest deflated, returns the entries in
     order with the right bytes.
   - A truncated copy throws a truncation error.
   - Requesting `score.dat` from an archive without it throws
     `missingEntry`.
4. **Score builder on synthetic EnigmaXML.** The fixture is a hand-written
   EnigmaXML string: two staves in `instUsed cmper="0"`, two 4/4 measures, a
   `gfhold`/`frameSpec`/`entry` chain with notes and a rest, and a
   duplicate `instUsed … part="1"` record. It is gzipped, recoded and zipped
   into a temporary `.musx`.
   - Staff count, measure count, entry durations, rest flags and the computed
     staff positions in treble clef in C major are as expected.
   - The `part="1"` record is ignored.
   - A `next` cycle yields a diagnostic, not a hang.
5. **Inventory flags.** On the fixture in case 4, the segment names are
   reported in document order. `entry` is *consumed*, and an injected unknown
   `others/fooBar` element is *ignored*.
6. **In-memory edit and undo.** `raise` moves a note's `harmLev` by +1.
   Applying the returned inverse restores the original model value.
7. **Stock-file decode.** This case is skipped with `XCTSkip` when the stock
   default file above is absent. When present, `MusxFile` opens it; the
   segments are exactly the seven listed above; `entries` has 124 elements;
   and `Score` has the staves listed by `instUsed cmper="0"`, without part
   duplicates.

**Manual acceptance (reported, not automated):**

- `swift run --package-path app FinaleRev <stock file>` displays the staves
  and notes. ↑/↓ on a selected note moves it, and ⌘Z undoes the move.
- `musx-inventory --tsv` is run over owner-selected copies of the
  "Meditations and Airs" `.musx` files in `$FINALEREV_WORK/corpus/owner`. The
  aggregate ignored-element counts are summarized in `docs/ROADMAP.md`, with
  no score content or titles.

If the owner's files are not readable to the implementing agent, that is
recorded as pending and the stock corpus is used.

## Alternatives Rejected

- **Link musxdom through Swift C++ interoperability now.** That needs `cmake`,
  a host change the owner has not approved. It adds a C++17 build to every
  check, and it still leaves the writer to be built separately, because
  musxdom is read-only. PROCESS.md step 8 can still select it later. The
  `Score` model is independent of the parser, so the swap would be local.
- **Shell out to `unzip` or the `denigma` binary from the app.** Neither is
  embeddable or sandbox-friendly. denigma is not installed. A runtime
  dependency on host tools would make the app's import path untestable in
  isolation. Tests may use `/usr/bin/zip` and `/usr/bin/gzip` only to *build*
  fixtures.
- **Add ZIPFoundation or another SwiftPM dependency.** Reading a
  four-entry archive needs about 150 lines on top of `Compression`. A
  dependency adds supply-chain and licence review for no capability the slice
  needs.
- **Render MusicXML through an existing engraver** (for example, export with
  denigma and display with Verovio). That shows the score but leaves no
  editable native model. It also contradicts SETUP.md's warning that MusicXML
  export does not demonstrate native Finale fidelity.
- **Generate an Xcode project.** SwiftPM builds and tests from the command
  line inside `scripts/check.sh` with no project file to keep in sync.
  Packaging, signing and bundle identity are deferred product decisions.
- **Put the roadmap in PROCESS.md.** See the justification above: PROCESS.md
  stays a feasibility procedure with its own results log.

## Risks and Mitigations

- **`harmLev` and key semantics may be misread.** That would show wrong
  pitches in non-C keys or minor keys, or in the first octave around the
  tonic. Mitigations:
  - Test 4 pins C major.
  - Non-standard keys are reported, not guessed.
  - ROADMAP records key handling as *partial* until the PROCESS.md step 4
    "key and time signatures" controlled pair confirms it against Finale and
    denigma's MusicXML.
- **Malformed or hostile files** (zip bombs, lying lengths, entry cycles).
  Mitigations: the size limits, bounds-checked offsets, CRC verification and
  cycle detection, each with a test (cases 2–4).
- **Display looks like engraving but is not.** The canvas is a structural
  view. ROADMAP and the README state that it makes no layout or engraving
  claim, and the Segments view shows what is ignored.
- **The in-memory edit is mistaken for format editing.** There is no save
  path, and ROADMAP states that writing is gated on PROCESS.md step 6.
- **The SwiftPM executable app does not come to the front** when run
  unbundled. The app sets activation policy `.regular` and activates on
  launch. This is part of the manual acceptance run.
- **`swift test` lengthens `scripts/check.sh`.** A cold build takes about a
  minute or two, and incremental builds are fast. `.gitignore` keeps
  `app/.build` out of commits.
- **Private or licensed content leaks into the repo.** Tests synthesize their
  fixtures. Test 7 reads the stock file in place and skips if it is absent.
  Corpus copies and TSV outputs stay in `$FINALEREV_WORK`. ROADMAP records
  only aggregate counts.
- **The owner's folder is not accessible to the agent.** Acceptance on the
  owner's corpus is recorded as pending, and the stock corpus covers the
  automated checks.

## Conclusion

Add a dependency-free Swift package in `app/`:

- `MusxKit` reads the container, decodes `score.dat` with denigma's documented
  symmetric codec, and inventories every EnigmaXML segment.
- `MusxKit` also builds an independent score model of staves, measures, layers,
  entries and notes.
- The `FinaleRev` SwiftUI app opens a `.musx`, draws a structural score, and
  supports in-memory pitch edits with undo.
- The `musx-inventory` tool measures what each segment still holds unmodelled.

Add `docs/ROADMAP.md`, which orders the remaining segments into next steps,
with the writer gated on PROCESS.md step 6. Wire `swift build` and
`swift test` into `scripts/check.sh`, and link the app and roadmap from
`README.md`. Seven focused XCTest cases in one file cover the codec, gzip,
container, builder, inventory, edit and undo, and a stock-file decode that is
skipped when the file is absent.
