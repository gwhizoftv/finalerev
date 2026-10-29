# Issue 64 plan: Stage 3 portable file export (`document/export/ScoreExport`)

Scope decision: this issue delivers the portable, headless export service, its
file writer and its tests. It does **not** add the macOS Export command, panels
or options UI. The issue asks for "a flexible, modular export design and
implementation", and the roadmap promises only the portable adapter. The UI is a
separate follow-up that calls `exportDocument` and `writeExport`. Print/PDF,
audio, MIDI, Dorico and Sibelius stay as future formats. The design leaves room
for them: a new `ExportFormat` value, its option checks and one routing branch.

Behaviour this plan relies on was checked against the pinned Denigma
`d76250e70c67`. I built `denigma::musicxml`, `denigma::mnx`, `denigma::mss` and
`denigma::svg` from the provisioned sources and ran a throwaway probe outside
the repository:

- New document (the starter EnigmaXML from `integration::create`):
  - MusicXML, MNX and MSS fail with the Error diagnostic "document contains no
    default font options".
  - The failed MNX stream still produces 0 bytes.
  - SVG succeeds with zero outputs and the warning "No ShapeDef entries matched
    the SVG export filters."
- Legacy MUS (`legacy-mus/F100-shapexp.mus`) through the `Mus*` converters:
  - 1 MusicXML score, 1 MNX document, 1 MSS file and 3 SVG shapes, with no
    warnings.
- `notAscii-其れ.musx` through the `Musx*` converters:
  - MusicXML with score and all parts gives 2 outputs, named `""` and `オボえ`.
  - The score's pitch steps equal those in Denigma's
    `reference/notAscii-其れ.massaged.musicxml`. It has 1 part and 2 measures.
  - MNX has 2 global measures and 1 part, and validation passes (Info only).
  - MSS with all parts gives 2 outputs. Both have `pageWidth` 8.5 and
    `spatium` 1.808.
  - SVG gives 5 outputs named `shape-N.svg`.
  - A part-name prefix `Nope` gives 0 outputs and one Warning.
- `large_orchestra.musx`:
  - MusicXML with all parts gives 35 outputs, and the score has 44 score-parts.
  - MSS gives 35 outputs and SVG gives 125.
  - All formats together take about 3 s in a Debug build.
- Duplicating `partDef cmper="1"` in the reference EnigmaXML gives two linked
  parts both named `オボえ`. Both MusicXML and MSS then emit two outputs with the
  same suggested name.
- Denigma's `DenigmaContext::logMessage` is the only place that fills
  `ConversionResult::diagnostics()`. It also passes every message to
  `CommonOptions::logCallback`. Collecting both sources therefore duplicates
  every warning and error.
- Converters install the musx global logger through Denigma's
  `MusxLoggerScope`. That scope uses a process-wide stack with its own mutex.
  Our importer calls `musx::util::Logger::setCallback` directly under a separate
  `importerMutex`. If an import and an export interleave, the scope can restore
  a stale callback, or re-save its own bridge as the "original" callback, which
  recurses.

## Exact File List to be changed or deleted

Nothing is deleted.

- `app/document/CMakeLists.txt`
  - Add `export/ScoreExport.cpp` to `finalerev-document`.
  - Link `denigma::musicxml denigma::mnx denigma::mss denigma::svg` PRIVATE.
  - Add `pugixml` and `nlohmann_json::nlohmann_json` to
    `finalerev-document-tests`, for content assertions only.
  - Add a CTest:
    `add_test(NAME document-export COMMAND finalerev-document-tests --export "${FINALEREV_DEPENDENCIES}/src/denigma/tests/data/inputs")`.
- `app/document/import/MusxImport.h`
  - Declare `std::mutex& musxLogMutex();` in `finalerev::integration`, with a
    one-line comment: it serializes every use of musxdom's global logger in
    this library, for both import and export.
  - Add `#include <mutex>`.
