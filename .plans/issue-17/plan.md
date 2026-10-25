# Issue 17 Plan: Top-Down Structural Plan from the Finale Binary Symbol Table

## Exact File List to be changed or deleted

- `README.md` — Add a concise link and summary pointing to `docs/STRUCTURE.md` so contributors can navigate directly from the repository overview to the top-down binary symbol structural plan alongside `docs/ROADMAP.md`, `docs/PROCESS.md`, and `docs/PROCESS-RESULTS.md`.
- `docs/ROADMAP.md` — Cross-reference `docs/STRUCTURE.md` from the EnigmaXML segment table and ordered implementation steps so each structural layer in the roadmap connects to the corresponding Finale binary symbol groups (`edb::`, `edraw::`, `egraf::`, `eedit::`, `escrb::`, `ftool::`).
- `scripts/check.sh` — Extend the existing documentation and link verification block to verify that `README.md` and `docs/ROADMAP.md` link to `docs/STRUCTURE.md`, that `docs/STRUCTURE.md` contains every required top-down structural section and tool inventory heading, and that every `0x100...` symbol address cited in `docs/STRUCTURE.md` is well-formed (and, when `$FINALE_ANALYSIS_EXECUTABLE` is present on the host, resolves in its `nm -n` symbol table).

## Exact file list to be created

- `docs/STRUCTURE.md` — The top-down structural specification and Finale binary symbol taxonomy outlining the musical document from top-level document/page/system down to staff, key/time signature, measure/bar, note/entry/stem/flag/beam groups, and Finale's interactive tools one tool at a time, concluding with architectural insights for `MusxKit` and `FinaleRev`.

## Reuse and Scope

### Existing artifacts, scripts, types, and tests reused

- **Analysis environment and binary pins (`scripts/finale-env.sh`, `docs/TOOLING.md`, `docs/SETUP.md`):**
  - Reuses the pinned Finale 27.4.1.146 executable identity (`FINALE_EXECUTABLE_SHA256=49a550b033deb1d7d32920db66264a96c12ce65f873aea2ac8ec90eec9df4dc9`) and the thin arm64 analysis slice `$FINALE_ANALYSIS_EXECUTABLE` (`~/.local/share/finalerev/work/binaries/Finale-arm64`, SHA-256 `ae22f1b3604de365256a2e932a3309a06216421ac7975906facc48da952aec8c`) without modifying the app bundle or introducing a new toolchain dependency.
  - Extracts and demangles the 91,687 symbol table entries (including 54,669 defined `t`/`T` text symbols) using standard macOS Command Line Tools (`nm -n "$FINALE_ANALYSIS_EXECUTABLE" | c++filt`) through `scripts/finale-env.sh`.
- **Existing `MusxKit` and `FinaleRev` types mapped to binary symbol counterparts (read-only reference; these Swift files are not modified):**
  - `MusxArchive` (`app/Sources/MusxKit/MusxArchive.swift`), `MusxFile` and `SegmentInventory` (`app/Sources/MusxKit/MusxFile.swift`), and `ScoreDatCodec` (`app/Sources/MusxKit/ScoreDatCodec.swift`) — mapped to Finale's `ENIGMAFILE`, `MarkupFileReader`, `MarkupFileWriter`, `MarkupElement`, `MarkupReaderForTag`, and `edb::*` database managers.
  - `Score`, `Staff`, `StaffMeasure`, `Measure`, `Key`, `Entry`, `Note`, `TupletDefinition`, `NoteRef`, and `PitchEdit` (`app/Sources/MusxKit/Score.swift`) — mapped to Finale's `StaffSpecBase`, `StaffStyle`, `StaffGroup`, `MSPEC`/`MeasSpec`, `EKeySig`/`KeySignatureOptions`, `TimeSignatureOptions`, `GFHOLD`, `FRAMESPEC`, `edb::FinEntry`, `TENTRY`, `HENTRY`, and `TieSpec`.
  - `ScoreCanvas`, `ScoreCanvas.Layout`, `ScoreCanvas.PlacedNote`, and `ContentView`/`SegmentsView` (`app/Sources/FinaleRev/ScoreCanvas.swift`, `app/Sources/FinaleRev/FinaleRevApp.swift`) — mapped to Finale's `MusView`, `MusicWindowController`, `edraw::EPageMgr`, `edraw::StaffSystemInfo`, `edraw::IMTRACKER`, `edraw::ENTREPORT`, `edraw::NOTEREPORT`, and `egraf::EGraphicsContext*` / `egraf::DISPLIST`.
