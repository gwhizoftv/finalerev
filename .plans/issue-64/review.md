# Issue 64 plan review

Bound plans reviewed:

- codex `811fd82d764d91941efa54475b3495ce5e8a2000` (`.plans/issue-64/plan.md`)
- claude `d83e6798574164bcf8dc4a9b0cd727c1c7307b8a` (`.plans/issue-64/plan.md`)

## Evidence checked for this review

Both plans depend on how the pinned Denigma `d76250e70c67` actually behaves. I
re-checked the claims below with a throwaway probe outside the repository. It
links `denigma::musicxml`, `denigma::mnx`, `denigma::mss` and `denigma::svg`,
built from the provisioned sources (`~/.local/share/finalerev/tools/app-dependencies`).

- The starter EnigmaXML from `integration::create()` fails MusicXML, MNX and
  MSS with "document contains no default font options".
  - Adding the reference score's `<fontOptions>` moves the failure to "no
    default accidental options".
  - Replacing the starter's `<options>` with all 33 option blocks (44 KB) from
    `reference/notAscii-其れ.enigmaxml` still fails, now with "document
    contains no part globals".
- The owner corpus that codex names exists. It has seven `.musx` scores under
  `~/.local/share/finalerev/work/issue-10/corpus/owner/`.
  - The same folder also holds earlier derived outputs next to the scores, for
    example `Scene 1 The Hero.mss` and `Scene 1 The Hero.enigmaxml`.
- `std::ios::noreplace` compiles under the project's C++23 with Apple clang
  21.0.0. A second open of an existing file fails, so the file is not replaced.
  I did not check MSVC.
- `legacy-mus/F100-note.mus` exported to MusicXML contains a single pitch: F,
  alter 1, octave 4. That matches codex's F-sharp 4 claim.
- `musicxml/large_orchestra-ref.musicxml` exists, so codex's large-orchestra
  reference comparison has a real reference.
- `DenigmaContext::logMessage` is the only code that calls
  `ConversionResult::addDiagnostic`. It always calls `logCallback` with the same
  text as well.

I ran no product build or test suite for this review. The probe was
investigation only.

## Findings

### 1. codex: "For New, extend only `integration::create()`'s minimal generated XML with the default option and score/instrument records required by these converters" (Reuse and Scope; Risks "Sparse New document")

- **Rule.** Every change in a plan must be bounded and checkable before
  implementation starts: AGENTS.md "smallest change that fully solves it".
  The plan's own constraint also holds: "do not substitute a stock score or
  introduce a general Finale serializer".
- **Failure if followed as written.**
  - The required record set is not a few defaults. Adding font options exposes
    accidental options. Adding all 33 reference option blocks (44 KB) still
    fails on missing part globals, and the part, instrument and page records
    come after that.
  - The implementer must therefore copy most of a real score's structure into
    `create()`, which is the stock-score substitution the plan forbids, or stop
    at an arbitrary point.
  - The plan also says "Confirm the required records … during implementation".
    No reviewer can approve the starter content in advance.
  - Any added record can change the existing `document-core` assertions
    ("Starter emits unexpected diagnostics", starter identities).
  - The acceptance test then fails, or ships with an unreviewed template.
- **Smallest correction.** Leave `create()` unchanged. Report New-document
  export as `Failed` for MusicXML, MNX and MSS, keeping Denigma's Error
  diagnostic and no outputs, and as no-content for SVG. Defer an export-ready
  starter to the Stage 4 creation work with a reviewed record list. The claude
  plan does this; codex's own test 3 already needs a "document missing
  converter-required records", and the unchanged starter is exactly that
  fixture.

### 2. codex: macOS Export command, options sheet, panels and asynchronous conversion in `ApplicationMenus.mm` and `MusicWindowController.{h,mm}` (file list; "macOS integration and extensibility")

- **Rule.** Keep the work within the issue and make the smallest change that
  fully solves it. Product behaviour that is added must have automated
  verification, or its absence must be accepted explicitly.