- `app/document/import/MusxImport.cpp`
  - Replace the file-local `importerMutex` with a definition of
    `musxLogMutex()` (a function-local static).
  - `import()` and `create()` lock it exactly where they lock `importerMutex`
    today.
  - `LogCapture` and all other behaviour stay unchanged.
- `app/localization/Localization.h`
  - Add three IDs to `FINALEREV_TEXT_IDS`: `ExportOptionsInvalid`,
    `ExportDestinationExists` and `ExportWriteFailed`.
- `app/localization/resources/root.txt`
  - `ExportOptionsInvalid { "The selected options are not valid for {0} export." }`
  - `ExportDestinationExists { "{0} already exists. Nothing was exported." }`
  - `ExportWriteFailed { "{0} could not be written. Nothing was exported." }`
- `app/localization/resources/es.txt` and `app/localization/resources/it.txt`
  - Spanish and Italian translations of the same three keys, with the same
    `{0}` argument.
  - `{0}` is a format name (exempt) or a UTF-8 file name or path.
- `tests/MusicDocumentTests.cpp`
  - Add a `--export INPUTS_DIR` mode and an `exports()` function. See Tests.
- `cmake/AppDependencies.cmake`
  - Add `denigma_musicxml denigma_mnx denigma_mss denigma_svg denigma_textmetrics freetype`
    to the existing `foreach` that requires each target and records it in
    `resolved-targets.txt`.
  - Configure then fails, and records the resolved link properties, if any
    newly linked converter or its FreeType backend is missing.
- `.github/workflows/core.yml`
  - Widen the CTest filter to
    `-R "^(document-core|document-export|native-toolchain)$"`, so the portable
    export test runs on both `macos-latest` and `windows-2025-vs2026`.
- `docs/ROADMAP.md`
  - Mark Stage 3 complete in issue 64, using the issue's more precise wording:
    MusicXML, MNX, MuseScore style sheets (`.mss`) and Finale Shape Designer
    SVGs, including input routing, multiple outputs, options and diagnostics.
  - Update the `app/document/` row and the `ScoreExport` bullet.
  - State that the new-document starter is not export-ready and that the
    Export command UI is a follow-up.
- `docs/SOURCE-TREE.md`
  - Hand-written part: the intro sentence ("Issue 64 implements Stage 3") and
    the `app/document/` row (`export/` exists).
  - Regenerated part below the marker: run `python3 scripts/source_tree.py --write`.
- `docs/source-tree/design.json`
  - `app/document/export/ScoreExport.h` and `.cpp` change to `existing`, with
    updated `responsibility`, `entryPoints` (`finalerev::exportDocument`,
    `finalerev::writeExport`) and `dependsOn`.
  - Add `currentFiles` entries for both files. `source_tree.py` requires every
    tracked `app/` file to be mapped, and fails if a "proposed" path exists.
  - Update the `finalerev-document` target responsibility (export adapters
    implemented).
  - Change the stage 3 migration summary to "Completed in issue 64: …".
  - Update the `finalerev-document-tests` responsibility to mention export
    coverage.
- `docs/source-tree/CROSSWALK.md` and `docs/source-tree/dependency-inventory.tsv`
  - Regenerated by `--write`: the Denigma `include/denigma/conversion.h` and
    `formats/{musicxml,mnx,mss,svg}.h` rows change from `proposed` to
    `current`.
