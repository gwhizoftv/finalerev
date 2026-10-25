# Score structure in the Finale symbol table

This document describes a Finale score from the top down: page, staff, key
and time signature, measure, then note with its stem, flag and beam. After
that it covers the tools that edit the score, one tool at a time. For each
unit it groups the symbol names from the Finale binary that manage it.

The source is Finale **27.4.1.146**. The universal executable has SHA-256
`49a550b033deb1d7d32920db66264a96c12ce65f873aea2ac8ec90eec9df4dc9`. Its thin
arm64 analysis copy has SHA-256
`ae22f1b3604de365256a2e932a3309a06216421ac7975906facc48da952aec8c`. Both are
recorded in [TOOLING.md](TOOLING.md). Every name cited here comes from this
command:

```bash
scripts/finale-env.sh sh -c 'nm -j "$FINALE_ANALYSIS_EXECUTABLE" | xcrun llvm-cxxfilt'
```

Facts about that symbol table:

- `nm -j` prints 91,687 names. 1,392 of them are undefined imports, which
  leaves 90,295 defined.
- The musical types are local symbols, so `nm -g` alone would miss them.
- Ghidra's 52,455 analyzed procedures are a different set, and are not used
  here.
- There is **no symbol named `StaffCount`**. Staff order is the `INSTUSED`
  record list held by `IULIST`.

