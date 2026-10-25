# Issue 17 plan: top-down score structure from the Finale symbol table

## Exact File List to be changed or deleted

- `README.md` — add one link to the new structure document.
- `scripts/check.sh` — call the new structure-only check from the existing hermetic script tests.

No other tracked file changes. Do not edit `app/`, `docs/ROADMAP.md`, `docs/PROCESS.md`, `docs/PROCESS-RESULTS.md`, `docs/TOOLING.md`, `docs/SETUP.md`, `scripts/finale-env.sh`, `scripts/install-tools.sh`, or `scripts/verify-tools.sh`.

## Exact file list to be created

- `docs/SCORE-STRUCTURE.md` — the issue's document. One top-down map from musical unit to symbol names in the pinned Finale binary.
- `scripts/test_score_structure.py` — the only new test module. `scripts/test_finale_fixtures.py` is the synthetic `.musx` pair checker and is the wrong home for a symbol-table contract. `scripts/check.sh` must stay hermetic, so the binary membership check cannot live inline there.

## Reuse and Scope

The document is derived from the defined symbol table of the thin arm64 analysis copy already pinned for this repo. `scripts/finale-env.sh` exports `FINALE_EXECUTABLE`, `FINALE_ANALYSIS_EXECUTABLE`, and `FINALE_EXECUTABLE_SHA256` (`49a550b033deb1d7d32920db66264a96c12ce65f873aea2ac8ec90eec9df4dc9`). `docs/TOOLING.md` records the analysis copy SHA-256 `ae22f1b3604de365256a2e932a3309a06216421ac7975906facc48da952aec8c` (Finale 27.4.1.146, `lipo -thin arm64`). On 2026-10-25 that file's `LC_SYMTAB` `nsyms` is 92168, `nm -j` prints 91687 defined names, and `xcrun llvm-cxxfilt` demangles them (40 names stay mangled). About 1560 of those names are global (`nm -g`). The musical types are local symbols, so the extraction uses full `nm -j`, not `nm -g`.

Extraction command, through the project environment, and the only source of cited names:

```bash
scripts/finale-env.sh sh -c 'nm -j "$FINALE_ANALYSIS_EXECUTABLE" | xcrun llvm-cxxfilt'
```

The full test refuses to run unless `shasum -a 256` of `FINALE_ANALYSIS_EXECUTABLE` equals `ae22f1b3604de365256a2e932a3309a06216421ac7975906facc48da952aec8c`. Do not commit the dump. Do not call REA or Ghidra. `docs/TOOLING.md` already records that Ghidra's analyzed procedure count (52455) is a different set from this symbol table.

Reuse these existing records as the crosswalk, by name only. Do not change them.

- EnigmaXML names already listed in `docs/ROADMAP.md`: `pageSpec`, `pageFormatOptions`, `instUsed`, `staffSpec`, `staffSystemSpec`, `measSpec`, `keySig`, `clefOptions`, `beamOptions`, `entry`, `note`, `tupletDef`, `frameSpec`.
- Swift types in `app/Sources/MusxKit/Score.swift`: `Score`, `Staff`, `StaffMeasure`, `Measure`, `Key`, `Entry`, `Note`, `TupletDefinition`. `Measure.beats` and `Measure.divbeat` are the current time-signature fields. `Key` is the current key-signature value.
- Load-path procedures already evidenced in `docs/PROCESS-RESULTS.md` (`MarkupFileReader::ReadMarkupFromZipArchive`, `ReadScoreData`, `DecryptMarkup`, `UnzipMarkup`). The new document links to that section and does not re-investigate file loading.
- `scripts/check.sh` already checks relative links in `README.md` and `docs/*.md`, and already requires `README.md` to link `docs/PROCESS.md`. The new assertions follow that pattern.
- `scripts/test_finale_fixtures.py` stays the fixture validator called by `scripts/check.sh`. No new third-party dependency. `nm` and `xcrun llvm-cxxfilt` come with the Xcode pin already recorded in `docs/TOOLING.md`. `python3` is already required by `scripts/check.sh`.