- **Failure if followed as written.**
  - The owner's lead text scopes the issue to "a flexible, module export
    design and implementation, that can be extended to other export file
    types". The issue body leaves the UI as an open decision (item 7).
  - The plan adds a format/options sheet, two destination flows, a background
    conversion holding the shared conversion lock, duplicate-export
    suppression, and discarding results when the window closes mid-conversion.
  - No CTest target builds any `app/macos` behaviour test, so none of that
    threading or panel logic is exercised by `ctest --preset debug` or CI.
  - A regression would pass every coordinator check. Examples: a panel shown
    off the main thread, or a result delivered to a closed window.
  - The plan also lists about 25 new catalog strings, which raises translation
    review cost.
- **Smallest correction.** Deliver the portable service and writer in this
  issue and file the command as a follow-up that only calls them. If the owner
  wants the UI now, record that decision and keep the UI synchronous for
  small outputs, so no new threading is introduced without tests.

### 3. claude: the complex-file tests use only Denigma's `large_orchestra.musx` (Tests 8; Reuse "Fixtures")

- **Rule.** The issue requires: "In addition to tests using simple Finale
  files, include tests using the more complex music files. Do not overwrite
  them." The owner's complex music files in this project are the seven
  authorized copies under `$FINALEREV_WORK/issue-10/corpus/owner`, which
  `docs/ROADMAP.md` and the issue-13 results cite.
- **Failure if followed as written.**
  - None of the owner's scores is ever exported, so the owner's explicit
    request is unmet.
  - "Do not overwrite them" is aimed at that folder: it already holds sibling
    `.mss` and `.enigmaxml` outputs, which a naive export next to the input
    would replace.
  - The plan does nothing to protect it, because it never touches it.
- **Smallest correction.** Adopt codex's opt-in
  `finalerev-document-tests --export-corpus DIR` mode:
  - every format for every score in `DIR`;
  - outputs only in `Scratch`;
  - each source file's bytes compared before and after;
  - per-file status reported, with failures kept as explicit limitations.
  It stays out of CI. Keep `large_orchestra.musx` as the portable CI case.

### 4. claude: `writeExport` "re-checks existence just before each write" and writes "with `std::ofstream(fs::path)`" (behaviour item 8)

- **Rule.** The writer promises it "never overwrites". That needs exclusive
  creation, not a check followed by a truncating open.
- **Failure if followed as written.** Suppose a file with the same name is
  created between the existence check and `std::ofstream` opening it. Two
  exports into one folder can do this; so can a sync client or a person. The
  default `std::ofstream` mode truncates that file. A pre-existing user file is
  destroyed, and the rollback later deletes it as "created by this call".
- **Smallest correction.** Open with
  `std::ios::binary | std::ios::noreplace`, as codex specifies. I verified it on
  Apple clang 21 under the project's C++23. Keep the preflight only for the
  friendly `ExportDestinationExists` message.

### 5. claude: "`SucceededWithWarnings`: … This is how MNX schema or semantic failures surface" (behaviour item 6) with no option or test that reaches it (Tests 3)

- **Rule.** Every status claim the plan makes must be backed by a focused test
  that fails if the claim breaks. The issue singles out MNX validation:
  "A truthy conversion result therefore does not by itself prove that the
  result passed validation."
- **Failure if followed as written.**
  - Test 3 only checks a document that passes validation (`Succeeded`).
  - `ExportOptions` exposes no schema, so no test can force a validation
    failure.
  - An implementation that maps MNX warnings to `Succeeded`, or that sets
    `validate = false`, passes every planned test.
- **Smallest correction.** Add `std::optional<std::string> mnxSchema`, valid
  for `Mnx` only, mapped to Denigma's `mnx::Options::schema`. Add one case that
  exports `notAscii-其れ.musx` with a schema rejecting every document. It must
  return `SucceededWithWarnings`, keep one output, and include a Warning whose
  text starts with "Schema validation errors". Codex's test 3 has the same idea.

