# Issue 64 — Stage 3 file exports

Plan protocolVersion: 1. Issue baseline: `77f6a2dc256b31d0227f9ba450b60a868228323f`.
This plan uses the coordinator's issue snapshot and the installed sources at the
application's existing dependency pins, including Denigma `d76250e70c67`.
It includes a usable macOS Export command and a portable, headless export API.

## Exact File List to be changed or deleted

No files will be deleted. The implementation may change only these existing files:

| File | Change |
| --- | --- |
| `app/document/CMakeLists.txt` | Compile ScoreExport; privately link the four Denigma format targets; add test-only parser/logger dependencies and fixture arguments; keep focused portable export coverage in `document-core`. |
| `app/document/import/MusxImport.cpp` | Replace the importer-only mutex with the common conversion lock; retain scoped logger restoration; supply the starter XML records required for exporting the existing one-staff, one-measure New document. |
| `cmake/AppDependencies.cmake` | Extend the existing resolved-target inventory to the four export targets and their text-metrics/FreeType linkage so the newly exercised dependency closure is inspectable. Keep offline provisioning and pins unchanged. |
| `app/macos/ApplicationMenus.mm` | Add localized File > Export through the responder chain. |
| `app/macos/MusicWindowController.h` | Declare the document-window export action and menu validation. |
| `app/macos/MusicWindowController.mm` | Implement format/options selection, conversion, save/folder panels, protected output writing, and result/diagnostic presentation for the window's document. |
| `app/localization/Localization.h` | Add text IDs for export options, states, diagnostics produced by our code, accessibility labels, and destination failures. |
| `app/localization/resources/root.txt` | English entries for every added text ID. |
| `app/localization/resources/es.txt` | Spanish entries for every added text ID. |
| `app/localization/resources/it.txt` | Italian entries for every added text ID. |
| `tests/MusicDocumentTests.cpp` | Extend the existing harness with export semantics, routing, diagnostics, writing, preservation, and logger isolation cases; add an opt-in complex-corpus mode. |
| `README.md` | Describe available exports and the visible command, preserving the limitations on editing, printing, playback, and native saving. |
| `docs/APP-STARTUP.md` | Document the API/UI behavior, focused and corpus commands, dependency linkage, consumer checks, and actually observed validation results. |
| `docs/ROADMAP.md` | Update Stage 3 and distinguish style sheets and Shape Designer SVGs from complete scores/pages; retain future formats as future work. |
| `docs/source-tree/design.json` | Mark ScoreExport implemented; catalog the common lock; update current files, dependencies, responsibilities, and Stage 3. |
| `docs/SOURCE-TREE.md` | Regenerate the source-tree page from the design. |
| `docs/source-tree/CROSSWALK.md` | Regenerate the source-tree crosswalk. |
| `docs/source-tree/dependency-inventory.tsv` | Regenerate dependency consumers/current-use classifications. |
| `docs/source-tree/finale-crosswalk.tsv` | Include this generator-owned output in scope; retain identical bytes if regeneration does not change it. |

The four generated source-tree outputs are listed because
`scripts/source_tree.py --write` owns all four. No generator, dependency source,
dependency lock, workflow, or hook change is planned.

## Exact file list to be created

| File | Purpose and justification |
| --- | --- |
| `app/document/export/ScoreExport.h` | The proposed portable application boundary: typed format options, owned outputs, diagnostics, conversion result, and destination/write result. Keeps Denigma and platform types out of callers. |
| `app/document/export/ScoreExport.cpp` | The proposed implementation boundary for converter dispatch, option checks, output collection/naming, and portable file writing. No existing application exporter or output writer can perform this work. |
| `app/document/ConversionLock.h` | A small internal header exposing one inline function-local mutex shared by import, New, and export. This replaces the existing importer-only lock without a new library or a logging framework. |

The submission artifact is `.plans/issue-64/plan.md`. No new test files, committed
score fixtures, fonts, runtime plugin registry, or third-party dependency are needed.

## Reuse and Scope

### Service and format boundary