- **Existing verification harness (`scripts/check.sh`):**
  - Reuses `scripts/check.sh`'s `fail` helper and its relative-link loop over `README.md docs/*.md` (lines 64–71) rather than adding a separate test script.

### Justification for `docs/STRUCTURE.md` and scope boundaries

- Issue #17 specifically requests: *"Create a document that outlines our musical document in a top down way, and groups all related Finale binary symbols into each structural unit."* Creating `docs/STRUCTURE.md` under `docs/` follows the repository's established documentation layout (`docs/SETUP.md`, `docs/TOOLING.md`, `docs/PROCESS.md`, `docs/PROCESS-RESULTS.md`, `docs/ROADMAP.md`) while keeping `docs/ROADMAP.md` focused on segment-by-segment `.musx` coverage and `docs/PROCESS.md` / `docs/PROCESS-RESULTS.md` focused on `.musx` feasibility and round-trip experiments.
- No raw 91,687-line symbol dump or proprietary binary is committed to Git; `docs/STRUCTURE.md` records curated, demangled symbol groups with exact virtual addresses (`0x100...`), counts, class/namespace hierarchies, and reproducible `nm`/`c++filt` commands against `$FINALE_ANALYSIS_EXECUTABLE`.
- No changes to `app/` Swift source files are needed for this issue.

### Planned top-down structure of `docs/STRUCTURE.md`

1. **Binary Provenance, Symbol Table Summary & Organizational Principles**
   - Documents the exact binary pin (`Finale-arm64`, SHA-256 `ae22f1b3604de365256a2e932a3309a06216421ac7975906facc48da952aec8c`, 91,687 total symbols, 54,669 defined `t`/`T` text symbols) and the reproduction commands via `scripts/finale-env.sh`.
   - Synthesizes Finale's six core C++/Objective-C architectural layers discovered from the symbol table:
     1. **`ENIGMAFILE` & `Markup*` serialization layer** (`MarkupFileReader`, `MarkupFileWriter`, `MarkupReaderForTag::LoopThroughMarkup<T>`, `*Tags` maps) bridging `.musx` EnigmaXML tags to in-memory records.
     2. **`edb::` (Enigma Database, 1,397 text symbols)** — storage keyed by `(cmper, inci)` and `part` sharing policy (`edb::eDocList`, `edb::eDocRec`, `edb::OtherCmperMapSharedMgr`, `edb::OtherCmperMapPartialSharedMgr`, `edb::OtherCmperMapUnsharedMgr`, `edb::DetailCmperMapSharedMgr`, `edb::DetailCmperMapPartialSharedMgr`, `edb::DetailCmperMapUnsharedMgr`, `edb::EntryRecordList`, `edb::FinEntry`, `edb::UndoTransactionList`).
     3. **Global/Document Options (`DocumentOptions`, `NumericGlobalHandler`, `OptionsLib<T, id>`)** — document-wide engraving and layout parameters (`PageFormatOptions`, `KeySignatureOptions`, `TimeSignatureOptions`, `BeamOptions`, `MusicSymbolOptions`).
     4. **`edraw::` (Enigma Drawing & Layout Engine, 972 text symbols) & `escrb::` (Transcription/Quantization, 161 text symbols)** — transient layout and hit-testing projections (`edraw::EPageMgr`, `edraw::Page_Table`, `edraw::StaffSystemInfo`, `edraw::IMTRACKER`, `edraw::ENTREPORT`, `edraw::NOTEREPORT`, `edraw::HitTestFinList`, `edraw::*_Attached_Table`).
     5. **`egraf::` (Enigma Graphics & Display List, 711 text symbols)** — backend-agnostic display lists (`egraf::DISPLIST`, `egraf::DLDATA_*`) and rendering contexts (`egraf::EGraphicsContextHardCG`, `CQuartzContextImpl`, `egraf::EGraphicsContextSVG`).
     6. **`eedit::` (206 text symbols), `ftool::` (1,698 text symbols), `edlg::` (1,761 text symbols), `fcdlg::` (2,659 text symbols), and AppKit controllers (`MusicWindowController`, `MusView`)** — interactive editing, tool state machines, and dialogs.