### 6. codex: "Collect the ordered callback stream once, then add only result diagnostic occurrences not already delivered there. Preserve legitimate repeated messages" (Diagnostics and concurrency)

- **Rule.** Avoid speculative logic. AGENTS.md says to justify every
  abstraction and avoid speculative flexibility.
- **Failure if followed as written.**
  - At the pin, every `ConversionResult` diagnostic is produced by
    `DenigmaContext::logMessage`, which always calls `logCallback` with the
    same text first. The "not already delivered" set is therefore always empty.
  - The plan still asks for occurrence-counting reconciliation that keeps
    legitimate repeats. That is extra code with no reachable input, and
    getting it wrong can only drop or duplicate real messages.
- **Smallest correction.** Collect from `logCallback` only, minus Verbose. Use
  `result.hasError()` for failure. Add a one-line comment citing
  `logMessage` as the single producer.

### 7. codex: new file `app/document/ConversionLock.h` (Exact file list to be created)

- **Rule.** Justify every new file; prefer extending existing code.
- **Failure if followed as written.** The header holds one function-local
  mutex used only by `MusxImport.cpp` and `ScoreExport.cpp`. Both already
  include `import/MusxImport.h`, the internal adapter header in
  `finalerev::integration`. The new file also needs its own `design.json` file
  entry and a `currentFiles` mapping, adding catalog churn for one
  declaration.
- **Smallest correction.** Declare `std::mutex& conversionMutex();` in
  `MusxImport.h` and define it in `MusxImport.cpp`. The claude plan does this.
  This is low severity.

### Scope, reuse, new files and tests

- **Issue scope.**
  - claude stays within the issue.
  - codex's core service is within scope. Its UI (finding 2) and its
    starter-content changes (finding 1) go beyond it.
  - Neither plan changes dependency pins, generators or hooks.
- **Reuse.**
  - Both reuse `MusicDocument` accessors, the importer's lock and reader
    pattern, the localization catalog, and the `Scratch`, `container` and
    `require` helpers. Both use provisioned Denigma fixtures rather than
    committed scores.
  - codex uses Denigma's `ConverterRegistry` and `ConversionArtifact`, and
    claude uses the typed converters directly. Both are acceptable.
  - Both route MUSX/FTMX through the archive converters on the original bytes.
    That is correct: the retained `score.dat` XML lacks `NotationMetadata.xml`
    and embedded graphics.
- **New files.**
  - Both create `ScoreExport.{h,cpp}`, which `SOURCE-TREE.md` already
    proposes.
  - codex adds `ConversionLock.h` (finding 7).
- **Tests.**
  - Both extend `tests/MusicDocumentTests.cpp` rather than adding a suite.
  - claude adds a `document-export` CTest and widens `core.yml`. codex keeps
    the cases in `document-core`, which CI already selects. Either works.
  - codex's test plan is broader. It adds a private writer test seam, MNX
    split-instrument cases and logger-sentinel checks that link `musx` into the
    test target. Those are justified by the risks they cover.
  - claude's plan is missing the corpus and MNX-validation cases (findings 3
    and 5).

## Conclusion

Neither plan is ready to approve as written.

**codex (`811fd82d`) has one blocking defect.** The New-document export plan
(finding 1) has no bounded record set: the full reference options block still
fails on part globals. It also adds untested macOS threading and UI that the
issue does not require (finding 2). Findings 6 and 7 are minor
simplifications. Its corpus mode, exclusive-create writer and MNX-schema test
are the right ideas.

**claude (`d83e6798`) is the tighter base, with three required changes:**

- the owner-corpus test mode (finding 3);
- exclusive creation with `std::ios::noreplace` (finding 4);
- a reachable, tested MNX validation-warning path (finding 5).

Recommended implementation: the claude plan's scope and API, amended with
codex's `--export-corpus` mode, `noreplace` writer and rejecting-schema MNX
case. Keep New-document export reporting a clean failure, and defer the macOS
command to a follow-up issue.