Cited-name rules:

- A citation is a backtick span. A C++ citation is the demangled qualifier and method with parameters removed, for example `PageSpec::SetMargTop`. It must be a prefix of some demangled `nm -j` line up to `(`.
- Drop ` (.cold.N)` clones and duplicate lines before comparing.
- Role text may only restate what that symbol's name says. It must not describe decompiled control flow. The exception is a link to the existing `docs/PROCESS-RESULTS.md` static-analysis table.
- An EnigmaXML element name may appear only when `docs/ROADMAP.md` already uses it. `StemOptions` and `FlagOptions` have no row there; say so. `beamOptions` does.
- Do not treat a `fcdlg::` type as a score page. Names containing `Page` in that namespace are dialog pages. The only dialog citations allowed in the page chapter are `fcdlg::FCPgLayoutEditPageMargins`, `fcdlg::FCPageLayoutEditSysMargins`, and the `FCPageFormatDlgController` selectors listed below.
- Omit `std`, `boost`, `icu`, `juce`, `Plogue`, `humanplayback`, `eplay`, and `emidi` even though they are in the table.
- For each included type, mention the markup IO pattern once (`FX_LoadEData`, `FX_SaveEData`, `m_markupMap`, `GenerateMarkup`). Do not give those methods their own rows.

`docs/SCORE-STRUCTURE.md` uses these headings, each as a line by itself. The structure test matches them with exact line equality.

- `## Page`
  - `### Object and page table`
  - `### Size and margins`
  - `### Items attached to a page`
  - `### Dialogs that edit page size and margins`
- `## Staff`
  - `### How many staves and their order`
  - `### Where a staff system starts and ends`
  - `### Staff definition`
  - `### Groups and styles`
  - `### Items at the start or end of a staff`
- `## Key signature and time signature`
  - `### Key signature`
  - `### Time signature`
  - `### A change of key or time inside the score`
- `## Measure`
  - `### Measure record`
  - `### Numbering`
  - `### Barlines`
  - `### Items at a point in the measure`
- `## Note, stem, flag, and beam`
  - `### Entry and note`
  - `### Stem`
  - `### Flag`
  - `### Beam group`
- `## Tools`
  - `### How tools are selected`
  - `### Simple Entry`
  - `### Speedy Entry`
  - `### Note Mover`
  - `### Selection`
  - `### Staff`
  - `### Measure`
  - `### Page Layout`
  - `### Key Signature`
  - `### Time Signature`
  - `### Clef`
  - `### Tuplet`
  - `### Articulation`
  - `### Lyrics`
  - `### Expressions`
  - `### Chord`
  - `### Smart Shapes`
  - `### Special Tools`
  - `### Repeats`
  - `### Text`
  - `### MIDI`
  - `### Hyperscribe`
  - `### Graphics`
  - `### Resize`
  - `### Zoom`
  - `### Hand Grabber`
  - `### Ossia`
  - `### Null`
- `## Crosswalk to the .musx model`
- `## Names left out`

Opening paragraph of the document: Finale 27.4.1.146, both SHA-256 values above, and the extraction command. State that there is no symbol named `StaffCount`. Staff order is the `INSTUSED` / `IULIST` list.

Symbol placement:

- Page object and table: `edraw::EPageMgr` methods `ClearEPage`, `SetPageNum`, `DoDrawPage`, `InitPageIMT`, `GetEPageMgr`; type names `edraw::Page_Object` and `edraw::Page_Table`. Do not transcribe the rest of `EPageMgr`.
- Page size and margins: every non-boilerplate verb method of `PageSpec` and `PageFormatOptions` (rule below). That set includes `PageSpec::SetMargTop`, `PageSpec::SetMargLeft`, `PageSpec::SetMargRight`, `PageSpec::SetMargBottom`, `PageSpec::SetWidth`, `PageSpec::SetHeight`, `PageSpec::GetMarginRect`, `PageSpec::SetFirstSystem`, `PageSpec::CountPages`, `PageFormatOptions::SetPageWidth`, `PageFormatOptions::SetPageHeight`, and the `SetSysMargin*`, `SetLeftPageMargin*`, `SetRightPageMargin*`, `SetFirstPageMargin*`, and `SetFirstSysMargin*` methods.
- Items attached to a page: type names `PageTextAssign`, `PageOssiaAssign`, `edraw::Page_Att_Text_Object`, `edraw::Page_Att_Ossia_Object`.
- Page dialogs: the two `fcdlg` types named above, plus these exact demangled lines' selector text: `-[FCPageFormatDlgController lastValidPageWidth]`, `-[FCPageFormatDlgController lastValidPageHeight]`, `-[FCPageFormatDlgController setLastValidPageWidth:]`, `-[FCPageFormatDlgController setLastValidPageHeight:]`, `-[FCPageFormatDlgController lastValidLeftPageLeftMargin]`, `-[FCPageFormatDlgController lastValidSystemLeftMargin]`, `-[FCPageFormatDlgController lastValidFirstStaffLeftMargin]`.

- Staff order: every non-boilerplate verb method of `INSTUSED` and `IULIST`. That set includes `INSTUSED::SetStartMeas`, `INSTUSED::SetEndMeas`, `INSTUSED::SetDistFromTop`, `INSTUSED::SetStartEdu`, `INSTUSED::SetEndEdu`, `IULIST::AppendIU`, `IULIST::InsertIU`. `FinVector<INSTUSED>` is omitted; `INSTUSED` is the record.
- Where a system starts and ends: every non-boilerplate verb method of `StaffSystemSpec` (including `StaffSystemSpec::LoadByMeas` and `StaffSystemSpec::SetEndMeas`), plus the type name `edraw::StaffSystemInfo`, plus `PageSpec::SetFirstSystem` and `PageSpec::GetTotalSystemHeight` by cross-reference to the page chapter.
- Staff definition: every non-boilerplate verb method of `StaffSpec` and `StaffSpecBase`. The deny list below removes `Convert*` and `EDT*` migrators. One sentence in this section says those migrators exist and names `StaffSpec::ConvertToEDTStaffSpec2014` as the example, without listing the family. `StaffSpec::GetStafflineRange` is line count of one staff, not the number of staves.
- Groups and styles: type names `StaffGroup`, `MultiStaffInstGroup`, `StaffStyle`, `StaffStyleAssign`.
- Start and end items: `StaffSpecBase::SetFullName`, type `edraw::StaffName_Object`, type names `CLEFDEF` and `ClefOptions`. Left barlines stay in the measure chapter and are cross-linked.

- Key signature: `EKeySig::SetupKeySig`, `EKeySig::SetKeySig`, `EKeySig::GetNewLinearKey`, `EKeySig::GetNewNonLinearKey`, `EKeySig::SweepLinearKeySigs`, `EKeySig::SweepNonLinearKeySigs`; `KeySignatureOptions::SetKeyFront`, `KeySignatureOptions::SetKeyBack`, `KeySignatureOptions::SetKeyTime`; `KEYSATTRIB::SetGotoKey`, `KEYSATTRIB::SetMiddleCKey`, `KEYSATTRIB::GetKeyAttributes`.
- Time signature: `MeasSpecData::SetTimeSig`, `MeasSpecData::SetDispTimeSig`, `MeasSpecData::DeleteTimeSig`, `MeasSpecData::DeleteDispTimeSig`; `COMPTIMESIG::LoadCompositeTimeSig`, `COMPTIMESIG::AddUpper`, `COMPTIMESIG::AddLower`, `COMPTIMESIG::countTUgroups`, `COMPTIMESIG::countTLgroups`; type names `TIMESIG`, `METATIMESIG`, `TimeSignatureOptions`.
- A change inside the score: every non-boilerplate verb method of `FloatKeyTime`, which includes `FloatKeyTime::SetKey`, `FloatKeyTime::SetHasKey`, `FloatKeyTime::SetKeySig`, `FloatKeyTime::SetTimeSig`, `FloatKeyTime::SetHasTime`, `FloatKeyTime::SetBeats`, `FloatKeyTime::SetDivBeat`, `FloatKeyTime::SetDispTimeSig`, `FloatKeyTime::SetHasDispTime`, `FloatKeyTime::DeleteTimeSig`.