2. **Level 1: The Page & System Objects (`PageSpec`, `EPageMgr`, `StaffSystemSpec`, `StaffSystemInfo`)**
   - **Data & EnigmaXML binding:** `PageSpec`, `PageSpecData`, `PageFormatOptions` (`OptionsLib<PageFormatOptions, 353>`), `PageFormatOptionsTags`, `PartBasedPageFormatOptionsTags`, `StaffSystemSpec`, `MarkupReaderForTag::LoopThroughMarkup<PageSpec>` (`0x100150ea0`), `MarkupReaderForTag::LoopThroughMarkup<StaffSystemSpec>` (`0x100150ea0`).
   - **Page management, sizing, and margins:** `edraw::EPageMgr` (208 symbols: `DrawPage` `0x100501e78`, `DoDrawPage` `0x10050240c`, `DrawScrollViewStyle` `0x1001c1c9c`, `GoToPage` `0x100502280`, `DrawPageInit` `0x100503508`, `DrawPageEdges` `0x100503878`, `DrawPageItems` `0x1005049c4`, `DrawPageBasedTextBlocks` `0x1005052d4`, `DrawPageBasedGraphics` `0x100505414`, `DrawPageBasedOssias` `0x1005054a4`), `edraw::Page_Table::InitPageTable` (`0x10024ec98`), `fcdlg::FCPgLayoutEditPageMargins`, `fcdlg::FCPageLayoutEditSysMargins`, `edlg::ResizePageDialog` (`0x1001c4f98`), `ftool::ResizePage`.
   - **System layout within a page:** `edraw::StaffSystemInfo` (88 symbols: `StaffSystemInfo(edraw::EPageMgr*)` `0x10036b588`, `DrawBarlineStack` `0x100203258`, `DrawClefStack` `0x100302404`, `Reset` `0x10036b880`), `edlg::ResizeStaffSystemDialog` (`0x1001c4768`), `ftool::ResizeStaffSystem`.

3. **Level 2: The Staff Object (`StaffSpecBase`, `StaffStyle`, `StaffGroup`, `ClefDef`)**
   - **Staff count, ordering, and instrument binding:** `instUsed` (`cmper="0"`), `IInstrumentData::IsMultiStaff` (`0x1001758f0`), `MultiStaffInstGroup`, `MultiStaffGroupID`, `ScoreManagerInstrumentsController` (94 symbols), `ScoreManagerInstrumentsViewController` (92 symbols).
   - **Staff geometry, start/end boundaries, and starting/ending items:** `StaffSpecBase` (205 symbols), `StaffStyle` (180 symbols: `GetStaffStyleSetterFromTag` `0x100261350`, `GetStaffStyleSetterFromMaskTag` `0x100261394`), `StaffGroup` (106 symbols: brackets, piano braces `fcdlg::FCPianoBracesPage`, barline continuations), `edlg::STAFF_ATTR_DATA`, `edlg::STAFF_STYLE_DATA`, `edlg::STAFFLINES_DATA`, `edlg::StaffListStuff`.
   - **Starting/ending clefs and mid-staff clef changes:** `ClefDefListLib`, `MMClefObject`, `LTGRAF::InitClefsFromClefList` (`0x10022ba50`), `edraw::StaffSystemInfo::DrawClefStack` (`0x100302404`), `ftool::ResizeStaff` (`0x10066c520`).

4. **Level 3: Key Signature & Time Signature (`KeySig`, `TimeSig`, `MSPEC`)**
   - **Key signature representation and management:** `EKeySig`, `OptionsLib<KeySignatureOptions, 344>`, `METAKEYSIG`, `MarkupReaderForTag::LoopThroughMarkup<METAKEYSIG>` (`0x100150ea0`), `NotationMetadataMarkup::StreamKeySignatureMetadata` (`0x1007a7344`), standard vs. non-standard/linear key attributes, transposition and enharmonic hold rules, `ftool::KeySignatureTool`.
   - **Time signature representation and management:** `OptionsLib<TimeSignatureOptions, 363>`, `METATIMESIG`, `MSPEC::SetTimeSigDivbeat` (`0x1001574e0`), `MSPEC::SetDispTimeSigBeats` (`0x10015750c`), `MSPEC::SetDispTimeSigDivbeat` (`0x100157538`), composite meters (`timeUpper`, `beatChart`), pickup adjustment (`scoremerger::MergerCore::adjustPickupMeasureTimeSignature` `0x10016d80c`), `ftool::TimeSignatureTool`.