- `THIRD-PARTY-NOTICES.md`
  - Add an "Issue 64 export" paragraph. The application binary now also links
    Denigma's MusicXML/MNX/MSS/SVG converters and their transitive
    dependencies, all already listed above with their notices: mx, mnxdom and
    its schema snapshot, json-schema-validator, nlohmann/json, smufl-mapping
    and FreeType 2.14.1 under the FreeType License option.
  - Include the FTL credit line ("Portions of this software are copyright ©
    The FreeType Project (www.freetype.org). All rights reserved.").
  - State that the export test reads Denigma's licensed test inputs in the
    provisioned checkout and that no score is committed.

## Exact file list to be created

- `app/document/export/ScoreExport.h`: public portable API. It uses only C++
  standard library types and `MusicDocument.h`. No Denigma, mx, mnxdom, musx or
  platform types appear in it.
- `app/document/export/ScoreExport.cpp`: the adapter. It covers option
  validation, input routing, Denigma option translation, output collection and
  naming, diagnostics and status, and the directory writer.

The public surface, with names and semantics fixed by this plan:

```cpp
namespace finalerev {
enum class ExportFormat { MusicXml, Mnx, MuseScoreStyle, ShapeSvg };
enum class ExportParts { Score, ScoreAndLinkedParts, LinkedPartsNamed };
struct ExportOptions {
    ExportFormat format = ExportFormat::MusicXml;
    ExportParts parts = ExportParts::Score;   // MusicXml, MuseScoreStyle
    std::string partNamePrefix;               // LinkedPartsNamed only; non-empty
    bool includeTempoTool = false;            // MusicXml, Mnx
    std::optional<int> cueLayer;              // MusicXml, Mnx; Finale layer 1-4
    bool splitInstruments = false;            // Mnx
    std::vector<int> shapeIds;                // ShapeSvg; empty = every non-blank shape
    bool usePageScale = false;                // ShapeSvg
};
enum class ExportStatus { Succeeded, SucceededWithWarnings, NoMatchingContent, Failed };
struct ExportDiagnostic { enum class Severity { Info, Warning, Error } severity; std::string message; };
struct ExportOutput { std::string fileName; std::vector<std::uint8_t> data; }; // UTF-8 name with extension
struct ExportResult { ExportStatus status; std::vector<ExportOutput> outputs; std::vector<ExportDiagnostic> diagnostics; };

ExportResult exportDocument(const MusicDocument& document, const ExportOptions& options);
// Writes every output into an existing directory. Never overwrites; on any
// failure removes the files this call created and throws a localized
// std::runtime_error. Returns the written paths in output order.
std::vector<std::filesystem::path> writeExport(const ExportResult& result, const std::filesystem::path& directory);
}
```

Fixed behaviour:

1. **Option validation.**
   - These combinations are rejected:
     - `parts != Score` with `Mnx` or `ShapeSvg`.
     - A non-empty `partNamePrefix` unless `parts == LinkedPartsNamed`, and an
       empty prefix with `LinkedPartsNamed`.
     - `includeTempoTool` or `cueLayer` with `MuseScoreStyle` or `ShapeSvg`.
     - A `cueLayer` outside 1–4.
     - `splitInstruments` with any format except `Mnx`.
     - Any `shapeIds` or `usePageScale` with any format except `ShapeSvg`.
     - A shape ID ≤ 0.
   - A rejected request returns `Failed` with no outputs and one Error
     diagnostic. Its text is `format(ExportOptionsInvalid, {formatName})`,
     where `formatName` is `MusicXML`, `MNX`, `MuseScore style` or `SVG`.
     Format names are exempt from translation.
   - No converter runs for a rejected request.
2. **Input routing.** This uses only public `MusicDocument` accessors and the
   importer's existing invariant: XML is retained for archives but not for
   legacy MUS.
   - `isNew()`: `EnigmaXmlTo*` over `sourceXml()`.
   - Otherwise, a non-empty `sourceXml()` (MUSX/FTMX): `MusxTo*` over a
     `denigma::BufferRandomAccessReader` on `originalBytes()`. The importer
     uses the same reader. The archive route adds `NotationMetadata.xml` and
     embedded graphics, which Denigma's `input.h` passes to the musx factory
     and the retained `score.dat` XML lacks.
   - Otherwise (legacy MUS): `MusTo*` over `originalBytes()`.
   - `common.sourceName` is the document title, so diagnostics carry context.
   - The document and its bytes are only read.
3. **Option translation.**
   - Parts:
     - `Score` sets no options.
     - `ScoreAndLinkedParts` sets `allPartsAndScore = true`.
     - `LinkedPartsNamed` sets `partName = prefix`.
   - The remaining fields map one-to-one onto Denigma's `Options`.
   - Denigma defaults are kept for everything not exposed: `validate = true`,
     MNX indent 4, SVG unit points and scale 1, and `useFinaleRestPosition = false`.
4. **Collection.**
   - Multi-output converters use their `MultiOutputCallback`.
   - The MNX `IConverter` writes to an `std::ostringstream` and becomes one
     output.
   - If the result `hasError()`, outputs are discarded. This covers the 0-byte
     MNX stream.
5. **Naming.**
   - The stem is `sourcePath().stem()` as UTF-8, or `title()` for a new
     document.
   - The format extension is `.musicxml`, `.mnx`, `.mss` or `.svg`.
   - Score (empty suggested name): `<stem><ext>`.
   - Linked part: `<stem>.<part><ext>`.
   - SVG: `<stem>.<suggested>` (`…shape-3.svg`). Denigma's CLI uses the same
     scheme.
   - Name components are sanitized:
     - `/ \ : * ? " < > |` and control characters become `_`.
     - Trailing dots and spaces are trimmed.
     - An empty result falls back to `title()`.
   - Duplicates within one result get `-2`, `-3`, … before the extension. The
     comparison folds ASCII case, which covers case-insensitive APFS and NTFS
     for the ASCII names Finale generates.
6. **Diagnostics and status.**
   - Diagnostics come from `logCallback` only, in emission order, mapped to
     Info/Warning/Error. Verbose is dropped. Nothing is copied from
     `result.diagnostics()`, so there are no duplicates.
   - `Failed`: rejected options, `result.hasError()`, or an exception caught in
     the adapter (recorded as an Error diagnostic).
   - `NoMatchingContent`: no error and zero outputs.
   - `SucceededWithWarnings`: outputs plus at least one Warning. This is how
     MNX schema or semantic failures surface: Denigma logs them as Warnings,
     never Errors.
   - `Succeeded`: everything else.
7. **Serialization.**
   - `exportDocument` holds `integration::musxLogMutex()` for the whole
     conversion. Import, create and export therefore never interleave on
     musx's global logger or on Denigma's logger-scope stack.
   - It is safe to call from any thread.
8. **Writer.**
   - `writeExport` is all-or-nothing:
     - It first checks that `directory` is an existing directory, otherwise it
       throws `ExportWriteFailed(path)`.
     - It then checks that no target exists, otherwise it throws
       `ExportDestinationExists(fileName)` and writes nothing.
     - It writes each file with `std::ofstream(fs::path)`. That handles
       Unicode paths and uses wide paths on Windows.
     - It re-checks existence just before each write.
     - On any open or write failure it removes the files it created in this
       call and throws `ExportWriteFailed(fileName)`.
   - It never overwrites, so the source score can never be replaced.
   - A result with no outputs writes nothing and returns an empty list.

## Reuse and Scope

Existing code reused:

- `MusicDocument` public accessors (`isNew`, `sourceXml`, `originalBytes`,
  `sourcePath`, `title`), unchanged. The private musx model is not used,
  because Denigma converters take bytes.
- The importer's serialization pattern in `MusxImport.cpp`
  (`importerMutex`/`LogCapture`). The mutex becomes the shared
  `musxLogMutex()` instead of adding a second lock.
- The importer's reader usage (`denigma::BufferRandomAccessReader` over
  `std::as_bytes(span)`).
