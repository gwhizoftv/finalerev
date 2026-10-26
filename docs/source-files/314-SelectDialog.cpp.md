# SelectDialog.cpp

[Index](../SOURCE-FILES.md) · range 314 of 635 · previous: [LyricMouse.cpp](313-LyricMouse.cpp.md) · next: [HP_Options_Techniques.cpp](315-HP_Options_Techniques.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100570ef8` |
| End (exclusive) | `0x10057f2bc` |
| Bytes | 58,308 |
| Functions | 276 (276 names) |
| Static initializer | `__GLOBAL__sub_I_SelectDialog.cpp` at `0x10057efd4`, 744 bytes |
| Types | static initializer 1, constructor 7, destructor 14, method 219, operator 1, namespace function 16, C++ function 1, C function 4, template instantiation 4, library 9 |
| Linkage | hidden 267, file-local 9 |
| Main owners | `edlg::SelectDialog` 49, `edlg::ExprSelectDialog` 47, `fcdlg::FCManagePartsDlg` 28, `edlg::FretboardSelectDialog` 19, `edlg` 16 |
| Cold parts at the end of the code | 13 (468 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100570ef8` | 260 | C++ function | hidden | `DoManageParts()` |
| `0x100570ffc` | 96 | constructor | hidden | `fcdlg::FCManagePartsDlg::FCManagePartsDlg(EWND)` |
| `0x10057105c` | 4 | destructor | hidden | `fcdlg::FCManagePartsDlg::~FCManagePartsDlg()` |
| `0x100571060` | 164 | destructor | hidden | `fcdlg::FCManagePartsDlg::~FCManagePartsDlg()` |
| `0x100571104` | 20 | destructor | hidden | `fcdlg::FCManagePartsDlg::~FCManagePartsDlg()` |
| `0x100571118` | 472 | method | hidden | `fcdlg::FCManagePartsDlg::OnWM_COMMAND(int, int, long, long)` |
| `0x1005712f0` | 636 | method | hidden | `fcdlg::FCManagePartsDlg::OnManagePartsNew()` |
| `0x10057156c` | 84 | method | hidden | `fcdlg::FCManagePartsDlg::OnManagePartsNewPrefs()` |
| `0x1005715c0` | 380 | method | hidden | `fcdlg::FCManagePartsDlg::OnManagePartsDelete()` |
| `0x10057173c` | 496 | method | hidden | `fcdlg::FCManagePartsDlg::OnManagePartsAutoCreate()` |
| `0x10057192c` | 148 | method | hidden | `fcdlg::FCManagePartsDlg::OnManagePartsRemoveStaff()` |
| `0x1005719c0` | 84 | method | hidden | `fcdlg::FCManagePartsDlg::OnManagePartsAddStaff()` |
| `0x100571a14` | 716 | method | hidden | `fcdlg::FCManagePartsDlg::OnManagePartsEditName()` |
| `0x100571ce0` | 116 | method | hidden | `fcdlg::FCManagePartsDlg::OnManagePartsVoicing()` |
| `0x100571d54` | 160 | method | hidden | `fcdlg::FCManagePartsDlg::OnManagePartsEditVoicing()` |
| `0x100571df4` | 88 | method | hidden | `fcdlg::FCManagePartsDlg::OnSelchangeManagePartsList()` |
| `0x100571e4c` | 440 | method | hidden | `fcdlg::FCManagePartsDlg::EnableUpDownButtons()` |
| `0x100572004` | 424 | method | hidden | `fcdlg::FCManagePartsDlg::OnInitDialog()` |
| `0x1005721ac` | 644 | method | hidden | `fcdlg::FCManagePartsDlg::PopulatePartLists()` |
| `0x100572430` | 164 | method | hidden | `fcdlg::FCManagePartsDlg::SetWndSize()` |
| `0x1005724d4` | 264 | method | hidden | `fcdlg::FCManagePartsDlg::UpdateForStaffSelChange()` |
| `0x1005725dc` | 192 | template instantiation | hidden | `FinVector<FCPartSpec>::InsertItem(int, FCPartSpec const&)` |
| `0x10057269c` | 288 | method | hidden | `fcdlg::FCManagePartsDlg::PopulatePartDefinition()` |
| `0x1005727bc` | 316 | method | hidden | `fcdlg::FCManagePartsDlg::SaveCurrentPartDefinition(bool)` |
| `0x1005728f8` | 760 | method | hidden | `fcdlg::FCManagePartsDlg::MovePartInList(short)` |
| `0x100572bf0` | 216 | template instantiation | hidden | `FinVector<FCPartSpec>::DeleteItem(int)` |
| `0x100572cc8` | 148 | method | hidden | `fcdlg::FCManagePartsDlg::OnOK()` |
| `0x100572d5c` | 112 | method | hidden | `fcdlg::FCManagePartsDlg::OnCancel()` |
| `0x100572dcc` | 52 | method | hidden | `fcdlg::FCManagePartsDlg::MoveStaffOrGroupInPart(bool)` |
| `0x100572e00` | 244 | method | hidden | `fcdlg::FCManagePartsDlg::PopulateScoreList()` |
| `0x100572ef4` | 256 | method | hidden | `fcdlg::FCManagePartsDlg::UpdateForPartSelChange()` |
| `0x100572ff4` | 144 | constructor | hidden | `FCGroupStaffTreeList::FCGroupStaffTreeList()` |
| `0x100573084` | 4 | destructor | hidden | `FCGroupStaffTreeItem::~FCGroupStaffTreeItem()` |
| `0x100573088` | 52 | destructor | hidden | `FCGroupStaffTreeList::~FCGroupStaffTreeList()` |
| `0x1005730bc` | 52 | destructor | hidden | `FCGroupStaffTreeList::~FCGroupStaffTreeList()` |
| `0x1005730f0` | 68 | destructor | hidden | `FCGroupStaffTreeItem::~FCGroupStaffTreeItem()` |
| `0x100573134` | 20 | destructor | hidden | `FCGroupStaffTreeItem::~FCGroupStaffTreeItem()` |
| `0x100573148` | 276 | library | file-local | `std::__1::vector<FCPartSpec, std::__1::allocator<FCPartSpec>>::push_back(FCPartSpec const&)` |
| `0x10057325c` | 776 | library | hidden | `std::__1::vector<FCPartSpec, std::__1::allocator<FCPartSpec>>::insert(std::__1::__wrap_iter<FCPartSpec const*>, FCPartSpec const&)` |
| `0x100573564` | 200 | library | hidden | `std::__1::vector<FCPartSpec, std::__1::allocator<FCPartSpec>>::__move_range(FCPartSpec*, FCPartSpec*, FCPartSpec*)` |
| `0x10057362c` | 224 | library | hidden | `std::__1::vector<FCPartSpec, std::__1::allocator<FCPartSpec>>::__swap_out_circular_buffer(std::__1::__split_buffer<FCPartSpec, std::__1::allocator<FCPartSpec>&>&, FCPartSpec*)` |
| `0x10057370c` | 184 | namespace function | hidden | `edlg::ArticulationSelectDialog(EWND, short&, bool*, bool)` |
| `0x1005737c4` | 248 | method | hidden | `edlg::SelectDialog::DoDialog()` |
| `0x1005738bc` | 144 | namespace function | hidden | `edlg::SelectExpression(EWND, SelectionDialogItem&)` |
| `0x10057394c` | 176 | namespace function | hidden | `edlg::ExpressionSelectDialog(EWND, SelectionDialogItem&, bool*, bool, short, unsigned short*)` |
| `0x1005739fc` | 200 | namespace function | hidden | `edlg::ChordSuffixSelectionDialog(EWND, short&, bool*, bool)` |
| `0x100573ac4` | 164 | namespace function | hidden | `edlg::ChordFretboardSymbolSelectionDialog(EWND, SelectionDialogItem&, bool*, ChordAssign const&, short, bool)` |
| `0x100573b68` | 192 | namespace function | hidden | `edlg::ClefShapeSelectionDialog(EWND, short, short&, bool*, bool)` |
| `0x100573c28` | 232 | method | hidden | `edlg::ClefShapeSelectDialog::HandleCreateEdit(SelectionDialogItem&, bool)` |
| `0x100573d10` | 232 | namespace function | hidden | `edlg::DrumLibSelectionDialog(EWND, unsigned short&, bool, ENIGMAFONT, short, bool, short)` |
| `0x100573df8` | 188 | namespace function | hidden | `edlg::ExecutableShapeSelectionDialog(EWND, short&, bool*, bool)` |
| `0x100573eb4` | 4 | destructor | hidden | `edlg::ExprSelectDialog::~ExprSelectDialog()` |
| `0x100573eb8` | 232 | namespace function | hidden | `edlg::FretboardSelectionDialog(EWND, int, short&, bool*, bool, ChordAssign const*, short)` |
| `0x100573fa0` | 172 | namespace function | hidden | `edlg::PresetArrowheadSelectionDialog(EWND, short&)` |
| `0x10057404c` | 196 | namespace function | hidden | `edlg::SmartLineStylesSelectionDialog(EWND, short&, bool*, bool, ftool::FINTOOLID)` |
| `0x100574110` | 144 | namespace function | hidden | `edlg::StemConnectionSelectionDialog(EWND)` |
| `0x1005741a0` | 164 | namespace function | hidden | `edlg::ShapeSelectionDialog(EWND, int, SHAPE_TYPE, SelectionDialogItem&, bool*, bool)` |
| `0x100574244` | 80 | namespace function | hidden | `edlg::SelectDialogBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x100574294` | 648 | method | hidden | `edlg::SelectDialog::SelectDialogBoxProc(EDLG, unsigned int, long, long)` |
| `0x10057451c` | 360 | constructor | hidden | `edlg::SelectDialog::SelectDialog(EWND, int, SHAPE_TYPE, SelectionDialogItem const&, bool)` |
| `0x100574684` | 276 | method | hidden | `edlg::SelectDialog::HandleScrollBar(short, short) const` |
| `0x100574798` | 4 | method | hidden | `edlg::SelectDialog::HandleKeyDown(long, long)` |
| `0x10057479c` | 548 | method | hidden | `edlg::SelectDialog::HandleKeyDirectionMessages(long)` |
| `0x1005749c0` | 184 | method | hidden | `edlg::ExprSelectDialog::HandleKeyDown(long, long)` |
| `0x100574a78` | 180 | method | hidden | `edlg::SelectDialog::DoSingleSelect(int)` |
| `0x100574b2c` | 236 | method | hidden | `edlg::SelectDialog::ScrollToIndex(int) const` |
| `0x100574c18` | 80 | method | hidden | `edlg::SelectDialog::SingleSelect(int)` |
| `0x100574c68` | 1,220 | method | hidden | `edlg::SelectDialog::HandleCommandMessage(int, int)` |
| `0x10057512c` | 432 | method | hidden | `edlg::SelectDialog::HandleDuplicate()` |
| `0x1005752dc` | 80 | method | hidden | `edlg::SelectDialog::InitItems()` |
| `0x10057532c` | 744 | method | hidden | `edlg::SelectDialog::HandleDelete(EWND)` |
| `0x100575614` | 172 | method | hidden | `edlg::SelectDialog::CheckDependencies() const` |
| `0x1005756c0` | 48 | method | hidden | `edlg::SelectDialog::UpdateCmperListAfterCreate(SelectionDialogItem const&)` |
| `0x1005756f0` | 4 | method | hidden | `edlg::ShapeSelectDialog::UpdateCmperListAfterCreate(SelectionDialogItem const&)` |
| `0x1005756f4` | 144 | method | hidden | `edlg::SelectDialog::CreateCmperList()` |
| `0x100575784` | 4 | method | hidden | `edlg::ExprSelectDialog::UpdateCmperListAfterCreate(SelectionDialogItem const&)` |
| `0x100575788` | 8 | method | hidden | `edlg::ExprSelectDialog::HandleMessage(unsigned int, long, long)` |
| `0x100575790` | 188 | method | hidden | `edlg::ExprSelectDialog::DoAssignStavesDlg()` |
| `0x10057584c` | 452 | method | hidden | `edlg::ExprSelectDialog::AddAssignListsToAssignPopup()` |
| `0x100575a10` | 356 | method | hidden | `edlg::ExprSelectDialog::HandleCommandMessage(int, int)` |
| `0x100575b74` | 704 | method | hidden | `edlg::ExprSelectDialog::ChangeCategoryView()` |
| `0x100575e34` | 152 | method | hidden | `edlg::ExprSelectDialog::OnEditCategories()` |
| `0x100575ecc` | 108 | method | hidden | `edlg::ExprSelectDialog::OnResetCategory()` |
| `0x100575f38` | 436 | method | hidden | `edlg::ExprSelectDialog::OnResetExpressions()` |
| `0x1005760ec` | 1,256 | method | hidden | `edlg::ExprSelectDialog::OnCategoryChange()` |
| `0x1005765d4` | 604 | method | hidden | `edlg::ExprSelectDialog::GetCommonCategory() const` |
| `0x100576830` | 112 | method | hidden | `edlg::ExprSelectDialog::SetCategorySelection(short, bool)` |
| `0x1005768a0` | 236 | method | hidden | `edlg::ChordSelectDialog::HandleCommandMessage(int, int)` |
| `0x10057698c` | 312 | method | hidden | `edlg::FretboardSelectDialog::HandleCommandMessage(int, int)` |
| `0x100576ac4` | 1,100 | method | hidden | `edlg::SelectDialog::InitShSelDlg(EDLG, bool)` |
| `0x100576f10` | 64 | namespace function | hidden | `edlg::SHSELFrameProc(ECNTL, unsigned int, long, long, void*)` |
| `0x100576f50` | 188 | method | hidden | `edlg::ChordSelectDialog::InitShSelDlg(EDLG, bool)` |
| `0x10057700c` | 440 | method | hidden | `edlg::FretboardSelectDialog::InitShSelDlg(EDLG, bool)` |
| `0x1005771c4` | 368 | constructor | hidden | `edlg::ExprSelectDialog::ExprSelectDialog(EWND, SelectionDialogItem const&, bool, short)` |
| `0x100577334` | 200 | destructor | hidden | `edlg::ExprSelectDialog::~ExprSelectDialog()` |
| `0x1005773fc` | 20 | destructor | hidden | `edlg::ExprSelectDialog::~ExprSelectDialog()` |
| `0x100577410` | 700 | method | hidden | `edlg::ExprSelectDialog::InitShSelDlg(EDLG, bool)` |
| `0x1005776cc` | 120 | method | hidden | `edlg::StemConnectionSelectDialog::InitShSelDlg(EDLG, bool)` |
| `0x100577744` | 180 | method | hidden | `edlg::PresetArrowheadSelectDialog::InitShSelDlg(EDLG, bool)` |
| `0x1005777f8` | 4 | method | hidden | `edlg::SelectDialog::InitControlBindings()` |
| `0x1005777fc` | 96 | method | hidden | `edlg::ExprSelectDialog::InitControlBindings()` |
| `0x10057785c` | 252 | template instantiation | hidden | `FinVector<SelectionDialogItem>::AddItem(SelectionDialogItem const&)` |
| `0x100577958` | 132 | operator | hidden | `FinVector<SelectionDialogItem>::operator[](int)` |
| `0x1005779dc` | 136 | method | hidden | `edlg::SelectDialog::HandleDeleteSub(EWND, SelectionDialogItem const&, bool&, DeleteAction&)` |
| `0x100577a64` | 60 | method | hidden | `edlg::FretboardSelectDialog::HandleDeleteSub(EWND, SelectionDialogItem const&, bool&, DeleteAction&)` |
| `0x100577aa0` | 248 | method | hidden | `edlg::StemConnectionSelectDialog::HandleDeleteSub(EWND, SelectionDialogItem const&, bool&, DeleteAction&)` |
| `0x100577b98` | 416 | method | hidden | `edlg::ExprSelectDialog::HandleDeleteSub(EWND, SelectionDialogItem const&, bool&, DeleteAction&)` |
| `0x100577d38` | 20 | method | hidden | `edlg::ExprSelectDialog::PostHandleDelete(bool)` |
| `0x100577d4c` | 12 | method | hidden | `edlg::ExprSelectDialog::PostHandleDuplicate()` |
| `0x100577d58` | 12 | method | hidden | `edlg::ExprSelectDialog::PostHandleMoveItem()` |
| `0x100577d64` | 56 | method | hidden | `edlg::SelectDialog::HandleDuplicateSub(SelectionDialogItem const&, SelectionDialogItem&)` |
| `0x100577d9c` | 60 | method | hidden | `edlg::FretboardSelectDialog::HandleDuplicateSub(SelectionDialogItem const&, SelectionDialogItem&)` |
| `0x100577dd8` | 260 | method | hidden | `edlg::StemConnectionSelectDialog::HandleDuplicateSub(SelectionDialogItem const&, SelectionDialogItem&)` |
| `0x100577edc` | 824 | method | hidden | `edlg::ExprSelectDialog::HandleDuplicateSub(SelectionDialogItem const&, SelectionDialogItem&)` |
| `0x100578214` | 1,468 | method | hidden | `edlg::SelectDialog::SHSELFrameProc(ECNTL, unsigned int, long, long)` |
| `0x1005787d0` | 112 | method | hidden | `edlg::SelectDialog::GetSelectionMode() const` |
| `0x100578840` | 216 | method | hidden | `edlg::SelectDialog::HiliteItem(int) const` |
| `0x100578918` | 28 | method | hidden | `edlg::FretboardSelectDialog::HiliteItem(int) const` |
| `0x100578934` | 48 | method | hidden | `edlg::SelectDialog::SelectItem(EHPOINT const&)` |
| `0x100578964` | 256 | method | hidden | `edlg::SelectDialog::HitTestItem(EHPOINT const&)` |
| `0x100578a64` | 72 | method | hidden | `edlg::FretboardSelectDialog::SelectItem(EHPOINT const&)` |
| `0x100578aac` | 40 | method | hidden | `edlg::SelectDialog::CmperExists(SelectionDialogItem const&)` |
| `0x100578ad4` | 68 | method | hidden | `edlg::ChordSelectDialog::CmperExists(SelectionDialogItem const&)` |
| `0x100578b18` | 16 | method | hidden | `edlg::FretboardSelectDialog::CmperExists(SelectionDialogItem const&)` |
| `0x100578b28` | 16 | method | hidden | `edlg::PresetArrowheadSelectDialog::CmperExists(SelectionDialogItem const&)` |
| `0x100578b38` | 16 | method | hidden | `edlg::StemConnectionSelectDialog::CmperExists(SelectionDialogItem const&)` |
| `0x100578b48` | 124 | method | hidden | `edlg::SelectDialog::GetNumberItemsSelected(bool) const` |
| `0x100578bc4` | 4 | method | hidden | `edlg::ExprSelectDialog::DrawItems(short, short) const` |
| `0x100578bc8` | 1,004 | method | hidden | `edlg::SelectDialog::DrawItems(short, short) const` |
| `0x100578fb4` | 4 | method | hidden | `edlg::ExprSelectDialog::HiliteItem(int) const` |
| `0x100578fb8` | 724 | method | hidden | `edlg::ExprSelectDialog::SetDescription() const` |
| `0x10057928c` | 276 | method | hidden | `edlg::ExprSelectDialog::DrawShapeObjectInRect(int, SelectionDialogItem const&, EHRECT const&) const` |
| `0x1005793a0` | 180 | namespace function | hidden | `edlg::DrawShapeInRect(short, EHRECT const&)` |
| `0x100579454` | 676 | method | hidden | `edlg::ExprSelectDialog::DrawTextObjectInRect(int, SelectionDialogItem const&, EHRECT const&) const` |
| `0x1005796f8` | 776 | method | hidden | `edlg::SelectDialog::InitItemsSub()` |
| `0x100579a00` | 12 | method | hidden | `edlg::SelectDialog::GetInitialIndex(SelectionDialogItem const&)` |
| `0x100579a0c` | 8 | method | hidden | `edlg::PresetArrowheadSelectDialog::CountObjects() const` |
| `0x100579a14` | 212 | method | hidden | `edlg::StemConnectionSelectDialog::CountObjects() const` |
| `0x100579ae8` | 772 | method | hidden | `edlg::StemConnectionSelectDialog::CalcStemConnectionsDimensions(EDC, int&) const` |
| `0x100579dec` | 36 | method | hidden | `edlg::SelectDialog::CalcFontMultiplier() const` |
| `0x100579e10` | 780 | method | hidden | `edlg::SelectDialog::DrawGrid(int, int) const` |
| `0x10057a11c` | 140 | method | hidden | `edlg::ShapeSelectDialog::DrawObjectInRect(int, SelectionDialogItem const&, EHRECT&) const` |
| `0x10057a1a8` | 576 | method | hidden | `edlg::SelectDialog::DrawCellNumber(unsigned int, EHRECT const*, bool, bool) const` |
| `0x10057a3e8` | 1,088 | method | hidden | `edlg::ArticSelectDialog::DrawObjectInRect(int, SelectionDialogItem const&, EHRECT&) const` |
| `0x10057a828` | 588 | method | hidden | `edlg::SelectDialogCellCharacter::Draw(EHRECT const&)` |
| `0x10057aa74` | 52 | destructor | hidden | `edlg::SelectDialogCellCharacter::~SelectDialogCellCharacter()` |
| `0x10057aaa8` | 520 | method | hidden | `edlg::ChordSelectDialog::DrawObjectInRect(int, SelectionDialogItem const&, EHRECT&) const` |
| `0x10057acb0` | 216 | method | hidden | `edlg::DrumLibSelectDialog::DrawObjectInRect(int, SelectionDialogItem const&, EHRECT&) const` |
| `0x10057ad88` | 236 | method | hidden | `edlg::FretboardSelectDialog::DrawObjectInRect(int, SelectionDialogItem const&, EHRECT&) const` |
| `0x10057ae74` | 256 | method | hidden | `edlg::PresetArrowheadSelectDialog::DrawObjectInRect(int, SelectionDialogItem const&, EHRECT&) const` |
| `0x10057af74` | 2,032 | method | hidden | `EGraphicsPath::DrawShapeInRect(EHRECT const&)` |
| `0x10057b764` | 336 | method | hidden | `edlg::SmartLineStylesSelectDialog::DrawObjectInRect(int, SelectionDialogItem const&, EHRECT&) const` |
| `0x10057b8b4` | 900 | method | hidden | `edlg::StemConnectionSelectDialog::DrawObjectInRect(int, SelectionDialogItem const&, EHRECT&) const` |
| `0x10057bc38` | 168 | method | hidden | `edlg::ExecShapeSelectDialog::DrawObjectInRect(int, SelectionDialogItem const&, EHRECT&) const` |
| `0x10057bce0` | 264 | method | hidden | `edlg::ExprSelectDialog::DrawObjectInRect(int, SelectionDialogItem const&, EHRECT&) const` |
| `0x10057bde8` | 16 | method | hidden | `edlg::SelectDialog::CountObjects() const` |
| `0x10057bdf8` | 92 | method | hidden | `edlg::SelectDialog::DoSaveWindowPos(EHRECT&)` |
| `0x10057be54` | 168 | method | hidden | `edlg::SelectDialog::DoSetWindowPos(EHRECT const&)` |
| `0x10057befc` | 124 | method | hidden | `edlg::SelectDialog::IndexToCMPER(int) const` |
| `0x10057bf78` | 60 | method | hidden | `edlg::PresetArrowheadSelectDialog::IndexToCMPER(int) const` |
| `0x10057bfb4` | 300 | method | hidden | `edlg::StemConnectionSelectDialog::IndexToCMPER(int) const` |
| `0x10057c0e0` | 92 | method | hidden | `edlg::SelectDialog::CMPERToIndex(SelectionDialogItem const&) const` |
| `0x10057c13c` | 16 | method | hidden | `edlg::PresetArrowheadSelectDialog::CMPERToIndex(SelectionDialogItem const&) const` |
| `0x10057c14c` | 200 | method | hidden | `edlg::StemConnectionSelectDialog::CMPERToIndex(SelectionDialogItem const&) const` |
| `0x10057c214` | 312 | method | hidden | `edlg::SelectDialog::CreateCmperListSub()` |
| `0x10057c34c` | 324 | method | hidden | `edlg::ChordSelectDialog::CreateCmperListSub()` |
| `0x10057c490` | 160 | template instantiation | hidden | `FinVector<SelectionDialogItem>::InsertItem(int, SelectionDialogItem const&)` |
| `0x10057c530` | 128 | method | hidden | `edlg::FretboardSelectDialog::CreateCmperListSub()` |
| `0x10057c5b0` | 8 | method | hidden | `edlg::PresetArrowheadSelectDialog::CreateCmperListSub()` |
| `0x10057c5b8` | 388 | method | hidden | `edlg::ShapeSelectDialog::CreateCmperListSub()` |
| `0x10057c73c` | 8 | method | hidden | `edlg::StemConnectionSelectDialog::CreateCmperListSub()` |
| `0x10057c744` | 644 | method | hidden | `edlg::ExprSelectDialog::CreateCmperListSub()` |
| `0x10057c9c8` | 128 | method | hidden | `edlg::SelectDialog::AddCmperToList(SelectionDialogItem const&, SelectionDialogItem const&)` |
| `0x10057ca48` | 596 | method | hidden | `edlg::ExprSelectDialog::AddCmperToList(SelectionDialogItem const&, SelectionDialogItem const&)` |
| `0x10057cc9c` | 4 | method | hidden | `edlg::SelectDialog::SelectionChanged() const` |
| `0x10057cca0` | 168 | method | hidden | `edlg::ExprSelectDialog::SelectionChanged() const` |
| `0x10057cd48` | 776 | method | hidden | `edlg::ExprSelectDialog::SetCreateButtonText(unsigned short) const` |
| `0x10057d050` | 156 | method | hidden | `edlg::SelectDialog::SetCurrentZoom(int)` |
| `0x10057d0ec` | 340 | method | hidden | `edlg::SelectDialog::UpdateCommonControls(int) const` |
| `0x10057d240` | 336 | method | hidden | `edlg::ExprSelectDialog::UpdateCommonControls(int) const` |
| `0x10057d390` | 156 | method | hidden | `edlg::SelectDialogCellCharacter::CalculateWidthAndHeight()` |
| `0x10057d42c` | 28 | method | hidden | `edlg::SelectDialog::GetGridSize(int&, int&) const` |
| `0x10057d448` | 28 | method | hidden | `edlg::ArticSelectDialog::GetGridSize(int&, int&) const` |
| `0x10057d464` | 180 | method | hidden | `edlg::ArticSelectDialog::HandleCommandMessage(int, int)` |
| `0x10057d518` | 716 | method | hidden | `edlg::ArticSelectDialog::HandleDuplicate()` |
| `0x10057d7e4` | 56 | method | hidden | `edlg::ArticSelectDialog::InitZoomSettings()` |
| `0x10057d81c` | 28 | method | hidden | `edlg::ChordSelectDialog::GetGridSize(int&, int&) const` |
| `0x10057d838` | 56 | method | hidden | `edlg::ChordSelectDialog::InitZoomSettings()` |
| `0x10057d870` | 156 | method | hidden | `edlg::DrumLibSelectDialog::GetGridSize(int&, int&) const` |
| `0x10057d90c` | 56 | method | hidden | `edlg::ExecShapeSelectDialog::InitZoomSettings()` |
| `0x10057d944` | 28 | method | hidden | `edlg::FretboardSelectDialog::GetGridSize(int&, int&) const` |
| `0x10057d960` | 56 | method | hidden | `edlg::FretboardSelectDialog::InitZoomSettings()` |
| `0x10057d998` | 56 | method | hidden | `edlg::ShapeSelectDialog::InitZoomSettings()` |
| `0x10057d9d0` | 28 | method | hidden | `edlg::SmartLineStylesSelectDialog::GetGridSize(int&, int&) const` |
| `0x10057d9ec` | 56 | method | hidden | `edlg::SmartLineStylesSelectDialog::InitZoomSettings()` |
| `0x10057da24` | 392 | method | hidden | `edlg::StemConnectionSelectDialog::GetGridSize(int&, int&) const` |
| `0x10057dbac` | 56 | method | hidden | `edlg::StemConnectionSelectDialog::InitZoomSettings()` |
| `0x10057dbe4` | 200 | method | hidden | `edlg::ExprSelectDialog::GetGridSize(int&, int&) const` |
| `0x10057dcac` | 56 | method | hidden | `edlg::ExprSelectDialog::InitZoomSettings()` |
| `0x10057dce4` | 656 | method | hidden | `edlg::SelectDialog::HandleMoveItem(bool)` |
| `0x10057df74` | 144 | method | hidden | `edlg::SelectDialog::HandleSwapItem(SelectionDialogItem const&, SelectionDialogItem const&)` |
| `0x10057e004` | 160 | method | hidden | `edlg::FretboardSelectDialog::HandleSwapItem(SelectionDialogItem const&, SelectionDialogItem const&)` |
| `0x10057e0a4` | 304 | method | hidden | `edlg::StemConnectionSelectDialog::HandleSwapItem(SelectionDialogItem const&, SelectionDialogItem const&)` |
| `0x10057e1d4` | 156 | method | hidden | `edlg::ExprSelectDialog::HandleSwapItem(SelectionDialogItem const&, SelectionDialogItem const&)` |
| `0x10057e270` | 4 | method | hidden | `edlg::SelectDialog::SwapMetaTools(SelectionDialogItem const&, SelectionDialogItem const&) const` |
| `0x10057e274` | 12 | method | hidden | `edlg::ArticSelectDialog::SwapMetaTools(SelectionDialogItem const&, SelectionDialogItem const&) const` |
| `0x10057e280` | 12 | method | hidden | `edlg::ChordSelectDialog::SwapMetaTools(SelectionDialogItem const&, SelectionDialogItem const&) const` |
| `0x10057e28c` | 32 | method | hidden | `edlg::FretboardSelectDialog::SwapMetaTools(SelectionDialogItem const&, SelectionDialogItem const&) const` |
| `0x10057e2ac` | 12 | method | hidden | `edlg::SmartLineStylesSelectDialog::SwapMetaTools(SelectionDialogItem const&, SelectionDialogItem const&) const` |
| `0x10057e2b8` | 268 | method | hidden | `edlg::ExprSelectDialog::SwapMetaTools(SelectionDialogItem const&, SelectionDialogItem const&) const` |
| `0x10057e3c4` | 168 | method | hidden | `edlg::SelectDialog::DeleteMetaTool(SelectionDialogItem const&, int) const` |
| `0x10057e46c` | 48 | method | hidden | `edlg::ChordSelectDialog::DeleteMetaTool(SelectionDialogItem const&, int) const` |
| `0x10057e49c` | 60 | method | hidden | `edlg::FretboardSelectDialog::DeleteMetaTool(SelectionDialogItem const&, int) const` |
| `0x10057e4d8` | 48 | method | hidden | `edlg::SmartLineStylesSelectDialog::DeleteMetaTool(SelectionDialogItem const&, int) const` |
| `0x10057e508` | 8 | method | hidden | `edlg::SelectDialog::GetDialogID() const` |
| `0x10057e510` | 8 | method | hidden | `edlg::FretboardSelectDialog::GetDialogID() const` |
| `0x10057e518` | 8 | method | hidden | `edlg::ExprSelectDialog::GetDialogID() const` |
| `0x10057e520` | 8 | method | hidden | `edlg::ArticSelectDialog::GetDialogID() const` |
| `0x10057e528` | 8 | method | hidden | `edlg::ShapeSelectDialog::GetTag() const` |
| `0x10057e530` | 8 | method | hidden | `edlg::ArticSelectDialog::GetTag() const` |
| `0x10057e538` | 8 | method | hidden | `edlg::ChordSelectDialog::GetTag() const` |
| `0x10057e540` | 8 | method | hidden | `edlg::DrumLibSelectDialog::GetTag() const` |
| `0x10057e548` | 8 | method | hidden | `edlg::ExecShapeSelectDialog::GetTag() const` |
| `0x10057e550` | 8 | method | hidden | `edlg::FretboardSelectDialog::GetTag() const` |
| `0x10057e558` | 8 | method | hidden | `edlg::PresetArrowheadSelectDialog::GetTag() const` |
| `0x10057e560` | 8 | method | hidden | `edlg::SmartLineStylesSelectDialog::GetTag() const` |
| `0x10057e568` | 8 | method | hidden | `edlg::StemConnectionSelectDialog::GetTag() const` |
| `0x10057e570` | 8 | method | hidden | `edlg::ExprSelectDialog::GetTag() const` |
| `0x10057e578` | 64 | method | hidden | `edlg::ArticSelectDialog::DeleteMetaTool(SelectionDialogItem const&, int) const` |
| `0x10057e5b8` | 220 | method | hidden | `edlg::ExprSelectDialog::DeleteMetaTool(SelectionDialogItem const&, int) const` |
| `0x10057e694` | 12 | method | hidden | `edlg::ExprSelectDialog::HandleSelectOrCancel(bool)` |
| `0x10057e6a0` | 12 | method | hidden | `edlg::ArticSelectDialog::SaveWindowPos()` |
| `0x10057e6ac` | 12 | method | hidden | `edlg::ArticSelectDialog::SetWindowPos()` |
| `0x10057e6b8` | 12 | method | hidden | `edlg::ChordSelectDialog::SaveWindowPos()` |
| `0x10057e6c4` | 12 | method | hidden | `edlg::ChordSelectDialog::SetWindowPos()` |
| `0x10057e6d0` | 12 | method | hidden | `edlg::DrumLibSelectDialog::SaveWindowPos()` |
| `0x10057e6dc` | 12 | method | hidden | `edlg::DrumLibSelectDialog::SetWindowPos()` |
| `0x10057e6e8` | 12 | method | hidden | `edlg::ExecShapeSelectDialog::SaveWindowPos()` |
| `0x10057e6f4` | 12 | method | hidden | `edlg::ExecShapeSelectDialog::SetWindowPos()` |
| `0x10057e700` | 12 | method | hidden | `edlg::FretboardSelectDialog::SaveWindowPos()` |
| `0x10057e70c` | 12 | method | hidden | `edlg::FretboardSelectDialog::SetWindowPos()` |
| `0x10057e718` | 12 | method | hidden | `edlg::PresetArrowheadSelectDialog::SaveWindowPos()` |
| `0x10057e724` | 12 | method | hidden | `edlg::PresetArrowheadSelectDialog::SetWindowPos()` |
| `0x10057e730` | 12 | method | hidden | `edlg::ShapeSelectDialog::SaveWindowPos()` |
| `0x10057e73c` | 12 | method | hidden | `edlg::ShapeSelectDialog::SetWindowPos()` |
| `0x10057e748` | 12 | method | hidden | `edlg::ClefShapeSelectDialog::SaveWindowPos()` |
| `0x10057e754` | 12 | method | hidden | `edlg::ClefShapeSelectDialog::SetWindowPos()` |
| `0x10057e760` | 12 | method | hidden | `edlg::SmartLineStylesSelectDialog::SaveWindowPos()` |
| `0x10057e76c` | 12 | method | hidden | `edlg::SmartLineStylesSelectDialog::SetWindowPos()` |
| `0x10057e778` | 12 | method | hidden | `edlg::StemConnectionSelectDialog::SaveWindowPos()` |
| `0x10057e784` | 12 | method | hidden | `edlg::StemConnectionSelectDialog::SetWindowPos()` |
| `0x10057e790` | 12 | method | hidden | `edlg::ExprSelectDialog::SaveWindowPos()` |
| `0x10057e79c` | 12 | method | hidden | `edlg::ExprSelectDialog::SetWindowPos()` |
| `0x10057e7a8` | 12 | method | hidden | `edlg::ArticSelectDialog::SetWindowZoom(int)` |
| `0x10057e7b4` | 12 | method | hidden | `edlg::ArticSelectDialog::GetWindowZoom() const` |
| `0x10057e7c0` | 12 | method | hidden | `edlg::PresetArrowheadSelectDialog::SetWindowZoom(int)` |
| `0x10057e7cc` | 12 | method | hidden | `edlg::PresetArrowheadSelectDialog::GetWindowZoom() const` |
| `0x10057e7d8` | 12 | method | hidden | `edlg::ClefShapeSelectDialog::SetWindowZoom(int)` |
| `0x10057e7e4` | 12 | method | hidden | `edlg::ClefShapeSelectDialog::GetWindowZoom() const` |
| `0x10057e7f0` | 12 | method | hidden | `edlg::ExprSelectDialog::SetWindowZoom(int)` |
| `0x10057e7fc` | 12 | method | hidden | `edlg::ExprSelectDialog::GetWindowZoom() const` |
| `0x10057e808` | 136 | constructor | hidden | `edlg::ChordSelectDialog::ChordSelectDialog(EWND, int, SelectionDialogItem&, bool, ChordAssign const&, short)` |
| `0x10057e890` | 136 | constructor | hidden | `edlg::FretboardSelectDialog::FretboardSelectDialog(EWND, int, SelectionDialogItem&, bool, ChordAssign const&, short)` |
| `0x10057e918` | 312 | constructor | hidden | `fcdlg::AssignStavesDlg::AssignStavesDlg(EWND)` |
| `0x10057ea50` | 200 | destructor | hidden | `fcdlg::AssignStavesDlg::~AssignStavesDlg()` |
| `0x10057eb18` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x10057eb60` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x10057eb8c` | 52 | destructor | hidden | `edlg::SelectDialogCellCharacter::~SelectDialogCellCharacter()` |
| `0x10057ebc0` | 248 | library | file-local | `std::__1::vector<SelectionDialogItem, std::__1::allocator<SelectionDialogItem>>::push_back(SelectionDialogItem const&)` |
| `0x10057ecb8` | 584 | library | hidden | `std::__1::vector<SelectionDialogItem, std::__1::allocator<SelectionDialogItem>>::insert(std::__1::__wrap_iter<SelectionDialogItem const*>, SelectionDialogItem const&)` |
| `0x10057ef00` | 164 | library | hidden | `std::__1::vector<SelectionDialogItem, std::__1::allocator<SelectionDialogItem>>::__swap_out_circular_buffer(std::__1::__split_buffer<SelectionDialogItem, std::__1::allocator<SelectionDialogItem>&>&, SelectionDialogItem*)` |
| `0x10057efa4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10057efb4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x10057efc4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10057efcc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x10057efd4` | 744 | static initializer | file-local | `__GLOBAL__sub_I_SelectDialog.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b13128` | 36 | cold clone | file-local | `edlg::StemConnectionSelectDialog::HandleDeleteSub(EWND, SelectionDialogItem const&, bool&, DeleteAction&) (.cold.1)`<br>part of `0x100577aa0` |
| `0x100b1314c` | 36 | cold clone | file-local | `edlg::StemConnectionSelectDialog::HandleDeleteSub(EWND, SelectionDialogItem const&, bool&, DeleteAction&) (.cold.2)`<br>part of `0x100577aa0` |
| `0x100b13170` | 36 | cold clone | file-local | `edlg::StemConnectionSelectDialog::HandleDuplicateSub(SelectionDialogItem const&, SelectionDialogItem&) (.cold.1)`<br>part of `0x100577dd8` |
| `0x100b13194` | 36 | cold clone | file-local | `edlg::StemConnectionSelectDialog::HandleDuplicateSub(SelectionDialogItem const&, SelectionDialogItem&) (.cold.2)`<br>part of `0x100577dd8` |
| `0x100b131b8` | 36 | cold clone | file-local | `edlg::StemConnectionSelectDialog::CountObjects() const (.cold.1)`<br>part of `0x100579a14` |
| `0x100b131dc` | 36 | cold clone | file-local | `edlg::StemConnectionSelectDialog::CountObjects() const (.cold.2)`<br>part of `0x100579a14` |
| `0x100b13200` | 36 | cold clone | file-local | `edlg::StemConnectionSelectDialog::CalcStemConnectionsDimensions(EDC, int&) const (.cold.1)`<br>part of `0x100579ae8` |
| `0x100b13224` | 36 | cold clone | file-local | `edlg::ChordSelectDialog::DrawObjectInRect(int, SelectionDialogItem const&, EHRECT&) const (.cold.1)`<br>part of `0x10057aaa8` |
| `0x100b13248` | 36 | cold clone | file-local | `edlg::StemConnectionSelectDialog::DrawObjectInRect(int, SelectionDialogItem const&, EHRECT&) const (.cold.1)`<br>part of `0x10057b8b4` |
| `0x100b1326c` | 36 | cold clone | file-local | `edlg::StemConnectionSelectDialog::IndexToCMPER(int) const (.cold.1)`<br>part of `0x10057bfb4` |
| `0x100b13290` | 36 | cold clone | file-local | `edlg::StemConnectionSelectDialog::CMPERToIndex(SelectionDialogItem const&) const (.cold.1)`<br>part of `0x10057c14c` |
| `0x100b132b4` | 36 | cold clone | file-local | `edlg::StemConnectionSelectDialog::HandleSwapItem(SelectionDialogItem const&, SelectionDialogItem const&) (.cold.1)`<br>part of `0x10057e0a4` |
| `0x100b132d8` | 36 | cold clone | file-local | `edlg::StemConnectionSelectDialog::HandleSwapItem(SelectionDialogItem const&, SelectionDialogItem const&) (.cold.2)`<br>part of `0x10057e0a4` |