5. **Level 4: The Measure / Bar Object (`MeasSpec`, `GFHOLD`, `FRAMESPEC`, `IMTRACKER`)**
   - **Measure specifications and database management:** `edb::MeasSpecListMgr` (37 symbols), `MeasSpec`, `MeasSpecPartData`, `MeasSpecTags::MeasSpecTags` (`0x100156578`), barlines (`edraw::StaffSystemInfo::DrawBarlineStack` `0x100203258`), repeats and endings (`fcdlg::FCRepeatsPage`, `repeatBack`, `repeatEndingStart`).
   - **Measure numbering and regions:** `ENCODETEXT_DATA_BASE::EncodeMeasureNumbers`, `MeasNumbIndivPosLib`, `MusicViewProperties::GetMeasNumberScreenLeft` (`0x1000d9500`), `MusicViewProperties::GetMeasNumberScreenRight` (`0x1000d95d0`), `-[MusicWindowController shouldResizeForMeasureNumberBar]` (`0x100033b54`), `-[FCFitMeasureDlgController lastValidLockLayoutMeasureNumber]` (`0x1000fdf38`).
   - **Connecting staff × measure to layers/frames and assigning items to points in a measure:** `GFHOLD` (`cmper1` = staff, `cmper2` = measure, `clefID`/`clefListID`, `frame1`–`frame4`), `GFHOLDCLIP`, `FRAMESPEC` (`startEntry`, `endEntry`), `edraw::IMTRACKER` (Instrument-Measure Tracker, 39 symbols) and `edraw::IMTREPORT` (17 symbols), `edraw::EPageMgr::pair_imt` (`0x100552f28`), `edraw::EPageMgr::HitTestIMT` (`0x100553c20`), `edraw::IMT_Attached_Table` (22 symbols), `edraw::MultiPoint_Attached_Table` (20 symbols), `edraw::Meas_Att_Smartshape_Object`, `edraw::Meas_Att_Text_Object`, `edraw::Meas_Att_Ossia_Object`, `edraw::Expression_Object`.

6. **Level 5: The Note, Entry, Stem, Flag & Beam Groups (`FinEntry`, `TENTRY`, `HENTRY`, `ENTREPORT`, `NOTEREPORT`)**
   - **Entry chain and note records:** `edb::EntryRecordList` (23 symbols), `edb::FinEntry` (22 symbols), `HENTRY` (103 symbols), `TENTRY` (159 symbols: `CreateTGFNote` `0x1001cbdd4`, `FindNote` `0x100225208`, `FindTabNote` `0x100225374`), `SPEEDYFRAME` (207 symbols), `LTGRAF` (136 symbols), `edraw::ENTREPORT` (44 symbols), `edraw::NOTEREPORT` (12 symbols), `edraw::Entry_Attached_Table` (10 symbols).
   - **Pitches, accidentals, dots, and ties:** `eedit::NoteAlterEdit` (18 symbols), `eedit::AcciAlterEdit` (18 symbols), `fcdlg::FCAccidentalsPage` (27 symbols), `eedit::AddDurationDot`, `TieSpec` (87 symbols), `edraw::Tie_Object` (8 symbols), `eedit::SetTieEndBit`.
   - **Stems, flags, beam groups, and tuplets:**
     - Stems: stem direction, stem connections (`edlg::StemConnectionSelectDialog`, `edlg::StemConnectionEditStuff`), custom/double/reverse/frozen stems (`ftool::SpecialStemAdjustTool`, `ftool::SpecialReverseStemTool`, `ftool::SpecialFreezeStemTool`, `ftool::SpecialDoubleStemTool`, `ftool::SpecialCustomStemTool`).
     - Flags: `TENTRY::DrawFlag` (`0x1001cb47c`).
     - Beam groups: `TENTRY::CheckBeamStart` (`0x10021644c`), `TENTRY::IsFlatBeams` (`0x100214ea8`), `TENTRY::DoSecBeamBreak` (`0x10021653c`), `egraf::EGraphicsContextHardNull::DoBeam` (`0x100009350`), `egraf::DLDATA_BEAM`, `ftool::LoadBeamAltFromSel`, `ftool::SaveBeamAltFromSel`, `ftool::SpecialBeamAdjustTool`, `ftool::SpecialBeamExtendTool`, `ftool::SpecialBeamWidthTool`, `ftool::SpecialSecondaryBeamBreakTool`, `ftool::SpecialSecondaryBeamAdjustTool`, `ftool::SpecialFlipStubTool`.
     - Tuplets: `eedit::LoadTupletList`, `eedit::em_tuplize`, `escrb::fq_intupl`, `ftool::TupletTool`, `ftool::SimpleTupletTool`.

