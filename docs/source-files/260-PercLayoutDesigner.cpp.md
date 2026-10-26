# PercLayoutDesigner.cpp

[Index](../SOURCE-FILES.md) · range 260 of 635 · previous: [GFHoldMarkup.cpp](259-GFHoldMarkup.cpp.md) · next: [FinUnicode.cpp](261-FinUnicode.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10045bb4c` |
| End (exclusive) | `0x100463098` |
| Bytes | 30,028 |
| Functions | 120 (120 names) |
| Static initializer | `__GLOBAL__sub_I_PercLayoutDesigner.cpp` at `0x100462e48`, 592 bytes |
| Types | static initializer 1, global variable initializer 1, constructor 2, destructor 3, method 84, operator 1, qualified function 4, C++ function 10, C function 10, template instantiation 1, library 3 |
| Linkage | hidden 101, file-local 19 |
| Main owners | `PercussionLayoutDesignerData` 42, `NoteShapesList` 23, (unqualified) 22, `fcdlg::FCPercussionLayoutDesignerDlg` 12, `fcdlg::HomePropertyPageLayout` 7 |
| Cold parts at the end of the code | 13 (584 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10045bb4c` | 84 | method | hidden | `fcdlg::HomePropertyPageLayout::OnWM_COMMAND(int, int, long, long)` |
| `0x10045bba0` | 96 | method | hidden | `fcdlg::HomePropertyPageLayout::OnPrivateClicked()` |
| `0x10045bc00` | 100 | method | hidden | `fcdlg::HomePropertyPageLayout::OnPublicClicked()` |
| `0x10045bc64` | 96 | method | hidden | `fcdlg::HomePropertyPageLayout::OnUploadOnlyClicked()` |
| `0x10045bcc4` | 8 | method | hidden | `fcdlg::HomePropertyPageLayout::OnInitDialog()` |
| `0x10045bccc` | 104 | method | hidden | `fcdlg::HomePropertyPageLayout::DoMouseHover(int)` |
| `0x10045bd34` | 112 | method | hidden | `fcdlg::HomePropertyPageLayout::OnMSG(unsigned int, long, long)` |
| `0x10045bda4` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` |
| `0x10045bdd8` | 184 | global variable initializer | file-local | `___cxx_global_var_init.20` |
| `0x10045be90` | 52 | method | hidden | `NoteShapes::ReverseBytes()` |
| `0x10045bec4` | 68 | method | hidden | `NoteShapes::SetNoteHead(int, unsigned int)` |
| `0x10045bf08` | 272 | method | hidden | `NoteShapesList::LoadNoteheads(short, unsigned short, unsigned short)` |
| `0x10045c018` | 232 | method | hidden | `NoteShapesList::LoadNoteheads_PreFin2012b25(short, unsigned short, unsigned short)` |
| `0x10045c100` | 388 | method | hidden | `NoteShapesList::SaveNoteheads(short, unsigned short, unsigned short) const` |
| `0x10045c284` | 548 | method | hidden | `NoteShapesList::LoadNoteShapesList(short, short)` |
| `0x10045c4a8` | 484 | method | hidden | `NoteShapesList::LoadNoteShapesList_PreFin2012b25(short, short)` |
| `0x10045c68c` | 204 | method | hidden | `NoteShapesList::SaveNoteShapesList(short, short) const` |
| `0x10045c758` | 232 | method | hidden | `NoteShapesList::GetDoubleWholeNoteHead(short) const` |
| `0x10045c840` | 228 | method | hidden | `NoteShapesList::GetWholeNoteHead(short) const` |
| `0x10045c924` | 228 | method | hidden | `NoteShapesList::GetHalfNoteHead(short) const` |
| `0x10045ca08` | 228 | method | hidden | `NoteShapesList::GetQuarterNoteHead(short) const` |
| `0x10045caec` | 52 | method | hidden | `NoteShapesList::SetDoubleWholeNoteHead(short, unsigned int)` |
| `0x10045cb20` | 48 | method | hidden | `NoteShapesList::SetWholeNoteHead(short, unsigned int)` |
| `0x10045cb50` | 48 | method | hidden | `NoteShapesList::SetHalfNoteHead(short, unsigned int)` |
| `0x10045cb80` | 48 | method | hidden | `NoteShapesList::SetQuarterNoteHead(short, unsigned int)` |
| `0x10045cbb0` | 144 | method | hidden | `NoteShapesList::DeleteNoteShapes(short, short)` |
| `0x10045cc40` | 176 | method | hidden | `NoteShapesList::ExistNoteShapesList(short, short)` |
| `0x10045ccf0` | 760 | method | hidden | `NoteShapesList::FX_LoadEData(unsigned int, EDataID const&, void*, int const&, FinVersion const&)` |
| `0x10045cfe8` | 620 | method | hidden | `NoteShapesList::FX_SaveEData(unsigned int, EDataID const&, void const*, int, FinVersion const&)` |
| `0x10045d254` | 88 | method | hidden | `NoteShapesList::FX_CreateEData(unsigned int, EDataID&, void const*, int, FinVersion const&)` |
| `0x10045d2ac` | 56 | method | hidden | `NoteShapesList::FX_DeleteEData(unsigned int, EDataID const&, FinVersion const&)` |
| `0x10045d2e4` | 176 | method | hidden | `NoteShapesList::FX_PreviousEData(unsigned int, EDataID&, void*, int, FinVersion const&)` |
| `0x10045d394` | 176 | method | hidden | `NoteShapesList::FX_NextEData(unsigned int, EDataID&, void*, int, FinVersion const&)` |
| `0x10045d444` | 68 | operator | hidden | `NoteShapesList::operator=(NoteShapesList const&)` |
| `0x10045d488` | 124 | C++ function | hidden | `bool operator==<NoteShapes>(FinVector<NoteShapes> const&, FinVector<NoteShapes> const&)` |
| `0x10045d504` | 24 | C++ function | hidden | `operator!=(NoteShapesList const&, NoteShapesList const&)` |
| `0x10045d51c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10045d52c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x10045d53c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10045d544` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x10045d54c` | 1,232 | qualified function | hidden | `UsageTracking::CheckForInitalPrefState()` |
| `0x10045da1c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x10045dab8` | 1,228 | qualified function | hidden | `UsageTracking::UpdateStatusWithDialog()` |
| `0x10045df84` | 324 | qualified function | hidden | `UsageTracking::InitalizeUsageTracking()` |
| `0x10045e0c8` | 548 | qualified function | hidden | `UsageTracking::CreateUsageTrackingException(NSException*)` |
| `0x10045e2ec` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10045e2fc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x10045e30c` | 24 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10045e324` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x10045e32c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_4` |
| `0x10045e334` | 12 | C function | file-local | `_OUTLINED_FUNCTION_5` |
| `0x10045e340` | 356 | method | hidden | `LTGRAF::DrawEntryNotes(ENIGMASTATE const&, EKeySig const&, short, Efix32BoundRect*, bool, Efix32BoundRect*, StaffSpecRangeList const*) const` |
| `0x10045e4a4` | 28 | method | hidden | `InstalledFontManager::isFontAMacSymbolFont() const` |
| `0x10045e4c0` | 60 | method | hidden | `InstalledFontManager::getActiveFont() const` |
| `0x10045e4fc` | 44 | method | hidden | `InstalledFontManager::setActiveFont(ENIGMAFONT const&)` |
| `0x10045e528` | 92 | method | hidden | `PercussionLayoutDesignerData::GetPercNoteInfoForRow(short, PercussionNoteInfo&)` |
| `0x10045e584` | 152 | method | hidden | `PercussionLayoutDesignerData::LoadPercNoteInfoFromDatabase()` |
| `0x10045e61c` | 132 | method | hidden | `PercussionLayoutDesignerData::SavePercNoteInfoToDatabase()` |
| `0x10045e6a0` | 132 | method | hidden | `PercussionLayoutDesignerData::SaveDrumLibNameToDatabase()` |
| `0x10045e724` | 12 | C++ function | hidden | `GetFilterPercNoteTypes()` |
| `0x10045e730` | 12 | C++ function | hidden | `SetFilterPercNoteTypes(bool)` |
| `0x10045e73c` | 96 | constructor | hidden | `fcdlg::FCPercussionLayoutDesignerDlg::FCPercussionLayoutDesignerDlg(EWND)` |
| `0x10045e79c` | 4 | method | hidden | `fcdlg::FCPercussionLayoutDesignerDlg::DoDataExchange(void*)` |
| `0x10045e7a0` | 400 | method | hidden | `fcdlg::FCPercussionLayoutDesignerDlg::OnWM_COMMAND(int, int, long, long)` |
| `0x10045e930` | 124 | method | hidden | `fcdlg::FCPercussionLayoutDesignerDlg::OnViewNoteTypesClicked()` |
| `0x10045e9ac` | 444 | method | hidden | `fcdlg::FCPercussionLayoutDesignerDlg::OnNewPercMidiMap()` |
| `0x10045eb68` | 188 | method | hidden | `fcdlg::FCPercussionLayoutDesignerDlg::OnMSG(unsigned int, long, long)` |
| `0x10045ec24` | 2,412 | method | hidden | `fcdlg::FCPercussionLayoutDesignerDlg::OnDrawItem(int, DRAWITEMSTRUCT const*)` |
| `0x10045f590` | 168 | method | hidden | `fcdlg::FCPercussionLayoutDesignerDlg::OnInitDialog()` |
| `0x10045f638` | 256 | method | hidden | `PercussionLayoutDesignerData::InitPercussionLayoutDesigner()` |
| `0x10045f738` | 112 | method | hidden | `fcdlg::FCPercussionLayoutDesignerDlg::OnOK()` |
| `0x10045f7a8` | 312 | method | hidden | `PercussionLayoutDesignerData::OnOK()` |
| `0x10045f8e0` | 116 | method | hidden | `fcdlg::FCPercussionLayoutDesignerDlg::OnCancel()` |
| `0x10045f954` | 256 | method | hidden | `PercussionLayoutDesignerData::OnCancel()` |
| `0x10045fa54` | 428 | method | hidden | `PercussionLayoutDesignerData::DoSymbolButton(int) const` |
| `0x10045fc00` | 592 | method | hidden | `PercussionLayoutDesignerData::SaveDialogDataToCurrentSelection()` |
| `0x10045fe50` | 252 | method | hidden | `PercussionLayoutDesignerData::InitializePercMapData(bool)` |
| `0x10045ff4c` | 284 | method | hidden | `PercussionLayoutDesignerData::UpdateScrollingList()` |
| `0x100460068` | 268 | method | hidden | `PercussionLayoutDesignerData::AddAllNoteTypes()` |
| `0x100460174` | 292 | method | hidden | `PercussionLayoutDesignerData::DoListGoToNote()` |
| `0x100460298` | 308 | method | hidden | `PercussionLayoutDesignerData::AddPercLayoutItem(unsigned short)` |
| `0x1004603cc` | 96 | method | hidden | `PercussionLayoutDesignerData::DeleteSelectedDrumLayoutItem()` |
| `0x10046042c` | 124 | method | hidden | `PercussionLayoutDesignerData::DoListSelchange()` |
| `0x1004604a8` | 272 | C++ function | hidden | `PercussionLayoutDesignerDialog(EWND, unsigned short&, short, bool, ENIGMAFONT const&, short)` |
| `0x1004605b8` | 48 | destructor | hidden | `fcdlg::FCPercussionLayoutDesignerDlg::~FCPercussionLayoutDesignerDlg()` |
| `0x1004605e8` | 452 | method | hidden | `PercussionLayoutDesignerData::InitStaffLayerText()` |
| `0x1004607ac` | 340 | method | hidden | `PercussionLayoutDesignerData::CalcFontDimensions()` |
| `0x100460900` | 64 | C++ function | file-local | `EditFrameProc(ECNTL, unsigned int, long, long, void*)` |
| `0x100460940` | 76 | method | hidden | `PercussionLayoutDesignerData::CreateSelectionHandles()` |
| `0x10046098c` | 84 | method | hidden | `PercussionLayoutDesignerData::InitScrollingList()` |
| `0x1004609e0` | 1,308 | method | hidden | `PercussionLayoutDesignerData::UpdateDialogDataForCurrentSelection()` |
| `0x100460efc` | 436 | method | hidden | `PercussionLayoutDesignerData::DisplayPMMName() const` |
| `0x1004610b0` | 100 | method | hidden | `PercussionLayoutDesignerData::CheckForValidData()` |
| `0x100461114` | 1,048 | method | hidden | `PercussionLayoutDesignerData::CheckExistingNoteTypes(bool) const` |
| `0x10046152c` | 92 | method | hidden | `PercussionLayoutDesignerData::CheckHaveANoteType() const` |
| `0x100461588` | 284 | method | hidden | `PercussionLayoutDesignerData::CheckHaveValidPercNoteType()` |
| `0x1004616a4` | 596 | method | hidden | `PercussionLayoutDesignerData::FindDuplicateNoteType(unsigned short) const` |
| `0x1004618f8` | 180 | method | hidden | `PercussionLayoutDesignerData::CheckLibraryName() const` |
| `0x1004619ac` | 148 | method | hidden | `PercussionLayoutDesignerData::FindNoteType(unsigned short) const` |
| `0x100461a40` | 148 | method | hidden | `PercussionLayoutDesignerData::EditFrameProc(ECNTL, unsigned int, long, long)` |
| `0x100461ad4` | 200 | method | hidden | `PercussionLayoutDesignerData::PaintEditFrame(ECNTL)` |
| `0x100461b9c` | 328 | method | hidden | `PercussionLayoutDesignerData::ClickHandle(ECNTL, EHPOINT const&)` |
| `0x100461ce4` | 236 | method | hidden | `PercussionLayoutDesignerData::PaintEditFrame2(ECNTL)` |
| `0x100461dd0` | 452 | method | hidden | `PercussionLayoutDesignerData::DrawEditFrame(EHRECT const&, short, short)` |
| `0x100461f94` | 172 | method | hidden | `PercussionLayoutDesignerData::PositionSelectionHandles() const` |
| `0x100462040` | 824 | C++ function | hidden | `DrawNoteHeadWithOptions(EHRECT const&, short, int, short, unsigned int, ENIGMAFONT const&, int&, int&, bool, bool)` |
| `0x100462378` | 12 | C++ function | file-local | `HarmonicLevelDragProc(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` |
| `0x100462384` | 288 | method | hidden | `PercussionLayoutDesignerData::HarmonicLevelDragProc(EHPOINT const&)` |
| `0x1004624a4` | 56 | method | hidden | `PercussionLayoutDesignerData::InsertDrumLayoutItem(PercussionNoteInfo const&)` |
| `0x1004624dc` | 204 | method | hidden | `PercussionLayoutDesignerData::CleanupNoteCodesOnStaff(short, MeasRange const&, bool, FinVector<unsigned short>&) const` |
| `0x1004625a8` | 148 | template instantiation | hidden | `FinVector<PercussionNoteInfo>::DeleteItem(int)` |
| `0x10046263c` | 148 | method | hidden | `PercussionLayoutDesignerData::MoveDrumLayoutItem(short)` |
| `0x1004626d0` | 616 | method | hidden | `PercussionLayoutDesignerData::CleanupNoteCodesInMeasures(MeasRange const&, short, bool, FinVector<unsigned short>&) const` |
| `0x100462938` | 52 | destructor | hidden | `fcdlg::FCPercussionLayoutDesignerDlg::~FCPercussionLayoutDesignerDlg()` |
| `0x10046296c` | 284 | constructor | hidden | `PercussionLayoutDesignerData::PercussionLayoutDesignerData()` |
| `0x100462a88` | 80 | destructor | hidden | `PercussionLayoutDesignerData::~PercussionLayoutDesignerData()` |
| `0x100462ad8` | 220 | C++ function | file-local | `DrumDlg_DrawColumnSeparator(EDC, EHRECT const&)` |
| `0x100462bb4` | 304 | C++ function | file-local | `DrawCellText(EHRECT, int, int, EDC, FinUString const&, FSL_DT_XALIGN, CQuartzContext*)` |
| `0x100462ce4` | 356 | library | file-local | `std::__1::vector<PercussionNoteInfo, std::__1::allocator<PercussionNoteInfo>>::push_back(PercussionNoteInfo const&)` |
| `0x100462e48` | 592 | static initializer | file-local | `__GLOBAL__sub_I_PercLayoutDesigner.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b10abc` | 36 | cold clone | file-local | `NoteShapesList::LoadNoteShapesList(short, short) (.cold.1)`<br>part of `0x10045c284` |
| `0x100b10ae0` | 36 | cold clone | file-local | `NoteShapesList::LoadNoteShapesList_PreFin2012b25(short, short) (.cold.1)`<br>part of `0x10045c4a8` |
| `0x100b10b04` | 36 | cold clone | file-local | `NoteShapesList::GetDoubleWholeNoteHead(short) const (.cold.1)`<br>part of `0x10045c758` |
| `0x100b10b28` | 36 | cold clone | file-local | `NoteShapesList::GetWholeNoteHead(short) const (.cold.1)`<br>part of `0x10045c840` |
| `0x100b10b4c` | 36 | cold clone | file-local | `NoteShapesList::GetHalfNoteHead(short) const (.cold.1)`<br>part of `0x10045c924` |
| `0x100b10b70` | 36 | cold clone | file-local | `NoteShapesList::GetQuarterNoteHead(short) const (.cold.1)`<br>part of `0x10045ca08` |
| `0x100b10b94` | 80 | cold clone | file-local | `UsageTracking::CheckForInitalPrefState() (.cold.1)`<br>part of `0x10045d54c` |
| `0x100b10be4` | 36 | cold clone | file-local | `UsageTracking::CheckForInitalPrefState() (.cold.2)`<br>part of `0x10045d54c` |
| `0x100b10c08` | 36 | cold clone | file-local | `UsageTracking::CheckForInitalPrefState() (.cold.3)`<br>part of `0x10045d54c` |
| `0x100b10c2c` | 80 | cold clone | file-local | `UsageTracking::UpdateStatusWithDialog() (.cold.1)`<br>part of `0x10045dab8` |
| `0x100b10c7c` | 36 | cold clone | file-local | `UsageTracking::UpdateStatusWithDialog() (.cold.2)`<br>part of `0x10045dab8` |
| `0x100b10ca0` | 36 | cold clone | file-local | `UsageTracking::UpdateStatusWithDialog() (.cold.3)`<br>part of `0x10045dab8` |
| `0x100b10cc4` | 64 | cold clone | file-local | `PercussionLayoutDesignerData::AddPercLayoutItem(unsigned short) (.cold.1)`<br>part of `0x100460298` |
