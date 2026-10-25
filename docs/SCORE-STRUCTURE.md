# Top-down score structure from the Finale symbol table

This document maps a musical score from the top down—page, staff, key and time signature, measure, note with its stem, flag, and beam group, and interactive editing tools—to the symbol names in the pinned Finale `27.4.1.146` binary ([docs/TOOLING.md](TOOLING.md)). The universal executable SHA-256 is `49a550b033deb1d7d32920db66264a96c12ce65f873aea2ac8ec90eec9df4dc9`, and the thin `arm64` analysis copy (`$FINALE_ANALYSIS_EXECUTABLE`) SHA-256 is `ae22f1b3604de365256a2e932a3309a06216421ac7975906facc48da952aec8c`. On that slice, `LC_SYMTAB` holds `92,168` raw table entries; `scripts/finale-env.sh sh -c 'nm -j "$FINALE_ANALYSIS_EXECUTABLE" | xcrun llvm-cxxfilt'` prints `91,687` symbol names (`90,295` defined symbols from `scripts/finale-env.sh sh -c 'nm -jU "$FINALE_ANALYSIS_EXECUTABLE" | xcrun llvm-cxxfilt'`, of which `54,669` are in `(__TEXT,__text)`, plus `1,392` undefined imports). Only about `1,560` names are exported globals (`nm -g`), so full `nm -j` / `nm -jU` extraction is required to see local C++ musical types. There is no symbol named `StaffCount`; staff count and score order come from the `INSTUSED` and `IULIST` instrument-used list. Container and EnigmaXML load-path procedures (`MarkupFileReader::ReadMarkupFromZipArchive`, `MarkupFileReader::ReadScoreData`, `MarkupFileReader::DecryptMarkup`, `MarkupFileReader::UnzipMarkup`) are already recorded in [docs/PROCESS-RESULTS.md](PROCESS-RESULTS.md#targeted-static-analysis). Across the record types below, Finale repeats one persistence pattern—`FX_LoadEData`, `FX_SaveEData`, `m_markupMap`, and `GenerateMarkup`—to load and save EnigmaXML elements without repeating those four boilerplate names under each type.

## Page

### Object and page table

`edraw::EPageMgr` manages page-view drawing and page-level hit-testing tables, paired with the page display object `edraw::Page_Object` and the page layout table `edraw::Page_Table`:

- `edraw::EPageMgr::ClearEPage`
- `edraw::EPageMgr::SetPageNum`
- `edraw::EPageMgr::DoDrawPage`
- `edraw::EPageMgr::InitPageIMT`
- `edraw::EPageMgr::GetEPageMgr`
- `edraw::Page_Object`
- `edraw::Page_Table`

### Size and margins

`PageSpec` stores per-page dimensions, margin rectangles, scaling percentage, and the first staff system assigned to a page (`pageSpec` in [docs/ROADMAP.md](ROADMAP.md)). Its derived verb methods (25) are:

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

`PageFormatOptions` stores document-wide and part-wide default page dimensions, facing-page flags, page margins, and default system margins (`pageFormatOptions` in [docs/ROADMAP.md](ROADMAP.md)). Its derived verb methods (30) are:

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

Page-attached text blocks, graphics, and ossias are represented by assignment records, `edraw` page-attachment objects, and `edraw::EPageMgr` page-item drawing entry points:

- `PageTextAssign`
- `PageOssiaAssign`
- `edraw::Page_Att_Text_Object`
- `edraw::Page_Att_Ossia_Object`
- `edraw::EPageMgr::DrawPageBasedTextBlocks`
- `edraw::EPageMgr::DrawPageBasedGraphics`
- `edraw::EPageMgr::DrawPageBasedOssias`

### Dialogs that edit page size and margins

`fcdlg` classes whose names end in `Page` are property-sheet dialog pages rather than score pages. The dialog classes and Objective-C controller selectors that specifically edit score page format, page margins, and system margins are:

- `fcdlg::FCPgLayoutEditPageMargins`
- `fcdlg::FCPageLayoutEditSysMargins`
- `-[FCPageFormatDlgController lastValidPageWidth]`
- `-[FCPageFormatDlgController lastValidPageHeight]`
- `-[FCPageFormatDlgController setLastValidPageWidth:]`
- `-[FCPageFormatDlgController setLastValidPageHeight:]`
- `-[FCPageFormatDlgController lastValidLeftPageLeftMargin]`
- `-[FCPageFormatDlgController lastValidSystemLeftMargin]`
- `-[FCPageFormatDlgController lastValidFirstStaffLeftMargin]`

## Staff

### How many staves and their order

Finale stores the active staves and their vertical order in `INSTUSED` records (`instUsed` in [docs/ROADMAP.md](ROADMAP.md)) managed by `IULIST`. `INSTUSED` also bounds the start and end measure (`INSTUSED::SetStartMeas`, `INSTUSED::SetEndMeas`), start and end EDU (`INSTUSED::SetStartEdu`, `INSTUSED::SetEndEdu`), and vertical distance from the top of the system (`INSTUSED::SetDistFromTop`).

`INSTUSED` derived verb methods (19):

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

`IULIST` derived verb methods (24):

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

`StaffSystemSpec` (`staffSystemSpec` in [docs/ROADMAP.md](ROADMAP.md)) defines which measures a staff system spans (`StaffSystemSpec::SetStartMeas`, `StaffSystemSpec::SetEndMeas`, `StaffSystemSpec::LoadByMeas`), its margins and vertical spacing (`StaffSystemSpec::SetTop`, `StaffSystemSpec::SetBottom`, `StaffSystemSpec::SetLeft`, `StaffSystemSpec::SetRight`, `StaffSystemSpec::SetDistanceToPrev`), and its per-system `IULIST` (`StaffSystemSpec::CreateIUList`, `StaffSystemSpec::GetIUList`). `edraw::StaffSystemInfo` holds the runtime layout state for a drawn system, and `PageSpec::SetFirstSystem` / `PageSpec::GetTotalSystemHeight` (in `## Page`) connect pages to systems.

- `edraw::StaffSystemInfo`
- `PageSpec::SetFirstSystem`
- `PageSpec::GetTotalSystemHeight`

`StaffSystemSpec` derived verb methods (31):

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

`StaffSpec` and its base class `StaffSpecBase` (`staffSpec` in [docs/ROADMAP.md](ROADMAP.md)) define the properties of an individual staff: line count (`StaffSpec::GetStafflineRange` is the line count of one staff, not the number of staves; see also `StaffSpecBase::CountStaffLines` and `StaffSpecBase::GetStaffLines`), default clef (`StaffSpecBase::SetDefaultClef`, `StaffSpecBase::SetTransposeClef`), transposition, barline behavior, stem direction (`StaffSpecBase::SetStemDir`), and independent key/time flags. Legacy format migrators also exist on `StaffSpec`, such as `StaffSpec::ConvertToEDTStaffSpec2014`, and are excluded from the verb-method list below.

- `StaffSpec::ConvertToEDTStaffSpec2014`

`StaffSpec` derived verb methods (14):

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

`StaffSpecBase` derived verb methods (146):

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

Multi-staff instrument groups, brackets, and range-applied staff styles use these record and list types:

- `StaffGroup`
- `MultiStaffInstGroup`
- `StaffStyle`
- `StaffStyleAssign`
- `StaffStyleAssignList`
- `ShowStaffList`

### Items at the start or end of a staff

A staff starts with its full or abbreviated staff name (`StaffSpecBase::SetFullName`, `StaffSpecBase::SetAbbrvName`, drawn by `edraw::StaffName_Object`) and its clef definition (`CLEFDEF` and `ClefOptions`, corresponding to `clefOptions` in [docs/ROADMAP.md](ROADMAP.md)). Left and right barlines are controlled by `BarlineOptions` in `## Measure` (`### Barlines`) alongside per-staff barline flags on `StaffSpecBase`.

- `StaffSpecBase::SetFullName`
- `edraw::StaffName_Object`
- `CLEFDEF`
- `ClefOptions`

## Key signature and time signature

### Key signature

`EKeySig` manages linear (built-in major/minor) and non-linear/custom key signatures (`keySig` in [docs/ROADMAP.md](ROADMAP.md)), `KeySignatureOptions` holds document-wide key signature spacing and cancellation defaults, and `KEYSATTRIB` stores non-standard key attributes:

- `EKeySig::SetupKeySig`
- `EKeySig::SetKeySig`
- `EKeySig::GetNewLinearKey`
- `EKeySig::GetNewNonLinearKey`
- `EKeySig::SweepLinearKeySigs`
- `EKeySig::SweepNonLinearKeySigs`
- `KeySignatureOptions::SetKeyFront`
- `KeySignatureOptions::SetKeyBack`
- `KeySignatureOptions::SetKeyTime`
- `KEYSATTRIB::SetGotoKey`
- `KEYSATTRIB::SetMiddleCKey`
- `KEYSATTRIB::GetKeyAttributes`

### Time signature

`MeasSpecData` sets and deletes the actual and display-only time signatures on a measure (`measSpec` in [docs/ROADMAP.md](ROADMAP.md)), `COMPTIMESIG` builds composite upper and lower meter groups, and `TIMESIG`, `METATIMESIG`, and `TimeSignatureOptions` represent time-signature records, dialog metadata, and document defaults:

- `MeasSpecData::SetTimeSig`
- `MeasSpecData::SetDispTimeSig`
- `MeasSpecData::DeleteTimeSig`
- `MeasSpecData::DeleteDispTimeSig`
- `COMPTIMESIG::LoadCompositeTimeSig`
- `COMPTIMESIG::AddUpper`
- `COMPTIMESIG::AddLower`
- `COMPTIMESIG::countTUgroups`
- `COMPTIMESIG::countTLgroups`
- `TIMESIG`
- `METATIMESIG`
- `TimeSignatureOptions`

### A change of key or time inside the score

`FloatKeyTime` stores staff-independent or mid-score floating key and time signature overrides (`FloatKeyTime::SetKey`, `FloatKeyTime::SetTimeSig`, `FloatKeyTime::SetBeats`, `FloatKeyTime::SetDivBeat`, `FloatKeyTime::SetDispTimeSig`). Its derived verb methods (25) are:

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

### Measure record

`edb::MeasSpecListMgr` creates, inserts, copies, deletes, and saves measure specification records (`MSPEC` and `MeasSpecData`, corresponding to `measSpec` in [docs/ROADMAP.md](ROADMAP.md)), while `MeasSpecData::SetTimeSig`, `MeasSpecData::SetDispTimeSig`, `MeasSpecData::DeleteTimeSig`, and `MeasSpecData::DeleteDispTimeSig` (in `### Time signature`) manage meter fields on the measure record and `MULTIMEASREST` / `MultimeasureRestOptions` manage multimeasure rests:

- `MSPEC`
- `edb::MeasSpecListMgr::CreateMeasSpec`
- `edb::MeasSpecListMgr::InsertMeasSpec`
- `edb::MeasSpecListMgr::DeleteMeasSpec`
- `edb::MeasSpecListMgr::CopyMeasSpec`
- `edb::MeasSpecListMgr::SaveMeasSpec`
- `MeasSpecData::SetTimeSig`
- `MeasSpecData::SetDispTimeSig`
- `MeasSpecData::DeleteTimeSig`
- `MeasSpecData::DeleteDispTimeSig`
- `MULTIMEASREST`
- `MultimeasureRestOptions`

### Numbering

`MeasNumbRegion` defines measure-numbering regions (`MeasNumbRegion::SetStartMeas`, `MeasNumbRegion::SetEndMeas`), starting offsets, prefixes/suffixes, enclosures, and score/part display rules, paired with individual positioning in `MeasNumbIndivPos` and drawing in `edraw::Meas_Number_Object`.

- `edraw::Meas_Number_Object`
- `MeasNumbIndivPos`

`MeasNumbRegion` derived verb methods (35):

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

`BarlineOptions` controls document-wide barline drawing at measure boundaries, system starts/ends, and key changes:

- `BarlineOptions::SetDrawBarlines`
- `BarlineOptions::SetDrawLeftBarlineSingleStaff`
- `BarlineOptions::SetDrawLeftBarlineMultipleStaves`
- `BarlineOptions::SetDrawFinalBarlineOnLastMeas`
- `BarlineOptions::SetDrawCloseSystemBarline`
- `BarlineOptions::SetDrawDoubleBarlineBeforeKeyChanges`
- `BarlineOptions::SetBarlineWidth`

### Items at a point in the measure

`GFHOLD` (`gfhold` in [docs/ROADMAP.md](ROADMAP.md)) binds a `(staff, measure)` slot to its clef (`GFHOLD::SetClefID`, `GFHOLD::SetClefListID`) and up to four layer frames (`GFHOLD::SetFrame1`–`GFHOLD::SetFrame4`), and `FRAMESPEC` (`frameSpec` in [docs/ROADMAP.md](ROADMAP.md)) bounds each layer frame's entry chain (`FRAMESPEC::SetStartEntry`, `FRAMESPEC::SetEndEntry`, `FRAMESPEC::SetStartTime`). Measure-attached expressions, text blocks, and ossias use `MeasExprAssign`, `MeasTextAssign`, and `MeasOssiaAssign`, tracked during layout by `edraw::IMTRACKER`, `edraw::IMT_Attached_Table`, and `edraw::MultiPoint_Attached_Table`.

- `MeasExprAssign`
- `MeasTextAssign`
- `MeasOssiaAssign`
- `GFHOLD`
- `FRAMESPEC`
- `edraw::IMTRACKER`
- `edraw::IMT_Attached_Table`
- `edraw::MultiPoint_Attached_Table`

`GFHOLD` derived verb methods (19):

- `GFHOLD::CreateGFHOLD`
- `GFHOLD::DeleteClefList`
- `GFHOLD::DeleteGFHOLD`
- `GFHOLD::ExistGFHOLD`
- `GFHOLD::GetClefMode`
- `GFHOLD::GetDetailRecMgrConst`
- `GFHOLD::GetMidMeasureClef`
- `GFHOLD::LoadGFHOLD`
- `GFHOLD::SaveGFHOLD`
- `GFHOLD::SetClefAfterBarline`
- `GFHOLD::SetClefID`
- `GFHOLD::SetClefListID`
- `GFHOLD::SetClefMode`
- `GFHOLD::SetClefPercent`
- `GFHOLD::SetFrame1`
- `GFHOLD::SetFrame2`
- `GFHOLD::SetFrame3`
- `GFHOLD::SetFrame4`
- `GFHOLD::SetMirrorFrame`

`FRAMESPEC` derived verb methods (9):

- `FRAMESPEC::CreateFrameSpec`
- `FRAMESPEC::DeleteFrame`
- `FRAMESPEC::DeletePlaceholder`
- `FRAMESPEC::GetNewFrameCmper`
- `FRAMESPEC::LoadFrameSpec`
- `FRAMESPEC::SaveFrameSpec`
- `FRAMESPEC::SetEndEntry`
- `FRAMESPEC::SetStartEntry`
- `FRAMESPEC::SetStartTime`

## Note, stem, flag, and beam

### Entry and note

In Finale's score model, an entry (`TENTRY`, `HENTRY`, and `edb::FinEntry` inside `edb::EntryRecordList`, corresponding to `entry` in [docs/ROADMAP.md](ROADMAP.md)) is a timed event (chord, single note, rest, or grace note) with an EDU duration, while `ENOTE` (`note` in [docs/ROADMAP.md](ROADMAP.md)) is an individual pitch within that entry (`ENOTE::SetHarmLev`, `ENOTE::SetHarmAlt`). `edraw::ENTREPORT` and `edraw::NOTEREPORT` hold per-entry and per-note layout geometry, `TieSpec` manages note tie alterations, and `NoteRestOptions` and `GraceNoteOptions` hold document defaults (the `s_k*` rest-drop constants on `NoteRestOptions` are omitted).

- `ENOTE::SetHarmLev`
- `ENOTE::SetHarmAlt`
- `ENOTE::SetShowAcci`
- `ENOTE::SetTieStart`
- `ENOTE::enharmonic`
- `TENTRY::DeleteNote`
- `TENTRY::NoteToRest`
- `TENTRY::RestToNote`
- `TENTRY::CopyTGFNote`
- `TENTRY::CreateTGFNote`
- `TENTRY::FindNote`
- `edb::FinEntry`
- `edb::EntryRecordList`
- `edraw::ENTREPORT`
- `edraw::NOTEREPORT`
- `TieSpec`
- `NoteRestOptions`
- `NoteRestOptions::SetDoCrossStaff`
- `NoteRestOptions::SetDoShapeNotes`
- `GraceNoteOptions`

`HENTRY` entry and note methods (64):

- `HENTRY::CreateEntry`
- `HENTRY::CreateTagToFlagGetVec`
- `HENTRY::DeleteEntry`
- `HENTRY::ExistEntry`
- `HENTRY::GetCrossStaff`
- `HENTRY::GetDotTieAlt`
- `HENTRY::GetEntryIsSorted`
- `HENTRY::GetFlipTie`
- `HENTRY::GetHasPerformanceData`
- `HENTRY::GetIgnore`
- `HENTRY::GetIsDummy`
- `HENTRY::GetLinkState`
- `HENTRY::GetNoLedger`
- `HENTRY::GetNoPlayback`
- `HENTRY::GetNoSpacing`
- `HENTRY::GetNoteOffset`
- `HENTRY::GetSlashGrace`
- `HENTRY::GetSmartShapeDetail`
- `HENTRY::IsCreatedByHP`
- `HENTRY::IsFloatRest`
- `HENTRY::IsGraceNote`
- `HENTRY::IsNote`
- `HENTRY::IsPlayDisabledByHP`
- `HENTRY::IsSplitRest`
- `HENTRY::IsTupletStart`
- `HENTRY::IsValidEntry`
- `HENTRY::IsVoice2`
- `HENTRY::IsVoice2Controller`
- `HENTRY::LoadEntry`
- `HENTRY::LoadEntryForPart`
- `HENTRY::NoteToRest`
- `HENTRY::SaveEntry`
- `HENTRY::SaveEntryForPart`
- `HENTRY::SaveEntryScore`
- `HENTRY::SetArticDetail`
- `HENTRY::SetController`
- `HENTRY::SetCreatedByHP`
- `HENTRY::SetCrossStaff`
- `HENTRY::SetDotTieAlt`
- `HENTRY::SetDummy`
- `HENTRY::SetDura`
- `HENTRY::SetFlipTie`
- `HENTRY::SetFloatRest`
- `HENTRY::SetGraceNote`
- `HENTRY::SetIgnore`
- `HENTRY::SetIsNote`
- `HENTRY::SetIsValid`
- `HENTRY::SetLinkState`
- `HENTRY::SetLyricDetail`
- `HENTRY::SetNoLeger`
- `HENTRY::SetNoPlayback`
- `HENTRY::SetNoSpacing`
- `HENTRY::SetNote`
- `HENTRY::SetNoteDetail`
- `HENTRY::SetNumNotes`
- `HENTRY::SetPerformanceData`
- `HENTRY::SetPlayDisabledByHP`
- `HENTRY::SetPosi`
- `HENTRY::SetSlashGrace`
- `HENTRY::SetSmartShapeDetail`
- `HENTRY::SetSorted`
- `HENTRY::SetSplitRest`
- `HENTRY::SetTupletStart`
- `HENTRY::SetV2`

### Stem

`StemOptions` holds document-wide stem lift and width defaults (`StemOptions` has no row in [docs/ROADMAP.md](ROADMAP.md)), `StemDef` loads custom stem definitions (`StemDef::LoadStemDef`), `StemAdjust` stores per-entry stem adjustments, `HENTRY` stores entry-level stem direction/freeze/double/split flags, and `StaffSpecBase::SetStemDir` / `StaffSpecBase::GetStemDirection` (in `## Staff`) configure staff-level stem direction:

- `StemOptions::SetStemLift`
- `StemOptions::SetStemWidth`
- `StemDef::LoadStemDef`
- `StemAdjust`
- `StaffSpecBase::SetStemDir`
- `StaffSpecBase::GetStemDirection`

`StemAdjust` derived verb methods (14):

- `StemAdjust::CreateBeamStemAdjust`
- `StemAdjust::CreateStemAdjust`
- `StemAdjust::GetLinkState`
- `StemAdjust::IsValidTag`
- `StemAdjust::LoadMask`
- `StemAdjust::LoadStemAdjust`
- `StemAdjust::LoadStemAdjustForPart`
- `StemAdjust::SaveStemAdjust`
- `StemAdjust::SaveStemAdjustForPart`
- `StemAdjust::SetDownHorzAdjust`
- `StemAdjust::SetDownVertAdjust`
- `StemAdjust::SetLinkState`
- `StemAdjust::SetUpHorzAdjust`
- `StemAdjust::SetUpVertAdjust`

`HENTRY` stem methods (14):

- `HENTRY::GetDoubleStem`
- `HENTRY::GetFreezeStem`
- `HENTRY::GetReverseDownStem`
- `HENTRY::GetReverseUpStem`
- `HENTRY::GetSplitStem`
- `HENTRY::GetStemDetail`
- `HENTRY::GetUpStem`
- `HENTRY::SetDoubleStem`
- `HENTRY::SetFreezeStem`
- `HENTRY::SetReverseDownStem`
- `HENTRY::SetReverseUpStem`
- `HENTRY::SetSplitStem`
- `HENTRY::SetStemDetail`
- `HENTRY::SetUpStem`

### Flag

`TENTRY::DrawFlag` draws an entry's flag, and `FlagOptions` (`FlagOptions` has no row in [docs/ROADMAP.md](ROADMAP.md)) provides horizontal and vertical adjustments for up-stem and down-stem flags (`SetUp*` and `SetDown*`, 12 methods):

- `TENTRY::DrawFlag`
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

`BeamOptions` (`beamOptions` in [docs/ROADMAP.md](ROADMAP.md)) controls document-wide beam slope and width defaults, `BeamAlt` and `BeamExtend` store primary/secondary beam alterations and extensions, `TENTRY` and `HENTRY` carry per-entry beam start, flat-beam, freeze-beam, and secondary-beam-break flags, and `BEAMINFO` computes beam geometry and articulation avoidance (21 methods):

- `BeamOptions::SetMaxSlope`
- `BeamOptions::SetBeamWidth`
- `BeamAlt::SetDura`
- `BeamAlt::SetXAdd`
- `BeamAlt::SetYAdd`
- `BeamAlt::SetStyle`
- `BeamAlt::SetBeamWidth`
- `BeamExtend`
- `TENTRY::CheckBeamStart`
- `TENTRY::IsFlatBeams`
- `TENTRY::DoSecBeamBreak`

`HENTRY` beam methods (10):

- `HENTRY::GetBeam`
- `HENTRY::GetBeamExt`
- `HENTRY::GetFlatBeam`
- `HENTRY::GetFreezeBeam`
- `HENTRY::GetSecBeam`
- `HENTRY::SetBeam`
- `HENTRY::SetBeamExt`
- `HENTRY::SetFlatBeam`
- `HENTRY::SetFreezeBeam`
- `HENTRY::SetSecBeam`

`BEAMINFO` methods (21):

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

### How tools are selected

`ftool::FinaleTool` is the base class for interactive tools, managed by `ftool::FinaleToolManager`. Free functions in `ftool` query and switch the active tool and classify child palette tools under Simple Entry, Smart Shapes, and Special Tools:

- `ftool::FinaleTool`
- `ftool::FinaleToolManager`
- `ftool::GetCurrentTool`
- `ftool::SetCurrentTool`
- `ftool::GetToolParent`
- `ftool::IsSimpleTool`
- `ftool::IsSmartTool`
- `ftool::IsSpecialTool`

### Simple Entry

`ftool::SimpleEntryTool` handles step-time note and rest entry, palette clicks, key commands, and MIDI input, and parents `29` child palette tools (matching `Simple.+Tool` in `ftool`):

- `ftool::SimpleEntryTool`

`ftool::SimpleEntryTool` `Do`/`Handle` methods (36):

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

Simple Entry child palette tool types (29):

- `ftool::Simple128thNoteTool`
- `ftool::Simple128thRestTool`
- `ftool::Simple32ndNoteTool`
- `ftool::Simple32ndRestTool`
- `ftool::Simple64thNoteTool`
- `ftool::Simple64thRestTool`
- `ftool::SimpleDotTool`
- `ftool::SimpleDoubleWholeNoteTool`
- `ftool::SimpleDoubleWholeRestTool`
- `ftool::SimpleEighthNoteTool`
- `ftool::SimpleEighthRestTool`
- `ftool::SimpleEraserTool`
- `ftool::SimpleFlatTool`
- `ftool::SimpleGraceNoteTool`
- `ftool::SimpleHalfNoteTool`
- `ftool::SimpleHalfRestTool`
- `ftool::SimpleHalfStepDownTool`
- `ftool::SimpleHalfStepUpTool`
- `ftool::SimpleNaturalTool`
- `ftool::SimpleQuarterNoteTool`
- `ftool::SimpleQuarterRestTool`
- `ftool::SimpleRepitchTool`
- `ftool::SimpleSharpTool`
- `ftool::SimpleSixteenthNoteTool`
- `ftool::SimpleSixteenthRestTool`
- `ftool::SimpleTieTool`
- `ftool::SimpleTupletTool`
- `ftool::SimpleWholeNoteTool`
- `ftool::SimpleWholeRestTool`

### Speedy Entry

`ftool::SpeedyEntryTool` edits a single measure-staff frame in the `SPEEDYFRAME` workspace:

- `ftool::SpeedyEntryTool`
- `SPEEDYFRAME`

`ftool::SpeedyEntryTool` `Do`/`Handle` methods (20):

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

`ftool::NoteMoverTool` moves, copies, and cross-staves selected notes between measures and layers:

- `ftool::NoteMoverTool`

`ftool::NoteMoverTool` `Do`/`Handle` methods (11):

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

`ftool::SelectionTool` and `ftool::EditSelectTool` implement universal score-region and item selection:

- `ftool::SelectionTool`
- `ftool::EditSelectTool`

`ftool::SelectionTool` `Do`/`Handle` methods (18):

- `ftool::SelectionTool::DoAltToolExitHandler`
- `ftool::SelectionTool::DoAltToolInitHandler`
- `ftool::SelectionTool::DoDeleteHandler`
- `ftool::SelectionTool::DoItemContextMenuCommandHandler`
- `ftool::SelectionTool::DoItemContextMenuDisplayHandler`
- `ftool::SelectionTool::DoKeyDownHandler`
- `ftool::SelectionTool::DoLayerChangeDoneHandler`
- `ftool::SelectionTool::DoMouseClickHandler`
- `ftool::SelectionTool::DoNudgeItemHandler`
- `ftool::SelectionTool::DoPostUpdateHandler`
- `ftool::SelectionTool::DoPreUpdateHandler`
- `ftool::SelectionTool::DoRedoDoneHandler`
- `ftool::SelectionTool::DoRightMouseUpHandler`
- `ftool::SelectionTool::DoScrollHandler`
- `ftool::SelectionTool::DoSetCursorHandler`
- `ftool::SelectionTool::DoToolExitHandler`
- `ftool::SelectionTool::DoToolInitHandler`
- `ftool::SelectionTool::DoUndoDoneHandler`

`ftool::EditSelectTool` `Do`/`Handle` methods (14):

- `ftool::EditSelectTool::DoAdjustMenusHandler`
- `ftool::EditSelectTool::DoKeyDownHandler`
- `ftool::EditSelectTool::DoMenuGetStateHandler`
- `ftool::EditSelectTool::DoMenuHandler`
- `ftool::EditSelectTool::DoMouseClickHandler`
- `ftool::EditSelectTool::DoPostUpdateHandler`
- `ftool::EditSelectTool::DoPostUpdateInactiveHandler`
- `ftool::EditSelectTool::DoPreUpdateHandler`
- `ftool::EditSelectTool::DoRegionChangeDoneHandler`
- `ftool::EditSelectTool::DoRegionChangePrepareHandler`
- `ftool::EditSelectTool::DoSelectAllHandler`
- `ftool::EditSelectTool::DoStackSelectionHandler`
- `ftool::EditSelectTool::DoToolExitHandler`
- `ftool::EditSelectTool::DoToolInitHandler`

### Staff

`ftool::StaffTool` edits staves, staff groups, staff styles, and vertical staff positioning:

- `ftool::StaffTool`

`ftool::StaffTool` `Do`/`Handle` methods (28):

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

`ftool::MeasureTool` edits measure attributes, widths, beat charts, barlines, and measure numbers:

- `ftool::MeasureTool`

`ftool::MeasureTool` `Do`/`Handle` methods (28):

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

`ftool::PageLayoutTool` edits page margins, system margins, and page breaks:

- `ftool::PageLayoutTool`

`ftool::PageLayoutTool` `Do`/`Handle` methods (14):

- `ftool::PageLayoutTool::DoAdjustMenusHandler`
- `ftool::PageLayoutTool::DoAltToolExitHandler`
- `ftool::PageLayoutTool::DoAltToolInitHandler`
- `ftool::PageLayoutTool::DoKeyDownHandler`
- `ftool::PageLayoutTool::DoMenuGetStateHandler`
- `ftool::PageLayoutTool::DoMenuHandler`
- `ftool::PageLayoutTool::DoMouseClickHandler`
- `ftool::PageLayoutTool::DoRightMouseUpHandler`
- `ftool::PageLayoutTool::DoToolExitHandler`
- `ftool::PageLayoutTool::DoToolInitHandler`
- `ftool::PageLayoutTool::DoUndoDoneHandler`
- `ftool::PageLayoutTool::DoUnitsChangedHandler`
- `ftool::PageLayoutTool::DoUpdateDoneHandler`
- `ftool::PageLayoutTool::DoViewPercChangeDoneHandler`

### Key Signature

`ftool::KeySignatureTool` edits measure key signatures and transposition rules:

- `ftool::KeySignatureTool`

`ftool::KeySignatureTool` `Do`/`Handle` methods (11):

- `ftool::KeySignatureTool::DoItemContextMenuCommandHandler`
- `ftool::KeySignatureTool::DoItemContextMenuDisplayHandler`
- `ftool::KeySignatureTool::DoKeyDownHandler`
- `ftool::KeySignatureTool::DoMouseClickHandler`
- `ftool::KeySignatureTool::DoPaletteClickHandler`
- `ftool::KeySignatureTool::DoRightMouseUpHandler`
- `ftool::KeySignatureTool::DoSelectItemHandler`
- `ftool::KeySignatureTool::DoToolExitHandler`
- `ftool::KeySignatureTool::DoToolInitHandler`
- `ftool::KeySignatureTool::DoUpdateBeginHandler`
- `ftool::KeySignatureTool::DoUpdateDoneHandler`

### Time Signature

`ftool::TimeSignatureTool` edits measure time signatures, composite meters, and display meters:

- `ftool::TimeSignatureTool`

`ftool::TimeSignatureTool` `Do`/`Handle` methods (10):

- `ftool::TimeSignatureTool::DoItemContextMenuCommandHandler`
- `ftool::TimeSignatureTool::DoItemContextMenuDisplayHandler`
- `ftool::TimeSignatureTool::DoKeyDownHandler`
- `ftool::TimeSignatureTool::DoMouseClickHandler`
- `ftool::TimeSignatureTool::DoRightMouseUpHandler`
- `ftool::TimeSignatureTool::DoSelectItemHandler`
- `ftool::TimeSignatureTool::DoToolExitHandler`
- `ftool::TimeSignatureTool::DoToolInitHandler`
- `ftool::TimeSignatureTool::DoUpdateBeginHandler`
- `ftool::TimeSignatureTool::DoUpdateDoneHandler`

### Clef

`ftool::ClefTool` edits measure and mid-measure clef changes:

- `ftool::ClefTool`

`ftool::ClefTool` `Do`/`Handle` methods (15):

- `ftool::ClefTool::DoItemContextMenuCommandHandler`
- `ftool::ClefTool::DoItemContextMenuDisplayHandler`
- `ftool::ClefTool::DoKeyDownHandler`
- `ftool::ClefTool::DoMenuHandler`
- `ftool::ClefTool::DoMouseClickHandler`
- `ftool::ClefTool::DoPostUpdateHandler`
- `ftool::ClefTool::DoPreUpdateHandler`
- `ftool::ClefTool::DoRegionChangeDoneHandler`
- `ftool::ClefTool::DoRegionChangePrepareHandler`
- `ftool::ClefTool::DoRightMouseUpHandler`
- `ftool::ClefTool::DoScrollHandler`
- `ftool::ClefTool::DoSelectItemHandler`
- `ftool::ClefTool::DoToolExitHandler`
- `ftool::ClefTool::DoToolInitHandler`
- `ftool::ClefTool::DoUpdateDoneHandler`

### Tuplet

`ftool::TupletTool` creates and drags `TupletDef` definitions (`tupletDef` in [docs/ROADMAP.md](ROADMAP.md), modelled as `TupletDefinition` in [app/Sources/MusxKit/Score.swift](../app/Sources/MusxKit/Score.swift)):

- `ftool::TupletTool`
- `TupletDef`

`ftool::TupletTool` `Do`/`Handle` methods (21):

- `ftool::TupletTool::DoClearHandler`
- `ftool::TupletTool::DoDeleteHandler`
- `ftool::TupletTool::DoDragItemDoneHandler`
- `ftool::TupletTool::DoDragItemHandler`
- `ftool::TupletTool::DoDragItemPrepareHandler`
- `ftool::TupletTool::DoItemContextMenuCommandHandler`
- `ftool::TupletTool::DoItemContextMenuDisplayHandler`
- `ftool::TupletTool::DoKeyDownHandler`
- `ftool::TupletTool::DoLayerChangeDoneHandler`
- `ftool::TupletTool::DoMenuHandler`
- `ftool::TupletTool::DoMouseClickHandler`
- `ftool::TupletTool::DoNudgeItemHandler`
- `ftool::TupletTool::DoPaletteDoubleClickHandler`
- `ftool::TupletTool::DoRightMouseUpHandler`
- `ftool::TupletTool::DoScrollHandler`
- `ftool::TupletTool::DoSelectItemHandler`
- `ftool::TupletTool::DoSetCursorHandler`
- `ftool::TupletTool::DoToolExitHandler`
- `ftool::TupletTool::DoToolInitHandler`
- `ftool::TupletTool::DoUpdateDoneHandler`
- `ftool::TupletTool::DoViewPercChangeDoneHandler`

### Articulation

`ftool::ArticulationTool` attaches, drags, nudges, and deletes entry articulations:

- `ftool::ArticulationTool`

`ftool::ArticulationTool` `Do`/`Handle` methods (27):

- `ftool::ArticulationTool::DoAdjustMenusHandler`
- `ftool::ArticulationTool::DoArticContextMenuCommand`
- `ftool::ArticulationTool::DoClearHandler`
- `ftool::ArticulationTool::DoDeleteHandler`
- `ftool::ArticulationTool::DoDragItemDoneHandler`
- `ftool::ArticulationTool::DoDragItemHandler`
- `ftool::ArticulationTool::DoDragItemPrepareHandler`
- `ftool::ArticulationTool::DoItemContextMenuCommandHandler`
- `ftool::ArticulationTool::DoItemContextMenuDisplayHandler`
- `ftool::ArticulationTool::DoKeyDownHandler`
- `ftool::ArticulationTool::DoKeyUpHandler`
- `ftool::ArticulationTool::DoLayerChangeDoneHandler`
- `ftool::ArticulationTool::DoMenuGetStateHandler`
- `ftool::ArticulationTool::DoMenuHandler`
- `ftool::ArticulationTool::DoMouseClickHandler`
- `ftool::ArticulationTool::DoNudgeItemHandler`
- `ftool::ArticulationTool::DoPostUpdateHandler`
- `ftool::ArticulationTool::DoPreUpdateHandler`
- `ftool::ArticulationTool::DoRightMouseUpHandler`
- `ftool::ArticulationTool::DoScrollHandler`
- `ftool::ArticulationTool::DoSelectItemHandler`
- `ftool::ArticulationTool::DoSetCursorHandler`
- `ftool::ArticulationTool::DoToolExitHandler`
- `ftool::ArticulationTool::DoToolGUICallbackHandler`
- `ftool::ArticulationTool::DoToolInitHandler`
- `ftool::ArticulationTool::HandleMenuId`
- `ftool::ArticulationTool::HandleSingleKeyPress`

### Lyrics

`ftool::lyric_tool` and its nested tool class `ftool::lyric_tool::LyricTool` edit lyric text, syllable assignments, baselines, and word extensions:

- `ftool::lyric_tool`
- `ftool::lyric_tool::LyricTool`

`ftool::lyric_tool::LyricTool` `Do`/`Handle` methods (30):

- `ftool::lyric_tool::LyricTool::DoAdjustMenusHandler`
- `ftool::lyric_tool::LyricTool::DoClearHandler`
- `ftool::lyric_tool::LyricTool::DoDeleteHandler`
- `ftool::lyric_tool::LyricTool::DoDragItemDoneHandler`
- `ftool::lyric_tool::LyricTool::DoDragItemHandler`
- `ftool::lyric_tool::LyricTool::DoDragItemPrepareHandler`
- `ftool::lyric_tool::LyricTool::DoItemContextMenuCommandHandler`
- `ftool::lyric_tool::LyricTool::DoItemContextMenuDisplayHandler`
- `ftool::lyric_tool::LyricTool::DoKeyDownHandler`
- `ftool::lyric_tool::LyricTool::DoKeyUpHandler`
- `ftool::lyric_tool::LyricTool::DoLayerChangePrepareHandler`
- `ftool::lyric_tool::LyricTool::DoMenuGetStateHandler`
- `ftool::lyric_tool::LyricTool::DoMenuHandler`
- `ftool::lyric_tool::LyricTool::DoMouseClickHandler`
- `ftool::lyric_tool::LyricTool::DoMouseExitedWindowHandler`
- `ftool::lyric_tool::LyricTool::DoNudgeItemHandler`
- `ftool::lyric_tool::LyricTool::DoPostUpdateHandler`
- `ftool::lyric_tool::LyricTool::DoPreUpdateHandler`
- `ftool::lyric_tool::LyricTool::DoRedoDoneHandler`
- `ftool::lyric_tool::LyricTool::DoRedoPrepareHandler`
- `ftool::lyric_tool::LyricTool::DoRightMouseUpHandler`
- `ftool::lyric_tool::LyricTool::DoScrollHandler`
- `ftool::lyric_tool::LyricTool::DoSelectItemHandler`
- `ftool::lyric_tool::LyricTool::DoSetCursorHandler`
- `ftool::lyric_tool::LyricTool::DoTimerEventHandler`
- `ftool::lyric_tool::LyricTool::DoToolExitHandler`
- `ftool::lyric_tool::LyricTool::DoToolInitHandler`
- `ftool::lyric_tool::LyricTool::DoUndoDoneHandler`
- `ftool::lyric_tool::LyricTool::DoUndoPrepareHandler`
- `ftool::lyric_tool::LyricTool::DoViewPercChangeDoneHandler`

### Expressions

`ftool::expr_tool` and its nested tool class `ftool::expr_tool::ExpressionTool` attach, drag, and propagate measure and entry expressions:

- `ftool::expr_tool`
- `ftool::expr_tool::ExpressionTool`

`ftool::expr_tool::ExpressionTool` `Do`/`Handle` methods (24):

- `ftool::expr_tool::ExpressionTool::DoAdjustMenusHandler`
- `ftool::expr_tool::ExpressionTool::DoClearHandler`
- `ftool::expr_tool::ExpressionTool::DoDeleteHandler`
- `ftool::expr_tool::ExpressionTool::DoDragItemDoneHandler`
- `ftool::expr_tool::ExpressionTool::DoDragItemHandler`
- `ftool::expr_tool::ExpressionTool::DoDragItemPrepareHandler`
- `ftool::expr_tool::ExpressionTool::DoItemContextMenuCommandHandler`
- `ftool::expr_tool::ExpressionTool::DoItemContextMenuDisplayHandler`
- `ftool::expr_tool::ExpressionTool::DoKeyDownHandler`
- `ftool::expr_tool::ExpressionTool::DoKeyUpHandler`
- `ftool::expr_tool::ExpressionTool::DoLayerChangeDoneHandler`
- `ftool::expr_tool::ExpressionTool::DoMenuGetStateHandler`
- `ftool::expr_tool::ExpressionTool::DoMenuHandler`
- `ftool::expr_tool::ExpressionTool::DoMouseClickHandler`
- `ftool::expr_tool::ExpressionTool::DoMouseExitedWindowHandler`
- `ftool::expr_tool::ExpressionTool::DoNudgeItemHandler`
- `ftool::expr_tool::ExpressionTool::DoPostUpdateHandler`
- `ftool::expr_tool::ExpressionTool::DoPreUpdateHandler`
- `ftool::expr_tool::ExpressionTool::DoRightMouseUpHandler`
- `ftool::expr_tool::ExpressionTool::DoScrollHandler`
- `ftool::expr_tool::ExpressionTool::DoSelectItemHandler`
- `ftool::expr_tool::ExpressionTool::DoSetCursorHandler`
- `ftool::expr_tool::ExpressionTool::DoToolExitHandler`
- `ftool::expr_tool::ExpressionTool::DoToolInitHandler`

### Chord

`ftool::chord_tool` and its nested tool class `ftool::chord_tool::ChordTool` edit chord symbols and fretboard diagrams:

- `ftool::chord_tool`
- `ftool::chord_tool::ChordTool`

`ftool::chord_tool::ChordTool` `Do`/`Handle` methods (28):

- `ftool::chord_tool::ChordTool::DoActivateAppHandler`
- `ftool::chord_tool::ChordTool::DoAdjustMenusHandler`
- `ftool::chord_tool::ChordTool::DoBaselineTrackDoneHandler`
- `ftool::chord_tool::ChordTool::DoBaselineTrackPrepareHandler`
- `ftool::chord_tool::ChordTool::DoClearHandler`
- `ftool::chord_tool::ChordTool::DoDeleteHandler`
- `ftool::chord_tool::ChordTool::DoDragItemDoneHandler`
- `ftool::chord_tool::ChordTool::DoDragItemHandler`
- `ftool::chord_tool::ChordTool::DoDragItemPrepareHandler`
- `ftool::chord_tool::ChordTool::DoItemContextMenuCommandHandler`
- `ftool::chord_tool::ChordTool::DoItemContextMenuDisplayHandler`
- `ftool::chord_tool::ChordTool::DoKeyDownHandler`
- `ftool::chord_tool::ChordTool::DoKeyDownSearchHandler`
- `ftool::chord_tool::ChordTool::DoLayerChangeDoneHandler`
- `ftool::chord_tool::ChordTool::DoMenuGetStateHandler`
- `ftool::chord_tool::ChordTool::DoMenuHandler`
- `ftool::chord_tool::ChordTool::DoMouseClickHandler`
- `ftool::chord_tool::ChordTool::DoMouseExitedWindowHandler`
- `ftool::chord_tool::ChordTool::DoNudgeItemHandler`
- `ftool::chord_tool::ChordTool::DoPostUpdateHandler`
- `ftool::chord_tool::ChordTool::DoRightMouseUpHandler`
- `ftool::chord_tool::ChordTool::DoScrollHandler`
- `ftool::chord_tool::ChordTool::DoSelectItemHandler`
- `ftool::chord_tool::ChordTool::DoSetCursorHandler`
- `ftool::chord_tool::ChordTool::DoTimerEventHandler`
- `ftool::chord_tool::ChordTool::DoToolExitHandler`
- `ftool::chord_tool::ChordTool::DoToolInitHandler`
- `ftool::chord_tool::ChordTool::DoUpdateDoneHandler`

### Smart Shapes

`ftool::SmartShapesTool` creates and edits slurs, hairpins, brackets, glissandi, and Guitar/Tab curves, and parents `20` child palette tools (matching `Smart.+Tool` in `ftool`):

- `ftool::SmartShapesTool`

`ftool::SmartShapesTool` `Do`/`Handle` methods (28):

- `ftool::SmartShapesTool::DoAdjustMenusHandler`
- `ftool::SmartShapesTool::DoClearHandler`
- `ftool::SmartShapesTool::DoDeleteHandler`
- `ftool::SmartShapesTool::DoDragItemDoneHandler`
- `ftool::SmartShapesTool::DoDragItemHandler`
- `ftool::SmartShapesTool::DoDragItemPrepareHandler`
- `ftool::SmartShapesTool::DoItemContextMenuCommandHandler`
- `ftool::SmartShapesTool::DoItemContextMenuDisplayHandler`
- `ftool::SmartShapesTool::DoKeyDownHandler`
- `ftool::SmartShapesTool::DoMenuGetStateHandler`
- `ftool::SmartShapesTool::DoMenuHandler`
- `ftool::SmartShapesTool::DoMouseClickHandler`
- `ftool::SmartShapesTool::DoNudgeItemHandler`
- `ftool::SmartShapesTool::DoPaletteClickHandler`
- `ftool::SmartShapesTool::DoPaletteDoubleClickHandler`
- `ftool::SmartShapesTool::DoPostUpdateHandler`
- `ftool::SmartShapesTool::DoPreUpdateHandler`
- `ftool::SmartShapesTool::DoRightMouseUpHandler`
- `ftool::SmartShapesTool::DoSelectAllHandler`
- `ftool::SmartShapesTool::DoSelectItemHandler`
- `ftool::SmartShapesTool::DoSetCursorHandler`
- `ftool::SmartShapesTool::DoToolExitHandler`
- `ftool::SmartShapesTool::DoToolInitHandler`
- `ftool::SmartShapesTool::DoUpdateBeginHandler`
- `ftool::SmartShapesTool::DoUpdateDoneHandler`
- `ftool::SmartShapesTool::DoViewPercChangeDoneHandler`
- `ftool::SmartShapesTool::DoWordExtDisplayInitHandler`
- `ftool::SmartShapesTool::DoWordExtEditInitHandler`

Smart Shapes child palette tool types (20):

- `ftool::Smart15maBracketTool`
- `ftool::Smart8vaBracketTool`
- `ftool::SmartCrescendoTool`
- `ftool::SmartCustomLineTool`
- `ftool::SmartDashedBracketTool`
- `ftool::SmartDashedCurveTool`
- `ftool::SmartDashedDoubleBracketTool`
- `ftool::SmartDashedLineTool`
- `ftool::SmartDashedSlurTool`
- `ftool::SmartDecrescendoTool`
- `ftool::SmartGlissandoTool`
- `ftool::SmartSolidBracketTool`
- `ftool::SmartSolidDoubleBracketTool`
- `ftool::SmartSolidLineTool`
- `ftool::SmartSolidSlurTool`
- `ftool::SmartTabBendAngleTool`
- `ftool::SmartTabBendCurveTool`
- `ftool::SmartTabSlideTool`
- `ftool::SmartTrillNoTextTool`
- `ftool::SmartTrillTextTool`

### Special Tools

`ftool::SpecialToolsTool` edits per-entry notehead, accidental, dot, tie, stem, and beam adjustments, and parents `18` child palette tools (matching `Special.+Tool` in `ftool`):

- `ftool::SpecialToolsTool`

`ftool::SpecialToolsTool` `Do`/`Handle` methods (17):

- `ftool::SpecialToolsTool::DoAdjustMenusHandler`
- `ftool::SpecialToolsTool::DoKeyDownHandler`
- `ftool::SpecialToolsTool::DoLayerChangeDoneHandler`
- `ftool::SpecialToolsTool::DoMenuDoneHandler`
- `ftool::SpecialToolsTool::DoMenuGetStateHandler`
- `ftool::SpecialToolsTool::DoMenuHandler`
- `ftool::SpecialToolsTool::DoMouseClickHandler`
- `ftool::SpecialToolsTool::DoPaletteClickHandler`
- `ftool::SpecialToolsTool::DoPostUpdateHandler`
- `ftool::SpecialToolsTool::DoPreUpdateHandler`
- `ftool::SpecialToolsTool::DoRedoPrepareHandler`
- `ftool::SpecialToolsTool::DoRightMouseUpHandler`
- `ftool::SpecialToolsTool::DoScrollHandler`
- `ftool::SpecialToolsTool::DoSelectAllHandler`
- `ftool::SpecialToolsTool::DoToolExitHandler`
- `ftool::SpecialToolsTool::DoToolInitHandler`
- `ftool::SpecialToolsTool::DoUndoPrepareHandler`

Special Tools child palette tool types (18):

- `ftool::SpecialAccidentalPositionTool`
- `ftool::SpecialBeamAdjustTool`
- `ftool::SpecialBeamExtendTool`
- `ftool::SpecialBeamStemAdjustTool`
- `ftool::SpecialBeamWidthTool`
- `ftool::SpecialCustomStemTool`
- `ftool::SpecialDotAdjustTool`
- `ftool::SpecialDoubleStemTool`
- `ftool::SpecialEntryPositionTool`
- `ftool::SpecialFlipStubTool`
- `ftool::SpecialFreezeStemTool`
- `ftool::SpecialNoteHeadPositionTool`
- `ftool::SpecialNoteHeadShapeTool`
- `ftool::SpecialReverseStemTool`
- `ftool::SpecialSecondaryBeamAdjustTool`
- `ftool::SpecialSecondaryBeamBreakTool`
- `ftool::SpecialStemAdjustTool`
- `ftool::SpecialTieAdjustTool`

### Repeats

`ftool::RepeatTool` edits repeat barlines, endings, and text repeats:

- `ftool::RepeatTool`

`ftool::RepeatTool` `Do`/`Handle` methods (19):

- `ftool::RepeatTool::DoAdjustMenusHandler`
- `ftool::RepeatTool::DoClearHandler`
- `ftool::RepeatTool::DoDeleteHandler`
- `ftool::RepeatTool::DoDragItemDoneHandler`
- `ftool::RepeatTool::DoDragItemHandler`
- `ftool::RepeatTool::DoDragItemPrepareHandler`
- `ftool::RepeatTool::DoItemContextMenuCommandHandler`
- `ftool::RepeatTool::DoItemContextMenuDisplayHandler`
- `ftool::RepeatTool::DoKeyDownHandler`
- `ftool::RepeatTool::DoMenuHandler`
- `ftool::RepeatTool::DoMouseClickHandler`
- `ftool::RepeatTool::DoNudgeItemHandler`
- `ftool::RepeatTool::DoRightMouseUpHandler`
- `ftool::RepeatTool::DoScrollHandler`
- `ftool::RepeatTool::DoSelectItemHandler`
- `ftool::RepeatTool::DoSetCursorHandler`
- `ftool::RepeatTool::DoToolExitHandler`
- `ftool::RepeatTool::DoToolInitHandler`
- `ftool::RepeatTool::DoUpdateDoneHandler`

### Text

`ftool::TextTool` edits page-attached and measure-attached text blocks:

- `ftool::TextTool`

`ftool::TextTool` `Do`/`Handle` methods (26):

- `ftool::TextTool::DoAdjustMenusHandler`
- `ftool::TextTool::DoDeleteHandler`
- `ftool::TextTool::DoDragItemDoneHandler`
- `ftool::TextTool::DoDragItemHandler`
- `ftool::TextTool::DoDragItemPrepareHandler`
- `ftool::TextTool::DoItemContextMenuCommandHandler`
- `ftool::TextTool::DoItemContextMenuDisplayHandler`
- `ftool::TextTool::DoKeyDownHandler`
- `ftool::TextTool::DoMenuGetStateHandler`
- `ftool::TextTool::DoMenuHandler`
- `ftool::TextTool::DoMouseClickHandler`
- `ftool::TextTool::DoNudgeItemHandler`
- `ftool::TextTool::DoOptionClickHandler`
- `ftool::TextTool::DoOptionSetCursorHandler`
- `ftool::TextTool::DoPostUpdateHandler`
- `ftool::TextTool::DoPreUpdateHandler`
- `ftool::TextTool::DoRedoPrepareHandler`
- `ftool::TextTool::DoRightMouseUpHandler`
- `ftool::TextTool::DoSaveFilePrepareHandler`
- `ftool::TextTool::DoScrollHandler`
- `ftool::TextTool::DoSelectItemHandler`
- `ftool::TextTool::DoSetCursorHandler`
- `ftool::TextTool::DoToolExitHandler`
- `ftool::TextTool::DoToolInitHandler`
- `ftool::TextTool::DoUndoPrepareHandler`
- `ftool::TextTool::DoViewPercChangeDoneHandler`

### MIDI

`ftool::MIDITool` edits continuous data, velocities, and note durations:

- `ftool::MIDITool`

`ftool::MIDITool` `Do`/`Handle` methods (9):

- `ftool::MIDITool::DoAdjustMenusHandler`
- `ftool::MIDITool::DoKeyDownHandler`
- `ftool::MIDITool::DoLayerChangeDoneHandler`
- `ftool::MIDITool::DoMenuHandler`
- `ftool::MIDITool::DoMouseClickHandler`
- `ftool::MIDITool::DoPostUpdateHandler`
- `ftool::MIDITool::DoSelectAllHandler`
- `ftool::MIDITool::DoToolExitHandler`
- `ftool::MIDITool::DoToolInitHandler`

### Hyperscribe

`ftool::HyperscribeTool` records and quantizes real-time MIDI input into score measures:

- `ftool::HyperscribeTool`

`ftool::HyperscribeTool` `Do`/`Handle` methods (5):

- `ftool::HyperscribeTool::DoAdjustMenusHandler`
- `ftool::HyperscribeTool::DoMenuHandler`
- `ftool::HyperscribeTool::DoMouseClickHandler`
- `ftool::HyperscribeTool::DoToolExitHandler`
- `ftool::HyperscribeTool::DoToolInitHandler`

### Graphics

`ftool::GraphicsTool` places and exports score graphics:

- `ftool::GraphicsTool`

`ftool::GraphicsTool` `Do`/`Handle` methods (18):

- `ftool::GraphicsTool::DoAdjustMenusHandler`
- `ftool::GraphicsTool::DoDeleteHandler`
- `ftool::GraphicsTool::DoDragItemDoneHandler`
- `ftool::GraphicsTool::DoDragItemHandler`
- `ftool::GraphicsTool::DoDragItemPrepareHandler`
- `ftool::GraphicsTool::DoItemContextMenuCommandHandler`
- `ftool::GraphicsTool::DoItemContextMenuDisplayHandler`
- `ftool::GraphicsTool::DoKeyDownHandler`
- `ftool::GraphicsTool::DoMenuHandler`
- `ftool::GraphicsTool::DoMouseClickHandler`
- `ftool::GraphicsTool::DoNudgeItemHandler`
- `ftool::GraphicsTool::DoRightMouseUpHandler`
- `ftool::GraphicsTool::DoScrollHandler`
- `ftool::GraphicsTool::DoSelectItemHandler`
- `ftool::GraphicsTool::DoSetCursorHandler`
- `ftool::GraphicsTool::DoToolExitHandler`
- `ftool::GraphicsTool::DoToolInitHandler`
- `ftool::GraphicsTool::DoUpdateDoneHandler`

### Resize

`ftool::ResizeTool` scales pages, staff systems, staves, entries, and noteheads (`ftool::ResizePage`, `ftool::ResizeStaffSystem`, `ftool::ResizeStaff`, `ftool::ResizeEntry`, `ftool::ResizeNote`):

- `ftool::ResizeTool`
- `ftool::ResizePage`
- `ftool::ResizeStaffSystem`
- `ftool::ResizeStaff`
- `ftool::ResizeEntry`
- `ftool::ResizeNote`

`ftool::ResizeTool` `Do`/`Handle` methods (4):

- `ftool::ResizeTool::DoMouseClickHandler`
- `ftool::ResizeTool::DoRightMouseUpHandler`
- `ftool::ResizeTool::DoToolExitHandler`
- `ftool::ResizeTool::DoToolInitHandler`

### Zoom

`ftool::ZoomTool` changes the active view magnification:

- `ftool::ZoomTool`

`ftool::ZoomTool` `Do`/`Handle` methods (4):

- `ftool::ZoomTool::DoMouseClickHandler`
- `ftool::ZoomTool::DoSetCursorHandler`
- `ftool::ZoomTool::DoToolExitHandler`
- `ftool::ZoomTool::DoToolInitHandler`

### Hand Grabber

`ftool::HandGrabberTool` pans the score viewport by dragging:

- `ftool::HandGrabberTool`

`ftool::HandGrabberTool` `Do`/`Handle` methods (3):

- `ftool::HandGrabberTool::DoMouseClickHandler`
- `ftool::HandGrabberTool::DoSetCursorHandler`
- `ftool::HandGrabberTool::DoToolInitHandler`

### Ossia

`ftool::OssiaTool` creates and positions page-attached and measure-attached ossia measures:

- `ftool::OssiaTool`

`ftool::OssiaTool` `Do`/`Handle` methods (17):

- `ftool::OssiaTool::DoDeleteHandler`
- `ftool::OssiaTool::DoDragItemDoneHandler`
- `ftool::OssiaTool::DoDragItemHandler`
- `ftool::OssiaTool::DoDragItemPrepareHandler`
- `ftool::OssiaTool::DoItemContextMenuCommandHandler`
- `ftool::OssiaTool::DoItemContextMenuDisplayHandler`
- `ftool::OssiaTool::DoKeyDownHandler`
- `ftool::OssiaTool::DoMenuHandler`
- `ftool::OssiaTool::DoMouseClickHandler`
- `ftool::OssiaTool::DoNudgeItemHandler`
- `ftool::OssiaTool::DoRightMouseUpHandler`
- `ftool::OssiaTool::DoSelectItemHandler`
- `ftool::OssiaTool::DoSetCursorHandler`
- `ftool::OssiaTool::DoToolExitHandler`
- `ftool::OssiaTool::DoToolInitHandler`
- `ftool::OssiaTool::DoUpdateBeginHandler`
- `ftool::OssiaTool::DoUpdateDoneHandler`

### Null

`ftool::NullTool` is the no-op sentinel tool used when no active editing tool is engaged (`0` `Do`/`Handle` overrides):

- `ftool::NullTool`

## Crosswalk to the .musx model

The table below maps each structural unit from the Finale binary symbol table to the EnigmaXML record names in [docs/ROADMAP.md](ROADMAP.md) and the Swift types in [app/Sources/MusxKit/Score.swift](../app/Sources/MusxKit/Score.swift):

| Unit | Symbol types | EnigmaXML name from `docs/ROADMAP.md` | Swift type from `Score.swift` |
| --- | --- | --- | --- |
| Page | `PageSpec`, `PageFormatOptions`, `edraw::EPageMgr`, `edraw::Page_Object`, `edraw::Page_Table`, `PageTextAssign`, `PageOssiaAssign` | `pageSpec`, `pageFormatOptions` | none |
| Staff | `INSTUSED`, `IULIST`, `StaffSpec`, `StaffSpecBase`, `StaffSystemSpec`, `edraw::StaffSystemInfo`, `StaffGroup`, `MultiStaffInstGroup`, `StaffStyle`, `StaffStyleAssign`, `CLEFDEF`, `ClefOptions` | `instUsed`, `staffSpec`, `staffSystemSpec`, `clefOptions` | `Staff`, `StaffMeasure`, `Score` |
| Key signature | `EKeySig`, `KeySignatureOptions`, `KEYSATTRIB`, `FloatKeyTime` | `measSpec`, `keySig` | `Key` |
| Time signature | `MeasSpecData`, `COMPTIMESIG`, `TIMESIG`, `METATIMESIG`, `TimeSignatureOptions`, `FloatKeyTime` | `measSpec` | `Measure` (`Measure.beats`, `Measure.divbeat`) |
| Measure | `MSPEC`, `MeasSpecData`, `edb::MeasSpecListMgr`, `MeasNumbRegion`, `BarlineOptions`, `GFHOLD`, `FRAMESPEC`, `MeasExprAssign`, `MeasTextAssign`, `MeasOssiaAssign` | `measSpec`, `gfhold`, `frameSpec` | `Measure`, `StaffMeasure` |
| Note | `TENTRY`, `HENTRY`, `edb::FinEntry`, `ENOTE`, `NoteRestOptions`, `GraceNoteOptions`, `TieSpec`, `TupletDef` | `entry`, `note`, `tupletDef` | `Entry`, `Note`, `TupletDefinition`, `NoteRef`, `PitchEdit` |
| Stem | `StemOptions`, `StemDef`, `StemAdjust`, `HENTRY` | none named there | none |
| Flag | `FlagOptions`, `TENTRY::DrawFlag` | none named there | none |
| Beam | `BeamOptions`, `BeamAlt`, `BeamExtend`, `BEAMINFO`, `TENTRY`, `HENTRY` | `beamOptions` | none |

## Names left out

Of the `91,687` symbol rows printed by `nm -j` (`90,295` defined symbols from `nm -jU` plus `1,392` undefined external imports), the following categories are intentionally left out of the score-structure chapters above:

- **Third-party, standard-library, and playback/MIDI runtime namespaces:** `std` (`8,568` defined symbols), `boost` (`853`), `juce` (`779`), `icu` (`267`), `humanplayback` (`585`), `eplay` (`312`), `Plogue` (`PlogueEngineGoverness` and `PlogueVirtualInstrumentHost`, `287`), and `emidi` are omitted so C++ container templates and audio-engine internals do not obscure score structure.
- **Dialog property-sheet pages (`fcdlg` and `edlg`):** `fcdlg` (`3,318` defined symbols) and `edlg` (`2,074` defined symbols) contain property-sheet pages whose names end in `Page` (such as `FCNotesAndRestsPage`, `FCBeamOptionsPage`, and `FCAccidentalsPage`). Only `fcdlg::FCPgLayoutEditPageMargins`, `fcdlg::FCPageLayoutEditSysMargins`, and the seven `FCPageFormatDlgController` selectors are included in `## Page`.
- **Internal drawing and constant tables:** `edraw::EPageMgr` has `208` total symbols; only its page-table and page-item entry points are cited above rather than transcribing every scroll-view and hit-test helper. On `NoteRestOptions`, the `s_k*` static rest-drop constants are omitted. On `StaffSpec`, legacy format migrators (`Convert*` and `EDT*`) are represented by the single example `StaffSpec::ConvertToEDTStaffSpec2014`.
- **`HENTRY` naming:** `HENTRY` (`103` total defined symbols) is an entry record wrapper whose `H` prefix does not state on its own whether it stands for handle or header; its derived note, stem, and beam verb methods are grouped under `## Note, stem, flag, and beam` above rather than guessing the abbreviation's etymology.