- Measure record: the `MeasSpecData` time methods above, cross-linked, plus `edb::MeasSpecListMgr::CreateMeasSpec`, `InsertMeasSpec`, `DeleteMeasSpec`, `CopyMeasSpec`, `SaveMeasSpec`.
- Numbering: every non-boilerplate verb method of `MeasNumbRegion` (including `SetStartMeas`, `SetEndMeas`, `SetCountFromOne`, `SetMeasureNumberStyle`, `LoadMeasNumbRegionForMeas`) and the type name `edraw::Meas_Number_Object`.
- Barlines: `BarlineOptions::SetDrawBarlines`, `SetDrawLeftBarlineSingleStaff`, `SetDrawLeftBarlineMultipleStaves`, `SetDrawFinalBarlineOnLastMeas`, `SetDrawCloseSystemBarline`, `SetDrawDoubleBarlineBeforeKeyChanges`, `SetBarlineWidth`.
- Items at a point in the measure: type names `MeasExprAssign`, `MeasTextAssign`, `MeasOssiaAssign`.

- Entry and note: `ENOTE::SetHarmLev`, `ENOTE::SetHarmAlt`, `ENOTE::SetShowAcci`, `ENOTE::SetTieStart`, `ENOTE::enharmonic`; `TENTRY::DeleteNote`, `TENTRY::NoteToRest`, `TENTRY::RestToNote`, `TENTRY::CopyTGFNote`; type names `NoteRestOptions` and `GraceNoteOptions`. Cite `NoteRestOptions::SetDoCrossStaff` and `NoteRestOptions::SetDoShapeNotes` only. Do not list the `s_k*` rest-drop constants.
- Stem: `StemOptions::SetStemLift`, `StemOptions::SetStemWidth`, `StemDef::LoadStemDef`, type name `StemAdjust`, and a cross-reference to `StaffSpecBase::SetStemDir`.
- Flag: every `FlagOptions` method matching `SetUp` or `SetDown` (the horizontal and vertical adjustment family, including `FlagOptions::SetUpHAdj2`).
- Beam group: `BeamOptions::SetMaxSlope`, `BeamOptions::SetBeamWidth`; `BeamAlt::SetDura`, `BeamAlt::SetXAdd`, `BeamAlt::SetYAdd`, `BeamAlt::SetStyle`, `BeamAlt::SetBeamWidth`; type name `BeamExtend`; every `BEAMINFO` method except the constructor, `operator=`, and `operator==`. That set includes `BEAMINFO::calcbeam` and `BEAMINFO::IsCrossStaffBeam`.