- `finalerev::localization::format`/`text` and the catalog rules in
  `docs/LOCALIZATION.md`.
- The existing `localization()` test enforces that the three new IDs exist in
  every language with matching placeholders, so it needs no change.

Denigma public API, at the pinned `include/denigma/`:

- `conversion.h`: `CommonOptions`, `MessageSeverity`, `ConversionResult`,
  `MultiOutputCallback`.
- `formats/musicxml.h`: `EnigmaXmlTo…`, `MusxTo…` and
  `MusToMusicXmlMultiOutputConverter`.
- `formats/mnx.h`: `EnigmaXmlTo…`, `MusxTo…` and `MusToMnxJsonConverter`.
- `formats/mss.h`: `EnigmaXmlTo…`, `MusxTo…` and `MusToMssXmlMultiOutputConverter`.
- `formats/svg.h`: `EnigmaXmlTo…`, `MusxTo…` and `MusToSvgConverter`.

Test helpers reused in `tests/MusicDocumentTests.cpp`:

- `require`, `read`, `Scratch`, and the controlled-archive helper
  `container(path, xml)`. The duplicate-part fixture is built in memory with
  it.

Fixtures, read from the provisioned checkout (never copied into Git, never
written):

- `denigma/tests/data/inputs/notAscii-其れ.musx`: Unicode name, linked part
  `オボえ`, shapes.