7. **Level 6: Finale Interactive Tools, One Tool at a Time (`ftool::*`)**
   - Documents the common tool architecture (`ftool::FinaleToolManager`, `ftool::FinaleTool` with its 144 virtual handler methods, `ftool::FINTOOLID`, `ftool::SingleKeyPressHandler`, `ftool::UndoRedoPrepareTask`, `ftool::PaletteClickTask`) and then details every tool in `ftool::` one tool at a time, grouped by function:
     1. **Note Entry & Real-Time Transcription Tools:**
        - `ftool::SimpleEntryTool` (43 symbols) + its 25 palette sub-tools (`SimpleDoubleWholeNoteTool`..`Simple128thNoteTool`, `SimpleDoubleWholeRestTool`..`Simple128thRestTool`, `SimpleDotTool`, `SimpleFlatTool`, `SimpleSharpTool`, `SimpleNaturalTool`, `SimpleHalfStepUpTool`, `SimpleHalfStepDownTool`, `SimpleGraceNoteTool`, `SimpleTieTool`, `SimpleTupletTool`, `SimpleRepitchTool`, `SimpleEraserTool`).
        - `ftool::SpeedyEntryTool` (23 symbols, backed by `SPEEDYFRAME` and `LTGRAF`).
        - `ftool::HyperscribeTool` (8 symbols, backed by `escrb::*` quantization/transcription symbols).
        - `ftool::TupletTool` (25 symbols, `TupletDragger`, `TupletDragHelper`, `make_TUPL`, `EditTuplet`).
     2. **Selection, Navigation & Note-Moving Tools:**
        - `ftool::SelectionTool` (20 symbols) & `ftool::EditSelectTool` (18 symbols).
        - `ftool::NoteMoverTool` (13 symbols, `EMOVE_DRAG`, `eedit::emover`, `eedit::emove_layers`, `eedit::ncrosser`, `eedit::ncross_layers`, `eedit::em_krunch`, `GetNoteMoverMode`, `SetNoteMoverMode`, `SetNoteMoverDestination`).
        - `ftool::HandGrabberTool` (5 symbols) & `ftool::ZoomTool` (8 symbols).
     3. **Structural Score & Measure Tools:**
        - `ftool::StaffTool` (36 symbols).
        - `ftool::MeasureTool` (48 symbols).
        - `ftool::KeySignatureTool` (13 symbols).
        - `ftool::TimeSignatureTool` (12 symbols).
        - `ftool::ClefTool` (20 symbols).
        - `ftool::RepeatTool` (21 symbols).
        - `ftool::OssiaTool` (19 symbols, `OssiaDragger`, `OssiaDragHelper`, `EditMeasOssia`, `EditPageOssia`).
     4. **Notation Attachment & Text/Chord/Lyric Tools:**
        - `ftool::SmartShapesTool` (31 symbols) + its 18 sub-tools (`SmartSolidSlurTool`, `SmartDashedSlurTool`, `SmartCrescendoTool`, `SmartDecrescendoTool`, `Smart8vaBracketTool`, `Smart15maBracketTool`, `SmartGlissandoTool`, `SmartTrillTextTool`, `SmartTrillNoTextTool`, `SmartSolidLineTool`, `SmartDashedLineTool`, `SmartSolidBracketTool`, `SmartDashedBracketTool`, `SmartSolidDoubleBracketTool`, `SmartDashedDoubleBracketTool`, `SmartDashedCurveTool`, `SmartCustomLineTool`, `SmartTabSlideTool`, `SmartTabBendCurveTool`, `SmartTabBendAngleTool`).
        - `ftool::ArticulationTool` (147 symbols, `ArticSelection`, `ArticulationDragger`, `ArticulationDragHelper`, `ArticDefDraw`, `ArticDefEdit`).
        - `ftool::expr_tool` (170 symbols).
        - `ftool::lyric_tool` (278 symbols).
        - `ftool::chord_tool` (192 symbols, `ChordAssign`).
     5. **Fine Engraving & Note/Beam/Stem Adjustment (`SpecialToolsTool`):**
        - `ftool::SpecialToolsTool` (21 symbols) + its 17 sub-tools (`SpecialEntryPositionTool`, `SpecialNoteHeadPositionTool`, `SpecialNoteHeadShapeTool`, `SpecialAccidentalPositionTool`, `SpecialDotAdjustTool`, `SpecialTieAdjustTool`, `SpecialStemAdjustTool`, `SpecialCustomStemTool`, `SpecialDoubleStemTool`, `SpecialReverseStemTool`, `SpecialFreezeStemTool`, `SpecialBeamAdjustTool`, `SpecialBeamExtendTool`, `SpecialBeamWidthTool`, `SpecialBeamStemAdjustTool`, `SpecialSecondaryBeamAdjustTool`, `SpecialSecondaryBeamBreakTool`, `SpecialFlipStubTool`).
     6. **Page Layout, Graphics, Text & MIDI Tools:**
        - `ftool::PageLayoutTool` (20 symbols).
        - `ftool::ResizeTool` (8 symbols: `ResizePage`, `ResizeStaffSystem`, `ResizeStaff`, `ResizeEntry`, `ResizeNote`).
        - `ftool::TextTool` (31 symbols, `EDIT_TEXT_BLOCK`, `FORMATTED_TEXT_BLOCK`).
        - `ftool::GraphicsTool` (20 symbols, `TGRAPHIC`).
        - `ftool::MIDITool` (12 symbols, `CopyDraggedMIDIData`).