Reuse `MusicDocument::sourceXml()`, `originalBytes()`, `sourcePath()`, `title()`,
`summary()`, and `isNew()` without exposing or mutating its private `Model`.
Keep the API in `finalerev` and compile it into `finalerev-document`.
`exportDocument(const MusicDocument&, const ExportOptions&)` returns memory-owned
artifacts; destination writing is a separate operation in the same adapter.
Neither operation changes the session, title, represented source URL, retained
bytes/XML, or original source file. Conversion does not reopen the source path.

Use an application-owned `std::variant` of MusicXML, MNX, MuseScore-style, and
SVG-shape options; derive the format from the active alternative. This prevents
irrelevant options from silently crossing formats. Use an exclusive selection
mode for score only, score plus all linked parts, or linked-part name prefix
(an empty prefix means all parts without the score). Reject invalid values before
calling Denigma: cue layers outside 1–4, invalid indentation, nonpositive/out-of-range
shape IDs, nonfinite/nonpositive scale, and page scaling combined with a nondefault
manual scale. Do not offer compressed MusicXML.

Expose the bounded options already supported by the pinned converters:

| Format | Options and output |
| --- | --- |
| MusicXML | Score/parts selection; Tempo Tool changes; cue layer; Finale rest positioning. Uncompressed `.musicxml` files. |
| MNX | Compact or indented JSON; validation and optional schema contents; Tempo Tool changes; split instruments; cue-layer omission. One `.mnx` JSON document. |
| MuseScore styles | Score/parts selection. `.mss` formatting settings, never `.mscx`/`.mscz` scores. |
| SVG shapes | Shape IDs (empty means all eligible shapes); units; scale or Finale page scaling. Zero or more `.svg` shape images, never page rendering. |

Validation defaults on where the converter supports it. Keep the request's
validation setting distinct from conversion success: the result must not claim
that an output is validated merely because Denigma returned true. In particular,
MNX schema/semantic failures remain visible warning diagnostics and cause a
completed-with-warnings result. The UI need not expose a custom-schema editor;
that advanced option remains available to portable callers.

Reuse `denigma::ConverterRegistry`, each format's `registerConverters`, typed
`Options`, `ConversionRequest`, `BufferRandomAccessReader`, and owned
`ConversionArtifact`. Register the four
existing converter families internally, rather than creating another registry.
Select `FormatId::Musx` with a memory reader over retained archive bytes for
MUSX/FTMX. Denigma's `CommandInputData` carries notation metadata and embedded
graphics as well as XML, so routing these archives through XML alone can discard
useful conversion context. Select retained EnigmaXML for New; select
`FormatId::Mus` with retained original bytes for legacy input. Identify the
retained archive by the same ZIP signature as the importer, not its suffix.
Detect impossible empty input as a failure. The existing public converters cover
all three routes, without additional source-path I/O.
Do not modify converter sources or implement notation conversion ourselves.

For New, extend only `integration::create()`'s minimal generated XML with the
default option and score/instrument records required by these converters. Preserve
the existing one staff, one measure, treble clef, C major, 4/4 and no-entry contract.
Acceptance is valid empty-score MusicXML/MNX, a style sheet, and no-content SVG;
do not substitute a stock score or introduce a general Finale serializer. Confirm
the required records against the pinned conversion code during implementation.

### Diagnostics and concurrency

Move import/New/export serialization onto `integration::conversionMutex()` in
`ConversionLock.h`; acquire it before any model creation or logger change and keep
it through converter callbacks. Reuse the importer's existing RAII `LogCapture`.
Denigma's nested `MusxLoggerScope` already restores its bridge, but its own mutex
does not coordinate with our importer. Do not hold the common lock while showing
UI or writing output files; do not call the importer recursively while holding it.

Preserve severity, message text, source identity, and format in application-owned
diagnostics. Denigma's `DenigmaContext::logMessage` puts warnings/errors in both
the callback and `ConversionResult`. Collect the ordered callback stream once,
then add only result diagnostic occurrences not already delivered there. Preserve
legitimate repeated messages; do not globally collapse equal text. Keep upstream
English diagnostics verbatim under the existing localization exemption.

