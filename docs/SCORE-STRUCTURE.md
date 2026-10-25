# Score structure in the Finale binary symbol table

This document maps the musical document in Finale 27.4.1.146 top-down, from page to staff to key and time signature to measure to note, stem, flag, and beam, then tool by tool. It is derived from the defined symbol table of the thin arm64 analysis copy. The universal executable SHA-256 is `49a550b033deb1d7d32920db66264a96c12ce65f873aea2ac8ec90eec9df4dc9`; the analysis copy SHA-256 is `ae22f1b3604de365256a2e932a3309a06216421ac7975906facc48da952aec8c`. The extraction command, through the project environment, is the only source of cited names:

```bash
scripts/finale-env.sh sh -c 'nm -j "$FINALE_ANALYSIS_EXECUTABLE" | xcrun llvm-cxxfilt'
```

On 2026-10-25 that file's LC_SYMTAB nsyms is 92168 and `nm -j` prints 91687 names. There is no symbol named StaffCount. Staff order is the `INSTUSED` / `IULIST` list. A citation below is the demangled qualifier and method with parameters removed; role text only restates what the cited name says. For each included type, the markup IO pattern (FX_LoadEData, FX_SaveEData, m_markupMap, GenerateMarkup) is mentioned here once and is not given its own rows. File loading itself is not re-investigated here; see the targeted static analysis in [PROCESS-RESULTS.md](PROCESS-RESULTS.md).

## Page

The page unit groups the score page object, its size and margins, the items attached to a page, and the dialogs that edit page size and margins. Dialog property-sheet pages are not score pages; the page chapter cites only the two page-layout dialog types named below.

### Object and page table

The page object and page table are named by `edraw::Page_Object`, `edraw::Page_Table`. The page manager methods cited here are `edraw::EPageMgr::ClearEPage`, `edraw::EPageMgr::SetPageNum`, `edraw::EPageMgr::DoDrawPage`, `edraw::EPageMgr::InitPageIMT`, `edraw::EPageMgr::GetEPageMgr`. The rest of the page manager is not transcribed.

### Size and margins

Page size and margins are set and read through the page record and the page format options. Every non-boilerplate verb method of those two types is listed here:

- `PageSpec::CountMaxPages`
- `PageSpec::CountPages`
- `PageSpec::CreatePageSpec`
- `PageSpec::DeletePageSpec`
- `PageSpec::ExistPageSpec`
- `PageSpec::ExistPageSpecPart`
- `PageSpec::GetLayoutSpace`
- `PageSpec::GetMarginRect`
- `PageSpec::GetOffsetMarginRect`
- `PageSpec::GetOffsetPageRect`
- `PageSpec::GetPageRect`
- `PageSpec::GetPageSpec`
- `PageSpec::GetTotalSystemHeight`
- `PageSpec::IsPageBlank`
- `PageSpec::LoadPageSpec`
- `PageSpec::SavePageSpec`
- `PageSpec::SetFirstSystem`
- `PageSpec::SetHeight`
- `PageSpec::SetMargBottom`
- `PageSpec::SetMargLeft`
- `PageSpec::SetMargRight`
- `PageSpec::SetMargTop`
- `PageSpec::SetPercent`
- `PageSpec::SetScaleContentOnly`
- `PageSpec::SetWidth`
- `PageFormatOptions::CreatePageFormatOptions`
- `PageFormatOptions::SetAdjustPageScope`
- `PageFormatOptions::SetAvoidSystemMarginCollisions`
- `PageFormatOptions::SetDifferentFirstPageMargin`
- `PageFormatOptions::SetDifferentFirstSysMargin`
- `PageFormatOptions::SetFacingPages`
- `PageFormatOptions::SetFirstPageMarginTop`
- `PageFormatOptions::SetFirstSysMarginDistance`
- `PageFormatOptions::SetFirstSysMarginLeft`
- `PageFormatOptions::SetFirstSysMarginTop`
- `PageFormatOptions::SetLeftPageMarginBottom`
- `PageFormatOptions::SetLeftPageMarginLeft`
- `PageFormatOptions::SetLeftPageMarginRight`
- `PageFormatOptions::SetLeftPageMarginTop`
- `PageFormatOptions::SetPageFormatParts`
- `PageFormatOptions::SetPageFormatScore`
- `PageFormatOptions::SetPageHeight`
- `PageFormatOptions::SetPagePercent`
- `PageFormatOptions::SetPageWidth`
- `PageFormatOptions::SetRawStaffHeight`
- `PageFormatOptions::SetRightPageMarginBottom`
- `PageFormatOptions::SetRightPageMarginLeft`
- `PageFormatOptions::SetRightPageMarginRight`
- `PageFormatOptions::SetRightPageMarginTop`
- `PageFormatOptions::SetSysDistanceBetween`
- `PageFormatOptions::SetSysMarginBottom`
- `PageFormatOptions::SetSysMarginLeft`
- `PageFormatOptions::SetSysMarginRight`
- `PageFormatOptions::SetSysMarginTop`
- `PageFormatOptions::SetSysPercent`

### Items attached to a page

Items attached to a page are named by `PageTextAssign`, `PageOssiaAssign`, `edraw::Page_Att_Text_Object`, `edraw::Page_Att_Ossia_Object`.

### Dialogs that edit page size and margins

The dialog types that edit page size and margins are `fcdlg::FCPgLayoutEditPageMargins`, `fcdlg::FCPageLayoutEditSysMargins`. The page format dialog controller selectors cited here are `-[FCPageFormatDlgController lastValidPageWidth]`, `-[FCPageFormatDlgController lastValidPageHeight]`, `-[FCPageFormatDlgController setLastValidPageWidth:]`, `-[FCPageFormatDlgController setLastValidPageHeight:]`, `-[FCPageFormatDlgController lastValidLeftPageLeftMargin]`, `-[FCPageFormatDlgController lastValidSystemLeftMargin]`, `-[FCPageFormatDlgController lastValidFirstStaffLeftMargin]`.