- `large_orchestra.musx`: the "more complex music file", with 35 score and part
  outputs and 125 shapes.
- `legacy-mus/F100-shapexp.mus`: legacy MUS.
- `reference/notAscii-其れ.enigmaxml`: duplicate-name fixture source.
- `reference/notAscii-其れ.massaged.musicxml`: pitch reference.

New files:

- `ScoreExport.h` and `.cpp` are the files the issue and `SOURCE-TREE.md`
  already name (`app/document/export/`).
- One public header keeps platform UIs free of Denigma types. One source file
  holds the whole adapter.
- There is no per-format class hierarchy and no registry. Four formats are
  handled by one `switch` per step; Denigma's `ConverterRegistry` is not needed
  because the format pair is known statically.
- No other file is created and no dependency is added. The four Denigma
  targets, FreeType, mx, mnxdom and json-schema-validator are already
  provisioned, locked in `cmake/dependencies.json` and configured today.

Out of scope:

- macOS menu, panels or options UI.
- Making the starter document export-ready by adding font options.
- Compressed `.mxl`.
- Exporting edits (Stage 4 must route export from the edited model).
- Full-page SVG (layout stage).
- The importer's pre-existing double collection of extraction diagnostics.
  `MusxImport.cpp` stores both `logCallback` and `result.diagnostics()`. That
  is noted, not changed.

## Tests

All new cases join the existing `tests/MusicDocumentTests.cpp` through a new
`--export INPUTS_DIR` mode, registered as the `document-export` CTest. Every
case fails before the change: the API does not exist and the test cannot
compile. Assertions use only font-independent content, because MSS and SVG
measure text through FreeType with CoreText or DirectWrite and CI hosts lack
Finale fonts. MSS and SVG therefore accept `Succeeded` or
`SucceededWithWarnings`, but output counts, names and content are exact.

1. **MUSX MusicXML, score and linked parts, Unicode.** `notAscii-其れ.musx`
   with `ScoreAndLinkedParts`:
   - `Succeeded`, 2 outputs: `notAscii-其れ.musicxml` and
     `notAscii-其れ.オボえ.musicxml`.
   - pugixml finds the root `score-partwise`.
   - The score's `<step>` sequence equals that of the reference
     `notAscii-其れ.massaged.musicxml`.
2. **No matching part.** `LinkedPartsNamed` with `Nope`:
   `NoMatchingContent`, no outputs, at least one Warning.
3. **MNX content and validation.** `notAscii-其れ.musx`:
   - `Succeeded` with no Warning diagnostics, 1 output `notAscii-其れ.mnx`.
   - nlohmann_json: `global.measures` size equals the MusicXML score's
     `<measure>` count (2), and `parts` size is 1.
4. **MSS settings.** `ScoreAndLinkedParts`:
   - 2 outputs, `.mss` and `.オボえ.mss`.
   - Each has root `museScore` with `version="4.60"`, and `Style/pageWidth`
     `8.5` and `Style/spatium` `1.808`.
5. **SVG shapes.**
   - `shapeIds {3}`: one output `notAscii-其れ.shape-3.svg` whose root is
     `svg`.
   - The default gives 5 outputs.
   - `shapeIds {9999}`: `NoMatchingContent` with Warnings.