- How tools are selected: `ftool::FinaleTool`, `ftool::FinaleToolManager`, `ftool::GetCurrentTool`, `ftool::SetCurrentTool`, `ftool::GetToolParent`, `ftool::IsSimpleTool`, `ftool::IsSmartTool`, `ftool::IsSpecialTool`.
- One `###` section per primary tool, in the heading list above. Each section names its type: `ftool::SimpleEntryTool`, `ftool::SpeedyEntryTool` (and type `SPEEDYFRAME`), `ftool::NoteMoverTool`, `ftool::SelectionTool` together with `ftool::EditSelectTool`, `ftool::StaffTool`, `ftool::MeasureTool`, `ftool::PageLayoutTool`, `ftool::KeySignatureTool`, `ftool::TimeSignatureTool`, `ftool::ClefTool`, `ftool::TupletTool` (cross-link `TupletDef` to `docs/ROADMAP.md` `tupletDef` and to `TupletDefinition`), `ftool::ArticulationTool`, `ftool::lyric_tool`, `ftool::expr_tool`, `ftool::chord_tool`, `ftool::SmartShapesTool`, `ftool::SpecialToolsTool`, `ftool::RepeatTool`, `ftool::TextTool`, `ftool::MIDITool`, `ftool::HyperscribeTool`, `ftool::GraphicsTool`, `ftool::ResizeTool`, `ftool::ZoomTool`, `ftool::HandGrabberTool`, `ftool::OssiaTool`, `ftool::NullTool`.
- For `SimpleEntryTool`, `SpeedyEntryTool`, `NoteMoverTool`, `StaffTool`, and `MeasureTool`, also cite every method on that type matching `Do[A-Z]` or `Handle[A-Z]`.
- Child tools are not their own headings. The Simple Entry section includes every `ftool` type matching `Simple.+Tool` except `SimpleEntryTool`. Smart Shapes includes every `Smart.+Tool` except `SmartShapesTool`. Special Tools includes every `Special.+Tool` except `SpecialToolsTool`. The test derives these sets from the binary so a child cannot be dropped.

Verb-method rule used for the complete types (`PageSpec`, `PageFormatOptions`, `StaffSpec`, `StaffSpecBase`, `StaffSystemSpec`, `INSTUSED`, `IULIST`, `FloatKeyTime`, `MeasNumbRegion`): after stripping parameters, keep methods whose name matches `^(Set|Get|Create|Delete|Load|Save|Exist|Count|Insert|Append|Is|Do|Handle)[A-Z]` and does not match `markup|Markup|FX_|Font|EDT|Convert|SetterFromTag|operator|LibRecord|LibIO`. Drop constructors (method name equals the last qualifier component) and destructors. The test computes this set from the binary. The document must contain each resulting `Type::Method` in backticks.

`## Crosswalk to the .musx model` is a table with columns: unit, symbol types, EnigmaXML name from `docs/ROADMAP.md` or "none named there", Swift type from `Score.swift` or "none". Page maps to `pageSpec` / `pageFormatOptions` and no Swift type. Staff maps to `instUsed`, `staffSpec`, `staffSystemSpec`, and `Staff`. Key maps to `measSpec` / `keySig` and `Key`. Time maps to `measSpec` and `Measure`. Note maps to `entry` / `note` and `Entry` / `Note`. Beam maps to `beamOptions` and no Swift type. Stem and flag map to no EnigmaXML name in the roadmap and no Swift type.

`## Names left out` states the omitted namespaces, the dialog-page distinction, the decision not to dump `EPageMgr` or the `NoteRestOptions` `s_k*` constants, and that `HENTRY` is left unresolved because its name does not say what it holds.

`README.md` gains a single markdown link whose target is `docs/SCORE-STRUCTURE.md`, in the existing "Next step" section, one sentence: the symbol-table map of page, staff, signature, measure, note, and tools is `docs/SCORE-STRUCTURE.md`.

## Tests

`scripts/test_score_structure.py` has two modes.

- `python3 scripts/test_score_structure.py --structure-only` reads `docs/SCORE-STRUCTURE.md` and checks exact heading lines, the README link, and that every required heading exists. It does not open the Finale binary and does not require `nm`. `scripts/check.sh` calls this mode next to the existing `docs/PROCESS.md` link check and fails if it returns non-zero. This fails on the current tree because the document is absent, and passes once the headings and the README link exist.
- `scripts/finale-env.sh python3 scripts/test_score_structure.py` does the structure checks and then the symbol contract: analysis-copy SHA-256, every required and derived `Type::Method` present in the document and in the demangled `nm -j` list, every child-tool type present in its parent section, and every backtick token that contains `::` present in that list. A cited name that `nm` does not contain fails the test. A derived verb method missing from the document fails the test.