## Staff

The staff unit groups how many staves there are and their order, where a staff system starts and ends, the staff definition itself, groups and styles, and the items at the start or end of a staff.

### How many staves and their order

Staff order is the used-instrument list; every non-boilerplate verb method of the two list types is listed here. The FinVector instantiation of the used-instrument record is omitted; the record itself is the list element.

- `INSTUSED::CreateInstUsed`
- `INSTUSED::DeleteRange`
- `INSTUSED::ExistPart`
- `INSTUSED::GetIUTrackType`
- `INSTUSED::GetMatchingScrollViewStyleIUCmper`
- `INSTUSED::GetMatchingStudioViewStyleIUCmper`
- `INSTUSED::IsScrollViewStyleIUCmper`
- `INSTUSED::IsStudioViewStyleIUCmper`
- `INSTUSED::LoadInstUsed`
- `INSTUSED::SaveInstUsed`
- `INSTUSED::SetDistFromTop`
- `INSTUSED::SetEndEdu`
- `INSTUSED::SetEndMeas`
- `INSTUSED::SetIUTrackType`
- `INSTUSED::SetInst`
- `INSTUSED::SetRange`
- `INSTUSED::SetStartEdu`
- `INSTUSED::SetStartMeas`
- `INSTUSED::SetTrackType`
- `IULIST::AppendIU`
- `IULIST::CountInstruments`
- `IULIST::GetAlterDistanceMaxValues`
- `IULIST::GetBottomStaffRefLine`
- `IULIST::GetDistanceFromTop`
- `IULIST::GetDistanceFromTopStaffLineAbove`
- `IULIST::GetDistanceToTopStaffLineBelow`
- `IULIST::GetIUSlotFromInst`
- `IULIST::GetInstAtVertPos`
- `IULIST::GetInstFromIUSlot`
- `IULIST::GetInstrumentIDList`
- `IULIST::GetLinkedPartsForInst`
- `IULIST::GetSlotAfterHiddenStaff`
- `IULIST::GetSlotBeforeHiddenStaff`
- `IULIST::GetStaffSystemBottom`
- `IULIST::GetTopStaffDistanceFromTop`
- `IULIST::GetVoicedLinkedPartsForInst`
- `IULIST::InsertIU`
- `IULIST::LoadIUlist`
- `IULIST::LoadIUlistPart`
- `IULIST::SaveIUlist`
- `IULIST::SetDistanceFromTop`
- `IULIST::SetDistanceFromTopStaffLineAbove`
- `IULIST::SetInstUsed`

### Where a staff system starts and ends

A staff system is placed by its first system and its total height, cross-referenced from the page chapter: `PageSpec::SetFirstSystem`, `PageSpec::GetTotalSystemHeight`. The system information type is `edraw::StaffSystemInfo`. Every non-boilerplate verb method of the staff system record is listed here:

- `StaffSystemSpec::CreateIUList`
- `StaffSystemSpec::CreateIUListIfNecessary`
- `StaffSystemSpec::CreateStaffSystemSpec`
- `StaffSystemSpec::ExistPart`
- `StaffSystemSpec::GetIUList`
- `StaffSystemSpec::GetNewStaffSystemID`
- `StaffSystemSpec::GetStaffHeight`
- `StaffSystemSpec::GetStaffPerc`
- `StaffSystemSpec::GetSystemHeight`
- `StaffSystemSpec::LoadByMeas`
- `StaffSystemSpec::LoadStaffSystemSpec`
- `StaffSystemSpec::SaveStaffSystemSpec`
- `StaffSystemSpec::SetBottom`
- `StaffSystemSpec::SetDistanceToPrev`
- `StaffSystemSpec::SetDoFreezeSplit`
- `StaffSystemSpec::SetEndMeas`
- `StaffSystemSpec::SetExtraEndSystemSpace`
- `StaffSystemSpec::SetExtraStartSystemSpace`
- `StaffSystemSpec::SetHasStaffScaling`
- `StaffSystemSpec::SetHorzPercent`
- `StaffSystemSpec::SetLeft`
- `StaffSystemSpec::SetNoNames`
- `StaffSystemSpec::SetPlaceEndSpaceBeforeBarline`
- `StaffSystemSpec::SetRight`
- `StaffSystemSpec::SetScaleContentOnly`
- `StaffSystemSpec::SetScaleVert`
- `StaffSystemSpec::SetSsysPercent`
- `StaffSystemSpec::SetStaffHeight`
- `StaffSystemSpec::SetStaffPerc`
- `StaffSystemSpec::SetStartMeas`
- `StaffSystemSpec::SetTop`

### Staff definition

The staff definition is the staff record and its base. Version migrators in this family exist; `StaffSpec::ConvertToEDTStaffSpec2014` is the named example and the family is not listed. The line-range getter, `StaffSpec::GetStafflineRange`, is the line count of one staff, not the number of staves. Every other non-boilerplate verb method of the two staff types is listed here:

- `StaffSpec::CreateStaffSpec`
- `StaffSpec::CreateStaffSpecFromData`
- `StaffSpec::CreateTapTempoStaff`
- `StaffSpec::GetAlternateNotationRange`
- `StaffSpec::GetInstUUIDAtMeas`
- `StaffSpec::GetStaffNamePosition`
- `StaffSpec::GetStaffSpecInstUUID`
- `StaffSpec::GetStafflineRange`
- `StaffSpec::IsTextInUse`
- `StaffSpec::LoadNextStaffSpec`
- `StaffSpec::LoadPrevStaffSpec`
- `StaffSpec::LoadShapeNoteList`
- `StaffSpec::LoadStaffSpec`
- `StaffSpec::SaveStaffSpec`
- `StaffSpecBase::CountStaffLines`
- `StaffSpecBase::DeleteStaffSpec`
- `StaffSpecBase::DeleteStaffSpecAndCompanionRecords`
- `StaffSpecBase::DoTransposedClef`
- `StaffSpecBase::GetAlternateNotationStuff`
- `StaffSpecBase::GetBarlineBottomEfix32`
- `StaffSpecBase::GetBarlineTopEfix32`
- `StaffSpecBase::GetBottomBarlineOffset`
- `StaffSpecBase::GetCustomStaffLineState`
- `StaffSpecBase::GetCustomStaffLines`
- `StaffSpecBase::GetCustomStaffMaxLines`
- `StaffSpecBase::GetCustomStaffMaxLinesAboveRefLine`
- `StaffSpecBase::GetHarmonicMidLine`
- `StaffSpecBase::GetIUTrackType`
- `StaffSpecBase::GetInstrumentID`
- `StaffSpecBase::GetInstrumentName`
- `StaffSpecBase::GetInstrumentUUID`
- `StaffSpecBase::GetLineOffsetForBottomStaffLine`
- `StaffSpecBase::GetLineOffsetForTopStaffLine`
- `StaffSpecBase::GetNewStaffNumber`
- `StaffSpecBase::GetNormalStaffLines`
- `StaffSpecBase::GetRestAdjust`
- `StaffSpecBase::GetStaffBottomEfix32`
- `StaffSpecBase::GetStaffBottomEvpu32`
- `StaffSpecBase::GetStaffHeightEvpu32`
- `StaffSpecBase::GetStaffLinePositionEfix32`
- `StaffSpecBase::GetStaffLines`
- `StaffSpecBase::GetStaffLocation`
- `StaffSpecBase::GetStaffSetupType`
- `StaffSpecBase::GetStaffTopEfix32`
- `StaffSpecBase::GetStaffTopEvpu32`
- `StaffSpecBase::GetStemDirection`
- `StaffSpecBase::GetTopBarlineOffset`
- `StaffSpecBase::IsCloseGapStaff`
- `StaffSpecBase::IsCutawayStaff`
- `StaffSpecBase::IsInStaffWithPadding`
- `StaffSpecBase::IsMultiStaff`
- `StaffSpecBase::IsOnLine`
- `StaffSpecBase::IsOnStaffLine`
- `StaffSpecBase::IsStaffLineVisible`
- `StaffSpecBase::LoadStaffSpecBase`
- `StaffSpecBase::SetAbbrvName`
- `StaffSpecBase::SetAltHideArtics`
- `StaffSpecBase::SetAltHideExpressions`
- `StaffSpecBase::SetAltHideLyrics`
- `StaffSpecBase::SetAltHideOtherArtics`
- `StaffSpecBase::SetAltHideOtherExpressions`
- `StaffSpecBase::SetAltHideOtherLyrics`
- `StaffSpecBase::SetAltHideOtherNotes`
- `StaffSpecBase::SetAltHideOtherSmartShapes`
- `StaffSpecBase::SetAltHideSmartShapes`
- `StaffSpecBase::SetAltLayer`
- `StaffSpecBase::SetAltNotation`
- `StaffSpecBase::SetAltRhythmStemsUp`
- `StaffSpecBase::SetAltSlashDots`
- `StaffSpecBase::SetAlternateNotationStuff`
- `StaffSpecBase::SetAutoNum`
- `StaffSpecBase::SetBlankMeasure`
- `StaffSpecBase::SetBlineBreak`
- `StaffSpecBase::SetBotRepeatDotOff`
- `StaffSpecBase::SetBottomBarlineOffset`
- `StaffSpecBase::SetBreakTabLinesAtNotes`
- `StaffSpecBase::SetCapoPos`
- `StaffSpecBase::SetCustomStaff`
- `StaffSpecBase::SetCustomStaffLineState`
- `StaffSpecBase::SetCustomStaffLines`
- `StaffSpecBase::SetDefaultClef`
- `StaffSpecBase::SetDwRestOffset`
- `StaffSpecBase::SetFlatBeams`
- `StaffSpecBase::SetFloatKeys`
- `StaffSpecBase::SetFloatTime`
- `StaffSpecBase::SetForceClef`
- `StaffSpecBase::SetFretInstID`
- `StaffSpecBase::SetFullName`
- `StaffSpecBase::SetHRestOffset`
- `StaffSpecBase::SetHasStaffStyles`
- `StaffSpecBase::SetHideBarlines`
- `StaffSpecBase::SetHideBeams`
- `StaffSpecBase::SetHideChords`
- `StaffSpecBase::SetHideClefs`
- `StaffSpecBase::SetHideDots`
- `StaffSpecBase::SetHideFretboards`
- `StaffSpecBase::SetHideKeySigs`
- `StaffSpecBase::SetHideKeySigsShowAccis`
- `StaffSpecBase::SetHideLyrics`
- `StaffSpecBase::SetHideMeasNums`
- `StaffSpecBase::SetHideMode`
- `StaffSpecBase::SetHideRehearsalMarks`
- `StaffSpecBase::SetHideRepeatBottomDot`
- `StaffSpecBase::SetHideRepeatTopDot`
- `StaffSpecBase::SetHideRepeats`
- `StaffSpecBase::SetHideRests`
- `StaffSpecBase::SetHideRptBars`
- `StaffSpecBase::SetHideStaffLines`
- `StaffSpecBase::SetHideStaffNameInScore`
- `StaffSpecBase::SetHideStems`
- `StaffSpecBase::SetHideTies`
- `StaffSpecBase::SetHideTimeSigsInParts`
- `StaffSpecBase::SetHideTimeSigsInScore`
- `StaffSpecBase::SetHideTuplets`
- `StaffSpecBase::SetHorzStemOffDown`
- `StaffSpecBase::SetHorzStemOffUp`
- `StaffSpecBase::SetIUTrackType`
- `StaffSpecBase::SetInstrumentUUID`
- `StaffSpecBase::SetIuTrackType`
- `StaffSpecBase::SetKeySig`
- `StaffSpecBase::SetLineSpacing`
- `StaffSpecBase::SetLowestFret`
- `StaffSpecBase::SetNoKey`
- `StaffSpecBase::SetNoOptimized`
- `StaffSpecBase::SetNormalStaffLines`
- `StaffSpecBase::SetNotationStyle`
- `StaffSpecBase::SetOtherRestOffset`
- `StaffSpecBase::SetRbarBreak`
- `StaffSpecBase::SetRedisplayLayerAccis`
- `StaffSpecBase::SetShowNameParts`
- `StaffSpecBase::SetShowNoteColors`
- `StaffSpecBase::SetShowTabClefAllSys`
- `StaffSpecBase::SetSimplifyKey`
- `StaffSpecBase::SetStaffLine`
- `StaffSpecBase::SetStaffLines`
- `StaffSpecBase::SetStaffSpecToTabDefaults`
- `StaffSpecBase::SetStemDir`
- `StaffSpecBase::SetStemDirection`
- `StaffSpecBase::SetStemReversal`
- `StaffSpecBase::SetStemStartFromStaff`
- `StaffSpecBase::SetStemsFixedEnd`
- `StaffSpecBase::SetStemsFixedStart`
- `StaffSpecBase::SetTopBarlineOffset`
- `StaffSpecBase::SetTopRepeatDotOff`
- `StaffSpecBase::SetTransposeChromatic`
- `StaffSpecBase::SetTransposeChromaticAlterationPart`
- `StaffSpecBase::SetTransposeChromaticDiatonicPart`
- `StaffSpecBase::SetTransposeClef`
- `StaffSpecBase::SetTransposeIntervalAdjust`
- `StaffSpecBase::SetTransposeKeySigAdjust`
- `StaffSpecBase::SetTransposition`
- `StaffSpecBase::SetUseAutoNum`
- `StaffSpecBase::SetUseNoteShapes`
- `StaffSpecBase::SetUseTabLetters`
- `StaffSpecBase::SetVertStemEndOffDown`
- `StaffSpecBase::SetVertStemEndOffUp`
- `StaffSpecBase::SetVertStemStartOffDown`
- `StaffSpecBase::SetVertStemStartOffUp`
- `StaffSpecBase::SetVertTabNumOff`
- `StaffSpecBase::SetWRestOffset`