6. **Legacy MUS routing.** `F100-shapexp.mus`:
   - MusicXML gives `Succeeded`, 1 output containing `<note>`.
   - SVG gives 3 outputs.
7. **New document.** `MusicDocument::create()`:
   - MusicXML, MNX and MSS give `Failed`, no outputs, and an Error diagnostic.
     This covers the empty MNX stream.
   - SVG gives `NoMatchingContent`.
8. **Complex score and writer.** `large_orchestra.musx`:
   - MusicXML `ScoreAndLinkedParts` gives 35 outputs with unique names. Each
     parses as `score-partwise`, and the score lists 44 `score-part`s.
   - MSS gives 35 outputs and SVG gives 125.
   - `writeExport` of the MusicXML result into a scratch subdirectory named
     `u8"export-é 楽譜"` writes 35 files whose bytes equal the outputs.
9. **Duplicate part names.**
   - The test duplicates `partDef cmper="1"` (as `cmper="2"`) in the reference
     EnigmaXML text and packs it with `container()` into
     `scratch/dup.musx`.
   - MusicXML `ScoreAndLinkedParts` gives 3 outputs: `dup.musicxml`,
     `dup.オボえ.musicxml` and `dup.オボえ-2.musicxml`.
10. **Rejected options.** A table of the invalid combinations from behaviour
    item 1, one per rule. Each gives `Failed`, no outputs, and exactly one
    diagnostic equal to `l10n::format(TextId::ExportOptionsInvalid, {name})`.
11. **Writer failures.**
    - Writing case 1's result again into the same directory throws
      `ExportDestinationExists`. The existing files are unchanged and no new
      file appears.
    - Writing into a missing directory throws `ExportWriteFailed`.
12. **Preservation.**
    - The bytes of every fixture file are read before and after all exports
      and writes, and must be identical.
    - Each document's `originalBytes()`, `sourceXml()` and `summary()` are
      unchanged after export.
13. **Shared logger serialization smoke.**
    - Two threads, 4 iterations each. One thread imports the controlled MUSX
      from `document-core`'s XML. The other exports `notAscii-其れ.musx` to
      MusicXML.
    - Every import's diagnostics equal a single-threaded baseline, and every
      export is `Succeeded`.
    - This is a smoke test. The lock's correctness rests on review of
      behaviour item 7.

Optional manual check: if the environment variable `FINALEREV_EXPORT_KEEP`
names an existing directory, case 8 writes into it instead of the scratch
directory. The implementer can then open representative outputs in MuseScore
(`.musicxml`, `.mss`) and a browser (`.svg`). The implementer reports only what
was actually opened.

Checks:

- Development: `cmake --build --preset debug` and
  `ctest --preset debug -R "^document-(core|export)$"`.
- Before submission: `python3 scripts/source_tree.py --write`, then
  `sh scripts/check.sh`. It runs `source_tree.py`, the configure/build and the
  full `ctest --preset debug`, including `document-export`.
- Windows coverage comes from the widened `core.yml` filter. That run is the
  coordinator's and CI's; it is not claimed here.

## Alternatives Rejected

- **Convert retained EnigmaXML for every document.** The roadmap phrasing
  suggests this. For archives it drops `NotationMetadata.xml` and embedded
  graphics, which Denigma's archive path feeds to the musx factory. For legacy
  MUS it is impossible, because `sourceXml()` is empty.
- **Expose Denigma's `ConversionArtifact`, `Options` or `FormatId` in the public
  header.** That would leak dependency types into AppKit and the future Windows
  UI. `ConversionArtifact` is not used internally either: the typed converters'
  callbacks fill our own outputs directly, with less copying.
- **A per-format strategy class hierarchy or an exporter registry.** This is
  speculative for four formats. A future format adds one enum value, one
  validation rule set and one routing branch.
- **Silently ignoring inapplicable options.** The issue requires rejection.
- **Treat a truthy `ConversionResult` as success.** MNX validation failures are
  Warnings and SVG can return zero outputs without error. The four-state status
  is required.