8. **Architectural Insights for Implementing `MusxKit` and `FinaleRev`**
   - Synthesizes how Finale's separation of concerns (`edb::` persistent `(cmper, inci, part)` records + `TGF`/`TENTRY` measure-frame buffers vs. `edraw::` transient layout/hit-test reports `EPageMgr`/`StaffSystemInfo`/`IMTRACKER`/`ENTREPORT`/`NOTEREPORT` vs. `egraf::` display list primitives vs. `eedit::`/`ftool::` command/tool state machines) directly informs the next implementation phases of `MusxKit` and `FinaleRev`.

## Tests

We will extend the existing test file `scripts/check.sh` with focused checks that fail before `docs/STRUCTURE.md`, `README.md`, and `docs/ROADMAP.md` are updated and pass afterward:

1. **Link and presence checks in `scripts/check.sh`:**
   - Assert `[ -f docs/STRUCTURE.md ]`.
   - Assert `grep -q '](docs/STRUCTURE.md)' README.md` and `grep -q '](STRUCTURE.md)' docs/ROADMAP.md` (in addition to the existing relative-link resolution loop over `README.md docs/*.md`).
2. **Required top-down section and content checks in `scripts/check.sh`:**
   - Verify `docs/STRUCTURE.md` contains non-empty sections covering every structural unit required by Issue #17:
     - Top-level organizational principles (`edb::`, `edraw::`, `egraf::`, `eedit::`, `escrb::`, `ftool::`)
     - Page and System (`EPageMgr`, `PageSpec`, `StaffSystemSpec`, `StaffSystemInfo`)
     - Staff (`StaffSpecBase`, `StaffStyle`, `StaffGroup`, `ClefDef`)
     - Key Signature and Time Signature (`KeySignatureOptions`, `TimeSignatureOptions`, `MSPEC`, `KeySignatureTool`, `TimeSignatureTool`)
     - Measure / Bar (`MeasSpecListMgr`, `GFHOLD`, `FRAMESPEC`, `IMTRACKER`, `MeasureTool`)
     - Note, Entry, Stem, Flag, and Beam Groups (`FinEntry`, `TENTRY`, `HENTRY`, `ENTREPORT`, `NOTEREPORT`, `DoBeam`, `TieSpec`)
     - Finale Tools one by one (`FinaleTool`, `SimpleEntryTool`, `SpeedyEntryTool`, `HyperscribeTool`, `SelectionTool`, `NoteMoverTool`, `SpecialToolsTool`, `SmartShapesTool`, `ArticulationTool`, `expr_tool`, `lyric_tool`, `chord_tool`, `PageLayoutTool`)