### Groups and styles

Groups and styles are named by `StaffGroup`, `MultiStaffInstGroup`, `StaffStyle`, `StaffStyleAssign`.

### Items at the start or end of a staff

The full staff name is set by `StaffSpecBase::SetFullName`; the drawn staff name type is `edraw::StaffName_Object`. Clef definitions at the start of a staff are named by `CLEFDEF`, `ClefOptions`. Left barlines stay in the measure chapter and are cross-linked there.

## Key signature and time signature

Key signature and time signature are separate sub-units. Each names its record, its options, and the way a change inside the score is held.

### Key signature

The key signature is set up, set, swept in linear and non-linear form, and read back through `EKeySig::SetupKeySig`, `EKeySig::SetKeySig`, `EKeySig::GetNewLinearKey`, `EKeySig::GetNewNonLinearKey`, `EKeySig::SweepLinearKeySigs`, `EKeySig::SweepNonLinearKeySigs`. Its options are `KeySignatureOptions::SetKeyFront`, `KeySignatureOptions::SetKeyBack`, `KeySignatureOptions::SetKeyTime` and its attributes are `KEYSATTRIB::SetGotoKey`, `KEYSATTRIB::SetMiddleCKey`, `KEYSATTRIB::GetKeyAttributes`.

### Time signature

The time signature is set, displayed, and deleted through `MeasSpecData::SetTimeSig`, `MeasSpecData::SetDispTimeSig`, `MeasSpecData::DeleteTimeSig`, `MeasSpecData::DeleteDispTimeSig`. Composite time is loaded and counted through `COMPTIMESIG::LoadCompositeTimeSig`, `COMPTIMESIG::AddUpper`, `COMPTIMESIG::AddLower`, `COMPTIMESIG::countTUgroups`, `COMPTIMESIG::countTLgroups`. The time types are `TIMESIG`, `METATIMESIG`, `TimeSignatureOptions`.

### A change of key or time inside the score

A change of key or time inside the score is held as a floating key/time value. Every non-boilerplate verb method of that type is listed here:

- `FloatKeyTime::CreateFloatKeyTime`
- `FloatKeyTime::DeleteDispTimeSig`
- `FloatKeyTime::DeleteFloatKeyTime`
- `FloatKeyTime::DeleteTimeSig`
- `FloatKeyTime::ExistFloatKeyTime`
- `FloatKeyTime::GetDispTimeSig`
- `FloatKeyTime::GetTimeSig`
- `FloatKeyTime::LoadFloatKeyTime`
- `FloatKeyTime::SaveFloatKeyTime`
- `FloatKeyTime::SetAltDenTsig`
- `FloatKeyTime::SetAltNumTsig`
- `FloatKeyTime::SetBeats`
- `FloatKeyTime::SetDispBeats`
- `FloatKeyTime::SetDispDivBeat`
- `FloatKeyTime::SetDispTimeSig`
- `FloatKeyTime::SetDisplayAbbrvTime`
- `FloatKeyTime::SetDisplayAltDenTsig`
- `FloatKeyTime::SetDisplayAltNumTsig`
- `FloatKeyTime::SetDivBeat`
- `FloatKeyTime::SetHasDispTime`
- `FloatKeyTime::SetHasKey`
- `FloatKeyTime::SetHasTime`
- `FloatKeyTime::SetKey`
- `FloatKeyTime::SetKeySig`
- `FloatKeyTime::SetTimeSig`