- **A separate export mutex, or relying on Denigma's `MusxLoggerScope` alone.**
  Our importer bypasses that scope, so only one lock shared by import and
  export prevents the cross-restoration described above.
- **Make the starter document export-ready** by adding default font records. That
  changes new-document content, which is Stage 4 creation and editing work. It
  would also need its own reviewed record set. Failure is reported precisely
  instead.
- **Add the macOS Export command now.** The owner scoped the issue to a modular
  export design. Shipping UI would add menus, panels, an options sheet, more
  localization and UI verification to an already large dependency integration.
- **Overwrite or replace files in `writeExport`.** That risks clobbering the
  source score or earlier exports, and the issue says "Do not overwrite them".
- **Commit copies of the complex fixtures, or compare full outputs to golden
  files.** Copies would put third-party scores in Git. Golden comparisons
  depend on fonts and on Denigma versions. Structural and musical assertions
  are used instead.

## Risks and Mitigations

- **Windows build of the newly linked converter code**: mx, mnxdom,
  json-schema-validator, FreeType with DirectWrite, MSVC. *Mitigation:* the
  `core.yml` filter now runs `document-export` on `windows-2025-vs2026`.
  `/W4` and the other MSVC flags stay on our target only. The added targets are
  listed in the `AppDependencies.cmake` resolved-target check, so a missing
  target fails configure with a clear message.
- **Font-dependent MSS and SVG output.** *Mitigation:* assertions check only
  font-independent values (page size, spatium, shape selection, names, root
  elements). Warnings caused by missing fonts are tolerated through
  `SucceededWithWarnings`.
- **Build time and binary size grow**, because the converters are now compiled
  and linked into `Fluidic`. About 40 s of parallel Debug compile was measured
  for the four format libraries on the dev machine. *Mitigation:* accepted as
  the cost of the stage. Links stay PRIVATE, so no consumer gains dependency
  headers.
- **Memory for large exports.** All outputs are held until `writeExport`
  (`large_orchestra`'s MusicXML set is about 0.8 MB). *Mitigation:* required
  by "conversion finishes before outputs are presented". Revisit only with
  measured need.
- **Serialized import and export.** A long export blocks a concurrent open.
  *Mitigation:* correctness wins over concurrency for a global logger. The
  lock is held only for conversion, not for `writeExport`.
- **Exported content reflects the original bytes, not future edits.**
  *Mitigation:* `ROADMAP.md` records this obligation for Stage 4.
- **Name sanitizing and collisions beyond ASCII case** (Unicode
  case/normalization on APFS and NTFS). *Mitigation:* the writer's pre-write
  and per-file existence checks fail safely with `ExportDestinationExists`
  instead of overwriting.
- **The writer's rollback path is not exercised by a portable test.** Forcing a
  mid-write I/O error is not portable. *Mitigation:* the pre-write collision
  and missing-directory failures are tested. Rollback is a few reviewed lines
  that remove only paths this call created.
- **Generated docs drift.** *Mitigation:* run `source_tree.py --write`. Its
  check runs in `check.sh`, which fails on a stale generated section or on a
  "proposed" path that exists.

## Conclusion

Add `app/document/export/ScoreExport.{h,cpp}` to `finalerev-document`. The
adapter:

- validates one portable options type and rejects meaningless combinations;
- routes new documents, MUSX/FTMX archives and legacy MUS to the matching
  pinned Denigma converter;
- collects named, de-duplicated outputs;
- reports ordered diagnostics without duplicates under a four-state status;
- writes results all-or-nothing without ever overwriting.

One mutex shared with the importer makes musx logging safe. Three localized
messages cover the adapter's own errors. Tests extend `MusicDocumentTests.cpp`
with real musical-content checks on simple, Unicode, legacy, duplicate-part and
large orchestral scores, without modifying any fixture. CI runs them on macOS
and Windows. The Export command UI is a deliberate follow-up that only needs to
call `exportDocument` and `writeExport`.