**How to read the names.** A citation is the demangled qualifier and member,
with parameters removed. `.cold` clones are folded into their function. A
role sentence only restates what a name says; it is not a claim about
behavior. The exception is the load path, where
[PROCESS-RESULTS.md](PROCESS-RESULTS.md#targeted-static-analysis) gives the
static-analysis evidence. That section is not repeated here.

**Markup file IO.** Most record types below read and write the file through
the same members: `MSPEC::FX_LoadEData` and `MSPEC::FX_SaveEData`, and
`PageSpec::m_markupMap` with `PageSpec::GenerateMarkup` for markup. This pattern is not listed again for each
type.

**Checking.** `python3 scripts/test_score_structure.py --structure-only`
checks this document's outline. Run without `--structure-only` through
`scripts/finale-env.sh`, it also checks every cited name and every derived
method list against the pinned binary.

## Page

A page is a numbered record with a size, margins and a first system. The
document-wide page format options supply the defaults. A separate drawing
manager builds the visible page from those records.

### Object and page table

The drawing side keeps one page manager: `edraw::EPageMgr::GetEPageMgr`,
`edraw::EPageMgr::ClearEPage`, `edraw::EPageMgr::SetPageNum`,
`edraw::EPageMgr::InitPageIMT` and `edraw::EPageMgr::DoDrawPage`. It holds
drawn pages as `edraw::Page_Object` entries in an `edraw::Page_Table`. The
rest of `edraw::EPageMgr` is drawing and hit-testing, and is not listed.

### Size and margins

`PageSpec` is one page. It is created, loaded, saved and counted, and holds
its own width, height, margins, scaling and first system:
`PageSpec::CountMaxPages`, `PageSpec::CountPages`, `PageSpec::CreatePageSpec`,
`PageSpec::DeletePageSpec`, `PageSpec::ExistPageSpec`,
`PageSpec::ExistPageSpecPart`, `PageSpec::GetLayoutSpace`,
`PageSpec::GetMarginRect`, `PageSpec::GetOffsetMarginRect`,
`PageSpec::GetOffsetPageRect`, `PageSpec::GetPageRect`,
`PageSpec::GetPageSpec`, `PageSpec::GetTotalSystemHeight`,
`PageSpec::IsPageBlank`, `PageSpec::LoadPageSpec`, `PageSpec::SavePageSpec`,
`PageSpec::SetFirstSystem`, `PageSpec::SetHeight`, `PageSpec::SetMargBottom`,
`PageSpec::SetMargLeft`, `PageSpec::SetMargRight`, `PageSpec::SetMargTop`,
`PageSpec::SetPercent`, `PageSpec::SetScaleContentOnly`, `PageSpec::SetWidth`.

`PageFormatOptions` is the document default. It has separate left-page,
right-page and first-page margins, system margins, and score and part
variants:
`PageFormatOptions::CreatePageFormatOptions`,
`PageFormatOptions::SetAdjustPageScope`,
`PageFormatOptions::SetAvoidSystemMarginCollisions`,
`PageFormatOptions::SetDifferentFirstPageMargin`,
`PageFormatOptions::SetDifferentFirstSysMargin`,
`PageFormatOptions::SetFacingPages`,
`PageFormatOptions::SetFirstPageMarginTop`,
`PageFormatOptions::SetFirstSysMarginDistance`,
`PageFormatOptions::SetFirstSysMarginLeft`,
`PageFormatOptions::SetFirstSysMarginTop`,
`PageFormatOptions::SetLeftPageMarginBottom`,
`PageFormatOptions::SetLeftPageMarginLeft`,
`PageFormatOptions::SetLeftPageMarginRight`,
`PageFormatOptions::SetLeftPageMarginTop`,
`PageFormatOptions::SetPageFormatParts`,
`PageFormatOptions::SetPageFormatScore`, `PageFormatOptions::SetPageHeight`,
`PageFormatOptions::SetPagePercent`, `PageFormatOptions::SetPageWidth`,
`PageFormatOptions::SetRawStaffHeight`,
`PageFormatOptions::SetRightPageMarginBottom`,
`PageFormatOptions::SetRightPageMarginLeft`,
`PageFormatOptions::SetRightPageMarginRight`,
`PageFormatOptions::SetRightPageMarginTop`,
`PageFormatOptions::SetSysDistanceBetween`,
`PageFormatOptions::SetSysMarginBottom`,
`PageFormatOptions::SetSysMarginLeft`,
`PageFormatOptions::SetSysMarginRight`,
`PageFormatOptions::SetSysMarginTop`, `PageFormatOptions::SetSysPercent`.

### Items attached to a page

Text and ossia frames can be attached to a page rather than to a measure.
The records are `PageTextAssign` and `PageOssiaAssign`, drawn as
`edraw::Page_Att_Text_Object` and `edraw::Page_Att_Ossia_Object`.

### Dialogs that edit page size and margins

The page-layout dialogs are `fcdlg::FCPgLayoutEditPageMargins` and
`fcdlg::FCPageLayoutEditSysMargins`. The Page Format dialog's controller keeps
the last valid values:
`-[FCPageFormatDlgController lastValidPageWidth]`,
`-[FCPageFormatDlgController lastValidPageHeight]`,
`-[FCPageFormatDlgController setLastValidPageWidth:]`,
`-[FCPageFormatDlgController setLastValidPageHeight:]`,
`-[FCPageFormatDlgController lastValidLeftPageLeftMargin]`,
`-[FCPageFormatDlgController lastValidSystemLeftMargin]`,
`-[FCPageFormatDlgController lastValidFirstStaffLeftMargin]`.
Other `fcdlg` types whose names end in `Page` are pages of a property-sheet
dialog, not score pages ([Names left out](#names-left-out)).

## Staff

A staff has two halves. Its definition (lines, clef, transposition, names,
what is hidden) is one record per staff. Its place in the score is an entry
in an ordered list. A staff system groups those list entries for a range of
measures.

### How many staves and their order

The score's staff order is an `IULIST` of `INSTUSED` records. Each record
places one staff at a distance from the top, over a measure and EDU range:
`INSTUSED::CreateInstUsed`, `INSTUSED::DeleteRange`, `INSTUSED::ExistPart`,
`INSTUSED::GetIUTrackType`, `INSTUSED::GetMatchingScrollViewStyleIUCmper`,
`INSTUSED::GetMatchingStudioViewStyleIUCmper`,
`INSTUSED::IsScrollViewStyleIUCmper`, `INSTUSED::IsStudioViewStyleIUCmper`,
`INSTUSED::LoadInstUsed`, `INSTUSED::SaveInstUsed`,
`INSTUSED::SetDistFromTop`, `INSTUSED::SetEndEdu`, `INSTUSED::SetEndMeas`,
`INSTUSED::SetIUTrackType`, `INSTUSED::SetInst`, `INSTUSED::SetRange`,
`INSTUSED::SetStartEdu`, `INSTUSED::SetStartMeas`, `INSTUSED::SetTrackType`.

The list counts, finds and orders them:
`IULIST::AppendIU`, `IULIST::CountInstruments`,
`IULIST::GetAlterDistanceMaxValues`, `IULIST::GetBottomStaffRefLine`,
`IULIST::GetDistanceFromTop`, `IULIST::GetDistanceFromTopStaffLineAbove`,
`IULIST::GetDistanceToTopStaffLineBelow`, `IULIST::GetIUSlotFromInst`,
`IULIST::GetInstAtVertPos`, `IULIST::GetInstFromIUSlot`,
`IULIST::GetInstrumentIDList`, `IULIST::GetLinkedPartsForInst`,
`IULIST::GetSlotAfterHiddenStaff`, `IULIST::GetSlotBeforeHiddenStaff`,
`IULIST::GetStaffSystemBottom`, `IULIST::GetTopStaffDistanceFromTop`,
`IULIST::GetVoicedLinkedPartsForInst`, `IULIST::InsertIU`,
`IULIST::LoadIUlist`, `IULIST::LoadIUlistPart`, `IULIST::SaveIUlist`,
`IULIST::SetDistanceFromTop`, `IULIST::SetDistanceFromTopStaffLineAbove`,
`IULIST::SetInstUsed`.

### Where a staff system starts and ends

`StaffSystemSpec` is one system: its start and end measure, its margins, its
scaling and its own staff list:
`StaffSystemSpec::CreateIUList`, `StaffSystemSpec::CreateIUListIfNecessary`,
`StaffSystemSpec::CreateStaffSystemSpec`, `StaffSystemSpec::ExistPart`,
`StaffSystemSpec::GetIUList`, `StaffSystemSpec::GetNewStaffSystemID`,
`StaffSystemSpec::GetStaffHeight`, `StaffSystemSpec::GetStaffPerc`,
`StaffSystemSpec::GetSystemHeight`, `StaffSystemSpec::LoadByMeas`,
`StaffSystemSpec::LoadStaffSystemSpec`, `StaffSystemSpec::SaveStaffSystemSpec`,
`StaffSystemSpec::SetBottom`, `StaffSystemSpec::SetDistanceToPrev`,
`StaffSystemSpec::SetDoFreezeSplit`, `StaffSystemSpec::SetEndMeas`,
`StaffSystemSpec::SetExtraEndSystemSpace`,
`StaffSystemSpec::SetExtraStartSystemSpace`,
`StaffSystemSpec::SetHasStaffScaling`, `StaffSystemSpec::SetHorzPercent`,
`StaffSystemSpec::SetLeft`, `StaffSystemSpec::SetNoNames`,
`StaffSystemSpec::SetPlaceEndSpaceBeforeBarline`, `StaffSystemSpec::SetRight`,
`StaffSystemSpec::SetScaleContentOnly`, `StaffSystemSpec::SetScaleVert`,
`StaffSystemSpec::SetSsysPercent`, `StaffSystemSpec::SetStaffHeight`,
`StaffSystemSpec::SetStaffPerc`, `StaffSystemSpec::SetStartMeas`,
`StaffSystemSpec::SetTop`.

The drawn system is `edraw::StaffSystemInfo`. A page links to its systems
through `PageSpec::SetFirstSystem` and `PageSpec::GetTotalSystemHeight`
([Size and margins](#size-and-margins)).

### Staff definition

`StaffSpec` loads, saves and steps through staff records:
`StaffSpec::CreateStaffSpec`, `StaffSpec::CreateStaffSpecFromData`,
`StaffSpec::CreateTapTempoStaff`, `StaffSpec::GetAlternateNotationRange`,
`StaffSpec::GetInstUUIDAtMeas`, `StaffSpec::GetStaffNamePosition`,
`StaffSpec::GetStaffSpecInstUUID`, `StaffSpec::GetStafflineRange`,
`StaffSpec::IsTextInUse`, `StaffSpec::LoadNextStaffSpec`,
`StaffSpec::LoadPrevStaffSpec`, `StaffSpec::LoadShapeNoteList`,
`StaffSpec::LoadStaffSpec`, `StaffSpec::SaveStaffSpec`.
`StaffSpec::GetStafflineRange` is the line range of one staff, not the number
of staves. `StaffSpec` also has a family of version migrators, for example
`StaffSpec::ConvertToEDTStaffSpec2014`, which are not listed.

`StaffSpecBase` holds the staff's attributes. Grouped by what the names say:

- Staff lines, height and barline extent:
  `StaffSpecBase::CountStaffLines`, `StaffSpecBase::GetBarlineBottomEfix32`,
  `StaffSpecBase::GetBarlineTopEfix32`, `StaffSpecBase::GetBottomBarlineOffset`,
  `StaffSpecBase::GetCustomStaffLineState`, `StaffSpecBase::GetCustomStaffLines`,
  `StaffSpecBase::GetCustomStaffMaxLines`,
  `StaffSpecBase::GetCustomStaffMaxLinesAboveRefLine`,
  `StaffSpecBase::GetHarmonicMidLine`,
  `StaffSpecBase::GetLineOffsetForBottomStaffLine`,
  `StaffSpecBase::GetLineOffsetForTopStaffLine`,
  `StaffSpecBase::GetNormalStaffLines`, `StaffSpecBase::GetStaffBottomEfix32`,
  `StaffSpecBase::GetStaffBottomEvpu32`, `StaffSpecBase::GetStaffHeightEvpu32`,
  `StaffSpecBase::GetStaffLinePositionEfix32`, `StaffSpecBase::GetStaffLines`,
  `StaffSpecBase::GetStaffLocation`, `StaffSpecBase::GetStaffTopEfix32`,
  `StaffSpecBase::GetStaffTopEvpu32`, `StaffSpecBase::GetTopBarlineOffset`,
  `StaffSpecBase::IsInStaffWithPadding`, `StaffSpecBase::IsOnLine`,
  `StaffSpecBase::IsOnStaffLine`, `StaffSpecBase::IsStaffLineVisible`,
  `StaffSpecBase::SetBlineBreak`, `StaffSpecBase::SetBotRepeatDotOff`,
  `StaffSpecBase::SetBottomBarlineOffset`, `StaffSpecBase::SetCustomStaff`,
  `StaffSpecBase::SetCustomStaffLineState`, `StaffSpecBase::SetCustomStaffLines`,
  `StaffSpecBase::SetLineSpacing`, `StaffSpecBase::SetNormalStaffLines`,
  `StaffSpecBase::SetRbarBreak`, `StaffSpecBase::SetStaffLine`,
  `StaffSpecBase::SetStaffLines`, `StaffSpecBase::SetTopBarlineOffset`,
  `StaffSpecBase::SetTopRepeatDotOff`.
- Names, numbering and instrument:
  `StaffSpecBase::GetIUTrackType`, `StaffSpecBase::GetInstrumentID`,
  `StaffSpecBase::GetInstrumentName`, `StaffSpecBase::GetInstrumentUUID`,
  `StaffSpecBase::GetNewStaffNumber`, `StaffSpecBase::SetAbbrvName`,
  `StaffSpecBase::SetAutoNum`, `StaffSpecBase::SetFullName`,
  `StaffSpecBase::SetIUTrackType`, `StaffSpecBase::SetInstrumentUUID`,
  `StaffSpecBase::SetIuTrackType`, `StaffSpecBase::SetShowNameParts`,
  `StaffSpecBase::SetUseAutoNum`.
- Key, time and transposition:
  `StaffSpecBase::DoTransposedClef`, `StaffSpecBase::SetFloatKeys`,
  `StaffSpecBase::SetFloatTime`, `StaffSpecBase::SetKeySig`,
  `StaffSpecBase::SetNoKey`, `StaffSpecBase::SetSimplifyKey`,
  `StaffSpecBase::SetTransposeChromatic`,
  `StaffSpecBase::SetTransposeChromaticAlterationPart`,
  `StaffSpecBase::SetTransposeChromaticDiatonicPart`,
  `StaffSpecBase::SetTransposeClef`, `StaffSpecBase::SetTransposeIntervalAdjust`,
  `StaffSpecBase::SetTransposeKeySigAdjust`, `StaffSpecBase::SetTransposition`.
- Stems drawn on this staff (see [Stem](#stem)):
  `StaffSpecBase::GetStemDirection`, `StaffSpecBase::SetAltRhythmStemsUp`,
  `StaffSpecBase::SetHorzStemOffDown`, `StaffSpecBase::SetHorzStemOffUp`,
  `StaffSpecBase::SetStemDir`, `StaffSpecBase::SetStemDirection`,
  `StaffSpecBase::SetStemReversal`, `StaffSpecBase::SetStemStartFromStaff`,
  `StaffSpecBase::SetStemsFixedEnd`, `StaffSpecBase::SetStemsFixedStart`,
  `StaffSpecBase::SetVertStemEndOffDown`, `StaffSpecBase::SetVertStemEndOffUp`,
  `StaffSpecBase::SetVertStemStartOffDown`,
  `StaffSpecBase::SetVertStemStartOffUp`.
- What the staff hides:
  `StaffSpecBase::SetAltHideArtics`, `StaffSpecBase::SetAltHideExpressions`,
  `StaffSpecBase::SetAltHideLyrics`, `StaffSpecBase::SetAltHideOtherArtics`,
  `StaffSpecBase::SetAltHideOtherExpressions`,
  `StaffSpecBase::SetAltHideOtherLyrics`, `StaffSpecBase::SetAltHideOtherNotes`,
  `StaffSpecBase::SetAltHideOtherSmartShapes`,
  `StaffSpecBase::SetAltHideSmartShapes`, `StaffSpecBase::SetHideBarlines`,
  `StaffSpecBase::SetHideBeams`, `StaffSpecBase::SetHideChords`,
  `StaffSpecBase::SetHideClefs`, `StaffSpecBase::SetHideDots`,
  `StaffSpecBase::SetHideFretboards`, `StaffSpecBase::SetHideKeySigs`,
  `StaffSpecBase::SetHideKeySigsShowAccis`, `StaffSpecBase::SetHideLyrics`,
  `StaffSpecBase::SetHideMeasNums`, `StaffSpecBase::SetHideMode`,
  `StaffSpecBase::SetHideRehearsalMarks`, `StaffSpecBase::SetHideRepeatBottomDot`,
  `StaffSpecBase::SetHideRepeatTopDot`, `StaffSpecBase::SetHideRepeats`,
  `StaffSpecBase::SetHideRests`, `StaffSpecBase::SetHideRptBars`,
  `StaffSpecBase::SetHideStaffLines`, `StaffSpecBase::SetHideStaffNameInScore`,
  `StaffSpecBase::SetHideStems`, `StaffSpecBase::SetHideTies`,
  `StaffSpecBase::SetHideTimeSigsInParts`,
  `StaffSpecBase::SetHideTimeSigsInScore`, `StaffSpecBase::SetHideTuplets`.
- Alternate notation and tablature:
  `StaffSpecBase::GetAlternateNotationStuff`, `StaffSpecBase::SetAltLayer`,
  `StaffSpecBase::SetAltNotation`, `StaffSpecBase::SetAltSlashDots`,
  `StaffSpecBase::SetAlternateNotationStuff`,
  `StaffSpecBase::SetBreakTabLinesAtNotes`, `StaffSpecBase::SetCapoPos`,
  `StaffSpecBase::SetFretInstID`, `StaffSpecBase::SetLowestFret`,
  `StaffSpecBase::SetShowTabClefAllSys`,
  `StaffSpecBase::SetStaffSpecToTabDefaults`, `StaffSpecBase::SetUseTabLetters`,
  `StaffSpecBase::SetVertTabNumOff`.
- Rest offsets:
  `StaffSpecBase::GetRestAdjust`, `StaffSpecBase::SetDwRestOffset`,
  `StaffSpecBase::SetHRestOffset`, `StaffSpecBase::SetOtherRestOffset`,
  `StaffSpecBase::SetWRestOffset`.
- The record itself, clefs and other display settings:
  `StaffSpecBase::DeleteStaffSpec`,
  `StaffSpecBase::DeleteStaffSpecAndCompanionRecords`,
  `StaffSpecBase::GetStaffSetupType`, `StaffSpecBase::IsCloseGapStaff`,
  `StaffSpecBase::IsCutawayStaff`, `StaffSpecBase::IsMultiStaff`,
  `StaffSpecBase::LoadStaffSpecBase`, `StaffSpecBase::SetBlankMeasure`,
  `StaffSpecBase::SetDefaultClef`, `StaffSpecBase::SetFlatBeams`,
  `StaffSpecBase::SetForceClef`, `StaffSpecBase::SetHasStaffStyles`,
  `StaffSpecBase::SetNoOptimized`, `StaffSpecBase::SetNotationStyle`,
  `StaffSpecBase::SetRedisplayLayerAccis`, `StaffSpecBase::SetShowNoteColors`,
  `StaffSpecBase::SetUseNoteShapes`.

### Groups and styles

Staves are grouped by `StaffGroup` records, and a multi-staff instrument is
a `MultiStaffInstGroup`. A `StaffStyle` is assigned to staves by
`StaffStyleAssign`.

### Items at the start or end of a staff

A staff starts with its name (`StaffSpecBase::SetFullName`, drawn as
`edraw::StaffName_Object`) and its clef, which is a `CLEFDEF` from the
`ClefOptions` clef list. The key and time signatures that follow are in
[Key signature and time signature](#key-signature-and-time-signature). The
left barline is in [Barlines](#barlines).

## Key signature and time signature

The measure record carries the time signature, and [ROADMAP.md](ROADMAP.md)
places the key there too (`measSpec` / `keySig`). Floating key and time
changes are a separate record.

### Key signature

`EKeySig` sets up and sweeps keys, with linear and non-linear variants:
`EKeySig::SetupKeySig`, `EKeySig::SetKeySig`, `EKeySig::GetNewLinearKey`,
`EKeySig::GetNewNonLinearKey`, `EKeySig::SweepLinearKeySigs`,
`EKeySig::SweepNonLinearKeySigs`.
The document key options:
`KeySignatureOptions::SetKeyFront`, `KeySignatureOptions::SetKeyBack`,
`KeySignatureOptions::SetKeyTime`.
A non-standard key's attributes are a `KEYSATTRIB`:
`KEYSATTRIB::SetGotoKey`, `KEYSATTRIB::SetMiddleCKey`,
`KEYSATTRIB::GetKeyAttributes`.

### Time signature

The measure record carries an actual and a display time signature:
`MeasSpecData::SetTimeSig`, `MeasSpecData::SetDispTimeSig`,
`MeasSpecData::DeleteTimeSig`, `MeasSpecData::DeleteDispTimeSig`.
A composite meter is a `COMPTIMESIG` with upper and lower groups:
`COMPTIMESIG::LoadCompositeTimeSig`, `COMPTIMESIG::AddUpper`,
`COMPTIMESIG::AddLower`, `COMPTIMESIG::countTUgroups`,
`COMPTIMESIG::countTLgroups`.
The value types are `TIMESIG` and `METATIMESIG`; document defaults are
`TimeSignatureOptions`.

### A change of key or time inside the score

`FloatKeyTime` holds a key, a time signature and a display time signature,
each with a has-flag:
`FloatKeyTime::CreateFloatKeyTime`, `FloatKeyTime::DeleteDispTimeSig`,
`FloatKeyTime::DeleteFloatKeyTime`, `FloatKeyTime::DeleteTimeSig`,
`FloatKeyTime::ExistFloatKeyTime`, `FloatKeyTime::GetDispTimeSig`,
`FloatKeyTime::GetTimeSig`, `FloatKeyTime::LoadFloatKeyTime`,
`FloatKeyTime::SaveFloatKeyTime`, `FloatKeyTime::SetAltDenTsig`,
`FloatKeyTime::SetAltNumTsig`, `FloatKeyTime::SetBeats`,
`FloatKeyTime::SetDispBeats`, `FloatKeyTime::SetDispDivBeat`,
`FloatKeyTime::SetDispTimeSig`, `FloatKeyTime::SetDisplayAbbrvTime`,
`FloatKeyTime::SetDisplayAltDenTsig`, `FloatKeyTime::SetDisplayAltNumTsig`,
`FloatKeyTime::SetDivBeat`, `FloatKeyTime::SetHasDispTime`,
`FloatKeyTime::SetHasKey`, `FloatKeyTime::SetHasTime`, `FloatKeyTime::SetKey`,
`FloatKeyTime::SetKeySig`, `FloatKeyTime::SetTimeSig`.

## Measure

A measure is one record. Numbering is a set of regions over measure ranges. Barlines are document options. Expressions, text and
ossias are attached to a measure as separate assignment records.

### Measure record

The record's time signature members are under
[Time signature](#time-signature). The database creates, inserts, deletes,
copies and saves measure records:
`edb::MeasSpecListMgr::CreateMeasSpec`, `edb::MeasSpecListMgr::InsertMeasSpec`,
`edb::MeasSpecListMgr::DeleteMeasSpec`, `edb::MeasSpecListMgr::CopyMeasSpec`,
`edb::MeasSpecListMgr::SaveMeasSpec`.

### Numbering

`MeasNumbRegion` numbers a range of measures with a style, prefix, suffix and
time format, separately for the score and parts:
`MeasNumbRegion::CreateMeasNumbRegion`,
`MeasNumbRegion::CreateMeasureNumberString`,
`MeasNumbRegion::GetMeasureNumberStyle`,
`MeasNumbRegion::GetMeasureNumberTimeStyle`, `MeasNumbRegion::GetPrefix`,
`MeasNumbRegion::GetScoreOrPartData`, `MeasNumbRegion::GetShowInViewStyle`,
`MeasNumbRegion::GetSuffix`, `MeasNumbRegion::GetTimePrecision`,
`MeasNumbRegion::LoadMeasNumbRegion`,
`MeasNumbRegion::LoadMeasNumbRegionForMeas`,
`MeasNumbRegion::SaveMeasNumbRegion`, `MeasNumbRegion::SetBase`,
`MeasNumbRegion::SetCountFromOne`, `MeasNumbRegion::SetDoubleUp`,
`MeasNumbRegion::SetEndMeas`, `MeasNumbRegion::SetHidePage`,
`MeasNumbRegion::SetHideScroll`, `MeasNumbRegion::SetIncludeHours`,
`MeasNumbRegion::SetMeasureNumberEnclosure`,
`MeasNumbRegion::SetMeasureNumberStyle`,
`MeasNumbRegion::SetMeasureNumberTimeStyle`, `MeasNumbRegion::SetNoZero`,
`MeasNumbRegion::SetOffset`, `MeasNumbRegion::SetPartData`,
`MeasNumbRegion::SetPrefix`, `MeasNumbRegion::SetRegion`,
`MeasNumbRegion::SetScoreData`, `MeasNumbRegion::SetSmpteFrames`,
`MeasNumbRegion::SetStartChar`, `MeasNumbRegion::SetStartMeas`,
`MeasNumbRegion::SetSuffix`, `MeasNumbRegion::SetTime`,
`MeasNumbRegion::SetTimePrecision`, `MeasNumbRegion::SetUseScoreInfoForPart`.
A drawn number is an `edraw::Meas_Number_Object`.

### Barlines

Barline drawing is set document-wide:
`BarlineOptions::SetDrawBarlines`,
`BarlineOptions::SetDrawLeftBarlineSingleStaff`,
`BarlineOptions::SetDrawLeftBarlineMultipleStaves`,
`BarlineOptions::SetDrawFinalBarlineOnLastMeas`,
`BarlineOptions::SetDrawCloseSystemBarline`,
`BarlineOptions::SetDrawDoubleBarlineBeforeKeyChanges`,
`BarlineOptions::SetBarlineWidth`.

### Items at a point in the measure

Expressions, text and ossias are assigned to a measure by `MeasExprAssign`,
`MeasTextAssign` and `MeasOssiaAssign`. Page-attached text and ossias are
under [Items attached to a page](#items-attached-to-a-page).

## Note, stem, flag, and beam

An entry is one rhythmic event: a rest, a note or a chord. Its notes carry
pitch. Stems, flags and beams each have their own options and adjustment
records.

### Entry and note

`ENOTE` is one note of an entry. It has a harmonic level and alteration, an
accidental flag, a tie start, and an enharmonic flip:
`ENOTE::SetHarmLev`, `ENOTE::SetHarmAlt`, `ENOTE::SetShowAcci`,
`ENOTE::SetTieStart`, `ENOTE::enharmonic`.
`TENTRY` is the entry, which converts between note and rest:
`TENTRY::DeleteNote`, `TENTRY::NoteToRest`, `TENTRY::RestToNote`,
`TENTRY::CopyTGFNote`.
Document defaults are `NoteRestOptions` and `GraceNoteOptions`. Of
`NoteRestOptions`, only `NoteRestOptions::SetDoCrossStaff` and
`NoteRestOptions::SetDoShapeNotes` are cited.

### Stem

Document stem options set lift and width (`StemOptions::SetStemLift`,
`StemOptions::SetStemWidth`). A stem definition is loaded by
`StemDef::LoadStemDef`, and a per-entry stem change is a `StemAdjust`. Stem
direction is also a staff attribute, `StaffSpecBase::SetStemDir`
([Staff definition](#staff-definition)). EnigmaXML has no row for stem
options in [ROADMAP.md](ROADMAP.md).

### Flag

`FlagOptions` sets horizontal and vertical adjustments for up and down flags,
in plain, `2` and `16` variants:
`FlagOptions::SetDownHAdj`, `FlagOptions::SetDownHAdj16`,
`FlagOptions::SetDownHAdj2`, `FlagOptions::SetDownVAdj`,
`FlagOptions::SetDownVAdj16`, `FlagOptions::SetDownVAdj2`,
`FlagOptions::SetUpHAdj`, `FlagOptions::SetUpHAdj16`,
`FlagOptions::SetUpHAdj2`, `FlagOptions::SetUpVAdj`,
`FlagOptions::SetUpVAdj16`, `FlagOptions::SetUpVAdj2`.
EnigmaXML has no row for flag options in [ROADMAP.md](ROADMAP.md).

### Beam group

Document options limit slope and set width (`BeamOptions::SetMaxSlope`,
`BeamOptions::SetBeamWidth`). A `BeamAlt` changes a beam's duration grouping,
offsets, style and width: `BeamAlt::SetDura`, `BeamAlt::SetXAdd`,
`BeamAlt::SetYAdd`, `BeamAlt::SetStyle`, `BeamAlt::SetBeamWidth`. A
`BeamExtend` extends a beam. `BEAMINFO` computes one beam:
`BEAMINFO::AdjustDownSlopeBeam`, `BEAMINFO::AdjustFlatBeam`,
`BEAMINFO::AdjustProjectedBeamToAvoidArtics`, `BEAMINFO::AdjustUpSlopeBeam`,
`BEAMINFO::AdjustWithinStaff`, `BEAMINFO::AdjustWithinStaffAfterArtics`,
`BEAMINFO::ApplyManualAdjustments`,
`BEAMINFO::ApplyManualAdjustmentsForArtics`,
`BEAMINFO::CalcInnerMostBeamEdge`, `BEAMINFO::CalcProjectedInnerBeamEdge`,
`BEAMINFO::GetPrimaryBeamOuterEdgeFromHorzPos`,
`BEAMINFO::GetPrimaryBeamOuterEdges`,
`BEAMINFO::GetScaledBeamSeparationForScaleFactor`,
`BEAMINFO::GetScaledBeamThicknessEfix32ForScaleFactor`,
`BEAMINFO::GetScaledBeamThicknessForScaleFactor`,
`BEAMINFO::GetVertDistanceFromOuterBeamEdgeToInnerBeamEdge`,
`BEAMINFO::IsCrossStaffBeam`, `BEAMINFO::ModifyBeamHeightToAvoidArtics`,
`BEAMINFO::PushOutDownSlopeBeam`, `BEAMINFO::PushOutUpSlopeBeam`,
`BEAMINFO::calcbeam`.

## Tools

Each tool is a class in the `ftool` namespace that responds to events
through `Do…Handler` methods, such as init and exit, mouse, keys, menus,
palette, update, undo and redo. Some palette tools are children of a parent
tool.

### How tools are selected

`ftool::FinaleTool` is the shared base, and `ftool::FinaleToolManager` holds
the tools. The current tool is read and set with `ftool::GetCurrentTool` and
`ftool::SetCurrentTool`. A child tool's parent is `ftool::GetToolParent`, and
`ftool::IsSimpleTool`, `ftool::IsSmartTool` and `ftool::IsSpecialTool` sort
child tools into the three families below.

### Simple Entry

`ftool::SimpleEntryTool` enters notes with the mouse and keyboard. Its
handlers:
`ftool::SimpleEntryTool::DoActivateAppHandler`,
`ftool::SimpleEntryTool::DoAdjustMenusHandler`,
`ftool::SimpleEntryTool::DoAltToolExitHandler`,
`ftool::SimpleEntryTool::DoAltToolInitHandler`,
`ftool::SimpleEntryTool::DoChangeViewStyleHandler`,
`ftool::SimpleEntryTool::DoClickPlayDoneHandler`,
`ftool::SimpleEntryTool::DoClickPlayPrepareHandler`,
`ftool::SimpleEntryTool::DoDeactivateAppHandler`,
`ftool::SimpleEntryTool::DoExitMidiHandler`,
`ftool::SimpleEntryTool::DoInitMidiHandler`,
`ftool::SimpleEntryTool::DoKeyDownCommandHandler`,
`ftool::SimpleEntryTool::DoKeyDownHandler`,
`ftool::SimpleEntryTool::DoLayerChangeDoneHandler`,
`ftool::SimpleEntryTool::DoLayerChangePrepareHandler`,
`ftool::SimpleEntryTool::DoMenuDoneHandler`,
`ftool::SimpleEntryTool::DoMenuHandler`,
`ftool::SimpleEntryTool::DoMouseClickHandler`,
`ftool::SimpleEntryTool::DoMouseEnteredWindowHandler`,
`ftool::SimpleEntryTool::DoMouseExitedWindowHandler`,
`ftool::SimpleEntryTool::DoPaletteClickHandler`,
`ftool::SimpleEntryTool::DoPostUpdateHandler`,
`ftool::SimpleEntryTool::DoPreUpdateHandler`,
`ftool::SimpleEntryTool::DoRedoPrepareHandler`,
`ftool::SimpleEntryTool::DoRightMouseUpHandler`,
`ftool::SimpleEntryTool::DoScrollHandler`,
`ftool::SimpleEntryTool::DoSelectAllHandler`,
`ftool::SimpleEntryTool::DoSelectItemHandler`,
`ftool::SimpleEntryTool::DoSelectToolSwitchHandler`,
`ftool::SimpleEntryTool::DoSetCursorHandler`,
`ftool::SimpleEntryTool::DoTimerEventHandler`,
`ftool::SimpleEntryTool::DoToolExitHandler`,
`ftool::SimpleEntryTool::DoToolInitHandler`,
`ftool::SimpleEntryTool::DoUndoPrepareHandler`,
`ftool::SimpleEntryTool::DoUpdateBeginHandler`,
`ftool::SimpleEntryTool::DoUpdateDoneHandler`,
`ftool::SimpleEntryTool::DoViewPercChangeDoneHandler`.

Its palette child tools enter each duration and rest, and add dots,
accidentals, half steps, grace notes, ties and tuplets. They also repitch and
erase:
`ftool::Simple128thNoteTool`, `ftool::Simple128thRestTool`,
`ftool::Simple32ndNoteTool`, `ftool::Simple32ndRestTool`,
`ftool::Simple64thNoteTool`, `ftool::Simple64thRestTool`,
`ftool::SimpleDotTool`, `ftool::SimpleDoubleWholeNoteTool`,
`ftool::SimpleDoubleWholeRestTool`, `ftool::SimpleEighthNoteTool`,
`ftool::SimpleEighthRestTool`, `ftool::SimpleEraserTool`,
`ftool::SimpleFlatTool`, `ftool::SimpleGraceNoteTool`,
`ftool::SimpleHalfNoteTool`, `ftool::SimpleHalfRestTool`,
`ftool::SimpleHalfStepDownTool`, `ftool::SimpleHalfStepUpTool`,
`ftool::SimpleNaturalTool`, `ftool::SimpleQuarterNoteTool`,
`ftool::SimpleQuarterRestTool`, `ftool::SimpleRepitchTool`,
`ftool::SimpleSharpTool`, `ftool::SimpleSixteenthNoteTool`,
`ftool::SimpleSixteenthRestTool`, `ftool::SimpleTieTool`,
`ftool::SimpleTupletTool`, `ftool::SimpleWholeNoteTool`,
`ftool::SimpleWholeRestTool`.

### Speedy Entry

`ftool::SpeedyEntryTool` is the Speedy Entry tool; its frame type is
`SPEEDYFRAME`. Its handlers:
`ftool::SpeedyEntryTool::DoActivateAppHandler`,
`ftool::SpeedyEntryTool::DoAdjustMenusHandler`,
`ftool::SpeedyEntryTool::DoClickPlayDoneHandler`,
`ftool::SpeedyEntryTool::DoClickPlayPrepareHandler`,
`ftool::SpeedyEntryTool::DoDeactivateAppHandler`,
`ftool::SpeedyEntryTool::DoExitMidiHandler`,
`ftool::SpeedyEntryTool::DoInitMidiHandler`,
`ftool::SpeedyEntryTool::DoKeyDownHandler`,
`ftool::SpeedyEntryTool::DoLayerChangeDoneHandler`,
`ftool::SpeedyEntryTool::DoMenuDoneHandler`,
`ftool::SpeedyEntryTool::DoMenuHandler`,
`ftool::SpeedyEntryTool::DoMouseClickHandler`,
`ftool::SpeedyEntryTool::DoPaletteClickHandler`,
`ftool::SpeedyEntryTool::DoPostUpdateHandler`,
`ftool::SpeedyEntryTool::DoRedoPrepareHandler`,
`ftool::SpeedyEntryTool::DoScrollHandler`,
`ftool::SpeedyEntryTool::DoSelectItemHandler`,
`ftool::SpeedyEntryTool::DoToolExitHandler`,
`ftool::SpeedyEntryTool::DoToolInitHandler`,
`ftool::SpeedyEntryTool::DoUndoPrepareHandler`.

### Note Mover

`ftool::NoteMoverTool` moves notes, dragging with an `ftool::EMOVE_DRAG`.
Its handlers:
`ftool::NoteMoverTool::DoAdjustMenusHandler`,
`ftool::NoteMoverTool::DoKeyDownHandler`,
`ftool::NoteMoverTool::DoMenuGetStateHandler`,
`ftool::NoteMoverTool::DoMenuHandler`,
`ftool::NoteMoverTool::DoMouseClickHandler`,
`ftool::NoteMoverTool::DoPostUpdateHandler`,
`ftool::NoteMoverTool::DoRightMouseUpHandler`,
`ftool::NoteMoverTool::DoScrollHandler`,
`ftool::NoteMoverTool::DoSelectAllHandler`,
`ftool::NoteMoverTool::DoToolExitHandler`,
`ftool::NoteMoverTool::DoToolInitHandler`.

### Selection

`ftool::SelectionTool` selects items. `ftool::EditSelectTool` selects
regions, and can erase and redraw the selection
(`ftool::EditSelectTool::EraseCurrentSelection`,
`ftool::EditSelectTool::RedrawCurrentSelection`).

### Staff

`ftool::StaffTool` edits staves (see [Staff](#staff)). Its handlers:
`ftool::StaffTool::DoAdjustMenusHandler`, `ftool::StaffTool::DoClearHandler`,
`ftool::StaffTool::DoDeleteHandler`, `ftool::StaffTool::DoDragItemDoneHandler`,
`ftool::StaffTool::DoDragItemHandler`,
`ftool::StaffTool::DoDragItemPrepareHandler`,
`ftool::StaffTool::DoItemContextMenuCommandHandler`,
`ftool::StaffTool::DoItemContextMenuDisplayHandler`,
`ftool::StaffTool::DoKeyDownHandler`, `ftool::StaffTool::DoMenuGetStateHandler`,
`ftool::StaffTool::DoMenuHandler`, `ftool::StaffTool::DoMouseClickHandler`,
`ftool::StaffTool::DoNonSelectionHandleClick`,
`ftool::StaffTool::DoNudgeItemHandler`, `ftool::StaffTool::DoPaletteClickHandler`,
`ftool::StaffTool::DoPaletteDoubleClickHandler`,
`ftool::StaffTool::DoPostUpdateHandler`,
`ftool::StaffTool::DoPostUpdateInactiveHandler`,
`ftool::StaffTool::DoPreUpdateHandler`, `ftool::StaffTool::DoRedoPrepareHandler`,
`ftool::StaffTool::DoRightMouseUpHandler`, `ftool::StaffTool::DoSelectAllHandler`,
`ftool::StaffTool::DoSelectItemHandler`, `ftool::StaffTool::DoSingleClick`,
`ftool::StaffTool::DoToolExitHandler`, `ftool::StaffTool::DoToolInitHandler`,
`ftool::StaffTool::DoUndoPrepareHandler`, `ftool::StaffTool::DoViewPercHandler`.

### Measure

`ftool::MeasureTool` edits measures and measure regions (see
[Measure](#measure)). Its handlers:
`ftool::MeasureTool::DoAdjustMenusHandler`, `ftool::MeasureTool::DoClearHandler`,
`ftool::MeasureTool::DoDeleteHandler`,
`ftool::MeasureTool::DoDragItemDoneHandler`,
`ftool::MeasureTool::DoDragItemHandler`,
`ftool::MeasureTool::DoDragItemPrepareHandler`,
`ftool::MeasureTool::DoItemContextMenuCommandHandler`,
`ftool::MeasureTool::DoItemContextMenuDisplayHandler`,
`ftool::MeasureTool::DoKeyDownHandler`,
`ftool::MeasureTool::DoMS_ContextMenuRegionCommand`,
`ftool::MeasureTool::DoMS_ContextMenuSelectionCommand`,
`ftool::MeasureTool::DoMenuHandler`, `ftool::MeasureTool::DoMouseClickHandler`,
`ftool::MeasureTool::DoNudgeItemHandler`,
`ftool::MeasureTool::DoPaletteClickHandler`,
`ftool::MeasureTool::DoPaletteDoubleClickHandler`,
`ftool::MeasureTool::DoPostUpdateHandler`,
`ftool::MeasureTool::DoRedoPrepareHandler`,
`ftool::MeasureTool::DoRegionChangeDoneHandler`,
`ftool::MeasureTool::DoRegionChangePrepareHandler`,
`ftool::MeasureTool::DoRightMouseUpHandler`,
`ftool::MeasureTool::DoScrollHandler`,
`ftool::MeasureTool::DoSelectItemHandler`,
`ftool::MeasureTool::DoSetCursorHandler`,
`ftool::MeasureTool::DoToolExitHandler`,
`ftool::MeasureTool::DoToolInitHandler`,
`ftool::MeasureTool::DoUndoPrepareHandler`,
`ftool::MeasureTool::HandleUndoRedo`.

### Page Layout

`ftool::PageLayoutTool` edits pages and systems (see [Page](#page)).

### Key Signature

`ftool::KeySignatureTool` edits key signatures (see
[Key signature](#key-signature)).

### Time Signature

`ftool::TimeSignatureTool` edits time signatures (see
[Time signature](#time-signature)).

### Clef

`ftool::ClefTool` places clefs. Whether it is hidden is
`ftool::ClefToolIsHidden`.

### Tuplet

`ftool::TupletTool` edits tuplets, dragging them with `ftool::TupletDragger`
and `ftool::TupletDragHelper`. The record is `TupletDef`: the `tupletDef` row
of [ROADMAP.md](ROADMAP.md), and `TupletDefinition` in the app model.

### Articulation

`ftool::ArticulationTool` places articulations. It has its own single-key
shortcut handling (`ftool::ArticulationTool::HandleSingleKeyPress`), a
selection (`ftool::ArticSelection`) and a dragger
(`ftool::ArticulationDragger`).

### Lyrics

Lyrics are a namespace of functions, `ftool::lyric_tool`, for example
`ftool::lyric_tool::DoEditLyricTextKey` and
`ftool::lyric_tool::AdjustLyricAssignments`.

### Expressions

Expressions are the namespace `ftool::expr_tool`, for example
`ftool::expr_tool::AddNewExpression` and `ftool::expr_tool::EditExpression`.

### Chord

Chord symbols are the namespace `ftool::chord_tool`, for example
`ftool::chord_tool::AnalyzeNotesForChord` and
`ftool::chord_tool::ChordEditText`.

### Smart Shapes

`ftool::SmartShapesTool` is the parent of the shape tools: slurs, hairpins,
octave brackets, trills, glissandos, lines, brackets and tablature bends and
slides:
`ftool::Smart15maBracketTool`, `ftool::Smart8vaBracketTool`,
`ftool::SmartCrescendoTool`, `ftool::SmartCustomLineTool`,
`ftool::SmartDashedBracketTool`, `ftool::SmartDashedCurveTool`,
`ftool::SmartDashedDoubleBracketTool`, `ftool::SmartDashedLineTool`,
`ftool::SmartDashedSlurTool`, `ftool::SmartDecrescendoTool`,
`ftool::SmartGlissandoTool`, `ftool::SmartSolidBracketTool`,
`ftool::SmartSolidDoubleBracketTool`, `ftool::SmartSolidLineTool`,
`ftool::SmartSolidSlurTool`, `ftool::SmartTabBendAngleTool`,
`ftool::SmartTabBendCurveTool`, `ftool::SmartTabSlideTool`,
`ftool::SmartTrillNoTextTool`, `ftool::SmartTrillTextTool`.

### Special Tools

`ftool::SpecialToolsTool` is the parent of the fine-adjustment tools. They
cover note, notehead, accidental, dot and tie position, stems (see
[Stem](#stem)) and beams (see [Beam group](#beam-group)):
`ftool::SpecialAccidentalPositionTool`, `ftool::SpecialBeamAdjustTool`,
`ftool::SpecialBeamExtendTool`, `ftool::SpecialBeamStemAdjustTool`,
`ftool::SpecialBeamWidthTool`, `ftool::SpecialCustomStemTool`,
`ftool::SpecialDotAdjustTool`, `ftool::SpecialDoubleStemTool`,
`ftool::SpecialEntryPositionTool`, `ftool::SpecialFlipStubTool`,
`ftool::SpecialFreezeStemTool`, `ftool::SpecialNoteHeadPositionTool`,
`ftool::SpecialNoteHeadShapeTool`, `ftool::SpecialReverseStemTool`,
`ftool::SpecialSecondaryBeamAdjustTool`,
`ftool::SpecialSecondaryBeamBreakTool`, `ftool::SpecialStemAdjustTool`,
`ftool::SpecialTieAdjustTool`.

### Repeats

`ftool::RepeatTool` edits repeats.

### Text

`ftool::TextTool` edits text blocks and inserts text
(`ftool::TextTool::InsertText`).

### MIDI

`ftool::MIDITool` is the MIDI tool.

### Hyperscribe

`ftool::HyperscribeTool` is the HyperScribe entry tool.

### Graphics

`ftool::GraphicsTool` edits graphics.

### Resize

`ftool::ResizeTool` resizes. Separate functions resize a page and a staff
(`ftool::ResizePage`, `ftool::ResizeStaff`).

### Zoom

`ftool::ZoomTool` zooms the view.

### Hand Grabber

`ftool::HandGrabberTool` is the hand grabber.

### Ossia

`ftool::OssiaTool` places ossias, dragging them with `ftool::OssiaDragger`.

### Null

`ftool::NullTool` is the null tool. Its only named member besides its
handlers is `ftool::NullTool::SendMessage`.

## Crosswalk to the .musx model

| Unit | Symbol types | EnigmaXML name in [ROADMAP.md](ROADMAP.md) | Swift type in `Score.swift` |
| --- | --- | --- | --- |
| Page | `PageSpec`, `PageFormatOptions` | `pageSpec`, `pageFormatOptions` | none |
| Staff | `INSTUSED`, `IULIST`, `StaffSpec`, `StaffSpecBase`, `StaffSystemSpec` | `instUsed`, `staffSpec`, `staffSystemSpec` | `Staff` |
| Key signature | `EKeySig`, `KEYSATTRIB` | `measSpec` / `keySig` | `Key` |
| Time signature | `MeasSpecData`, `COMPTIMESIG`, `FloatKeyTime` | `measSpec` | `Measure` (`Measure.beats`, `Measure.divbeat`) |
| Note | `TENTRY`, `ENOTE` | `entry` / `note` | `Entry` / `Note` |
| Tuplet | `TupletDef` | `tupletDef` | `TupletDefinition` |
| Beam | `BeamOptions`, `BeamAlt`, `BEAMINFO` | `beamOptions` | none |
| Stem | `StemOptions`, `StemDef`, `StemAdjust` | none named there | none |
| Flag | `FlagOptions` | none named there | none |

## Names left out

- **Whole namespaces.** `std`, `boost`, `icu`, `juce`, `Plogue`,
  `humanplayback`, `eplay` and `emidi` are in the table, but are libraries or
  playback, not score structure.
- **Dialog pages.** Types in `fcdlg` whose names contain `Page` are pages of
  property-sheet dialogs, not score pages. Only the two page-layout dialogs
  and the Page Format controller selectors above are cited.
- **Not transcribed.** The rest of `edraw::EPageMgr`, which is drawing and
  hit-testing, and the `s_k` rest-position constants of `NoteRestOptions`.
- **Boilerplate.** For the types listed in full, these are dropped:
  constructors, destructors, operators, markup and font members, and the
  `Convert` and `EDT` version migrators.
- **Unresolved.** `HENTRY` is not placed, because its name does not say what
  it holds.