Return explicit statuses: outputs produced, outputs produced with warnings,
no matching content, and failure. Errors or thrown exceptions discard all
collected output buffers before returning a failure, including buffers emitted
before a later converter error. A zero-output SVG/part selection is no-content,
with its diagnostics retained; an unexpected empty byte buffer from a nominal
single-output conversion is a failure. Do not treat warning-free export as a
promise of complete Finale feature fidelity.

### Output and destination contract

Convert the whole document before offering completed output. Copy callback data
through `ConversionArtifact`; never retain borrowed spans. Derive extensions from
the chosen format. Denigma's MusicXML/MSS callbacks can supply an empty score name
or a bare linked-part name; SVG supplies names such as `shape-3.svg`. Normalize
these into suggested leaf filenames using the source stem or New document title.
Remove path separators, control characters, and cross-platform forbidden filename
characters; handle empty names, `.`/`..`, trailing dots/spaces and Windows reserved
names. Preserve Unicode without byte truncation. Prefix multi-output names with
a stable unique ordinal so equal, case-equivalent, or normalization-equivalent
part names cannot overwrite each other. Names never select a subdirectory.

Provide a portable writer accepting the successful export result, the document
whose source must be protected, and an explicit file-or-directory destination.
A file destination requires exactly one artifact; a directory receives the
collection. Preflight the complete destination set and reject existing files,
directories, dangling symlinks, duplicates, and source aliases. Existing output
replacement is deliberately not supported in this stage; report a collision and
let the caller choose a new name/folder. Recheck at creation with C++23 exclusive
creation (`std::ios::noreplace`), never a check followed by truncating open.
Use `std::filesystem::path` and UTF-8 conversions at string boundaries so Windows
wide paths and macOS Unicode paths work.

Check open, write, flush, and close. On a failure, stop and remove only files
created by this invocation, including its incomplete file; report any cleanup
failures and exact remaining paths. Never remove a pre-existing destination.
The write result distinguishes complete publication from failure/partial residue;
the UI must not report export completed until every output has closed successfully.
This is a bounded best-effort rollback, not a crash-atomic multi-file transaction.

### macOS integration and extensibility

Reuse `ApplicationMenus::mainMenuWithDocumentController`, the responder chain,
`MusicWindowController`'s `_document`, `FCText`, `FCStringWithUTF8`, AppKit panels,
and existing alert patterns. Enable Export only for an open score window, including
New. Show a compact localized format/options sheet using stack views/Auto Layout;
only the active format's meaningful controls are enabled. Use asynchronous work
for conversion of large scores with a captured shared document, disable duplicate
exports for that window, and deliver panels/results on the main thread. Closing
the window during conversion must safely discard pending UI work and write nothing.

One actual artifact uses `NSSavePanel`; more than one uses a directory-only
`NSOpenPanel`. No-content and failed conversions skip destination selection.
Cancelling any panel writes nothing. Display warnings and a scrollable diagnostic
summary rather than hiding them after successful output. A name collision leaves
the in-memory conversion available to select another destination. Keep application
messages and accessibility labels in all three ICU resources; existing catalog
tests cover new IDs automatically.

Future MIDI, AIFF, Dorico and Sibelius integration can add an option alternative
and a converter branch while reusing artifacts, diagnostics, and writing. This
issue does not implement those formats, printing/PDF, native saving, score-page
SVG, editing, or Windows UI. Retained-source export is correct for today's
immutable sessions; Stage 4 must connect exports to edited document state.

### Build, fixtures, and documentation reuse

Privately link `denigma::musicxml`, `denigma::mnx`, `denigma::mss`, and
`denigma::svg`. Retain their existing transitive FreeType/CoreText or DirectWrite
links; do not expose platform SDK or upstream DOM types in ScoreExport headers.
Reuse the dependency target checks and generated `resolved-targets.txt` to verify
that this code is compiled and linked, not merely configured.

Reuse `require`, `read`, `Scratch`, `container`, and `localization` in
`tests/MusicDocumentTests.cpp`. Use the existing provisioned Denigma inputs and
reference data, including `notAscii-其れ.musx`, `large_orchestra.musx`,
`legacy-mus/F100-note.mus`, `legacy-mus/F100-shapexp.mus`, and
`legacy-mus/F2008-parts-voiced.mus`. Keep the existing reader fixture
`F2000/F2000-empty.mus` and existing `--existing` behavior. Pass the provisioned
fixture root through CMake; use existing pugixml and mnxdom/JSON parsing only as
private test dependencies, plus musx for logger tests. No test downloads data.