## Measure

The measure unit groups the measure record, numbering, barlines, and the items assigned to a point in the measure.

### Measure record

The measure record's time methods are cross-linked from the time signature section: `MeasSpecData::SetTimeSig`, `MeasSpecData::SetDispTimeSig`, `MeasSpecData::DeleteTimeSig`, `MeasSpecData::DeleteDispTimeSig`. The measure record list manager is `edb::MeasSpecListMgr::CreateMeasSpec`, `edb::MeasSpecListMgr::InsertMeasSpec`, `edb::MeasSpecListMgr::DeleteMeasSpec`, `edb::MeasSpecListMgr::CopyMeasSpec`, `edb::MeasSpecListMgr::SaveMeasSpec`.

### Numbering

Measure numbering is held in numbering regions; the drawn number type is `edraw::Meas_Number_Object`. Every non-boilerplate verb method of the numbering region type is listed here:

- `MeasNumbRegion::CreateMeasNumbRegion`
- `MeasNumbRegion::CreateMeasureNumberString`
- `MeasNumbRegion::GetMeasureNumberStyle`
- `MeasNumbRegion::GetMeasureNumberTimeStyle`
- `MeasNumbRegion::GetPrefix`
- `MeasNumbRegion::GetScoreOrPartData`
- `MeasNumbRegion::GetShowInViewStyle`
- `MeasNumbRegion::GetSuffix`
- `MeasNumbRegion::GetTimePrecision`
- `MeasNumbRegion::LoadMeasNumbRegion`
- `MeasNumbRegion::LoadMeasNumbRegionForMeas`
- `MeasNumbRegion::SaveMeasNumbRegion`
- `MeasNumbRegion::SetBase`
- `MeasNumbRegion::SetCountFromOne`
- `MeasNumbRegion::SetDoubleUp`
- `MeasNumbRegion::SetEndMeas`
- `MeasNumbRegion::SetHidePage`
- `MeasNumbRegion::SetHideScroll`
- `MeasNumbRegion::SetIncludeHours`
- `MeasNumbRegion::SetMeasureNumberEnclosure`
- `MeasNumbRegion::SetMeasureNumberStyle`
- `MeasNumbRegion::SetMeasureNumberTimeStyle`
- `MeasNumbRegion::SetNoZero`
- `MeasNumbRegion::SetOffset`
- `MeasNumbRegion::SetPartData`
- `MeasNumbRegion::SetPrefix`
- `MeasNumbRegion::SetRegion`
- `MeasNumbRegion::SetScoreData`
- `MeasNumbRegion::SetSmpteFrames`
- `MeasNumbRegion::SetStartChar`
- `MeasNumbRegion::SetStartMeas`
- `MeasNumbRegion::SetSuffix`
- `MeasNumbRegion::SetTime`
- `MeasNumbRegion::SetTimePrecision`
- `MeasNumbRegion::SetUseScoreInfoForPart`

### Barlines

Barlines are drawn and measured through `BarlineOptions::SetDrawBarlines`, `BarlineOptions::SetDrawLeftBarlineSingleStaff`, `BarlineOptions::SetDrawLeftBarlineMultipleStaves`, `BarlineOptions::SetDrawFinalBarlineOnLastMeas`, `BarlineOptions::SetDrawCloseSystemBarline`, `BarlineOptions::SetDrawDoubleBarlineBeforeKeyChanges`, `BarlineOptions::SetBarlineWidth`.

### Items at a point in the measure

Items assigned at a point in the measure are named by `MeasExprAssign`, `MeasTextAssign`, `MeasOssiaAssign`.

## Note, stem, flag, and beam

The note unit groups the entry and the note, then the stem, the flag, and the beam group as separate parts.

### Entry and note

The note's harmonic level, alteration, accidental display, tie start, and enharmonic spelling are `ENOTE::SetHarmLev`, `ENOTE::SetHarmAlt`, `ENOTE::SetShowAcci`, `ENOTE::SetTieStart`, `ENOTE::enharmonic`. Entry-level note deletion and note/rest conversion are `TENTRY::DeleteNote`, `TENTRY::NoteToRest`, `TENTRY::RestToNote`, `TENTRY::CopyTGFNote`. The option types are `NoteRestOptions`, `GraceNoteOptions`; the two note/rest options cited are `NoteRestOptions::SetDoCrossStaff`, `NoteRestOptions::SetDoShapeNotes`. The rest-drop constants of the note/rest options are not listed.

### Stem

Stem lift and width are `StemOptions::SetStemLift`, `StemOptions::SetStemWidth`; the stem definition is loaded by `StemDef::LoadStemDef` and adjusted through the type `StemAdjust`. Stem direction is cross-referenced from the staff definition: `StaffSpecBase::SetStemDir`.

### Flag

Flag adjustment is the up/down horizontal and vertical family of the flag options. Every such method is listed here:

- `FlagOptions::SetDownHAdj`
- `FlagOptions::SetDownHAdj16`
- `FlagOptions::SetDownHAdj2`
- `FlagOptions::SetDownVAdj`
- `FlagOptions::SetDownVAdj16`
- `FlagOptions::SetDownVAdj2`
- `FlagOptions::SetUpHAdj`
- `FlagOptions::SetUpHAdj16`
- `FlagOptions::SetUpHAdj2`
- `FlagOptions::SetUpVAdj`
- `FlagOptions::SetUpVAdj16`
- `FlagOptions::SetUpVAdj2`

### Beam group

Beam slope and width are `BeamOptions::SetMaxSlope`, `BeamOptions::SetBeamWidth`. Beam alteration is `BeamAlt::SetDura`, `BeamAlt::SetXAdd`, `BeamAlt::SetYAdd`, `BeamAlt::SetStyle`, `BeamAlt::SetBeamWidth` and beam extension is the type `BeamExtend`. Every beam information method except the constructor and the assignment/equality operators is listed here:

- `BEAMINFO::AdjustDownSlopeBeam`
- `BEAMINFO::AdjustFlatBeam`
- `BEAMINFO::AdjustProjectedBeamToAvoidArtics`
- `BEAMINFO::AdjustUpSlopeBeam`
- `BEAMINFO::AdjustWithinStaff`
- `BEAMINFO::AdjustWithinStaffAfterArtics`
- `BEAMINFO::ApplyManualAdjustments`
- `BEAMINFO::ApplyManualAdjustmentsForArtics`
- `BEAMINFO::CalcInnerMostBeamEdge`
- `BEAMINFO::CalcProjectedInnerBeamEdge`
- `BEAMINFO::GetPrimaryBeamOuterEdgeFromHorzPos`
- `BEAMINFO::GetPrimaryBeamOuterEdges`
- `BEAMINFO::GetScaledBeamSeparationForScaleFactor`
- `BEAMINFO::GetScaledBeamThicknessEfix32ForScaleFactor`
- `BEAMINFO::GetScaledBeamThicknessForScaleFactor`
- `BEAMINFO::GetVertDistanceFromOuterBeamEdgeToInnerBeamEdge`
- `BEAMINFO::IsCrossStaffBeam`
- `BEAMINFO::ModifyBeamHeightToAvoidArtics`
- `BEAMINFO::PushOutDownSlopeBeam`
- `BEAMINFO::PushOutUpSlopeBeam`
- `BEAMINFO::calcbeam`

## Tools

Tools are taken one at a time. Child entry, shape, and special tools are nested under their parent tool, not given their own headings.

### How tools are selected

Tool selection and parentage are named by `ftool::FinaleTool`, `ftool::FinaleToolManager`, `ftool::GetCurrentTool`, `ftool::SetCurrentTool`, `ftool::GetToolParent`, `ftool::IsSimpleTool`, `ftool::IsSmartTool`, `ftool::IsSpecialTool`.

### Simple Entry

The Simple Entry tool is `ftool::SimpleEntryTool`.

Its action and handler methods are:

- `ftool::SimpleEntryTool::DoActivateAppHandler`
- `ftool::SimpleEntryTool::DoAdjustMenusHandler`
- `ftool::SimpleEntryTool::DoAltToolExitHandler`
- `ftool::SimpleEntryTool::DoAltToolInitHandler`
- `ftool::SimpleEntryTool::DoChangeViewStyleHandler`
- `ftool::SimpleEntryTool::DoClickPlayDoneHandler`
- `ftool::SimpleEntryTool::DoClickPlayPrepareHandler`
- `ftool::SimpleEntryTool::DoDeactivateAppHandler`
- `ftool::SimpleEntryTool::DoExitMidiHandler`
- `ftool::SimpleEntryTool::DoInitMidiHandler`
- `ftool::SimpleEntryTool::DoKeyDownCommandHandler`
- `ftool::SimpleEntryTool::DoKeyDownHandler`
- `ftool::SimpleEntryTool::DoLayerChangeDoneHandler`
- `ftool::SimpleEntryTool::DoLayerChangePrepareHandler`
- `ftool::SimpleEntryTool::DoMenuDoneHandler`
- `ftool::SimpleEntryTool::DoMenuHandler`
- `ftool::SimpleEntryTool::DoMouseClickHandler`
- `ftool::SimpleEntryTool::DoMouseEnteredWindowHandler`
- `ftool::SimpleEntryTool::DoMouseExitedWindowHandler`
- `ftool::SimpleEntryTool::DoPaletteClickHandler`
- `ftool::SimpleEntryTool::DoPostUpdateHandler`
- `ftool::SimpleEntryTool::DoPreUpdateHandler`
- `ftool::SimpleEntryTool::DoRedoPrepareHandler`
- `ftool::SimpleEntryTool::DoRightMouseUpHandler`
- `ftool::SimpleEntryTool::DoScrollHandler`
- `ftool::SimpleEntryTool::DoSelectAllHandler`
- `ftool::SimpleEntryTool::DoSelectItemHandler`
- `ftool::SimpleEntryTool::DoSelectToolSwitchHandler`
- `ftool::SimpleEntryTool::DoSetCursorHandler`
- `ftool::SimpleEntryTool::DoTimerEventHandler`
- `ftool::SimpleEntryTool::DoToolExitHandler`
- `ftool::SimpleEntryTool::DoToolInitHandler`
- `ftool::SimpleEntryTool::DoUndoPrepareHandler`
- `ftool::SimpleEntryTool::DoUpdateBeginHandler`
- `ftool::SimpleEntryTool::DoUpdateDoneHandler`
- `ftool::SimpleEntryTool::DoViewPercChangeDoneHandler`

Its child tools are: `ftool::Simple128thNoteTool`, `ftool::Simple128thRestTool`, `ftool::Simple32ndNoteTool`, `ftool::Simple32ndRestTool`, `ftool::Simple64thNoteTool`, `ftool::Simple64thRestTool`, `ftool::SimpleDotTool`, `ftool::SimpleDoubleWholeNoteTool`, `ftool::SimpleDoubleWholeRestTool`, `ftool::SimpleEighthNoteTool`, `ftool::SimpleEighthRestTool`, `ftool::SimpleEraserTool`, `ftool::SimpleFlatTool`, `ftool::SimpleGraceNoteTool`, `ftool::SimpleHalfNoteTool`, `ftool::SimpleHalfRestTool`, `ftool::SimpleHalfStepDownTool`, `ftool::SimpleHalfStepUpTool`, `ftool::SimpleNaturalTool`, `ftool::SimpleQuarterNoteTool`, `ftool::SimpleQuarterRestTool`, `ftool::SimpleRepitchTool`, `ftool::SimpleSharpTool`, `ftool::SimpleSixteenthNoteTool`, `ftool::SimpleSixteenthRestTool`, `ftool::SimpleTieTool`, `ftool::SimpleTupletTool`, `ftool::SimpleWholeNoteTool`, `ftool::SimpleWholeRestTool`.