3. **Symbol address verification in `scripts/check.sh`:**
   - Extract all `0x100[0-9a-f]{6}` virtual addresses cited in `docs/STRUCTURE.md`, assert that a minimum count of distinct symbol addresses is present, and when `$FINALE_ANALYSIS_EXECUTABLE` exists on disk, verify via `nm -n "$FINALE_ANALYSIS_EXECUTABLE"` that every cited address is an actual symbol address in the binary.

### Verification commands to run

```bash
scripts/finale-env.sh sh scripts/check.sh
```

(Which runs `bash -n` on toolchain scripts, hermetic `finale-env.sh` checks, Markdown link and `docs/STRUCTURE.md` structural/symbol checks, `python3 scripts/test_finale_fixtures.py`, `node --test scripts/finale-gui.test.mjs`, `swift build --package-path app`, and `swift test --package-path app`.)

## Alternatives Rejected

1. **Committing a raw `nm` dump or generated JSON symbol database into the repository.**
   - *Rejected:* The raw `Finale-arm64` symbol table has 91,687 lines (~6 MB) dominated by C++ STL template instantiations (`std::__1::*` accounts for >8,300 symbols) and compiler-generated outlines (`_OUTLINED_FUNCTION_*`). Committing a raw dump bloats the repository without explaining Finale's top-down score organization. Instead, `docs/STRUCTURE.md` groups curated, demangled domain symbols by structural unit and provides exact reproduction commands against `$FINALE_ANALYSIS_EXECUTABLE`.
2. **Folding the entire symbol-table breakdown directly into `docs/ROADMAP.md` or `docs/PROCESS-RESULTS.md`.**
   - *Rejected:* `docs/ROADMAP.md` tracks `.musx` EnigmaXML segment implementation status in `app/`, and `docs/PROCESS-RESULTS.md` records empirical `.musx` corpus and round-trip experiment evidence. Mixing a comprehensive top-down binary symbol reference and 20+ tool breakdown into either file would obscure their primary purpose. A dedicated `docs/STRUCTURE.md` cross-linked from `README.md` and `docs/ROADMAP.md` keeps each document focused.
3. **Adding speculative Swift stubs or unused tool enums to `MusxKit`/`FinaleRev` in this issue.**
   - *Rejected:* Issue #17 asks for a top-down structural document derived from the Finale binary symbol table to guide implementation of the reverse-engineered app. Adding unexercised Swift types before their corresponding roadmap slices would violate minimal-scope discipline.

## Risks and Mitigations

- **Risk: Hermetic test environments may not have `$FINALE_ANALYSIS_EXECUTABLE` installed at `~/.local/share/finalerev/work/binaries/Finale-arm64`.**
  - *Mitigation:* `scripts/check.sh` always validates the document's presence, links, required structural headings, symbol namespaces, and well-formed `0x100...` address citations hermetically, and additionally cross-checks every cited address against `nm -n "$FINALE_ANALYSIS_EXECUTABLE"` whenever the analysis binary is present on the host.
- **Risk: C++ template instantiations (`std::__1::__tree<...>`) or destructor thunks obscure the core domain methods.**
  - *Mitigation:* Symbol extraction filters out `std::__1::` container boilerplate and prioritizes primary class methods, `MarkupReaderForTag::LoopThroughMarkup<T>` serializers, `edb::` record managers, `edraw::` layout/drawing methods, `eedit::` mutations, and `ftool::` tool handlers, citing exact addresses verified in `Finale-arm64`.
- **Risk: Broken relative links between `README.md`, `docs/ROADMAP.md`, and `docs/STRUCTURE.md`.**
  - *Mitigation:* `scripts/check.sh` automatically validates every relative link across `README.md` and `docs/*.md`.

## Conclusion

By analyzing the 91,687 symbols of the pinned `Finale-arm64` binary and organizing them top-down in `docs/STRUCTURE.md`—from `ENIGMAFILE` and `edraw::EPageMgr` / `PageSpec` / `StaffSystemInfo` through `StaffSpecBase` / `StaffGroup` / `StaffStyle`, `KeySignatureOptions` / `TimeSignatureOptions` / `MSPEC`, `MeasSpecListMgr` / `GFHOLD` / `FRAMESPEC` / `IMTRACKER`, and `FinEntry` / `TENTRY` / `HENTRY` / `ENTREPORT` / `NOTEREPORT` (stems, flags, beams, ties, dots, tuplets) down to every interactive `ftool::*` tool—we establish a verified, symbol-backed architectural blueprint for implementing `MusxKit` and `FinaleRev`.