The focused command to run while writing the document is `scripts/finale-env.sh python3 scripts/test_score_structure.py`. `sh scripts/check.sh` remains the project check; it already builds the Swift package and runs `scripts/test_finale_fixtures.py`. This change is not allowlisted documentation (`README.md` and `docs/SETUP.md` only), because it adds `docs/SCORE-STRUCTURE.md` and a script. Do not add a second Swift test. Do not extend `app/Tests/MusxKitTests/MusxKitTests.swift` or `scripts/test_finale_fixtures.py`.

## Alternatives Rejected

- Organizing the document by Ghidra's 52455 analyzed procedures. The issue asks for the symbol table. `rea search` re-imports the binary and mixes analyzed procedures with static names. The sampled units already have symbol-table names.
- Committing the demangled dump. It is a large derivative of the proprietary binary, and the issue asks for a grouped document.
- Changing `Score.swift` or the SwiftUI viewer to match the groups. The issue asks for a document that later implementation can follow.
- Re-sorting `docs/ROADMAP.md` instead. That file already groups EnigmaXML. It does not group binary symbols.
- A single alphabetical symbol index. That does not show page, then staff, then signature, then measure, then note, then tools.
- Treating every `fcdlg::*Page` class as a score page. Those are property-sheet pages. `PageSpec` and `edraw::Page_Object` are the score page.
- Giving every `ftool::Simple*Tool`, `Smart*Tool`, and `Special*Tool` its own chapter. `ftool::GetToolParent`, `IsSimpleTool`, `IsSmartTool`, and `IsSpecialTool` show they belong under Simple Entry, Smart Shapes, and Special Tools.
- Putting the SHA and `nm` check inside `scripts/check.sh` unconditionally. That script is hermetic: it points `FINALE_APP` at a fake bundle and must not require `/Applications/Finalecopy.app`.
- Folding the new test into `scripts/test_finale_fixtures.py`. That module's job is synthetic pair validation with no MakeMusic bytes in git.

## Risks and Mitigations

- Substring grouping would pull dialog pages and `std::` into the score page. The test groups by the qualifier lists in this plan, not by substring.
- `nm -g` would miss local C++ types such as `PageSpec`. The test uses `nm -j` and checks `PageSpec::SetMargTop` specifically.
- A later Finale build would change names under the same path. The full test locks the analysis-copy SHA-256. A mismatch fails before name checks.
- Role sentences could over-claim behavior from a method name. The plan limits role text to a paraphrase of the name, plus links to roadmap records and the existing static-analysis section.
- Completeness on `NoteRestOptions` or all of `EPageMgr` would bury the structure in constants and draw helpers. Those types use the explicit exemplar lists, not the verb-method rule.
- `StaffSpec` version migrators would dominate the staff chapter. The deny list removes `Convert` and `EDT`, and one named example records that the family exists.
- Child-tool lists drift if they are hand-copied. The test derives `Simple.+Tool`, `Smart.+Tool`, and `Special.+Tool` from the binary.
- Demangle differences. The test canonicalizes by cutting at `(` and dropping ` (.cold.` suffixes, and it uses `xcrun llvm-cxxfilt` only.
- `scripts/check.sh` calling the full test would stop being hermetic. It calls `--structure-only` only. The implementation is incomplete until the full command has been run against the pinned analysis copy and reported.

## Conclusion

Issue 17 is done when `docs/SCORE-STRUCTURE.md` groups the pinned Finale 27.4.1.146 arm64 symbol table from page to staff to key and time to measure to note, stem, flag, and beam, then one section per primary `ftool` tool, with child entry tools nested under their parent. `README.md` links that document. `scripts/check.sh` gains a hermetic heading check, and `scripts/test_score_structure.py` fails if a cited or derived symbol is missing from either the document or the pinned symbol table. The score model and the analysis pins stay as they are.
