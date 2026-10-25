# Finale score structure from the symbol table

This map groups symbols from the thin arm64 analysis copy of Finale 27.4.1.146. The universal executable SHA-256 is `49a550b033deb1d7d32920db66264a96c12ce65f873aea2ac8ec90eec9df4dc9`. The analysis copy SHA-256 is `ae22f1b3604de365256a2e932a3309a06216421ac7975906facc48da952aec8c`. Both are recorded in [TOOLING.md](TOOLING.md). Container load symbols already cited for the file format are in [the targeted static analysis](PROCESS-RESULTS.md#targeted-static-analysis). A role cell restates the symbol name. It does not describe decompiled control flow.

There is no symbol named StaffCount. Staff order is the INSTUSED / IULIST list.

Extraction, through the project environment:

    scripts/finale-env.sh sh -c 'nm -j "$FINALE_ANALYSIS_EXECUTABLE" | xcrun llvm-cxxfilt'

## Page

A score page is a stored record plus the object that draws it. Classes under fcdlg whose names contain Page are property sheets, not score pages. The only dialog citations in this chapter are the margin editors and the page-format controller selectors below.

### Object and page table

edraw::Page_Object is the page and edraw::Page_Table is the page table. edraw::EPageMgr clears a page, sets the page number, draws a page, initializes the page, and returns the manager. The rest of EPageMgr is not listed.

| Symbol | Role the name supports |
| --- | --- |
| `edraw::EPageMgr::ClearEPage` | Clear E Page |
| `edraw::EPageMgr::DoDrawPage` | Do Draw Page |
| `edraw::EPageMgr::GetEPageMgr` | Get E Page Mgr |
| `edraw::EPageMgr::InitPageIMT` | Init Page IMT |
| `edraw::EPageMgr::SetPageNum` | Set Page Num |
| `edraw::Page_Object` | Page_Object |
| `edraw::Page_Table` | Page_Table |

### Size and margins

PageSpec and PageFormatOptions name the page size and the page and system margins. Each row is one verb from those types. Markup load and save (FX_LoadEData, FX_SaveEData, m_markupMap, GenerateMarkup) is the shared record pattern and is not given its own rows.

| Symbol | Role the name supports |
| --- | --- |
| `PageFormatOptions::CreatePageFormatOptions` | Create Page Format Options |
| `PageFormatOptions::SetAdjustPageScope` | Set Adjust Page Scope |
| `PageFormatOptions::SetAvoidSystemMarginCollisions` | Set Avoid System Margin Collisions |
| `PageFormatOptions::SetDifferentFirstPageMargin` | Set Different First Page Margin |
| `PageFormatOptions::SetDifferentFirstSysMargin` | Set Different First Sys Margin |
| `PageFormatOptions::SetFacingPages` | Set Facing Pages |
| `PageFormatOptions::SetFirstPageMarginTop` | Set First Page Margin Top |
| `PageFormatOptions::SetFirstSysMarginDistance` | Set First Sys Margin Distance |
| `PageFormatOptions::SetFirstSysMarginLeft` | Set First Sys Margin Left |
| `PageFormatOptions::SetFirstSysMarginTop` | Set First Sys Margin Top |
| `PageFormatOptions::SetLeftPageMarginBottom` | Set Left Page Margin Bottom |
| `PageFormatOptions::SetLeftPageMarginLeft` | Set Left Page Margin Left |
| `PageFormatOptions::SetLeftPageMarginRight` | Set Left Page Margin Right |
| `PageFormatOptions::SetLeftPageMarginTop` | Set Left Page Margin Top |
| `PageFormatOptions::SetPageFormatParts` | Set Page Format Parts |
| `PageFormatOptions::SetPageFormatScore` | Set Page Format Score |
| `PageFormatOptions::SetPageHeight` | Set Page Height |
| `PageFormatOptions::SetPagePercent` | Set Page Percent |
| `PageFormatOptions::SetPageWidth` | Set Page Width |
| `PageFormatOptions::SetRawStaffHeight` | Set Raw Staff Height |
| `PageFormatOptions::SetRightPageMarginBottom` | Set Right Page Margin Bottom |
| `PageFormatOptions::SetRightPageMarginLeft` | Set Right Page Margin Left |
| `PageFormatOptions::SetRightPageMarginRight` | Set Right Page Margin Right |
| `PageFormatOptions::SetRightPageMarginTop` | Set Right Page Margin Top |
| `PageFormatOptions::SetSysDistanceBetween` | Set Sys Distance Between |
| `PageFormatOptions::SetSysMarginBottom` | Set Sys Margin Bottom |
| `PageFormatOptions::SetSysMarginLeft` | Set Sys Margin Left |
| `PageFormatOptions::SetSysMarginRight` | Set Sys Margin Right |
| `PageFormatOptions::SetSysMarginTop` | Set Sys Margin Top |
| `PageFormatOptions::SetSysPercent` | Set Sys Percent |
| `PageSpec::CountMaxPages` | Count Max Pages |
| `PageSpec::CountPages` | Count Pages |
| `PageSpec::CreatePageSpec` | Create Page Spec |
| `PageSpec::DeletePageSpec` | Delete Page Spec |
| `PageSpec::ExistPageSpec` | Exist Page Spec |
| `PageSpec::ExistPageSpecPart` | Exist Page Spec Part |
| `PageSpec::GetLayoutSpace` | Get Layout Space |
| `PageSpec::GetMarginRect` | Get Margin Rect |
| `PageSpec::GetOffsetMarginRect` | Get Offset Margin Rect |
| `PageSpec::GetOffsetPageRect` | Get Offset Page Rect |
| `PageSpec::GetPageRect` | Get Page Rect |
| `PageSpec::GetPageSpec` | Get Page Spec |
| `PageSpec::GetTotalSystemHeight` | Get Total System Height |
| `PageSpec::IsPageBlank` | Is Page Blank |
| `PageSpec::LoadPageSpec` | Load Page Spec |
| `PageSpec::SavePageSpec` | Save Page Spec |
| `PageSpec::SetFirstSystem` | Set First System |
| `PageSpec::SetHeight` | Set Height |
| `PageSpec::SetMargBottom` | Set Marg Bottom |
| `PageSpec::SetMargLeft` | Set Marg Left |
| `PageSpec::SetMargRight` | Set Marg Right |
| `PageSpec::SetMargTop` | Set Marg Top |
| `PageSpec::SetPercent` | Set Percent |
| `PageSpec::SetScaleContentOnly` | Set Scale Content Only |
| `PageSpec::SetWidth` | Set Width |

### Items attached to a page

Page text and page ossia records, and the draw objects whose names say they are attached to a page.

| Symbol | Role the name supports |
| --- | --- |
| `edraw::Page_Att_Ossia_Object` | Page_Att_Ossia_Object |
| `edraw::Page_Att_Text_Object` | Page_Att_Text_Object |
| `PageOssiaAssign` | Page Ossia Assign |
| `PageTextAssign` | Page Text Assign |

### Dialogs that edit page size and margins

These dialogs and controller selectors name page width, page height, and margins. They edit the page record; they are not the page object.

| Symbol | Role the name supports |
| --- | --- |
| `-[FCPageFormatDlgController lastValidFirstStaffLeftMargin]` | Last Valid First Staff Left Margin |
| `-[FCPageFormatDlgController lastValidLeftPageLeftMargin]` | Last Valid Left Page Left Margin |
| `-[FCPageFormatDlgController lastValidPageHeight]` | Last Valid Page Height |
| `-[FCPageFormatDlgController lastValidPageWidth]` | Last Valid Page Width |
| `-[FCPageFormatDlgController lastValidSystemLeftMargin]` | Last Valid System Left Margin |
| `-[FCPageFormatDlgController setLastValidPageHeight:]` | Set Last Valid Page Height |
| `-[FCPageFormatDlgController setLastValidPageWidth:]` | Set Last Valid Page Width |
| `fcdlg::FCPageLayoutEditSysMargins` | FC Page Layout Edit Sys Margins |
| `fcdlg::FCPgLayoutEditPageMargins` | FC Pg Layout Edit Page Margins |

## Staff

There is no symbol named StaffCount. How many staves, and their order, is the INSTUSED / IULIST list.

### How many staves and their order

INSTUSED is one staff in the score list. IULIST appends, inserts, and looks up those records. FinVector of INSTUSED is not listed; INSTUSED is the record.

| Symbol | Role the name supports |
| --- | --- |
| `INSTUSED::CreateInstUsed` | Create Inst Used |
| `INSTUSED::DeleteRange` | Delete Range |
| `INSTUSED::ExistPart` | Exist Part |
| `INSTUSED::GetIUTrackType` | Get IU Track Type |
| `INSTUSED::GetMatchingScrollViewStyleIUCmper` | Get Matching Scroll View Style IU Cmper |
| `INSTUSED::GetMatchingStudioViewStyleIUCmper` | Get Matching Studio View Style IU Cmper |
| `INSTUSED::IsScrollViewStyleIUCmper` | Is Scroll View Style IU Cmper |
| `INSTUSED::IsStudioViewStyleIUCmper` | Is Studio View Style IU Cmper |
| `INSTUSED::LoadInstUsed` | Load Inst Used |
| `INSTUSED::SaveInstUsed` | Save Inst Used |
| `INSTUSED::SetDistFromTop` | Set Dist From Top |
| `INSTUSED::SetEndEdu` | Set End Edu |
| `INSTUSED::SetEndMeas` | Set End Meas |
| `INSTUSED::SetInst` | Set Inst |
| `INSTUSED::SetIUTrackType` | Set IU Track Type |
| `INSTUSED::SetRange` | Set Range |
| `INSTUSED::SetStartEdu` | Set Start Edu |
| `INSTUSED::SetStartMeas` | Set Start Meas |
| `INSTUSED::SetTrackType` | Set Track Type |
| `IULIST::AppendIU` | Append IU |
| `IULIST::CountInstruments` | Count Instruments |
| `IULIST::GetAlterDistanceMaxValues` | Get Alter Distance Max Values |
| `IULIST::GetBottomStaffRefLine` | Get Bottom Staff Ref Line |
| `IULIST::GetDistanceFromTop` | Get Distance From Top |
| `IULIST::GetDistanceFromTopStaffLineAbove` | Get Distance From Top Staff Line Above |
| `IULIST::GetDistanceToTopStaffLineBelow` | Get Distance To Top Staff Line Below |
| `IULIST::GetInstAtVertPos` | Get Inst At Vert Pos |
| `IULIST::GetInstFromIUSlot` | Get Inst From IU Slot |
| `IULIST::GetInstrumentIDList` | Get Instrument ID List |
| `IULIST::GetIUSlotFromInst` | Get IU Slot From Inst |
| `IULIST::GetLinkedPartsForInst` | Get Linked Parts For Inst |
| `IULIST::GetSlotAfterHiddenStaff` | Get Slot After Hidden Staff |
| `IULIST::GetSlotBeforeHiddenStaff` | Get Slot Before Hidden Staff |
| `IULIST::GetStaffSystemBottom` | Get Staff System Bottom |
| `IULIST::GetTopStaffDistanceFromTop` | Get Top Staff Distance From Top |
| `IULIST::GetVoicedLinkedPartsForInst` | Get Voiced Linked Parts For Inst |
| `IULIST::InsertIU` | Insert IU |
| `IULIST::LoadIUlist` | Load I Ulist |
| `IULIST::LoadIUlistPart` | Load I Ulist Part |
| `IULIST::SaveIUlist` | Save I Ulist |
| `IULIST::SetDistanceFromTop` | Set Distance From Top |
| `IULIST::SetDistanceFromTopStaffLineAbove` | Set Distance From Top Staff Line Above |
| `IULIST::SetInstUsed` | Set Inst Used |

### Where a staff system starts and ends

StaffSystemSpec and edraw::StaffSystemInfo name where a system starts and ends on the page, including its end measure. PageSpec::SetFirstSystem and PageSpec::GetTotalSystemHeight are the page record's first system and the total system height; they are also in Size and margins.

| Symbol | Role the name supports |
| --- | --- |
| `edraw::StaffSystemInfo` | Staff System Info |
| `PageSpec::GetTotalSystemHeight` | Get Total System Height |
| `PageSpec::SetFirstSystem` | Set First System |
| `StaffSystemSpec::CreateIUList` | Create IU List |
| `StaffSystemSpec::CreateIUListIfNecessary` | Create IU List If Necessary |
| `StaffSystemSpec::CreateStaffSystemSpec` | Create Staff System Spec |
| `StaffSystemSpec::ExistPart` | Exist Part |
| `StaffSystemSpec::GetIUList` | Get IU List |
| `StaffSystemSpec::GetNewStaffSystemID` | Get New Staff System ID |
| `StaffSystemSpec::GetStaffHeight` | Get Staff Height |
| `StaffSystemSpec::GetStaffPerc` | Get Staff Perc |
| `StaffSystemSpec::GetSystemHeight` | Get System Height |
| `StaffSystemSpec::LoadByMeas` | Load By Meas |
| `StaffSystemSpec::LoadStaffSystemSpec` | Load Staff System Spec |
| `StaffSystemSpec::SaveStaffSystemSpec` | Save Staff System Spec |
| `StaffSystemSpec::SetBottom` | Set Bottom |
| `StaffSystemSpec::SetDistanceToPrev` | Set Distance To Prev |
| `StaffSystemSpec::SetDoFreezeSplit` | Set Do Freeze Split |
| `StaffSystemSpec::SetEndMeas` | Set End Meas |
| `StaffSystemSpec::SetExtraEndSystemSpace` | Set Extra End System Space |
| `StaffSystemSpec::SetExtraStartSystemSpace` | Set Extra Start System Space |
| `StaffSystemSpec::SetHasStaffScaling` | Set Has Staff Scaling |
| `StaffSystemSpec::SetHorzPercent` | Set Horz Percent |
| `StaffSystemSpec::SetLeft` | Set Left |
| `StaffSystemSpec::SetNoNames` | Set No Names |
| `StaffSystemSpec::SetPlaceEndSpaceBeforeBarline` | Set Place End Space Before Barline |
| `StaffSystemSpec::SetRight` | Set Right |
| `StaffSystemSpec::SetScaleContentOnly` | Set Scale Content Only |
| `StaffSystemSpec::SetScaleVert` | Set Scale Vert |
| `StaffSystemSpec::SetSsysPercent` | Set Ssys Percent |
| `StaffSystemSpec::SetStaffHeight` | Set Staff Height |
| `StaffSystemSpec::SetStaffPerc` | Set Staff Perc |
| `StaffSystemSpec::SetStartMeas` | Set Start Meas |
| `StaffSystemSpec::SetTop` | Set Top |

### Staff definition

StaffSpec and StaffSpecBase name one staff's stored attributes. StaffSpec::GetStafflineRange is the line range of one staff, not the number of staves. Version migrators exist; the example is StaffSpec::ConvertToEDTStaffSpec2014. The Convert and EDT family is not listed row by row.

| Symbol | Role the name supports |
| --- | --- |
| `StaffSpec::ConvertToEDTStaffSpec2014` | Convert To EDT Staff Spec2014 |
| `StaffSpec::CreateStaffSpec` | Create Staff Spec |
| `StaffSpec::CreateStaffSpecFromData` | Create Staff Spec From Data |
| `StaffSpec::CreateTapTempoStaff` | Create Tap Tempo Staff |
| `StaffSpec::GetAlternateNotationRange` | Get Alternate Notation Range |
| `StaffSpec::GetInstUUIDAtMeas` | Get Inst UUID At Meas |
| `StaffSpec::GetStafflineRange` | Get Staffline Range |
| `StaffSpec::GetStaffNamePosition` | Get Staff Name Position |
| `StaffSpec::GetStaffSpecInstUUID` | Get Staff Spec Inst UUID |
| `StaffSpec::IsTextInUse` | Is Text In Use |
| `StaffSpec::LoadNextStaffSpec` | Load Next Staff Spec |
| `StaffSpec::LoadPrevStaffSpec` | Load Prev Staff Spec |
| `StaffSpec::LoadShapeNoteList` | Load Shape Note List |
| `StaffSpec::LoadStaffSpec` | Load Staff Spec |
| `StaffSpec::SaveStaffSpec` | Save Staff Spec |
| `StaffSpecBase::CountStaffLines` | Count Staff Lines |
| `StaffSpecBase::DeleteStaffSpec` | Delete Staff Spec |
| `StaffSpecBase::DeleteStaffSpecAndCompanionRecords` | Delete Staff Spec And Companion Records |
| `StaffSpecBase::DoTransposedClef` | Do Transposed Clef |
| `StaffSpecBase::GetAlternateNotationStuff` | Get Alternate Notation Stuff |
| `StaffSpecBase::GetBarlineBottomEfix32` | Get Barline Bottom Efix32 |
| `StaffSpecBase::GetBarlineTopEfix32` | Get Barline Top Efix32 |
| `StaffSpecBase::GetBottomBarlineOffset` | Get Bottom Barline Offset |
| `StaffSpecBase::GetCustomStaffLines` | Get Custom Staff Lines |
| `StaffSpecBase::GetCustomStaffLineState` | Get Custom Staff Line State |
| `StaffSpecBase::GetCustomStaffMaxLines` | Get Custom Staff Max Lines |
| `StaffSpecBase::GetCustomStaffMaxLinesAboveRefLine` | Get Custom Staff Max Lines Above Ref Line |
| `StaffSpecBase::GetHarmonicMidLine` | Get Harmonic Mid Line |
| `StaffSpecBase::GetInstrumentID` | Get Instrument ID |
| `StaffSpecBase::GetInstrumentName` | Get Instrument Name |
| `StaffSpecBase::GetInstrumentUUID` | Get Instrument UUID |
| `StaffSpecBase::GetIUTrackType` | Get IU Track Type |
| `StaffSpecBase::GetLineOffsetForBottomStaffLine` | Get Line Offset For Bottom Staff Line |
| `StaffSpecBase::GetLineOffsetForTopStaffLine` | Get Line Offset For Top Staff Line |
| `StaffSpecBase::GetNewStaffNumber` | Get New Staff Number |
| `StaffSpecBase::GetNormalStaffLines` | Get Normal Staff Lines |
| `StaffSpecBase::GetRestAdjust` | Get Rest Adjust |
| `StaffSpecBase::GetStaffBottomEfix32` | Get Staff Bottom Efix32 |
| `StaffSpecBase::GetStaffBottomEvpu32` | Get Staff Bottom Evpu32 |
| `StaffSpecBase::GetStaffHeightEvpu32` | Get Staff Height Evpu32 |
| `StaffSpecBase::GetStaffLinePositionEfix32` | Get Staff Line Position Efix32 |
| `StaffSpecBase::GetStaffLines` | Get Staff Lines |
| `StaffSpecBase::GetStaffLocation` | Get Staff Location |
| `StaffSpecBase::GetStaffSetupType` | Get Staff Setup Type |
| `StaffSpecBase::GetStaffTopEfix32` | Get Staff Top Efix32 |
| `StaffSpecBase::GetStaffTopEvpu32` | Get Staff Top Evpu32 |
| `StaffSpecBase::GetStemDirection` | Get Stem Direction |
| `StaffSpecBase::GetTopBarlineOffset` | Get Top Barline Offset |
| `StaffSpecBase::IsCloseGapStaff` | Is Close Gap Staff |
| `StaffSpecBase::IsCutawayStaff` | Is Cutaway Staff |
| `StaffSpecBase::IsInStaffWithPadding` | Is In Staff With Padding |
| `StaffSpecBase::IsMultiStaff` | Is Multi Staff |
| `StaffSpecBase::IsOnLine` | Is On Line |
| `StaffSpecBase::IsOnStaffLine` | Is On Staff Line |
| `StaffSpecBase::IsStaffLineVisible` | Is Staff Line Visible |
| `StaffSpecBase::LoadStaffSpecBase` | Load Staff Spec Base |
| `StaffSpecBase::SetAbbrvName` | Set Abbrv Name |
| `StaffSpecBase::SetAlternateNotationStuff` | Set Alternate Notation Stuff |
| `StaffSpecBase::SetAltHideArtics` | Set Alt Hide Artics |
| `StaffSpecBase::SetAltHideExpressions` | Set Alt Hide Expressions |
| `StaffSpecBase::SetAltHideLyrics` | Set Alt Hide Lyrics |
| `StaffSpecBase::SetAltHideOtherArtics` | Set Alt Hide Other Artics |
| `StaffSpecBase::SetAltHideOtherExpressions` | Set Alt Hide Other Expressions |
| `StaffSpecBase::SetAltHideOtherLyrics` | Set Alt Hide Other Lyrics |
| `StaffSpecBase::SetAltHideOtherNotes` | Set Alt Hide Other Notes |
| `StaffSpecBase::SetAltHideOtherSmartShapes` | Set Alt Hide Other Smart Shapes |
| `StaffSpecBase::SetAltHideSmartShapes` | Set Alt Hide Smart Shapes |
| `StaffSpecBase::SetAltLayer` | Set Alt Layer |
| `StaffSpecBase::SetAltNotation` | Set Alt Notation |
| `StaffSpecBase::SetAltRhythmStemsUp` | Set Alt Rhythm Stems Up |
| `StaffSpecBase::SetAltSlashDots` | Set Alt Slash Dots |
| `StaffSpecBase::SetAutoNum` | Set Auto Num |
| `StaffSpecBase::SetBlankMeasure` | Set Blank Measure |
| `StaffSpecBase::SetBlineBreak` | Set Bline Break |
| `StaffSpecBase::SetBotRepeatDotOff` | Set Bot Repeat Dot Off |
| `StaffSpecBase::SetBottomBarlineOffset` | Set Bottom Barline Offset |
| `StaffSpecBase::SetBreakTabLinesAtNotes` | Set Break Tab Lines At Notes |
| `StaffSpecBase::SetCapoPos` | Set Capo Pos |
| `StaffSpecBase::SetCustomStaff` | Set Custom Staff |
| `StaffSpecBase::SetCustomStaffLines` | Set Custom Staff Lines |
| `StaffSpecBase::SetCustomStaffLineState` | Set Custom Staff Line State |
| `StaffSpecBase::SetDefaultClef` | Set Default Clef |
| `StaffSpecBase::SetDwRestOffset` | Set Dw Rest Offset |
| `StaffSpecBase::SetFlatBeams` | Set Flat Beams |
| `StaffSpecBase::SetFloatKeys` | Set Float Keys |
| `StaffSpecBase::SetFloatTime` | Set Float Time |
| `StaffSpecBase::SetForceClef` | Set Force Clef |
| `StaffSpecBase::SetFretInstID` | Set Fret Inst ID |
| `StaffSpecBase::SetFullName` | Set Full Name |
| `StaffSpecBase::SetHasStaffStyles` | Set Has Staff Styles |
| `StaffSpecBase::SetHideBarlines` | Set Hide Barlines |
| `StaffSpecBase::SetHideBeams` | Set Hide Beams |
| `StaffSpecBase::SetHideChords` | Set Hide Chords |
| `StaffSpecBase::SetHideClefs` | Set Hide Clefs |
| `StaffSpecBase::SetHideDots` | Set Hide Dots |
| `StaffSpecBase::SetHideFretboards` | Set Hide Fretboards |
| `StaffSpecBase::SetHideKeySigs` | Set Hide Key Sigs |
| `StaffSpecBase::SetHideKeySigsShowAccis` | Set Hide Key Sigs Show Accis |
| `StaffSpecBase::SetHideLyrics` | Set Hide Lyrics |
| `StaffSpecBase::SetHideMeasNums` | Set Hide Meas Nums |
| `StaffSpecBase::SetHideMode` | Set Hide Mode |
| `StaffSpecBase::SetHideRehearsalMarks` | Set Hide Rehearsal Marks |
| `StaffSpecBase::SetHideRepeatBottomDot` | Set Hide Repeat Bottom Dot |
| `StaffSpecBase::SetHideRepeats` | Set Hide Repeats |
| `StaffSpecBase::SetHideRepeatTopDot` | Set Hide Repeat Top Dot |
| `StaffSpecBase::SetHideRests` | Set Hide Rests |
| `StaffSpecBase::SetHideRptBars` | Set Hide Rpt Bars |
| `StaffSpecBase::SetHideStaffLines` | Set Hide Staff Lines |
| `StaffSpecBase::SetHideStaffNameInScore` | Set Hide Staff Name In Score |
| `StaffSpecBase::SetHideStems` | Set Hide Stems |
| `StaffSpecBase::SetHideTies` | Set Hide Ties |
| `StaffSpecBase::SetHideTimeSigsInParts` | Set Hide Time Sigs In Parts |
| `StaffSpecBase::SetHideTimeSigsInScore` | Set Hide Time Sigs In Score |
| `StaffSpecBase::SetHideTuplets` | Set Hide Tuplets |
| `StaffSpecBase::SetHorzStemOffDown` | Set Horz Stem Off Down |
| `StaffSpecBase::SetHorzStemOffUp` | Set Horz Stem Off Up |
| `StaffSpecBase::SetHRestOffset` | Set H Rest Offset |
| `StaffSpecBase::SetInstrumentUUID` | Set Instrument UUID |
| `StaffSpecBase::SetIUTrackType` | Set IU Track Type |
| `StaffSpecBase::SetIuTrackType` | Set Iu Track Type |
| `StaffSpecBase::SetKeySig` | Set Key Sig |
| `StaffSpecBase::SetLineSpacing` | Set Line Spacing |
| `StaffSpecBase::SetLowestFret` | Set Lowest Fret |
| `StaffSpecBase::SetNoKey` | Set No Key |
| `StaffSpecBase::SetNoOptimized` | Set No Optimized |
| `StaffSpecBase::SetNormalStaffLines` | Set Normal Staff Lines |
| `StaffSpecBase::SetNotationStyle` | Set Notation Style |
| `StaffSpecBase::SetOtherRestOffset` | Set Other Rest Offset |
| `StaffSpecBase::SetRbarBreak` | Set Rbar Break |
| `StaffSpecBase::SetRedisplayLayerAccis` | Set Redisplay Layer Accis |
| `StaffSpecBase::SetShowNameParts` | Set Show Name Parts |
| `StaffSpecBase::SetShowNoteColors` | Set Show Note Colors |
| `StaffSpecBase::SetShowTabClefAllSys` | Set Show Tab Clef All Sys |
| `StaffSpecBase::SetSimplifyKey` | Set Simplify Key |
| `StaffSpecBase::SetStaffLine` | Set Staff Line |
| `StaffSpecBase::SetStaffLines` | Set Staff Lines |
| `StaffSpecBase::SetStaffSpecToTabDefaults` | Set Staff Spec To Tab Defaults |
| `StaffSpecBase::SetStemDir` | Set Stem Dir |
| `StaffSpecBase::SetStemDirection` | Set Stem Direction |
| `StaffSpecBase::SetStemReversal` | Set Stem Reversal |
| `StaffSpecBase::SetStemsFixedEnd` | Set Stems Fixed End |
| `StaffSpecBase::SetStemsFixedStart` | Set Stems Fixed Start |
| `StaffSpecBase::SetStemStartFromStaff` | Set Stem Start From Staff |
| `StaffSpecBase::SetTopBarlineOffset` | Set Top Barline Offset |
| `StaffSpecBase::SetTopRepeatDotOff` | Set Top Repeat Dot Off |
| `StaffSpecBase::SetTransposeChromatic` | Set Transpose Chromatic |
| `StaffSpecBase::SetTransposeChromaticAlterationPart` | Set Transpose Chromatic Alteration Part |
| `StaffSpecBase::SetTransposeChromaticDiatonicPart` | Set Transpose Chromatic Diatonic Part |
| `StaffSpecBase::SetTransposeClef` | Set Transpose Clef |
| `StaffSpecBase::SetTransposeIntervalAdjust` | Set Transpose Interval Adjust |
| `StaffSpecBase::SetTransposeKeySigAdjust` | Set Transpose Key Sig Adjust |
| `StaffSpecBase::SetTransposition` | Set Transposition |
| `StaffSpecBase::SetUseAutoNum` | Set Use Auto Num |
| `StaffSpecBase::SetUseNoteShapes` | Set Use Note Shapes |
| `StaffSpecBase::SetUseTabLetters` | Set Use Tab Letters |
| `StaffSpecBase::SetVertStemEndOffDown` | Set Vert Stem End Off Down |
| `StaffSpecBase::SetVertStemEndOffUp` | Set Vert Stem End Off Up |
| `StaffSpecBase::SetVertStemStartOffDown` | Set Vert Stem Start Off Down |
| `StaffSpecBase::SetVertStemStartOffUp` | Set Vert Stem Start Off Up |
| `StaffSpecBase::SetVertTabNumOff` | Set Vert Tab Num Off |
| `StaffSpecBase::SetWRestOffset` | Set W Rest Offset |

### Groups and styles

Staff groups, multi-staff instrument groups, and staff styles, named by those types.

| Symbol | Role the name supports |
| --- | --- |
| `MultiStaffInstGroup` | Multi Staff Inst Group |
| `StaffGroup` | Staff Group |
| `StaffStyle` | Staff Style |
| `StaffStyleAssign` | Staff Style Assign |

### Items at the start or end of a staff

The full name, the staff-name object, and the clef types name what a staff starts with. Left barlines are in the measure chapter.

| Symbol | Role the name supports |
| --- | --- |
| `CLEFDEF` | CLEFDEF |
| `ClefOptions` | Clef Options |
| `edraw::StaffName_Object` | Staff Name_Object |
| `StaffSpecBase::SetFullName` | Set Full Name |

## Key signature and time signature

Key and time are separate families. A change that carries both is FloatKeyTime, in the last subsection.

### Key signature

EKeySig names setting up, setting, and sweeping linear and non-linear key signatures. KeySignatureOptions names key front, key back, and key time. KEYSATTRIB names the goto key, the middle-C key, and reading key attributes.

| Symbol | Role the name supports |
| --- | --- |
| `EKeySig::GetNewLinearKey` | Get New Linear Key |
| `EKeySig::GetNewNonLinearKey` | Get New Non Linear Key |
| `EKeySig::SetKeySig` | Set Key Sig |
| `EKeySig::SetupKeySig` | Setup Key Sig |
| `EKeySig::SweepLinearKeySigs` | Sweep Linear Key Sigs |
| `EKeySig::SweepNonLinearKeySigs` | Sweep Non Linear Key Sigs |
| `KEYSATTRIB::GetKeyAttributes` | Get Key Attributes |
| `KEYSATTRIB::SetGotoKey` | Set Goto Key |
| `KEYSATTRIB::SetMiddleCKey` | Set Middle C Key |
| `KeySignatureOptions::SetKeyBack` | Set Key Back |
| `KeySignatureOptions::SetKeyFront` | Set Key Front |
| `KeySignatureOptions::SetKeyTime` | Set Key Time |

### Time signature

MeasSpecData names the time signature stored on the measure, including the displayed time signature. COMPTIMESIG names composite upper and lower groups loaded from TIMESIG. METATIMESIG and TimeSignatureOptions are the meta time signature and the time-signature options.

| Symbol | Role the name supports |
| --- | --- |
| `COMPTIMESIG::AddLower` | Add Lower |
| `COMPTIMESIG::AddUpper` | Add Upper |
| `COMPTIMESIG::countTLgroups` | count T Lgroups |
| `COMPTIMESIG::countTUgroups` | count T Ugroups |
| `COMPTIMESIG::LoadCompositeTimeSig` | Load Composite Time Sig |
| `MeasSpecData::DeleteDispTimeSig` | Delete Disp Time Sig |
| `MeasSpecData::DeleteTimeSig` | Delete Time Sig |
| `MeasSpecData::SetDispTimeSig` | Set Disp Time Sig |
| `MeasSpecData::SetTimeSig` | Set Time Sig |
| `METATIMESIG` | METATIMESIG |
| `TIMESIG` | TIMESIG |
| `TimeSignatureOptions` | Time Signature Options |

### A change of key or time inside the score

FloatKeyTime names a key and a time signature on the same change, including beats, the division of the beat, and the displayed time signature.

| Symbol | Role the name supports |
| --- | --- |
| `FloatKeyTime::CreateFloatKeyTime` | Create Float Key Time |
| `FloatKeyTime::DeleteDispTimeSig` | Delete Disp Time Sig |
| `FloatKeyTime::DeleteFloatKeyTime` | Delete Float Key Time |
| `FloatKeyTime::DeleteTimeSig` | Delete Time Sig |
| `FloatKeyTime::ExistFloatKeyTime` | Exist Float Key Time |
| `FloatKeyTime::GetDispTimeSig` | Get Disp Time Sig |
| `FloatKeyTime::GetTimeSig` | Get Time Sig |
| `FloatKeyTime::LoadFloatKeyTime` | Load Float Key Time |
| `FloatKeyTime::SaveFloatKeyTime` | Save Float Key Time |
| `FloatKeyTime::SetAltDenTsig` | Set Alt Den Tsig |
| `FloatKeyTime::SetAltNumTsig` | Set Alt Num Tsig |
| `FloatKeyTime::SetBeats` | Set Beats |
| `FloatKeyTime::SetDispBeats` | Set Disp Beats |
| `FloatKeyTime::SetDispDivBeat` | Set Disp Div Beat |
| `FloatKeyTime::SetDisplayAbbrvTime` | Set Display Abbrv Time |
| `FloatKeyTime::SetDisplayAltDenTsig` | Set Display Alt Den Tsig |
| `FloatKeyTime::SetDisplayAltNumTsig` | Set Display Alt Num Tsig |
| `FloatKeyTime::SetDispTimeSig` | Set Disp Time Sig |
| `FloatKeyTime::SetDivBeat` | Set Div Beat |
| `FloatKeyTime::SetHasDispTime` | Set Has Disp Time |
| `FloatKeyTime::SetHasKey` | Set Has Key |
| `FloatKeyTime::SetHasTime` | Set Has Time |
| `FloatKeyTime::SetKey` | Set Key |
| `FloatKeyTime::SetKeySig` | Set Key Sig |
| `FloatKeyTime::SetTimeSig` | Set Time Sig |

## Measure

The measure record, its number, its barlines, and the items whose names assign them to a measure.

### Measure record

edb::MeasSpecListMgr creates, inserts, deletes, copies, and saves a measure spec. The MeasSpecData time methods are in the time-signature section.

| Symbol | Role the name supports |
| --- | --- |
| `edb::MeasSpecListMgr::CopyMeasSpec` | Copy Meas Spec |
| `edb::MeasSpecListMgr::CreateMeasSpec` | Create Meas Spec |
| `edb::MeasSpecListMgr::DeleteMeasSpec` | Delete Meas Spec |
| `edb::MeasSpecListMgr::InsertMeasSpec` | Insert Meas Spec |
| `edb::MeasSpecListMgr::SaveMeasSpec` | Save Meas Spec |

### Numbering

MeasNumbRegion names where numbering starts and ends, whether it counts from one, and the number style. edraw::Meas_Number_Object is the drawn measure number.

| Symbol | Role the name supports |
| --- | --- |
| `edraw::Meas_Number_Object` | Meas_Number_Object |
| `MeasNumbRegion::CreateMeasNumbRegion` | Create Meas Numb Region |
| `MeasNumbRegion::CreateMeasureNumberString` | Create Measure Number String |
| `MeasNumbRegion::GetMeasureNumberStyle` | Get Measure Number Style |
| `MeasNumbRegion::GetMeasureNumberTimeStyle` | Get Measure Number Time Style |
| `MeasNumbRegion::GetPrefix` | Get Prefix |
| `MeasNumbRegion::GetScoreOrPartData` | Get Score Or Part Data |
| `MeasNumbRegion::GetShowInViewStyle` | Get Show In View Style |
| `MeasNumbRegion::GetSuffix` | Get Suffix |
| `MeasNumbRegion::GetTimePrecision` | Get Time Precision |
| `MeasNumbRegion::LoadMeasNumbRegion` | Load Meas Numb Region |
| `MeasNumbRegion::LoadMeasNumbRegionForMeas` | Load Meas Numb Region For Meas |
| `MeasNumbRegion::SaveMeasNumbRegion` | Save Meas Numb Region |
| `MeasNumbRegion::SetBase` | Set Base |
| `MeasNumbRegion::SetCountFromOne` | Set Count From One |
| `MeasNumbRegion::SetDoubleUp` | Set Double Up |
| `MeasNumbRegion::SetEndMeas` | Set End Meas |
| `MeasNumbRegion::SetHidePage` | Set Hide Page |
| `MeasNumbRegion::SetHideScroll` | Set Hide Scroll |
| `MeasNumbRegion::SetIncludeHours` | Set Include Hours |
| `MeasNumbRegion::SetMeasureNumberEnclosure` | Set Measure Number Enclosure |
| `MeasNumbRegion::SetMeasureNumberStyle` | Set Measure Number Style |
| `MeasNumbRegion::SetMeasureNumberTimeStyle` | Set Measure Number Time Style |
| `MeasNumbRegion::SetNoZero` | Set No Zero |
| `MeasNumbRegion::SetOffset` | Set Offset |
| `MeasNumbRegion::SetPartData` | Set Part Data |
| `MeasNumbRegion::SetPrefix` | Set Prefix |
| `MeasNumbRegion::SetRegion` | Set Region |
| `MeasNumbRegion::SetScoreData` | Set Score Data |
| `MeasNumbRegion::SetSmpteFrames` | Set Smpte Frames |
| `MeasNumbRegion::SetStartChar` | Set Start Char |
| `MeasNumbRegion::SetStartMeas` | Set Start Meas |
| `MeasNumbRegion::SetSuffix` | Set Suffix |
| `MeasNumbRegion::SetTime` | Set Time |
| `MeasNumbRegion::SetTimePrecision` | Set Time Precision |
| `MeasNumbRegion::SetUseScoreInfoForPart` | Set Use Score Info For Part |

### Barlines

BarlineOptions names which barlines are drawn, including the left barline on one staff or on several, the final barline, the close of a system, the double barline before a key change, and the barline width. The staff chapter cross-links the left barline.

| Symbol | Role the name supports |
| --- | --- |
| `BarlineOptions::SetBarlineWidth` | Set Barline Width |
| `BarlineOptions::SetDrawBarlines` | Set Draw Barlines |
| `BarlineOptions::SetDrawCloseSystemBarline` | Set Draw Close System Barline |
| `BarlineOptions::SetDrawDoubleBarlineBeforeKeyChanges` | Set Draw Double Barline Before Key Changes |
| `BarlineOptions::SetDrawFinalBarlineOnLastMeas` | Set Draw Final Barline On Last Meas |
| `BarlineOptions::SetDrawLeftBarlineMultipleStaves` | Set Draw Left Barline Multiple Staves |
| `BarlineOptions::SetDrawLeftBarlineSingleStaff` | Set Draw Left Barline Single Staff |

### Items at a point in the measure

MeasExprAssign, MeasTextAssign, and MeasOssiaAssign name an expression, text, or ossia assigned to a measure.

| Symbol | Role the name supports |
| --- | --- |
| `MeasExprAssign` | Meas Expr Assign |
| `MeasOssiaAssign` | Meas Ossia Assign |
| `MeasTextAssign` | Meas Text Assign |

## Note, stem, flag, and beam

The entry holds the note. Stem, flag, and beam are their own option and draw families.

### Entry and note

ENOTE names harmonic level, harmonic alteration, showing an accidental, a tie start, and enharmonic spelling. TENTRY names deleting a note, turning a note into a rest, turning a rest into a note, and copying a note. NoteRestOptions and GraceNoteOptions are the note, rest, and grace-note options. Only NoteRestOptions::SetDoCrossStaff and NoteRestOptions::SetDoShapeNotes are cited from NoteRestOptions. The s_k rest-drop constants are not listed.

| Symbol | Role the name supports |
| --- | --- |
| `ENOTE::enharmonic` | enharmonic |
| `ENOTE::SetHarmAlt` | Set Harm Alt |
| `ENOTE::SetHarmLev` | Set Harm Lev |
| `ENOTE::SetShowAcci` | Set Show Acci |
| `ENOTE::SetTieStart` | Set Tie Start |
| `GraceNoteOptions` | Grace Note Options |
| `NoteRestOptions` | Note Rest Options |
| `NoteRestOptions::SetDoCrossStaff` | Set Do Cross Staff |
| `NoteRestOptions::SetDoShapeNotes` | Set Do Shape Notes |
| `TENTRY::CopyTGFNote` | Copy TGF Note |
| `TENTRY::DeleteNote` | Delete Note |
| `TENTRY::NoteToRest` | Note To Rest |
| `TENTRY::RestToNote` | Rest To Note |

### Stem

StemOptions names stem lift and stem width. StemDef loads a stem definition. StemAdjust is the stem-adjust type. StaffSpecBase::SetStemDir is the staff's stem direction; it is also in the staff definition.

| Symbol | Role the name supports |
| --- | --- |
| `StaffSpecBase::SetStemDir` | Set Stem Dir |
| `StemAdjust` | Stem Adjust |
| `StemDef::LoadStemDef` | Load Stem Def |
| `StemOptions::SetStemLift` | Set Stem Lift |
| `StemOptions::SetStemWidth` | Set Stem Width |

### Flag

FlagOptions methods whose names start with SetUp or SetDown are the flag's up and down adjustments.

| Symbol | Role the name supports |
| --- | --- |
| `FlagOptions::SetDownHAdj` | Set Down H Adj |
| `FlagOptions::SetDownHAdj16` | Set Down H Adj16 |
| `FlagOptions::SetDownHAdj2` | Set Down H Adj2 |
| `FlagOptions::SetDownVAdj` | Set Down V Adj |
| `FlagOptions::SetDownVAdj16` | Set Down V Adj16 |
| `FlagOptions::SetDownVAdj2` | Set Down V Adj2 |
| `FlagOptions::SetUpHAdj` | Set Up H Adj |
| `FlagOptions::SetUpHAdj16` | Set Up H Adj16 |
| `FlagOptions::SetUpHAdj2` | Set Up H Adj2 |
| `FlagOptions::SetUpVAdj` | Set Up V Adj |
| `FlagOptions::SetUpVAdj16` | Set Up V Adj16 |
| `FlagOptions::SetUpVAdj2` | Set Up V Adj2 |

### Beam group

BeamOptions names maximum slope and beam width. BeamAlt names duration, offsets, style, and beam width for one beam alteration. BeamExtend is the beam-extend type. BEAMINFO names calculating and adjusting the beam, including a cross-staff beam. The constructor and equality operators are not listed.

| Symbol | Role the name supports |
| --- | --- |
| `BeamAlt::SetBeamWidth` | Set Beam Width |
| `BeamAlt::SetDura` | Set Dura |
| `BeamAlt::SetStyle` | Set Style |
| `BeamAlt::SetXAdd` | Set X Add |
| `BeamAlt::SetYAdd` | Set Y Add |
| `BeamExtend` | Beam Extend |
| `BEAMINFO::AdjustDownSlopeBeam` | Adjust Down Slope Beam |
| `BEAMINFO::AdjustFlatBeam` | Adjust Flat Beam |
| `BEAMINFO::AdjustProjectedBeamToAvoidArtics` | Adjust Projected Beam To Avoid Artics |
| `BEAMINFO::AdjustUpSlopeBeam` | Adjust Up Slope Beam |
| `BEAMINFO::AdjustWithinStaff` | Adjust Within Staff |
| `BEAMINFO::AdjustWithinStaffAfterArtics` | Adjust Within Staff After Artics |
| `BEAMINFO::ApplyManualAdjustments` | Apply Manual Adjustments |
| `BEAMINFO::ApplyManualAdjustmentsForArtics` | Apply Manual Adjustments For Artics |
| `BEAMINFO::calcbeam` | calcbeam |
| `BEAMINFO::CalcInnerMostBeamEdge` | Calc Inner Most Beam Edge |
| `BEAMINFO::CalcProjectedInnerBeamEdge` | Calc Projected Inner Beam Edge |
| `BEAMINFO::GetPrimaryBeamOuterEdgeFromHorzPos` | Get Primary Beam Outer Edge From Horz Pos |
| `BEAMINFO::GetPrimaryBeamOuterEdges` | Get Primary Beam Outer Edges |
| `BEAMINFO::GetScaledBeamSeparationForScaleFactor` | Get Scaled Beam Separation For Scale Factor |
| `BEAMINFO::GetScaledBeamThicknessEfix32ForScaleFactor` | Get Scaled Beam Thickness Efix32 For Scale Factor |
| `BEAMINFO::GetScaledBeamThicknessForScaleFactor` | Get Scaled Beam Thickness For Scale Factor |
| `BEAMINFO::GetVertDistanceFromOuterBeamEdgeToInnerBeamEdge` | Get Vert Distance From Outer Beam Edge To Inner Beam Edge |
| `BEAMINFO::IsCrossStaffBeam` | Is Cross Staff Beam |
| `BEAMINFO::ModifyBeamHeightToAvoidArtics` | Modify Beam Height To Avoid Artics |
| `BEAMINFO::PushOutDownSlopeBeam` | Push Out Down Slope Beam |
| `BEAMINFO::PushOutUpSlopeBeam` | Push Out Up Slope Beam |
| `BeamOptions::SetBeamWidth` | Set Beam Width |
| `BeamOptions::SetMaxSlope` | Set Max Slope |

## Tools

Each primary tool is one subsection. Simple, Smart, and Special child tools stay under their parent because ftool::GetToolParent, ftool::IsSimpleTool, ftool::IsSmartTool, and ftool::IsSpecialTool name that grouping.

### How tools are selected

ftool::FinaleTool is the tool base and ftool::FinaleToolManager is the manager. The other names get and set the current tool, get a tool's parent, and test simple, smart, and special tools.

| Symbol | Role the name supports |
| --- | --- |
| `ftool::FinaleTool` | Finale Tool |
| `ftool::FinaleToolManager` | Finale Tool Manager |
| `ftool::GetCurrentTool` | Get Current Tool |
| `ftool::GetToolParent` | Get Tool Parent |
| `ftool::IsSimpleTool` | Is Simple Tool |
| `ftool::IsSmartTool` | Is Smart Tool |
| `ftool::IsSpecialTool` | Is Special Tool |
| `ftool::SetCurrentTool` | Set Current Tool |

### Simple Entry

ftool::SimpleEntryTool enters notes. Each Simple tool below is one palette tool under it. The Do and Handle names are this tool's handlers.

| Symbol | Role the name supports |
| --- | --- |
| `ftool::Simple128thNoteTool` | Simple128th Note Tool |
| `ftool::Simple128thRestTool` | Simple128th Rest Tool |
| `ftool::Simple32ndNoteTool` | Simple32nd Note Tool |
| `ftool::Simple32ndRestTool` | Simple32nd Rest Tool |
| `ftool::Simple64thNoteTool` | Simple64th Note Tool |
| `ftool::Simple64thRestTool` | Simple64th Rest Tool |
| `ftool::SimpleDotTool` | Simple Dot Tool |
| `ftool::SimpleDoubleWholeNoteTool` | Simple Double Whole Note Tool |
| `ftool::SimpleDoubleWholeRestTool` | Simple Double Whole Rest Tool |
| `ftool::SimpleEighthNoteTool` | Simple Eighth Note Tool |
| `ftool::SimpleEighthRestTool` | Simple Eighth Rest Tool |
| `ftool::SimpleEntryTool` | Simple Entry Tool |
| `ftool::SimpleEntryTool::DoActivateAppHandler` | Do Activate App Handler |
| `ftool::SimpleEntryTool::DoAdjustMenusHandler` | Do Adjust Menus Handler |
| `ftool::SimpleEntryTool::DoAltToolExitHandler` | Do Alt Tool Exit Handler |
| `ftool::SimpleEntryTool::DoAltToolInitHandler` | Do Alt Tool Init Handler |
| `ftool::SimpleEntryTool::DoChangeViewStyleHandler` | Do Change View Style Handler |
| `ftool::SimpleEntryTool::DoClickPlayDoneHandler` | Do Click Play Done Handler |
| `ftool::SimpleEntryTool::DoClickPlayPrepareHandler` | Do Click Play Prepare Handler |
| `ftool::SimpleEntryTool::DoDeactivateAppHandler` | Do Deactivate App Handler |
| `ftool::SimpleEntryTool::DoExitMidiHandler` | Do Exit Midi Handler |
| `ftool::SimpleEntryTool::DoInitMidiHandler` | Do Init Midi Handler |
| `ftool::SimpleEntryTool::DoKeyDownCommandHandler` | Do Key Down Command Handler |
| `ftool::SimpleEntryTool::DoKeyDownHandler` | Do Key Down Handler |
| `ftool::SimpleEntryTool::DoLayerChangeDoneHandler` | Do Layer Change Done Handler |
| `ftool::SimpleEntryTool::DoLayerChangePrepareHandler` | Do Layer Change Prepare Handler |
| `ftool::SimpleEntryTool::DoMenuDoneHandler` | Do Menu Done Handler |
| `ftool::SimpleEntryTool::DoMenuHandler` | Do Menu Handler |
| `ftool::SimpleEntryTool::DoMouseClickHandler` | Do Mouse Click Handler |
| `ftool::SimpleEntryTool::DoMouseEnteredWindowHandler` | Do Mouse Entered Window Handler |
| `ftool::SimpleEntryTool::DoMouseExitedWindowHandler` | Do Mouse Exited Window Handler |
| `ftool::SimpleEntryTool::DoPaletteClickHandler` | Do Palette Click Handler |
| `ftool::SimpleEntryTool::DoPostUpdateHandler` | Do Post Update Handler |
| `ftool::SimpleEntryTool::DoPreUpdateHandler` | Do Pre Update Handler |
| `ftool::SimpleEntryTool::DoRedoPrepareHandler` | Do Redo Prepare Handler |
| `ftool::SimpleEntryTool::DoRightMouseUpHandler` | Do Right Mouse Up Handler |
| `ftool::SimpleEntryTool::DoScrollHandler` | Do Scroll Handler |
| `ftool::SimpleEntryTool::DoSelectAllHandler` | Do Select All Handler |
| `ftool::SimpleEntryTool::DoSelectItemHandler` | Do Select Item Handler |
| `ftool::SimpleEntryTool::DoSelectToolSwitchHandler` | Do Select Tool Switch Handler |
| `ftool::SimpleEntryTool::DoSetCursorHandler` | Do Set Cursor Handler |
| `ftool::SimpleEntryTool::DoTimerEventHandler` | Do Timer Event Handler |
| `ftool::SimpleEntryTool::DoToolExitHandler` | Do Tool Exit Handler |
| `ftool::SimpleEntryTool::DoToolInitHandler` | Do Tool Init Handler |
| `ftool::SimpleEntryTool::DoUndoPrepareHandler` | Do Undo Prepare Handler |
| `ftool::SimpleEntryTool::DoUpdateBeginHandler` | Do Update Begin Handler |
| `ftool::SimpleEntryTool::DoUpdateDoneHandler` | Do Update Done Handler |
| `ftool::SimpleEntryTool::DoViewPercChangeDoneHandler` | Do View Perc Change Done Handler |
| `ftool::SimpleEraserTool` | Simple Eraser Tool |
| `ftool::SimpleFlatTool` | Simple Flat Tool |
| `ftool::SimpleGraceNoteTool` | Simple Grace Note Tool |
| `ftool::SimpleHalfNoteTool` | Simple Half Note Tool |
| `ftool::SimpleHalfRestTool` | Simple Half Rest Tool |
| `ftool::SimpleHalfStepDownTool` | Simple Half Step Down Tool |
| `ftool::SimpleHalfStepUpTool` | Simple Half Step Up Tool |
| `ftool::SimpleNaturalTool` | Simple Natural Tool |
| `ftool::SimpleQuarterNoteTool` | Simple Quarter Note Tool |
| `ftool::SimpleQuarterRestTool` | Simple Quarter Rest Tool |
| `ftool::SimpleRepitchTool` | Simple Repitch Tool |
| `ftool::SimpleSharpTool` | Simple Sharp Tool |
| `ftool::SimpleSixteenthNoteTool` | Simple Sixteenth Note Tool |
| `ftool::SimpleSixteenthRestTool` | Simple Sixteenth Rest Tool |
| `ftool::SimpleTieTool` | Simple Tie Tool |
| `ftool::SimpleTupletTool` | Simple Tuplet Tool |
| `ftool::SimpleWholeNoteTool` | Simple Whole Note Tool |
| `ftool::SimpleWholeRestTool` | Simple Whole Rest Tool |

### Speedy Entry

ftool::SpeedyEntryTool is speedy entry. SPEEDYFRAME is its frame. The Do and Handle names are this tool's handlers.

| Symbol | Role the name supports |
| --- | --- |
| `ftool::SpeedyEntryTool` | Speedy Entry Tool |
| `ftool::SpeedyEntryTool::DoActivateAppHandler` | Do Activate App Handler |
| `ftool::SpeedyEntryTool::DoAdjustMenusHandler` | Do Adjust Menus Handler |
| `ftool::SpeedyEntryTool::DoClickPlayDoneHandler` | Do Click Play Done Handler |
| `ftool::SpeedyEntryTool::DoClickPlayPrepareHandler` | Do Click Play Prepare Handler |
| `ftool::SpeedyEntryTool::DoDeactivateAppHandler` | Do Deactivate App Handler |
| `ftool::SpeedyEntryTool::DoExitMidiHandler` | Do Exit Midi Handler |
| `ftool::SpeedyEntryTool::DoInitMidiHandler` | Do Init Midi Handler |
| `ftool::SpeedyEntryTool::DoKeyDownHandler` | Do Key Down Handler |
| `ftool::SpeedyEntryTool::DoLayerChangeDoneHandler` | Do Layer Change Done Handler |
| `ftool::SpeedyEntryTool::DoMenuDoneHandler` | Do Menu Done Handler |
| `ftool::SpeedyEntryTool::DoMenuHandler` | Do Menu Handler |
| `ftool::SpeedyEntryTool::DoMouseClickHandler` | Do Mouse Click Handler |
| `ftool::SpeedyEntryTool::DoPaletteClickHandler` | Do Palette Click Handler |
| `ftool::SpeedyEntryTool::DoPostUpdateHandler` | Do Post Update Handler |
| `ftool::SpeedyEntryTool::DoRedoPrepareHandler` | Do Redo Prepare Handler |
| `ftool::SpeedyEntryTool::DoScrollHandler` | Do Scroll Handler |
| `ftool::SpeedyEntryTool::DoSelectItemHandler` | Do Select Item Handler |
| `ftool::SpeedyEntryTool::DoToolExitHandler` | Do Tool Exit Handler |
| `ftool::SpeedyEntryTool::DoToolInitHandler` | Do Tool Init Handler |
| `ftool::SpeedyEntryTool::DoUndoPrepareHandler` | Do Undo Prepare Handler |
| `SPEEDYFRAME` | SPEEDYFRAME |

### Note Mover

ftool::NoteMoverTool moves notes. The Do and Handle names are this tool's handlers.

| Symbol | Role the name supports |
| --- | --- |
| `ftool::NoteMoverTool` | Note Mover Tool |
| `ftool::NoteMoverTool::DoAdjustMenusHandler` | Do Adjust Menus Handler |
| `ftool::NoteMoverTool::DoKeyDownHandler` | Do Key Down Handler |
| `ftool::NoteMoverTool::DoMenuGetStateHandler` | Do Menu Get State Handler |
| `ftool::NoteMoverTool::DoMenuHandler` | Do Menu Handler |
| `ftool::NoteMoverTool::DoMouseClickHandler` | Do Mouse Click Handler |
| `ftool::NoteMoverTool::DoPostUpdateHandler` | Do Post Update Handler |
| `ftool::NoteMoverTool::DoRightMouseUpHandler` | Do Right Mouse Up Handler |
| `ftool::NoteMoverTool::DoScrollHandler` | Do Scroll Handler |
| `ftool::NoteMoverTool::DoSelectAllHandler` | Do Select All Handler |
| `ftool::NoteMoverTool::DoToolExitHandler` | Do Tool Exit Handler |
| `ftool::NoteMoverTool::DoToolInitHandler` | Do Tool Init Handler |

### Selection

ftool::SelectionTool and ftool::EditSelectTool are the selection tools.

| Symbol | Role the name supports |
| --- | --- |
| `ftool::EditSelectTool` | Edit Select Tool |
| `ftool::SelectionTool` | Selection Tool |

### Staff

ftool::StaffTool edits staves. The Do and Handle names are this tool's handlers.

| Symbol | Role the name supports |
| --- | --- |
| `ftool::StaffTool` | Staff Tool |
| `ftool::StaffTool::DoAdjustMenusHandler` | Do Adjust Menus Handler |
| `ftool::StaffTool::DoClearHandler` | Do Clear Handler |
| `ftool::StaffTool::DoDeleteHandler` | Do Delete Handler |
| `ftool::StaffTool::DoDragItemDoneHandler` | Do Drag Item Done Handler |
| `ftool::StaffTool::DoDragItemHandler` | Do Drag Item Handler |
| `ftool::StaffTool::DoDragItemPrepareHandler` | Do Drag Item Prepare Handler |
| `ftool::StaffTool::DoItemContextMenuCommandHandler` | Do Item Context Menu Command Handler |
| `ftool::StaffTool::DoItemContextMenuDisplayHandler` | Do Item Context Menu Display Handler |
| `ftool::StaffTool::DoKeyDownHandler` | Do Key Down Handler |
| `ftool::StaffTool::DoMenuGetStateHandler` | Do Menu Get State Handler |
| `ftool::StaffTool::DoMenuHandler` | Do Menu Handler |
| `ftool::StaffTool::DoMouseClickHandler` | Do Mouse Click Handler |
| `ftool::StaffTool::DoNonSelectionHandleClick` | Do Non Selection Handle Click |
| `ftool::StaffTool::DoNudgeItemHandler` | Do Nudge Item Handler |
| `ftool::StaffTool::DoPaletteClickHandler` | Do Palette Click Handler |
| `ftool::StaffTool::DoPaletteDoubleClickHandler` | Do Palette Double Click Handler |
| `ftool::StaffTool::DoPostUpdateHandler` | Do Post Update Handler |
| `ftool::StaffTool::DoPostUpdateInactiveHandler` | Do Post Update Inactive Handler |
| `ftool::StaffTool::DoPreUpdateHandler` | Do Pre Update Handler |
| `ftool::StaffTool::DoRedoPrepareHandler` | Do Redo Prepare Handler |
| `ftool::StaffTool::DoRightMouseUpHandler` | Do Right Mouse Up Handler |
| `ftool::StaffTool::DoSelectAllHandler` | Do Select All Handler |
| `ftool::StaffTool::DoSelectItemHandler` | Do Select Item Handler |
| `ftool::StaffTool::DoSingleClick` | Do Single Click |
| `ftool::StaffTool::DoToolExitHandler` | Do Tool Exit Handler |
| `ftool::StaffTool::DoToolInitHandler` | Do Tool Init Handler |
| `ftool::StaffTool::DoUndoPrepareHandler` | Do Undo Prepare Handler |
| `ftool::StaffTool::DoViewPercHandler` | Do View Perc Handler |

### Measure

ftool::MeasureTool edits measures. The Do and Handle names are this tool's handlers.

| Symbol | Role the name supports |
| --- | --- |
| `ftool::MeasureTool` | Measure Tool |
| `ftool::MeasureTool::DoAdjustMenusHandler` | Do Adjust Menus Handler |
| `ftool::MeasureTool::DoClearHandler` | Do Clear Handler |
| `ftool::MeasureTool::DoDeleteHandler` | Do Delete Handler |
| `ftool::MeasureTool::DoDragItemDoneHandler` | Do Drag Item Done Handler |
| `ftool::MeasureTool::DoDragItemHandler` | Do Drag Item Handler |
| `ftool::MeasureTool::DoDragItemPrepareHandler` | Do Drag Item Prepare Handler |
| `ftool::MeasureTool::DoItemContextMenuCommandHandler` | Do Item Context Menu Command Handler |
| `ftool::MeasureTool::DoItemContextMenuDisplayHandler` | Do Item Context Menu Display Handler |
| `ftool::MeasureTool::DoKeyDownHandler` | Do Key Down Handler |
| `ftool::MeasureTool::DoMenuHandler` | Do Menu Handler |
| `ftool::MeasureTool::DoMouseClickHandler` | Do Mouse Click Handler |
| `ftool::MeasureTool::DoMS_ContextMenuRegionCommand` | Do MS_Context Menu Region Command |
| `ftool::MeasureTool::DoMS_ContextMenuSelectionCommand` | Do MS_Context Menu Selection Command |
| `ftool::MeasureTool::DoNudgeItemHandler` | Do Nudge Item Handler |
| `ftool::MeasureTool::DoPaletteClickHandler` | Do Palette Click Handler |
| `ftool::MeasureTool::DoPaletteDoubleClickHandler` | Do Palette Double Click Handler |
| `ftool::MeasureTool::DoPostUpdateHandler` | Do Post Update Handler |
| `ftool::MeasureTool::DoRedoPrepareHandler` | Do Redo Prepare Handler |
| `ftool::MeasureTool::DoRegionChangeDoneHandler` | Do Region Change Done Handler |
| `ftool::MeasureTool::DoRegionChangePrepareHandler` | Do Region Change Prepare Handler |
| `ftool::MeasureTool::DoRightMouseUpHandler` | Do Right Mouse Up Handler |
| `ftool::MeasureTool::DoScrollHandler` | Do Scroll Handler |
| `ftool::MeasureTool::DoSelectItemHandler` | Do Select Item Handler |
| `ftool::MeasureTool::DoSetCursorHandler` | Do Set Cursor Handler |
| `ftool::MeasureTool::DoToolExitHandler` | Do Tool Exit Handler |
| `ftool::MeasureTool::DoToolInitHandler` | Do Tool Init Handler |
| `ftool::MeasureTool::DoUndoPrepareHandler` | Do Undo Prepare Handler |
| `ftool::MeasureTool::HandleUndoRedo` | Handle Undo Redo |

### Page Layout

ftool::PageLayoutTool lays out pages.

| Symbol | Role the name supports |
| --- | --- |
| `ftool::PageLayoutTool` | Page Layout Tool |

### Key Signature

ftool::KeySignatureTool edits key signatures.

| Symbol | Role the name supports |
| --- | --- |
| `ftool::KeySignatureTool` | Key Signature Tool |

### Time Signature

ftool::TimeSignatureTool edits time signatures.

| Symbol | Role the name supports |
| --- | --- |
| `ftool::TimeSignatureTool` | Time Signature Tool |

### Clef

ftool::ClefTool edits clefs.

| Symbol | Role the name supports |
| --- | --- |
| `ftool::ClefTool` | Clef Tool |

### Tuplet

ftool::TupletTool edits tuplets. TupletDef is the tuplet record. The EnigmaXML name tupletDef is in [ROADMAP.md](ROADMAP.md). TupletDefinition in Score.swift is the current read-only projection.

| Symbol | Role the name supports |
| --- | --- |
| `ftool::TupletTool` | Tuplet Tool |
| `TupletDef` | Tuplet Def |

### Articulation

ftool::ArticulationTool edits articulations.

| Symbol | Role the name supports |
| --- | --- |
| `ftool::ArticulationTool` | Articulation Tool |

### Lyrics

ftool::lyric_tool edits lyrics.

| Symbol | Role the name supports |
| --- | --- |
| `ftool::lyric_tool` | lyric_tool |

### Expressions

ftool::expr_tool edits expressions.

| Symbol | Role the name supports |
| --- | --- |
| `ftool::expr_tool` | expr_tool |

### Chord

ftool::chord_tool edits chords.

| Symbol | Role the name supports |
| --- | --- |
| `ftool::chord_tool` | chord_tool |

### Smart Shapes

ftool::SmartShapesTool edits smart shapes. Each Smart tool below is one shape tool under it.

| Symbol | Role the name supports |
| --- | --- |
| `ftool::Smart15maBracketTool` | Smart15ma Bracket Tool |
| `ftool::Smart8vaBracketTool` | Smart8va Bracket Tool |
| `ftool::SmartCrescendoTool` | Smart Crescendo Tool |
| `ftool::SmartCustomLineTool` | Smart Custom Line Tool |
| `ftool::SmartDashedBracketTool` | Smart Dashed Bracket Tool |
| `ftool::SmartDashedCurveTool` | Smart Dashed Curve Tool |
| `ftool::SmartDashedDoubleBracketTool` | Smart Dashed Double Bracket Tool |
| `ftool::SmartDashedLineTool` | Smart Dashed Line Tool |
| `ftool::SmartDashedSlurTool` | Smart Dashed Slur Tool |
| `ftool::SmartDecrescendoTool` | Smart Decrescendo Tool |
| `ftool::SmartGlissandoTool` | Smart Glissando Tool |
| `ftool::SmartShapesTool` | Smart Shapes Tool |
| `ftool::SmartSolidBracketTool` | Smart Solid Bracket Tool |
| `ftool::SmartSolidDoubleBracketTool` | Smart Solid Double Bracket Tool |
| `ftool::SmartSolidLineTool` | Smart Solid Line Tool |
| `ftool::SmartSolidSlurTool` | Smart Solid Slur Tool |
| `ftool::SmartTabBendAngleTool` | Smart Tab Bend Angle Tool |
| `ftool::SmartTabBendCurveTool` | Smart Tab Bend Curve Tool |
| `ftool::SmartTabSlideTool` | Smart Tab Slide Tool |
| `ftool::SmartTrillNoTextTool` | Smart Trill No Text Tool |
| `ftool::SmartTrillTextTool` | Smart Trill Text Tool |

### Special Tools

ftool::SpecialToolsTool is the special-tools parent. Each Special tool below adjusts one engraving detail.

| Symbol | Role the name supports |
| --- | --- |
| `ftool::SpecialAccidentalPositionTool` | Special Accidental Position Tool |
| `ftool::SpecialBeamAdjustTool` | Special Beam Adjust Tool |
| `ftool::SpecialBeamExtendTool` | Special Beam Extend Tool |
| `ftool::SpecialBeamStemAdjustTool` | Special Beam Stem Adjust Tool |
| `ftool::SpecialBeamWidthTool` | Special Beam Width Tool |
| `ftool::SpecialCustomStemTool` | Special Custom Stem Tool |
| `ftool::SpecialDotAdjustTool` | Special Dot Adjust Tool |
| `ftool::SpecialDoubleStemTool` | Special Double Stem Tool |
| `ftool::SpecialEntryPositionTool` | Special Entry Position Tool |
| `ftool::SpecialFlipStubTool` | Special Flip Stub Tool |
| `ftool::SpecialFreezeStemTool` | Special Freeze Stem Tool |
| `ftool::SpecialNoteHeadPositionTool` | Special Note Head Position Tool |
| `ftool::SpecialNoteHeadShapeTool` | Special Note Head Shape Tool |
| `ftool::SpecialReverseStemTool` | Special Reverse Stem Tool |
| `ftool::SpecialSecondaryBeamAdjustTool` | Special Secondary Beam Adjust Tool |
| `ftool::SpecialSecondaryBeamBreakTool` | Special Secondary Beam Break Tool |
| `ftool::SpecialStemAdjustTool` | Special Stem Adjust Tool |
| `ftool::SpecialTieAdjustTool` | Special Tie Adjust Tool |
| `ftool::SpecialToolsTool` | Special Tools Tool |

### Repeats

ftool::RepeatTool edits repeats.

| Symbol | Role the name supports |
| --- | --- |
| `ftool::RepeatTool` | Repeat Tool |

### Text

ftool::TextTool edits text.

| Symbol | Role the name supports |
| --- | --- |
| `ftool::TextTool` | Text Tool |

### MIDI

ftool::MIDITool edits MIDI data.

| Symbol | Role the name supports |
| --- | --- |
| `ftool::MIDITool` | MIDI Tool |

### Hyperscribe

ftool::HyperscribeTool is hyperscribe entry.

| Symbol | Role the name supports |
| --- | --- |
| `ftool::HyperscribeTool` | Hyperscribe Tool |

### Graphics

ftool::GraphicsTool edits graphics.

| Symbol | Role the name supports |
| --- | --- |
| `ftool::GraphicsTool` | Graphics Tool |

### Resize

ftool::ResizeTool resizes.

| Symbol | Role the name supports |
| --- | --- |
| `ftool::ResizeTool` | Resize Tool |

### Zoom

ftool::ZoomTool zooms.

| Symbol | Role the name supports |
| --- | --- |
| `ftool::ZoomTool` | Zoom Tool |

### Hand Grabber

ftool::HandGrabberTool grabs the hand view.

| Symbol | Role the name supports |
| --- | --- |
| `ftool::HandGrabberTool` | Hand Grabber Tool |

### Ossia

ftool::OssiaTool edits ossias.

| Symbol | Role the name supports |
| --- | --- |
| `ftool::OssiaTool` | Ossia Tool |

### Null

ftool::NullTool is the empty tool.

| Symbol | Role the name supports |
| --- | --- |
| `ftool::NullTool` | Null Tool |

## Crosswalk to the .musx model

EnigmaXML names below are ones [ROADMAP.md](ROADMAP.md) already uses. Swift types are the current model in Score.swift.

| Unit | Symbol types | EnigmaXML name from ROADMAP.md | Swift type from Score.swift |
| --- | --- | --- | --- |
| Page | PageSpec, PageFormatOptions | pageSpec, pageFormatOptions | none |
| Staff | INSTUSED, StaffSpec, StaffSystemSpec | instUsed, staffSpec, staffSystemSpec | Staff |
| Key | EKeySig, FloatKeyTime, KEYSATTRIB | measSpec, keySig | Key |
| Time | TIMESIG, COMPTIMESIG, FloatKeyTime, TimeSignatureOptions | measSpec | Measure |
| Note | ENOTE, TENTRY | entry, note | Entry, Note |
| Beam | BeamOptions, BeamAlt, BEAMINFO | beamOptions | none |
| Stem | StemOptions, StemDef | none named there | none |
| Flag | FlagOptions | none named there | none |

Measure.beats and Measure.divbeat are the time fields on Measure. Key is the key-signature value.

## Names left out

std, boost, icu, juce, Plogue, humanplayback, eplay, and emidi are in the symbol table and are omitted. fcdlg property sheets are omitted except the two margin dialogs and the FCPageFormatDlgController size and margin selectors in the page chapter. Compiler cold clones are omitted. EPageMgr is not dumped beyond the five methods in Object and page table. NoteRestOptions s_k constants are omitted. HENTRY is left unresolved because its name does not say what it holds.