Extend the existing test binary with `--export-corpus DIRECTORY` for the owner's
seven issue-10 corpus copies. This mode has no 341-entry assumption and writes
only to its own `Scratch` directory. Keep it opt-in and out of the small CI job.
The bounded portable converter cases stay in `document-core`, already selected by
both macOS and Windows CI. Use geometric SVG and non-font-dependent MSS settings
for deterministic CI assertions; record controlled font availability for separate
text-metric/consumer checks. Reuse `scripts/source_tree.py --write` for generated
documentation after updating the authored design and staging new application files.

## Tests

Add cases to `tests/MusicDocumentTests.cpp`, grouped by behavior rather than
creating a new suite or duplicating Denigma's converter tests. These cases cannot
pass against the baseline because there is no export API or writer:

1. **Content and routing:** export New, a generated controlled MUSX/FTMX, and
   `F100-note.mus` through the application API. Parse outputs and assert musical
   structure/pitch/duration and measure information, not just nonempty bytes.
   Preserve archive metadata/embedded-graphic context through the memory-reader
   route, extending `container` with controlled archive members for this check.
   The legacy fixture's MusicXML note is F-sharp 4; compare selected MNX fields
   with its existing reference. Assert expected MSS `Style` values and actual SVG
   geometry/shape identity for the shape fixture. Exercise misleading suffixes
   and export after deleting a disposable input path to prove retained-data use.
2. **Multiple outputs and options:** use `notAscii-其れ.musx` and the voiced legacy
   fixture for score-plus-parts and part-prefix selection, Unicode names, and stable
   distinct filenames. Assert MNX split-instrument behavior, valid indentation,
   and SVG shape selection/scale. Reject invalid ranges and conflicting scale
   settings. Check that nonexistent part/shape selections and New's absent shapes
   return no-content rather than success with an empty file.
3. **Failures and diagnostics:** use a controlled importable document missing
   converter-required records for a conversion-failure case and an explicitly
   rejecting MNX schema for a warning-validation case. Require no outputs on
   conversion failure, no repeated callback/result diagnostics, unchanged severity
   and context, and no implication of validation success. Compare interleaved
   concurrent import/New/export diagnostics with serial results, including failure
   then success, and verify restoration of an installed sentinel musx logger.
4. **Writing and preservation:** write one/many artifacts under Unicode scratch
   paths; check exact bytes and all completed paths. Cover existing destination,
   directory-at-file destination, source path/alias, invalid names, and a later
   creation failure. Exercise mid-write/close failure through a narrow private
   test seam in the writer if the filesystem cannot deterministically produce it;
   do not introduce a general filesystem abstraction. Assert rollback and residual
   reporting, no false completed status, and unchanged pre-existing bytes.
   Check document title/path/summary/XML/original bytes and source bytes before and
   after every applicable case. Never write outputs alongside fixture inputs.
5. **Complex scores:** make `large_orchestra.musx` a bounded portable case with
   MusicXML part/instrument group and measure checks against its existing reference,
   plus structural MNX assertions. Locally run `--export-corpus` over all seven
   existing issue-10 owner copies in every supported format, asserting parseable
   content, explicit warnings/no-content/failure status, and unchanged source
   hashes/bytes. Record per-file results; known upstream failures must remain
   explicit limitations, not skipped successes or a reason to alter source scores.

Focused implementation commands, not executed for this plan-only action:

```sh
cmake --preset debug
cmake --build --preset debug --target finalerev-document-tests Fluidic
ctest --preset debug --no-tests=error -R '^document-core$'
build/debug/finalerev-document-tests --export-corpus /Users/MGW/.local/share/finalerev/work/issue-10/corpus/owner
PYTHONDONTWRITEBYTECODE=1 python3 scripts/source_tree.py --write
PYTHONDONTWRITEBYTECODE=1 python3 scripts/source_tree.py --structure-only
```