### Speedy Entry

The Speedy Entry tool and its frame are `ftool::SpeedyEntryTool`, `SPEEDYFRAME`.

Its action and handler methods are:

- `ftool::SpeedyEntryTool::DoActivateAppHandler`
- `ftool::SpeedyEntryTool::DoAdjustMenusHandler`
- `ftool::SpeedyEntryTool::DoClickPlayDoneHandler`
- `ftool::SpeedyEntryTool::DoClickPlayPrepareHandler`
- `ftool::SpeedyEntryTool::DoDeactivateAppHandler`
- `ftool::SpeedyEntryTool::DoExitMidiHandler`
- `ftool::SpeedyEntryTool::DoInitMidiHandler`
- `ftool::SpeedyEntryTool::DoKeyDownHandler`
- `ftool::SpeedyEntryTool::DoLayerChangeDoneHandler`
- `ftool::SpeedyEntryTool::DoMenuDoneHandler`
- `ftool::SpeedyEntryTool::DoMenuHandler`
- `ftool::SpeedyEntryTool::DoMouseClickHandler`
- `ftool::SpeedyEntryTool::DoPaletteClickHandler`
- `ftool::SpeedyEntryTool::DoPostUpdateHandler`
- `ftool::SpeedyEntryTool::DoRedoPrepareHandler`
- `ftool::SpeedyEntryTool::DoScrollHandler`
- `ftool::SpeedyEntryTool::DoSelectItemHandler`
- `ftool::SpeedyEntryTool::DoToolExitHandler`
- `ftool::SpeedyEntryTool::DoToolInitHandler`
- `ftool::SpeedyEntryTool::DoUndoPrepareHandler`

### Note Mover

The Note Mover tool is `ftool::NoteMoverTool`.

Its action and handler methods are:

- `ftool::NoteMoverTool::DoAdjustMenusHandler`
- `ftool::NoteMoverTool::DoKeyDownHandler`
- `ftool::NoteMoverTool::DoMenuGetStateHandler`
- `ftool::NoteMoverTool::DoMenuHandler`
- `ftool::NoteMoverTool::DoMouseClickHandler`
- `ftool::NoteMoverTool::DoPostUpdateHandler`
- `ftool::NoteMoverTool::DoRightMouseUpHandler`
- `ftool::NoteMoverTool::DoScrollHandler`
- `ftool::NoteMoverTool::DoSelectAllHandler`
- `ftool::NoteMoverTool::DoToolExitHandler`
- `ftool::NoteMoverTool::DoToolInitHandler`

### Selection

The Selection tool and the edit-select tool are `ftool::SelectionTool`, `ftool::EditSelectTool`.

### Staff

The Staff tool is `ftool::StaffTool`.

Its action and handler methods are:

- `ftool::StaffTool::DoAdjustMenusHandler`
- `ftool::StaffTool::DoClearHandler`
- `ftool::StaffTool::DoDeleteHandler`
- `ftool::StaffTool::DoDragItemDoneHandler`
- `ftool::StaffTool::DoDragItemHandler`
- `ftool::StaffTool::DoDragItemPrepareHandler`
- `ftool::StaffTool::DoItemContextMenuCommandHandler`
- `ftool::StaffTool::DoItemContextMenuDisplayHandler`
- `ftool::StaffTool::DoKeyDownHandler`
- `ftool::StaffTool::DoMenuGetStateHandler`
- `ftool::StaffTool::DoMenuHandler`
- `ftool::StaffTool::DoMouseClickHandler`
- `ftool::StaffTool::DoNonSelectionHandleClick`
- `ftool::StaffTool::DoNudgeItemHandler`
- `ftool::StaffTool::DoPaletteClickHandler`
- `ftool::StaffTool::DoPaletteDoubleClickHandler`
- `ftool::StaffTool::DoPostUpdateHandler`
- `ftool::StaffTool::DoPostUpdateInactiveHandler`
- `ftool::StaffTool::DoPreUpdateHandler`
- `ftool::StaffTool::DoRedoPrepareHandler`
- `ftool::StaffTool::DoRightMouseUpHandler`
- `ftool::StaffTool::DoSelectAllHandler`
- `ftool::StaffTool::DoSelectItemHandler`
- `ftool::StaffTool::DoSingleClick`
- `ftool::StaffTool::DoToolExitHandler`
- `ftool::StaffTool::DoToolInitHandler`
- `ftool::StaffTool::DoUndoPrepareHandler`
- `ftool::StaffTool::DoViewPercHandler`

### Measure

The Measure tool is `ftool::MeasureTool`.

Its action and handler methods are:

- `ftool::MeasureTool::DoAdjustMenusHandler`
- `ftool::MeasureTool::DoClearHandler`
- `ftool::MeasureTool::DoDeleteHandler`
- `ftool::MeasureTool::DoDragItemDoneHandler`
- `ftool::MeasureTool::DoDragItemHandler`
- `ftool::MeasureTool::DoDragItemPrepareHandler`
- `ftool::MeasureTool::DoItemContextMenuCommandHandler`
- `ftool::MeasureTool::DoItemContextMenuDisplayHandler`
- `ftool::MeasureTool::DoKeyDownHandler`
- `ftool::MeasureTool::DoMS_ContextMenuRegionCommand`
- `ftool::MeasureTool::DoMS_ContextMenuSelectionCommand`
- `ftool::MeasureTool::DoMenuHandler`
- `ftool::MeasureTool::DoMouseClickHandler`
- `ftool::MeasureTool::DoNudgeItemHandler`
- `ftool::MeasureTool::DoPaletteClickHandler`
- `ftool::MeasureTool::DoPaletteDoubleClickHandler`
- `ftool::MeasureTool::DoPostUpdateHandler`
- `ftool::MeasureTool::DoRedoPrepareHandler`
- `ftool::MeasureTool::DoRegionChangeDoneHandler`
- `ftool::MeasureTool::DoRegionChangePrepareHandler`
- `ftool::MeasureTool::DoRightMouseUpHandler`
- `ftool::MeasureTool::DoScrollHandler`
- `ftool::MeasureTool::DoSelectItemHandler`
- `ftool::MeasureTool::DoSetCursorHandler`
- `ftool::MeasureTool::DoToolExitHandler`
- `ftool::MeasureTool::DoToolInitHandler`
- `ftool::MeasureTool::DoUndoPrepareHandler`
- `ftool::MeasureTool::HandleUndoRedo`