On Windows use the existing workflow's commands, with provisioned sources:

```powershell
cmake -S . -B build/debug -G "Visual Studio 18 2026" -A x64 -DFINALEREV_DEPENDENCIES="$env:RUNNER_TEMP/app-dependencies" -DBUILD_TESTING=ON
cmake --build build/debug --config Debug --parallel 2
ctest --test-dir build/debug -C Debug --output-on-failure --no-tests=error -R "^(document-core|native-toolchain)$"
```

The coordinator's actual configured full check is `sh scripts/check.sh`, read
from the issue runtime configuration; it includes the full source-tree check,
configure/build, and CTest. Let coord own candidate/final full-suite runs and cite
its recorded results. Do not duplicate that full command immediately before a
product commit. This plan submission needs heading/file-map validation and normal
evidence-only hooks, not product tests.

Manually verify Export enablement, both destination flows, cancellation,
collisions, diagnostics, window closure while conversion runs, and unchanged
source identity. Inspect the new dialog in English, Spanish, and Italian with
Unicode titles. Open representative MusicXML in a score consumer, load MSS as
styles into a disposable MuseScore score, open SVG in a browser, and validate/read
MNX with its pinned tooling. Record consumer/version and actual results; unavailable
consumers or Windows runs remain outstanding evidence, never claimed passes.

## Alternatives Rejected

- A core-only delivery would leave the requested exports unusable in Fluidic;
  a small native command is included without building a general settings system.
- A one-file result, a single bag of unrelated flags, or exposing Denigma types
  cannot represent linked parts/shapes safely and would couple future UIs to
  upstream APIs. Typed options and owned collections keep the necessary boundary.
- Invoking a Denigma CLI, rewriting converters, upgrading dependency pins, or
  introducing a second plugin system adds work and bypasses the already pinned
  public libraries. Use their registry and artifacts directly.
- Reopening source paths or exporting only XML would fail retained-session and
  legacy cases and discard archive metadata/graphics. Reuse retained archive,
  legacy, or New XML input as appropriate.
- Writing inside converter callbacks risks publishing partial conversion; replacing
  existing files or a complicated backup transaction is unnecessary here. Complete
  conversion first and use explicit no-overwrite publication with honest failure
  reporting.
- Adding a new test executable, committing scores/fonts, and broadening CI to the
  owner's corpus are unnecessary. Extend the current harness and reuse external
  fixtures with an opt-in corpus mode.

## Risks and Mitigations

- **Incomplete upstream conversion:** preserve all diagnostics, validate actual
  content, and publish per-format/per-fixture limitations. A successful return is
  neither fidelity nor validation proof. Do not hide failures with empty outputs.
- **Sparse New document:** its successful import is not export evidence. Add only
  the defaults/records needed by the existing converters and require the explicit
  empty-score expectations above without changing startup identities.
- **Global logger state:** a single shared outer mutex plus RAII restoration and
  import/export concurrency tests prevents callbacks from reaching another session
  or outliving their collection. Serialize converter work even across windows.
- **Path loss and partial output:** sanitize suggested leaves, use unique multi-file
  names, reject all pre-existing destinations, use exclusive creation, preserve
  source aliases, and report failed cleanup. Never promise crash-atomic publication.
- **Large-score memory and UI latency:** retained-source conversion reparses input
  and buffers outputs; convert off the UI thread, bound duplicate work per window,
  and avoid introducing streaming publication that weakens completion guarantees.
- **Platform/font differences:** build the actual converter closure on macOS and
  Windows, check transitive text metrics, assert stable musical/shape/style fields,
  and record controlled fonts for metrics-sensitive manual checks.
- **Scope and generated documentation:** all four generator outputs and every new
  application file are explicitly mapped. If implementation needs another file or
  a dependency change, use the coordinator's amendment process before submission;
  do not silently expand this plan.

## Conclusion

Deliver four precisely labeled exports through one portable service and a localized
macOS command, reusing the pinned converters, existing immutable sessions, and
current test harness. Completion requires meaningful simple and complex output
checks, preserved sources, isolated diagnostics, and honest multi-file write
results. Printing, native saving, future proprietary/audio formats, and editing
remain separate stages.