### Page Layout

The Page Layout tool is `ftool::PageLayoutTool`.

### Key Signature

The Key Signature tool is `ftool::KeySignatureTool`.

### Time Signature

The Time Signature tool is `ftool::TimeSignatureTool`.

### Clef

The Clef tool is `ftool::ClefTool`.

### Tuplet

The Tuplet tool is `ftool::TupletTool`. The tuplet definition type `TupletDef` is cross-linked to the `tupletDef` record in [ROADMAP.md](ROADMAP.md) and to the Swift `TupletDefinition` type.

### Articulation

The Articulation tool is `ftool::ArticulationTool`.

### Lyrics

The Lyrics tool namespace is `ftool::lyric_tool`.

### Expressions

The Expressions tool namespace is `ftool::expr_tool`.

### Chord

The Chord tool namespace is `ftool::chord_tool`.

### Smart Shapes

The Smart Shapes tool is `ftool::SmartShapesTool`.

Its child tools are: `ftool::Smart15maBracketTool`, `ftool::Smart8vaBracketTool`, `ftool::SmartCrescendoTool`, `ftool::SmartCustomLineTool`, `ftool::SmartDashedBracketTool`, `ftool::SmartDashedCurveTool`, `ftool::SmartDashedDoubleBracketTool`, `ftool::SmartDashedLineTool`, `ftool::SmartDashedSlurTool`, `ftool::SmartDecrescendoTool`, `ftool::SmartGlissandoTool`, `ftool::SmartSolidBracketTool`, `ftool::SmartSolidDoubleBracketTool`, `ftool::SmartSolidLineTool`, `ftool::SmartSolidSlurTool`, `ftool::SmartTabBendAngleTool`, `ftool::SmartTabBendCurveTool`, `ftool::SmartTabSlideTool`, `ftool::SmartTrillNoTextTool`, `ftool::SmartTrillTextTool`.

### Special Tools

The Special Tools tool is `ftool::SpecialToolsTool`.

Its child tools are: `ftool::SpecialAccidentalPositionTool`, `ftool::SpecialBeamAdjustTool`, `ftool::SpecialBeamExtendTool`, `ftool::SpecialBeamStemAdjustTool`, `ftool::SpecialBeamWidthTool`, `ftool::SpecialCustomStemTool`, `ftool::SpecialDotAdjustTool`, `ftool::SpecialDoubleStemTool`, `ftool::SpecialEntryPositionTool`, `ftool::SpecialFlipStubTool`, `ftool::SpecialFreezeStemTool`, `ftool::SpecialNoteHeadPositionTool`, `ftool::SpecialNoteHeadShapeTool`, `ftool::SpecialReverseStemTool`, `ftool::SpecialSecondaryBeamAdjustTool`, `ftool::SpecialSecondaryBeamBreakTool`, `ftool::SpecialStemAdjustTool`, `ftool::SpecialTieAdjustTool`.

### Repeats

The Repeat tool is `ftool::RepeatTool`.

### Text

The Text tool is `ftool::TextTool`.

### MIDI

The MIDI tool is `ftool::MIDITool`.

### Hyperscribe

The Hyperscribe tool is `ftool::HyperscribeTool`.

### Graphics

The Graphics tool is `ftool::GraphicsTool`.

### Resize

The Resize tool is `ftool::ResizeTool`.

### Zoom

The Zoom tool is `ftool::ZoomTool`.

### Hand Grabber

The Hand Grabber tool is `ftool::HandGrabberTool`.

### Ossia

The Ossia tool is `ftool::OssiaTool`.

### Null

The Null tool is `ftool::NullTool`.

## Crosswalk to the .musx model

| unit | symbol types | EnigmaXML name | Swift type |
| --- | --- | --- | --- |
| Page | `PageSpec`, `PageFormatOptions` | `pageSpec` / `pageFormatOptions` | none |
| Staff | `INSTUSED`, `StaffSpec`, `StaffSystemSpec` | `instUsed`, `staffSpec`, `staffSystemSpec` | `Staff` |
| Key | `EKeySig` | `measSpec` / `keySig` | `Key` |
| Time | `TIMESIG`, `MeasSpecData` | `measSpec` | `Measure` |
| Note | `TENTRY`, `ENOTE` | `entry` / `note` | `Entry` / `Note` |
| Beam | `BeamAlt`, `BeamExtend` | `beamOptions` | none |
| Stem | `StemOptions`, `StemDef` | none named there | none |
| Flag | `FlagOptions` | none named there | none |

StemOptions and FlagOptions have no row in [ROADMAP.md](ROADMAP.md); beamOptions does. Measure.beats and Measure.divbeat are the current time-signature fields, and Key is the current key-signature value.

## Names left out

The standard library, boost, icu, juce, and Plogue namespaces, and the humanplayback, eplay, and emidi playback namespaces, are omitted even though they are in the table. Dialog classes whose names contain Page are property-sheet pages, not score pages; only the two page-layout dialog types in the page chapter are cited. The page manager beyond the five cited methods and the rest-drop constants of the note/rest options are not dumped here. HENTRY is left unresolved because its name does not say what it holds.
