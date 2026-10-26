# SelectDialog.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 314 of 635 · previous: [LyricMouse.cpp](313-LyricMouse.cpp.md) · next: [HP_Options_Techniques.cpp](315-HP_Options_Techniques.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100570ef8` |
| End (exclusive) | `0x10057f2bc` |
| Bytes | 58,308 |
| Functions | 276 (276 names) |
| Static initializer | `__GLOBAL__sub_I_SelectDialog.cpp` at `0x10057efd4`, 744 bytes |
| Types | static initializer 1, constructor 7, destructor 14, method 219, operator 1, namespace function 16, C++ function 1, C function 4, template instantiation 4, library 9 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 289 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 267, file-local 9 |
| Main owners | `edlg::SelectDialog` 49, `edlg::ExprSelectDialog` 47, `fcdlg::FCManagePartsDlg` 28, `edlg::FretboardSelectDialog` 19, `edlg` 16 |
| Cold parts at the end of the code | 13 (468 bytes) |
| Signatures | parameter types for 272, return types for 22; see [record layouts](record-layouts.md) |
| Data placed here | 89 objects: file-local static 22, function-local static 7, guard variable 3, qualified variable 24, static member 2, typeinfo 10, typeinfo name 12, vtable 9 |
| Data bytes | 3,088 exact, plus at most 668 more |
| Exception tables | 88 (3,336 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100570ef8` | 260 | C++ function | hidden | `DoManageParts()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100570ffc` | 96 | constructor | hidden | `fcdlg::FCManagePartsDlg::FCManagePartsDlg(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057105c` | 4 | destructor | hidden | `fcdlg::FCManagePartsDlg::~FCManagePartsDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100571060` | 164 | destructor | hidden | `fcdlg::FCManagePartsDlg::~FCManagePartsDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100571104` | 20 | destructor | hidden | `fcdlg::FCManagePartsDlg::~FCManagePartsDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100571118` | 472 | method | hidden | `fcdlg::FCManagePartsDlg::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x1005712f0` | 636 | method | hidden | `fcdlg::FCManagePartsDlg::OnManagePartsNew()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057156c` | 84 | method | hidden | `fcdlg::FCManagePartsDlg::OnManagePartsNewPrefs()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x1005715c0` | 380 | method | hidden | `fcdlg::FCManagePartsDlg::OnManagePartsDelete()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057173c` | 496 | method | hidden | `fcdlg::FCManagePartsDlg::OnManagePartsAutoCreate()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057192c` | 148 | method | hidden | `fcdlg::FCManagePartsDlg::OnManagePartsRemoveStaff()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x1005719c0` | 84 | method | hidden | `fcdlg::FCManagePartsDlg::OnManagePartsAddStaff()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100571a14` | 716 | method | hidden | `fcdlg::FCManagePartsDlg::OnManagePartsEditName()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100571ce0` | 116 | method | hidden | `fcdlg::FCManagePartsDlg::OnManagePartsVoicing()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100571d54` | 160 | method | hidden | `fcdlg::FCManagePartsDlg::OnManagePartsEditVoicing()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100571df4` | 88 | method | hidden | `fcdlg::FCManagePartsDlg::OnSelchangeManagePartsList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100571e4c` | 440 | method | hidden | `fcdlg::FCManagePartsDlg::EnableUpDownButtons()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100572004` | 424 | method | hidden | `fcdlg::FCManagePartsDlg::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x1005721ac` | 644 | method | hidden | `fcdlg::FCManagePartsDlg::PopulatePartLists()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100572430` | 164 | method | hidden | `fcdlg::FCManagePartsDlg::SetWndSize()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x1005724d4` | 264 | method | hidden | `fcdlg::FCManagePartsDlg::UpdateForStaffSelChange()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x1005725dc` | 192 | template instantiation | hidden | `FinVector<FCPartSpec>::InsertItem(int, FCPartSpec const&)` | — | 1. `int`<br>2. `FCPartSpec const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057269c` | 288 | method | hidden | `fcdlg::FCManagePartsDlg::PopulatePartDefinition()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x1005727bc` | 316 | method | hidden | `fcdlg::FCManagePartsDlg::SaveCurrentPartDefinition(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x1005728f8` | 760 | method | hidden | `fcdlg::FCManagePartsDlg::MovePartInList(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100572bf0` | 216 | template instantiation | hidden | `FinVector<FCPartSpec>::DeleteItem(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100572cc8` | 148 | method | hidden | `fcdlg::FCManagePartsDlg::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100572d5c` | 112 | method | hidden | `fcdlg::FCManagePartsDlg::OnCancel()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100572dcc` | 52 | method | hidden | `fcdlg::FCManagePartsDlg::MoveStaffOrGroupInPart(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100572e00` | 244 | method | hidden | `fcdlg::FCManagePartsDlg::PopulateScoreList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100572ef4` | 256 | method | hidden | `fcdlg::FCManagePartsDlg::UpdateForPartSelChange()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100572ff4` | 144 | constructor | hidden | `FCGroupStaffTreeList::FCGroupStaffTreeList()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100573084` | 4 | destructor | hidden | `FCGroupStaffTreeItem::~FCGroupStaffTreeItem()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100573088` | 52 | destructor | hidden | `FCGroupStaffTreeList::~FCGroupStaffTreeList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x1005730bc` | 52 | destructor | hidden | `FCGroupStaffTreeList::~FCGroupStaffTreeList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x1005730f0` | 68 | destructor | hidden | `FCGroupStaffTreeItem::~FCGroupStaffTreeItem()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100573134` | 20 | destructor | hidden | `FCGroupStaffTreeItem::~FCGroupStaffTreeItem()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100573148` | 276 | library | file-local | `std::__1::vector<FCPartSpec, std::__1::allocator<FCPartSpec>>::push_back(FCPartSpec const&)` | — | 1. `FCPartSpec const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10057325c` | 776 | library | hidden | `std::__1::vector<FCPartSpec, std::__1::allocator<FCPartSpec>>::insert(std::__1::__wrap_iter<FCPartSpec const*>, FCPartSpec const&)` | — | 1. `std::__1::__wrap_iter<FCPartSpec const*>`<br>2. `FCPartSpec const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100573564` | 200 | library | hidden | `std::__1::vector<FCPartSpec, std::__1::allocator<FCPartSpec>>::__move_range(FCPartSpec*, FCPartSpec*, FCPartSpec*)` | — | 1. `FCPartSpec*`<br>2. `FCPartSpec*`<br>3. `FCPartSpec*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10057362c` | 224 | library | hidden | `std::__1::vector<FCPartSpec, std::__1::allocator<FCPartSpec>>::__swap_out_circular_buffer(std::__1::__split_buffer<FCPartSpec, std::__1::allocator<FCPartSpec>&>&, FCPartSpec*)` | — | 1. `std::__1::__split_buffer<FCPartSpec, std::__1::allocator<FCPartSpec>&>&`<br>2. `FCPartSpec*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10057370c` | 184 | namespace function | hidden | `edlg::ArticulationSelectDialog(EWND, short&, bool*, bool)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short&`<br>3. `bool*`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x1005737c4` | 248 | method | hidden | `edlg::SelectDialog::DoDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x1005738bc` | 144 | namespace function | hidden | `edlg::SelectExpression(EWND, SelectionDialogItem&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `SelectionDialogItem&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057394c` | 176 | namespace function | hidden | `edlg::ExpressionSelectDialog(EWND, SelectionDialogItem&, bool*, bool, short, unsigned short*)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `SelectionDialogItem&`<br>3. `bool*`<br>4. `bool`<br>5. `short`<br>6. `unsigned short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x1005739fc` | 200 | namespace function | hidden | `edlg::ChordSuffixSelectionDialog(EWND, short&, bool*, bool)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short&`<br>3. `bool*`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100573ac4` | 164 | namespace function | hidden | `edlg::ChordFretboardSymbolSelectionDialog(EWND, SelectionDialogItem&, bool*, ChordAssign const&, short, bool)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `SelectionDialogItem&`<br>3. `bool*`<br>4. `ChordAssign const&`<br>5. `short`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100573b68` | 192 | namespace function | hidden | `edlg::ClefShapeSelectionDialog(EWND, short, short&, bool*, bool)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short`<br>3. `short&`<br>4. `bool*`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100573c28` | 232 | method | hidden | `edlg::ClefShapeSelectDialog::HandleCreateEdit(SelectionDialogItem&, bool)` | — | 1. `SelectionDialogItem&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100573d10` | 232 | namespace function | hidden | `edlg::DrumLibSelectionDialog(EWND, unsigned short&, bool, ENIGMAFONT, short, bool, short)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `unsigned short&`<br>3. `bool`<br>4. `ENIGMAFONT` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>5. `short`<br>6. `bool`<br>7. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100573df8` | 188 | namespace function | hidden | `edlg::ExecutableShapeSelectionDialog(EWND, short&, bool*, bool)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short&`<br>3. `bool*`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100573eb4` | 4 | destructor | hidden | `edlg::ExprSelectDialog::~ExprSelectDialog()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100573eb8` | 232 | namespace function | hidden | `edlg::FretboardSelectionDialog(EWND, int, short&, bool*, bool, ChordAssign const*, short)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `int`<br>3. `short&`<br>4. `bool*`<br>5. `bool`<br>6. `ChordAssign const*`<br>7. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100573fa0` | 172 | namespace function | hidden | `edlg::PresetArrowheadSelectionDialog(EWND, short&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057404c` | 196 | namespace function | hidden | `edlg::SmartLineStylesSelectionDialog(EWND, short&, bool*, bool, ftool::FINTOOLID)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short&`<br>3. `bool*`<br>4. `bool`<br>5. `ftool::FINTOOLID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100574110` | 144 | namespace function | hidden | `edlg::StemConnectionSelectionDialog(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x1005741a0` | 164 | namespace function | hidden | `edlg::ShapeSelectionDialog(EWND, int, SHAPE_TYPE, SelectionDialogItem&, bool*, bool)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `int`<br>3. `SHAPE_TYPE`<br>4. `SelectionDialogItem&`<br>5. `bool*`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100574244` | 80 | namespace function | hidden | `edlg::SelectDialogBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100574294` | 648 | method | hidden | `edlg::SelectDialog::SelectDialogBoxProc(EDLG, unsigned int, long, long)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057451c` | 360 | constructor | hidden | `edlg::SelectDialog::SelectDialog(EWND, int, SHAPE_TYPE, SelectionDialogItem const&, bool)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `int`<br>3. `SHAPE_TYPE`<br>4. `SelectionDialogItem const&`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100574684` | 276 | method | hidden | `edlg::SelectDialog::HandleScrollBar(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100574798` | 4 | method | hidden | `edlg::SelectDialog::HandleKeyDown(long, long)` | — | 1. `long`<br>2. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057479c` | 548 | method | hidden | `edlg::SelectDialog::HandleKeyDirectionMessages(long)` | — | 1. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x1005749c0` | 184 | method | hidden | `edlg::ExprSelectDialog::HandleKeyDown(long, long)` | — | 1. `long`<br>2. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100574a78` | 180 | method | hidden | `edlg::SelectDialog::DoSingleSelect(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100574b2c` | 236 | method | hidden | `edlg::SelectDialog::ScrollToIndex(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100574c18` | 80 | method | hidden | `edlg::SelectDialog::SingleSelect(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100574c68` | 1,220 | method | hidden | `edlg::SelectDialog::HandleCommandMessage(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057512c` | 432 | method | hidden | `edlg::SelectDialog::HandleDuplicate()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x1005752dc` | 80 | method | hidden | `edlg::SelectDialog::InitItems()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057532c` | 744 | method | hidden | `edlg::SelectDialog::HandleDelete(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100575614` | 172 | method | hidden | `edlg::SelectDialog::CheckDependencies() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x1005756c0` | 48 | method | hidden | `edlg::SelectDialog::UpdateCmperListAfterCreate(SelectionDialogItem const&)` | — | 1. `SelectionDialogItem const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x1005756f0` | 4 | method | hidden | `edlg::ShapeSelectDialog::UpdateCmperListAfterCreate(SelectionDialogItem const&)` | — | 1. `SelectionDialogItem const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x1005756f4` | 144 | method | hidden | `edlg::SelectDialog::CreateCmperList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100575784` | 4 | method | hidden | `edlg::ExprSelectDialog::UpdateCmperListAfterCreate(SelectionDialogItem const&)` | — | 1. `SelectionDialogItem const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100575788` | 8 | method | hidden | `edlg::ExprSelectDialog::HandleMessage(unsigned int, long, long)` | — | 1. `unsigned int`<br>2. `long`<br>3. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100575790` | 188 | method | hidden | `edlg::ExprSelectDialog::DoAssignStavesDlg()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057584c` | 452 | method | hidden | `edlg::ExprSelectDialog::AddAssignListsToAssignPopup()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100575a10` | 356 | method | hidden | `edlg::ExprSelectDialog::HandleCommandMessage(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100575b74` | 704 | method | hidden | `edlg::ExprSelectDialog::ChangeCategoryView()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100575e34` | 152 | method | hidden | `edlg::ExprSelectDialog::OnEditCategories()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100575ecc` | 108 | method | hidden | `edlg::ExprSelectDialog::OnResetCategory()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100575f38` | 436 | method | hidden | `edlg::ExprSelectDialog::OnResetExpressions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x1005760ec` | 1,256 | method | hidden | `edlg::ExprSelectDialog::OnCategoryChange()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x1005765d4` | 604 | method | hidden | `edlg::ExprSelectDialog::GetCommonCategory() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100576830` | 112 | method | hidden | `edlg::ExprSelectDialog::SetCategorySelection(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x1005768a0` | 236 | method | hidden | `edlg::ChordSelectDialog::HandleCommandMessage(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057698c` | 312 | method | hidden | `edlg::FretboardSelectDialog::HandleCommandMessage(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100576ac4` | 1,100 | method | hidden | `edlg::SelectDialog::InitShSelDlg(EDLG, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100576f10` | 64 | namespace function | hidden | `edlg::SHSELFrameProc(ECNTL, unsigned int, long, long, void*)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100576f50` | 188 | method | hidden | `edlg::ChordSelectDialog::InitShSelDlg(EDLG, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057700c` | 440 | method | hidden | `edlg::FretboardSelectDialog::InitShSelDlg(EDLG, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x1005771c4` | 368 | constructor | hidden | `edlg::ExprSelectDialog::ExprSelectDialog(EWND, SelectionDialogItem const&, bool, short)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `SelectionDialogItem const&`<br>3. `bool`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100577334` | 200 | destructor | hidden | `edlg::ExprSelectDialog::~ExprSelectDialog()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x1005773fc` | 20 | destructor | hidden | `edlg::ExprSelectDialog::~ExprSelectDialog()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100577410` | 700 | method | hidden | `edlg::ExprSelectDialog::InitShSelDlg(EDLG, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x1005776cc` | 120 | method | hidden | `edlg::StemConnectionSelectDialog::InitShSelDlg(EDLG, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100577744` | 180 | method | hidden | `edlg::PresetArrowheadSelectDialog::InitShSelDlg(EDLG, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x1005777f8` | 4 | method | hidden | `edlg::SelectDialog::InitControlBindings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x1005777fc` | 96 | method | hidden | `edlg::ExprSelectDialog::InitControlBindings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057785c` | 252 | template instantiation | hidden | `FinVector<SelectionDialogItem>::AddItem(SelectionDialogItem const&)` | — | 1. `SelectionDialogItem const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100577958` | 132 | operator | hidden | `FinVector<SelectionDialogItem>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x1005779dc` | 136 | method | hidden | `edlg::SelectDialog::HandleDeleteSub(EWND, SelectionDialogItem const&, bool&, DeleteAction&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `SelectionDialogItem const&`<br>3. `bool&`<br>4. `DeleteAction&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100577a64` | 60 | method | hidden | `edlg::FretboardSelectDialog::HandleDeleteSub(EWND, SelectionDialogItem const&, bool&, DeleteAction&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `SelectionDialogItem const&`<br>3. `bool&`<br>4. `DeleteAction&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100577aa0` | 248 | method | hidden | `edlg::StemConnectionSelectDialog::HandleDeleteSub(EWND, SelectionDialogItem const&, bool&, DeleteAction&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `SelectionDialogItem const&`<br>3. `bool&`<br>4. `DeleteAction&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100577b98` | 416 | method | hidden | `edlg::ExprSelectDialog::HandleDeleteSub(EWND, SelectionDialogItem const&, bool&, DeleteAction&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `SelectionDialogItem const&`<br>3. `bool&`<br>4. `DeleteAction&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100577d38` | 20 | method | hidden | `edlg::ExprSelectDialog::PostHandleDelete(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100577d4c` | 12 | method | hidden | `edlg::ExprSelectDialog::PostHandleDuplicate()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100577d58` | 12 | method | hidden | `edlg::ExprSelectDialog::PostHandleMoveItem()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100577d64` | 56 | method | hidden | `edlg::SelectDialog::HandleDuplicateSub(SelectionDialogItem const&, SelectionDialogItem&)` | — | 1. `SelectionDialogItem const&`<br>2. `SelectionDialogItem&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100577d9c` | 60 | method | hidden | `edlg::FretboardSelectDialog::HandleDuplicateSub(SelectionDialogItem const&, SelectionDialogItem&)` | — | 1. `SelectionDialogItem const&`<br>2. `SelectionDialogItem&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100577dd8` | 260 | method | hidden | `edlg::StemConnectionSelectDialog::HandleDuplicateSub(SelectionDialogItem const&, SelectionDialogItem&)` | — | 1. `SelectionDialogItem const&`<br>2. `SelectionDialogItem&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100577edc` | 824 | method | hidden | `edlg::ExprSelectDialog::HandleDuplicateSub(SelectionDialogItem const&, SelectionDialogItem&)` | — | 1. `SelectionDialogItem const&`<br>2. `SelectionDialogItem&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100578214` | 1,468 | method | hidden | `edlg::SelectDialog::SHSELFrameProc(ECNTL, unsigned int, long, long)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `unsigned int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x1005787d0` | 112 | method | hidden | `edlg::SelectDialog::GetSelectionMode() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100578840` | 216 | method | hidden | `edlg::SelectDialog::HiliteItem(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100578918` | 28 | method | hidden | `edlg::FretboardSelectDialog::HiliteItem(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100578934` | 48 | method | hidden | `edlg::SelectDialog::SelectItem(EHPOINT const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100578964` | 256 | method | hidden | `edlg::SelectDialog::HitTestItem(EHPOINT const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100578a64` | 72 | method | hidden | `edlg::FretboardSelectDialog::SelectItem(EHPOINT const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100578aac` | 40 | method | hidden | `edlg::SelectDialog::CmperExists(SelectionDialogItem const&)` | — | 1. `SelectionDialogItem const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100578ad4` | 68 | method | hidden | `edlg::ChordSelectDialog::CmperExists(SelectionDialogItem const&)` | — | 1. `SelectionDialogItem const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100578b18` | 16 | method | hidden | `edlg::FretboardSelectDialog::CmperExists(SelectionDialogItem const&)` | — | 1. `SelectionDialogItem const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100578b28` | 16 | method | hidden | `edlg::PresetArrowheadSelectDialog::CmperExists(SelectionDialogItem const&)` | — | 1. `SelectionDialogItem const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100578b38` | 16 | method | hidden | `edlg::StemConnectionSelectDialog::CmperExists(SelectionDialogItem const&)` | — | 1. `SelectionDialogItem const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100578b48` | 124 | method | hidden | `edlg::SelectDialog::GetNumberItemsSelected(bool) const` | — | 1. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100578bc4` | 4 | method | hidden | `edlg::ExprSelectDialog::DrawItems(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100578bc8` | 1,004 | method | hidden | `edlg::SelectDialog::DrawItems(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100578fb4` | 4 | method | hidden | `edlg::ExprSelectDialog::HiliteItem(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100578fb8` | 724 | method | hidden | `edlg::ExprSelectDialog::SetDescription() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057928c` | 276 | method | hidden | `edlg::ExprSelectDialog::DrawShapeObjectInRect(int, SelectionDialogItem const&, EHRECT const&) const` | — | 1. `int`<br>2. `SelectionDialogItem const&`<br>3. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x1005793a0` | 180 | namespace function | hidden | `edlg::DrawShapeInRect(short, EHRECT const&)` | — | 1. `short`<br>2. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100579454` | 676 | method | hidden | `edlg::ExprSelectDialog::DrawTextObjectInRect(int, SelectionDialogItem const&, EHRECT const&) const` | — | 1. `int`<br>2. `SelectionDialogItem const&`<br>3. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x1005796f8` | 776 | method | hidden | `edlg::SelectDialog::InitItemsSub()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100579a00` | 12 | method | hidden | `edlg::SelectDialog::GetInitialIndex(SelectionDialogItem const&)` | — | 1. `SelectionDialogItem const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100579a0c` | 8 | method | hidden | `edlg::PresetArrowheadSelectDialog::CountObjects() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100579a14` | 212 | method | hidden | `edlg::StemConnectionSelectDialog::CountObjects() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100579ae8` | 772 | method | hidden | `edlg::StemConnectionSelectDialog::CalcStemConnectionsDimensions(EDC, int&) const` | — | 1. `EDC` (layout: [EDC](record-layouts.md#layout-EDC))<br>2. `int&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100579dec` | 36 | method | hidden | `edlg::SelectDialog::CalcFontMultiplier() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100579e10` | 780 | method | hidden | `edlg::SelectDialog::DrawGrid(int, int) const` | — | 1. `int`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057a11c` | 140 | method | hidden | `edlg::ShapeSelectDialog::DrawObjectInRect(int, SelectionDialogItem const&, EHRECT&) const` | — | 1. `int`<br>2. `SelectionDialogItem const&`<br>3. `EHRECT&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057a1a8` | 576 | method | hidden | `edlg::SelectDialog::DrawCellNumber(unsigned int, EHRECT const*, bool, bool) const` | — | 1. `unsigned int`<br>2. `EHRECT const*` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>3. `bool`<br>4. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057a3e8` | 1,088 | method | hidden | `edlg::ArticSelectDialog::DrawObjectInRect(int, SelectionDialogItem const&, EHRECT&) const` | — | 1. `int`<br>2. `SelectionDialogItem const&`<br>3. `EHRECT&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057a828` | 588 | method | hidden | `edlg::SelectDialogCellCharacter::Draw(EHRECT const&)` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057aa74` | 52 | destructor | hidden | `edlg::SelectDialogCellCharacter::~SelectDialogCellCharacter()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057aaa8` | 520 | method | hidden | `edlg::ChordSelectDialog::DrawObjectInRect(int, SelectionDialogItem const&, EHRECT&) const` | — | 1. `int`<br>2. `SelectionDialogItem const&`<br>3. `EHRECT&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057acb0` | 216 | method | hidden | `edlg::DrumLibSelectDialog::DrawObjectInRect(int, SelectionDialogItem const&, EHRECT&) const` | — | 1. `int`<br>2. `SelectionDialogItem const&`<br>3. `EHRECT&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057ad88` | 236 | method | hidden | `edlg::FretboardSelectDialog::DrawObjectInRect(int, SelectionDialogItem const&, EHRECT&) const` | — | 1. `int`<br>2. `SelectionDialogItem const&`<br>3. `EHRECT&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057ae74` | 256 | method | hidden | `edlg::PresetArrowheadSelectDialog::DrawObjectInRect(int, SelectionDialogItem const&, EHRECT&) const` | — | 1. `int`<br>2. `SelectionDialogItem const&`<br>3. `EHRECT&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057af74` | 2,032 | method | hidden | `EGraphicsPath::DrawShapeInRect(EHRECT const&)` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057b764` | 336 | method | hidden | `edlg::SmartLineStylesSelectDialog::DrawObjectInRect(int, SelectionDialogItem const&, EHRECT&) const` | — | 1. `int`<br>2. `SelectionDialogItem const&`<br>3. `EHRECT&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057b8b4` | 900 | method | hidden | `edlg::StemConnectionSelectDialog::DrawObjectInRect(int, SelectionDialogItem const&, EHRECT&) const` | — | 1. `int`<br>2. `SelectionDialogItem const&`<br>3. `EHRECT&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057bc38` | 168 | method | hidden | `edlg::ExecShapeSelectDialog::DrawObjectInRect(int, SelectionDialogItem const&, EHRECT&) const` | — | 1. `int`<br>2. `SelectionDialogItem const&`<br>3. `EHRECT&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057bce0` | 264 | method | hidden | `edlg::ExprSelectDialog::DrawObjectInRect(int, SelectionDialogItem const&, EHRECT&) const` | — | 1. `int`<br>2. `SelectionDialogItem const&`<br>3. `EHRECT&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057bde8` | 16 | method | hidden | `edlg::SelectDialog::CountObjects() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057bdf8` | 92 | method | hidden | `edlg::SelectDialog::DoSaveWindowPos(EHRECT&)` | — | 1. `EHRECT&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057be54` | 168 | method | hidden | `edlg::SelectDialog::DoSetWindowPos(EHRECT const&)` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057befc` | 124 | method | hidden | `edlg::SelectDialog::IndexToCMPER(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057bf78` | 60 | method | hidden | `edlg::PresetArrowheadSelectDialog::IndexToCMPER(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057bfb4` | 300 | method | hidden | `edlg::StemConnectionSelectDialog::IndexToCMPER(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057c0e0` | 92 | method | hidden | `edlg::SelectDialog::CMPERToIndex(SelectionDialogItem const&) const` | — | 1. `SelectionDialogItem const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057c13c` | 16 | method | hidden | `edlg::PresetArrowheadSelectDialog::CMPERToIndex(SelectionDialogItem const&) const` | — | 1. `SelectionDialogItem const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057c14c` | 200 | method | hidden | `edlg::StemConnectionSelectDialog::CMPERToIndex(SelectionDialogItem const&) const` | — | 1. `SelectionDialogItem const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057c214` | 312 | method | hidden | `edlg::SelectDialog::CreateCmperListSub()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057c34c` | 324 | method | hidden | `edlg::ChordSelectDialog::CreateCmperListSub()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057c490` | 160 | template instantiation | hidden | `FinVector<SelectionDialogItem>::InsertItem(int, SelectionDialogItem const&)` | — | 1. `int`<br>2. `SelectionDialogItem const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057c530` | 128 | method | hidden | `edlg::FretboardSelectDialog::CreateCmperListSub()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057c5b0` | 8 | method | hidden | `edlg::PresetArrowheadSelectDialog::CreateCmperListSub()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057c5b8` | 388 | method | hidden | `edlg::ShapeSelectDialog::CreateCmperListSub()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057c73c` | 8 | method | hidden | `edlg::StemConnectionSelectDialog::CreateCmperListSub()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057c744` | 644 | method | hidden | `edlg::ExprSelectDialog::CreateCmperListSub()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057c9c8` | 128 | method | hidden | `edlg::SelectDialog::AddCmperToList(SelectionDialogItem const&, SelectionDialogItem const&)` | — | 1. `SelectionDialogItem const&`<br>2. `SelectionDialogItem const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057ca48` | 596 | method | hidden | `edlg::ExprSelectDialog::AddCmperToList(SelectionDialogItem const&, SelectionDialogItem const&)` | — | 1. `SelectionDialogItem const&`<br>2. `SelectionDialogItem const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057cc9c` | 4 | method | hidden | `edlg::SelectDialog::SelectionChanged() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057cca0` | 168 | method | hidden | `edlg::ExprSelectDialog::SelectionChanged() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057cd48` | 776 | method | hidden | `edlg::ExprSelectDialog::SetCreateButtonText(unsigned short) const` | — | 1. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057d050` | 156 | method | hidden | `edlg::SelectDialog::SetCurrentZoom(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057d0ec` | 340 | method | hidden | `edlg::SelectDialog::UpdateCommonControls(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057d240` | 336 | method | hidden | `edlg::ExprSelectDialog::UpdateCommonControls(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057d390` | 156 | method | hidden | `edlg::SelectDialogCellCharacter::CalculateWidthAndHeight()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057d42c` | 28 | method | hidden | `edlg::SelectDialog::GetGridSize(int&, int&) const` | — | 1. `int&`<br>2. `int&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057d448` | 28 | method | hidden | `edlg::ArticSelectDialog::GetGridSize(int&, int&) const` | — | 1. `int&`<br>2. `int&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057d464` | 180 | method | hidden | `edlg::ArticSelectDialog::HandleCommandMessage(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057d518` | 716 | method | hidden | `edlg::ArticSelectDialog::HandleDuplicate()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057d7e4` | 56 | method | hidden | `edlg::ArticSelectDialog::InitZoomSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057d81c` | 28 | method | hidden | `edlg::ChordSelectDialog::GetGridSize(int&, int&) const` | — | 1. `int&`<br>2. `int&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057d838` | 56 | method | hidden | `edlg::ChordSelectDialog::InitZoomSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057d870` | 156 | method | hidden | `edlg::DrumLibSelectDialog::GetGridSize(int&, int&) const` | — | 1. `int&`<br>2. `int&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057d90c` | 56 | method | hidden | `edlg::ExecShapeSelectDialog::InitZoomSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057d944` | 28 | method | hidden | `edlg::FretboardSelectDialog::GetGridSize(int&, int&) const` | — | 1. `int&`<br>2. `int&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057d960` | 56 | method | hidden | `edlg::FretboardSelectDialog::InitZoomSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057d998` | 56 | method | hidden | `edlg::ShapeSelectDialog::InitZoomSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057d9d0` | 28 | method | hidden | `edlg::SmartLineStylesSelectDialog::GetGridSize(int&, int&) const` | — | 1. `int&`<br>2. `int&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057d9ec` | 56 | method | hidden | `edlg::SmartLineStylesSelectDialog::InitZoomSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057da24` | 392 | method | hidden | `edlg::StemConnectionSelectDialog::GetGridSize(int&, int&) const` | — | 1. `int&`<br>2. `int&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057dbac` | 56 | method | hidden | `edlg::StemConnectionSelectDialog::InitZoomSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057dbe4` | 200 | method | hidden | `edlg::ExprSelectDialog::GetGridSize(int&, int&) const` | — | 1. `int&`<br>2. `int&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057dcac` | 56 | method | hidden | `edlg::ExprSelectDialog::InitZoomSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057dce4` | 656 | method | hidden | `edlg::SelectDialog::HandleMoveItem(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057df74` | 144 | method | hidden | `edlg::SelectDialog::HandleSwapItem(SelectionDialogItem const&, SelectionDialogItem const&)` | — | 1. `SelectionDialogItem const&`<br>2. `SelectionDialogItem const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e004` | 160 | method | hidden | `edlg::FretboardSelectDialog::HandleSwapItem(SelectionDialogItem const&, SelectionDialogItem const&)` | — | 1. `SelectionDialogItem const&`<br>2. `SelectionDialogItem const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e0a4` | 304 | method | hidden | `edlg::StemConnectionSelectDialog::HandleSwapItem(SelectionDialogItem const&, SelectionDialogItem const&)` | — | 1. `SelectionDialogItem const&`<br>2. `SelectionDialogItem const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e1d4` | 156 | method | hidden | `edlg::ExprSelectDialog::HandleSwapItem(SelectionDialogItem const&, SelectionDialogItem const&)` | — | 1. `SelectionDialogItem const&`<br>2. `SelectionDialogItem const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e270` | 4 | method | hidden | `edlg::SelectDialog::SwapMetaTools(SelectionDialogItem const&, SelectionDialogItem const&) const` | — | 1. `SelectionDialogItem const&`<br>2. `SelectionDialogItem const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e274` | 12 | method | hidden | `edlg::ArticSelectDialog::SwapMetaTools(SelectionDialogItem const&, SelectionDialogItem const&) const` | — | 1. `SelectionDialogItem const&`<br>2. `SelectionDialogItem const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e280` | 12 | method | hidden | `edlg::ChordSelectDialog::SwapMetaTools(SelectionDialogItem const&, SelectionDialogItem const&) const` | — | 1. `SelectionDialogItem const&`<br>2. `SelectionDialogItem const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e28c` | 32 | method | hidden | `edlg::FretboardSelectDialog::SwapMetaTools(SelectionDialogItem const&, SelectionDialogItem const&) const` | — | 1. `SelectionDialogItem const&`<br>2. `SelectionDialogItem const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e2ac` | 12 | method | hidden | `edlg::SmartLineStylesSelectDialog::SwapMetaTools(SelectionDialogItem const&, SelectionDialogItem const&) const` | — | 1. `SelectionDialogItem const&`<br>2. `SelectionDialogItem const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e2b8` | 268 | method | hidden | `edlg::ExprSelectDialog::SwapMetaTools(SelectionDialogItem const&, SelectionDialogItem const&) const` | — | 1. `SelectionDialogItem const&`<br>2. `SelectionDialogItem const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e3c4` | 168 | method | hidden | `edlg::SelectDialog::DeleteMetaTool(SelectionDialogItem const&, int) const` | — | 1. `SelectionDialogItem const&`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e46c` | 48 | method | hidden | `edlg::ChordSelectDialog::DeleteMetaTool(SelectionDialogItem const&, int) const` | — | 1. `SelectionDialogItem const&`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e49c` | 60 | method | hidden | `edlg::FretboardSelectDialog::DeleteMetaTool(SelectionDialogItem const&, int) const` | — | 1. `SelectionDialogItem const&`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e4d8` | 48 | method | hidden | `edlg::SmartLineStylesSelectDialog::DeleteMetaTool(SelectionDialogItem const&, int) const` | — | 1. `SelectionDialogItem const&`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e508` | 8 | method | hidden | `edlg::SelectDialog::GetDialogID() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e510` | 8 | method | hidden | `edlg::FretboardSelectDialog::GetDialogID() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e518` | 8 | method | hidden | `edlg::ExprSelectDialog::GetDialogID() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e520` | 8 | method | hidden | `edlg::ArticSelectDialog::GetDialogID() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e528` | 8 | method | hidden | `edlg::ShapeSelectDialog::GetTag() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e530` | 8 | method | hidden | `edlg::ArticSelectDialog::GetTag() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e538` | 8 | method | hidden | `edlg::ChordSelectDialog::GetTag() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e540` | 8 | method | hidden | `edlg::DrumLibSelectDialog::GetTag() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e548` | 8 | method | hidden | `edlg::ExecShapeSelectDialog::GetTag() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e550` | 8 | method | hidden | `edlg::FretboardSelectDialog::GetTag() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e558` | 8 | method | hidden | `edlg::PresetArrowheadSelectDialog::GetTag() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e560` | 8 | method | hidden | `edlg::SmartLineStylesSelectDialog::GetTag() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e568` | 8 | method | hidden | `edlg::StemConnectionSelectDialog::GetTag() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e570` | 8 | method | hidden | `edlg::ExprSelectDialog::GetTag() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e578` | 64 | method | hidden | `edlg::ArticSelectDialog::DeleteMetaTool(SelectionDialogItem const&, int) const` | — | 1. `SelectionDialogItem const&`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e5b8` | 220 | method | hidden | `edlg::ExprSelectDialog::DeleteMetaTool(SelectionDialogItem const&, int) const` | — | 1. `SelectionDialogItem const&`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e694` | 12 | method | hidden | `edlg::ExprSelectDialog::HandleSelectOrCancel(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e6a0` | 12 | method | hidden | `edlg::ArticSelectDialog::SaveWindowPos()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e6ac` | 12 | method | hidden | `edlg::ArticSelectDialog::SetWindowPos()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e6b8` | 12 | method | hidden | `edlg::ChordSelectDialog::SaveWindowPos()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e6c4` | 12 | method | hidden | `edlg::ChordSelectDialog::SetWindowPos()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e6d0` | 12 | method | hidden | `edlg::DrumLibSelectDialog::SaveWindowPos()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e6dc` | 12 | method | hidden | `edlg::DrumLibSelectDialog::SetWindowPos()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e6e8` | 12 | method | hidden | `edlg::ExecShapeSelectDialog::SaveWindowPos()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e6f4` | 12 | method | hidden | `edlg::ExecShapeSelectDialog::SetWindowPos()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e700` | 12 | method | hidden | `edlg::FretboardSelectDialog::SaveWindowPos()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e70c` | 12 | method | hidden | `edlg::FretboardSelectDialog::SetWindowPos()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e718` | 12 | method | hidden | `edlg::PresetArrowheadSelectDialog::SaveWindowPos()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e724` | 12 | method | hidden | `edlg::PresetArrowheadSelectDialog::SetWindowPos()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e730` | 12 | method | hidden | `edlg::ShapeSelectDialog::SaveWindowPos()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e73c` | 12 | method | hidden | `edlg::ShapeSelectDialog::SetWindowPos()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e748` | 12 | method | hidden | `edlg::ClefShapeSelectDialog::SaveWindowPos()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e754` | 12 | method | hidden | `edlg::ClefShapeSelectDialog::SetWindowPos()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e760` | 12 | method | hidden | `edlg::SmartLineStylesSelectDialog::SaveWindowPos()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e76c` | 12 | method | hidden | `edlg::SmartLineStylesSelectDialog::SetWindowPos()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e778` | 12 | method | hidden | `edlg::StemConnectionSelectDialog::SaveWindowPos()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e784` | 12 | method | hidden | `edlg::StemConnectionSelectDialog::SetWindowPos()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e790` | 12 | method | hidden | `edlg::ExprSelectDialog::SaveWindowPos()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e79c` | 12 | method | hidden | `edlg::ExprSelectDialog::SetWindowPos()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e7a8` | 12 | method | hidden | `edlg::ArticSelectDialog::SetWindowZoom(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e7b4` | 12 | method | hidden | `edlg::ArticSelectDialog::GetWindowZoom() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e7c0` | 12 | method | hidden | `edlg::PresetArrowheadSelectDialog::SetWindowZoom(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e7cc` | 12 | method | hidden | `edlg::PresetArrowheadSelectDialog::GetWindowZoom() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e7d8` | 12 | method | hidden | `edlg::ClefShapeSelectDialog::SetWindowZoom(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e7e4` | 12 | method | hidden | `edlg::ClefShapeSelectDialog::GetWindowZoom() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e7f0` | 12 | method | hidden | `edlg::ExprSelectDialog::SetWindowZoom(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e7fc` | 12 | method | hidden | `edlg::ExprSelectDialog::GetWindowZoom() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e808` | 136 | constructor | hidden | `edlg::ChordSelectDialog::ChordSelectDialog(EWND, int, SelectionDialogItem&, bool, ChordAssign const&, short)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `int`<br>3. `SelectionDialogItem&`<br>4. `bool`<br>5. `ChordAssign const&`<br>6. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e890` | 136 | constructor | hidden | `edlg::FretboardSelectDialog::FretboardSelectDialog(EWND, int, SelectionDialogItem&, bool, ChordAssign const&, short)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `int`<br>3. `SelectionDialogItem&`<br>4. `bool`<br>5. `ChordAssign const&`<br>6. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e918` | 312 | constructor | hidden | `fcdlg::AssignStavesDlg::AssignStavesDlg(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057ea50` | 200 | destructor | hidden | `fcdlg::AssignStavesDlg::~AssignStavesDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057eb18` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10057eb60` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10057eb8c` | 52 | destructor | hidden | `edlg::SelectDialogCellCharacter::~SelectDialogCellCharacter()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057ebc0` | 248 | library | file-local | `std::__1::vector<SelectionDialogItem, std::__1::allocator<SelectionDialogItem>>::push_back(SelectionDialogItem const&)` | — | 1. `SelectionDialogItem const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10057ecb8` | 584 | library | hidden | `std::__1::vector<SelectionDialogItem, std::__1::allocator<SelectionDialogItem>>::insert(std::__1::__wrap_iter<SelectionDialogItem const*>, SelectionDialogItem const&)` | — | 1. `std::__1::__wrap_iter<SelectionDialogItem const*>`<br>2. `SelectionDialogItem const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10057ef00` | 164 | library | hidden | `std::__1::vector<SelectionDialogItem, std::__1::allocator<SelectionDialogItem>>::__swap_out_circular_buffer(std::__1::__split_buffer<SelectionDialogItem, std::__1::allocator<SelectionDialogItem>&>&, SelectionDialogItem*)` | — | 1. `std::__1::__split_buffer<SelectionDialogItem, std::__1::allocator<SelectionDialogItem>&>&`<br>2. `SelectionDialogItem*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10057efa4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057efb4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057efc4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057efcc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057efd4` | 744 | static initializer | file-local | `__GLOBAL__sub_I_SelectDialog.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:314` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b13128` | 36 | cold clone | file-local | `edlg::StemConnectionSelectDialog::HandleDeleteSub(EWND, SelectionDialogItem const&, bool&, DeleteAction&) (.cold.1)`<br>part of `0x100577aa0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100577aa0; range-inference:314` |
| `0x100b1314c` | 36 | cold clone | file-local | `edlg::StemConnectionSelectDialog::HandleDeleteSub(EWND, SelectionDialogItem const&, bool&, DeleteAction&) (.cold.2)`<br>part of `0x100577aa0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100577aa0; range-inference:314` |
| `0x100b13170` | 36 | cold clone | file-local | `edlg::StemConnectionSelectDialog::HandleDuplicateSub(SelectionDialogItem const&, SelectionDialogItem&) (.cold.1)`<br>part of `0x100577dd8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100577dd8; range-inference:314` |
| `0x100b13194` | 36 | cold clone | file-local | `edlg::StemConnectionSelectDialog::HandleDuplicateSub(SelectionDialogItem const&, SelectionDialogItem&) (.cold.2)`<br>part of `0x100577dd8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100577dd8; range-inference:314` |
| `0x100b131b8` | 36 | cold clone | file-local | `edlg::StemConnectionSelectDialog::CountObjects() const (.cold.1)`<br>part of `0x100579a14` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100579a14; range-inference:314` |
| `0x100b131dc` | 36 | cold clone | file-local | `edlg::StemConnectionSelectDialog::CountObjects() const (.cold.2)`<br>part of `0x100579a14` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100579a14; range-inference:314` |
| `0x100b13200` | 36 | cold clone | file-local | `edlg::StemConnectionSelectDialog::CalcStemConnectionsDimensions(EDC, int&) const (.cold.1)`<br>part of `0x100579ae8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100579ae8; range-inference:314` |
| `0x100b13224` | 36 | cold clone | file-local | `edlg::ChordSelectDialog::DrawObjectInRect(int, SelectionDialogItem const&, EHRECT&) const (.cold.1)`<br>part of `0x10057aaa8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10057aaa8; range-inference:314` |
| `0x100b13248` | 36 | cold clone | file-local | `edlg::StemConnectionSelectDialog::DrawObjectInRect(int, SelectionDialogItem const&, EHRECT&) const (.cold.1)`<br>part of `0x10057b8b4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10057b8b4; range-inference:314` |
| `0x100b1326c` | 36 | cold clone | file-local | `edlg::StemConnectionSelectDialog::IndexToCMPER(int) const (.cold.1)`<br>part of `0x10057bfb4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10057bfb4; range-inference:314` |
| `0x100b13290` | 36 | cold clone | file-local | `edlg::StemConnectionSelectDialog::CMPERToIndex(SelectionDialogItem const&) const (.cold.1)`<br>part of `0x10057c14c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10057c14c; range-inference:314` |
| `0x100b132b4` | 36 | cold clone | file-local | `edlg::StemConnectionSelectDialog::HandleSwapItem(SelectionDialogItem const&, SelectionDialogItem const&) (.cold.1)`<br>part of `0x10057e0a4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10057e0a4; range-inference:314` |
| `0x100b132d8` | 36 | cold clone | file-local | `edlg::StemConnectionSelectDialog::HandleSwapItem(SelectionDialogItem const&, SelectionDialogItem const&) (.cold.2)`<br>part of `0x10057e0a4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10057e0a4; range-inference:314` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286a2b5` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCManagePartsDlg` | most functions of `fcdlg::FCManagePartsDlg` are here |  | `N5fcdlg16FCManagePartsDlgE` |
| `0x10286a2d0` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FCGroupStaffTreeList` | lies between data placed in this file (other evidence, “most functions of `FCGroupStaffTreeList` are here”, pointed to range 486) |  | `20FCGroupStaffTreeList` |
| `0x10286a2e7` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FCGroupStaffTreeItem` | lies between data placed in this file (other evidence, “most functions of `FCGroupStaffTreeItem` are here”, pointed to range 486) |  | `20FCGroupStaffTreeItem` |
| `0x10286a2fe` | 37 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FCTreeNode<FCGroupStaffTreeItem>` | lies between data placed in this file (other evidence, “most functions of `FCTreeNode<FCGroupStaffTreeItem>` are here”, pointed to range 486) |  | `10FCTreeNodeI20FCGroupStaffTreeItemE` |
| `0x10286a354` | ≤ 4 | `__TEXT,__const` | static member | hidden | `edlg::SelectDialog::s_kDefaultDialogZoom` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 358) | 1 function (`__GLOBAL__sub_I_SymbolSelectDialog.cpp`): read 4 at +0x0 |  |
| `0x10286a358` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edlg::SelectDialog` | most functions of `edlg::SelectDialog` are here |  | `N4edlg12SelectDialogE` |
| `0x10286a36e` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edlg::ArticSelectDialog` | most functions of `edlg::ArticSelectDialog` are here |  | `N4edlg17ArticSelectDialogE` |
| `0x10286a389` | 37 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edlg::PresetArrowheadSelectDialog` | most functions of `edlg::PresetArrowheadSelectDialog` are here |  | `N4edlg27PresetArrowheadSelectDialogE` |
| `0x10286a3ae` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edlg::ClefShapeSelectDialog` | most functions of `edlg::ClefShapeSelectDialog` are here |  | `N4edlg21ClefShapeSelectDialogE` |
| `0x10286a3cd` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edlg::ExprSelectDialog` | most functions of `edlg::ExprSelectDialog` are here |  | `N4edlg16ExprSelectDialogE` |
| `0x10286a3e8` | 14 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<int>` | lies between data placed in this file (other evidence, “most functions of `FinVector<int>` are here”, pointed to range 67) |  | `9FinVectorIiE` |
| `0x10286a3f8` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MarkingCategory` | lies between data placed in this file (other evidence, “most functions of `MarkingCategory` are here”, pointed to range 405) |  | `15MarkingCategory` |
| `0x10286a40a` | 35 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edlg::SelectDialogCellCharacter` | most functions of `edlg::SelectDialogCellCharacter` are here |  | `N4edlg25SelectDialogCellCharacterE` |
| `0x1028f15d0` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCManagePartsDlg` | used by code in this file only | 3 functions (`DoManageParts`, `fcdlg::FCManagePartsDlg::FCManagePartsDlg`, …) | 1 group, 75 slots; see Classes |
| `0x1028f1838` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCManagePartsDlg` | most functions of `fcdlg::FCManagePartsDlg` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x1028f1850` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FCGroupStaffTreeList` | used by code in this file only | 3 functions (`FCGroupStaffTreeList::FCGroupStaffTreeList`, `FCGroupStaffTreeList::~FCGroupStaffTreeList`, …) | 1 group, 2 slots; see Classes |
| `0x1028f1870` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FCGroupStaffTreeList` | lies between data placed in this file (other evidence, “most functions of `FCGroupStaffTreeList` are here”, pointed to range 486) |  | no base |
| `0x1028f1880` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FCGroupStaffTreeItem` | virtual functions of `FCGroupStaffTreeItem` are in this file | 3 functions (`FCGroupStaffTreeItem::~FCGroupStaffTreeItem`, `FCGroupStaffTreeItem::FCGroupStaffTreeItem`, …) | 1 group, 2 slots; see Classes |
| `0x1028f18a0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FCTreeNode<FCGroupStaffTreeItem>` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 486) | 1 function (`FCTreeNode<FCGroupStaffTreeItem>::AddChild`) | no base |
| `0x1028f18b0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FCGroupStaffTreeItem` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 486) | 1 function (`FCTreeNode<FCGroupStaffTreeItem>::AddChild`) | single base: `FCTreeNode<FCGroupStaffTreeItem>` (public) |
| `0x1028f18c8` | 368 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edlg::SelectDialog` | virtual functions of `edlg::SelectDialog` are in this file | 2 functions (`edlg::SelectDialog::~SelectDialog`, `edlg::SelectDialog::SelectDialog`) | 1 group, 44 slots; see Classes |
| `0x1028f1a38` | 376 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edlg::ExprSelectDialog` | used by code in this file only | 2 functions (`edlg::ExprSelectDialog::ExprSelectDialog`, `edlg::ExprSelectDialog::~ExprSelectDialog`) | 1 group, 45 slots; see Classes |
| `0x1028f1bb0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edlg::SelectDialog` | most functions of `edlg::SelectDialog` are here |  | no base |
| `0x1028f1bc0` | 368 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edlg::ArticSelectDialog` | used by code in this file only | 1 function (`edlg::ArticulationSelectDialog`) | 1 group, 44 slots; see Classes |
| `0x1028f1d30` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edlg::ArticSelectDialog` | most functions of `edlg::ArticSelectDialog` are here |  | single base: `edlg::SelectDialog` (public) |
| `0x1028f1d48` | 368 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edlg::PresetArrowheadSelectDialog` | used by code in this file only | 1 function (`edlg::PresetArrowheadSelectionDialog`) | 1 group, 44 slots; see Classes |
| `0x1028f1eb8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edlg::PresetArrowheadSelectDialog` | most functions of `edlg::PresetArrowheadSelectDialog` are here |  | single base: `edlg::SelectDialog` (public) |
| `0x1028f1ed0` | 368 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edlg::ClefShapeSelectDialog` | used by code in this file only | 1 function (`edlg::ClefShapeSelectionDialog`) | 1 group, 44 slots; see Classes |
| `0x1028f2040` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edlg::ClefShapeSelectDialog` | most functions of `edlg::ClefShapeSelectDialog` are here |  | single base: `edlg::ShapeSelectDialog` (public) |
| `0x1028f2058` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edlg::ExprSelectDialog` | most functions of `edlg::ExprSelectDialog` are here |  | single base: `edlg::SelectDialog` (public) |
| `0x1028f2070` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edlg::SelectDialogCellCharacter` | used by code in this file only | 5 functions (`edlg::ArticSelectDialog::DrawObjectInRect`, `edlg::SelectDialogCellCharacter::~SelectDialogCellCharacter`, …) | 1 group, 2 slots; see Classes |
| `0x1028f2090` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edlg::SelectDialogCellCharacter` | most functions of `edlg::SelectDialogCellCharacter` are here |  | no base |
| `0x102958618` | ≤ 8 | `__DATA,__data` | function-local static | hidden | `FinVector<SelectionDialogItem>::operator[](int)::dummy` | static in `FinVector<SelectionDialogItem>::operator[](int)` | 1 function (`FinVector<SelectionDialogItem>::operator[]`): write 4 at +0x0 |  |
| `0x102958620` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<SelectionDialogItem>::operator[](int)::dummy` | static in `FinVector<SelectionDialogItem>::operator[](int)` | 1 function (`FinVector<SelectionDialogItem>::operator[]`) |  |
| `0x102b775f0` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `fcdlg::gMaximized` | used only by code in this file | 3 functions (`fcdlg::FCManagePartsDlg::OnWM_COMMAND`, `fcdlg::FCManagePartsDlg::OnManagePartsNew`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b775f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SelectDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77608` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SelectDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77618` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SelectDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77628` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SelectDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77638` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SelectDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77648` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SelectDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77658` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SelectDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77668` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SelectDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77678` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SelectDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77688` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SelectDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77698` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SelectDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b776a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SelectDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b776b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SelectDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b776c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SelectDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b776d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SelectDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b776e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SelectDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b776f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SelectDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77708` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SelectDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77718` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SelectDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77728` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SelectDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77738` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SelectDialog.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b77748` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SelectDialog.cpp`) | zero-filled |
| `0x102b77760` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `edlg::SelectDialog::InitItems()::inHere` | static in `edlg::SelectDialog::InitItems()` | 9 functions (`edlg::SelectDialog::HandleCommandMessage`, `edlg::SelectDialog::HandleDuplicate`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b77768` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `edlg::SelectDialog::DrawCellNumber(unsigned int, EHRECT const*, bool, bool) const::numbercolor` | static in `edlg::SelectDialog::DrawCellNumber(unsigned int, EHRECT const*, bool, bool) const` | 1 function (`edlg::SelectDialog::DrawCellNumber`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b77770` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for edlg::SelectDialog::DrawCellNumber(unsigned int, EHRECT const*, bool, bool) const::numbercolor` | static in `edlg::SelectDialog::DrawCellNumber(unsigned int, EHRECT const*, bool, bool) const` | 1 function (`edlg::SelectDialog::DrawCellNumber`) | zero-filled |
| `0x102b77778` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for edlg::SelectDialogCellCharacter::Draw(EHRECT const&)::gridcolor` | static in `edlg::SelectDialogCellCharacter::Draw(EHRECT const&)` | 1 function (`edlg::SelectDialogCellCharacter::Draw`) | zero-filled |
| `0x102b77780` | ≤ 2 | `__DATA,__bss` | function-local static | file-local | `edlg::SelectDialogCellCharacter::Draw(EHRECT const&)::gridcolor (.1)` | used only by code in this file | 1 function (`edlg::SelectDialogCellCharacter::Draw`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b77782` | ≤ 2 | `__DATA,__bss` | function-local static | file-local | `edlg::SelectDialogCellCharacter::Draw(EHRECT const&)::gridcolor (.0.0)` | used only by code in this file | 1 function (`edlg::SelectDialogCellCharacter::Draw`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b77784` | ≤ 2 | `__DATA,__bss` | function-local static | file-local | `edlg::SelectDialogCellCharacter::Draw(EHRECT const&)::gridcolor (.0.1)` | used only by code in this file | 1 function (`edlg::SelectDialogCellCharacter::Draw`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b77786` | ≤ 2 | `__DATA,__bss` | function-local static | file-local | `edlg::SelectDialogCellCharacter::Draw(EHRECT const&)::gridcolor (.0.2)` | used only by code in this file | 1 function (`edlg::SelectDialogCellCharacter::Draw`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc2270` | ≤ 4 | `__DATA,__common` | qualified variable | hidden | `edlg::ExprSelectDialog::savedCatID` | most functions of `edlg::ExprSelectDialog` are here | 4 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102bc2274` | ≤ 16 | `__DATA,__common` | qualified variable | hidden | `edlg::ExprSelectDialog::savedWindowRect` | most functions of `edlg::ExprSelectDialog` are here | 5 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 16 at +0x0; write 16 at +0x0 | zero-filled |
| `0x102bc2284` | ≤ 16 | `__DATA,__common` | static member | hidden | `edlg::SelectDialog::s_kDefaultDialogRect` | most functions of `edlg::SelectDialog` are here | 2 functions (`__GLOBAL__sub_I_SelectDialog.cpp`, `__GLOBAL__sub_I_SymbolSelectDialog.cpp`): read 16 at +0x0; write 16 at +0x0 | zero-filled |
| `0x102bc2294` | ≤ 4 | `__DATA,__common` | qualified variable | hidden | `edlg::ExprSelectDialog::savedZoom` | most functions of `edlg::ExprSelectDialog` are here | 4 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bc2298` | ≤ 16 | `__DATA,__common` | qualified variable | hidden | `edlg::ArticSelectDialog::savedWindowRect` | most functions of `edlg::ArticSelectDialog` are here | 5 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 16 at +0x0; write 16 at +0x0 | zero-filled |
| `0x102bc22a8` | ≤ 4 | `__DATA,__common` | qualified variable | hidden | `edlg::ArticSelectDialog::savedZoom` | most functions of `edlg::ArticSelectDialog` are here | 4 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bc22ac` | ≤ 16 | `__DATA,__common` | qualified variable | hidden | `edlg::ChordSelectDialog::savedWindowRect` | most functions of `edlg::ChordSelectDialog` are here | 5 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 16 at +0x0; write 16 at +0x0 | zero-filled |
| `0x102bc22bc` | ≤ 4 | `__DATA,__common` | qualified variable | hidden | `edlg::ChordSelectDialog::savedZoom` | most functions of `edlg::ChordSelectDialog` are here | 4 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bc22c0` | ≤ 16 | `__DATA,__common` | qualified variable | hidden | `edlg::DrumLibSelectDialog::savedWindowRect` | most functions of `edlg::DrumLibSelectDialog` are here | 5 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 16 at +0x0; write 16 at +0x0 | zero-filled |
| `0x102bc22d0` | ≤ 4 | `__DATA,__common` | qualified variable | hidden | `edlg::DrumLibSelectDialog::savedZoom` | most functions of `edlg::DrumLibSelectDialog` are here | 4 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bc22d4` | ≤ 16 | `__DATA,__common` | qualified variable | hidden | `edlg::ExecShapeSelectDialog::savedWindowRect` | most functions of `edlg::ExecShapeSelectDialog` are here | 5 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 16 at +0x0; write 16 at +0x0 | zero-filled |
| `0x102bc22e4` | ≤ 4 | `__DATA,__common` | qualified variable | hidden | `edlg::ExecShapeSelectDialog::savedZoom` | most functions of `edlg::ExecShapeSelectDialog` are here | 4 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bc22e8` | ≤ 16 | `__DATA,__common` | qualified variable | hidden | `edlg::FretboardSelectDialog::savedWindowRect` | most functions of `edlg::FretboardSelectDialog` are here | 5 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 16 at +0x0; write 16 at +0x0 | zero-filled |
| `0x102bc22f8` | ≤ 4 | `__DATA,__common` | qualified variable | hidden | `edlg::FretboardSelectDialog::savedZoom` | most functions of `edlg::FretboardSelectDialog` are here | 4 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bc22fc` | ≤ 16 | `__DATA,__common` | qualified variable | hidden | `edlg::PresetArrowheadSelectDialog::savedWindowRect` | most functions of `edlg::PresetArrowheadSelectDialog` are here | 5 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 16 at +0x0; write 16 at +0x0 | zero-filled |
| `0x102bc230c` | ≤ 4 | `__DATA,__common` | qualified variable | hidden | `edlg::PresetArrowheadSelectDialog::savedZoom` | most functions of `edlg::PresetArrowheadSelectDialog` are here | 4 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bc2310` | ≤ 16 | `__DATA,__common` | qualified variable | hidden | `edlg::ShapeSelectDialog::savedWindowRect` | most functions of `edlg::ShapeSelectDialog` are here | 5 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 16 at +0x0; write 16 at +0x0 | zero-filled |
| `0x102bc2320` | ≤ 4 | `__DATA,__common` | qualified variable | hidden | `edlg::ShapeSelectDialog::savedZoom` | most functions of `edlg::ShapeSelectDialog` are here | 4 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bc2324` | ≤ 16 | `__DATA,__common` | qualified variable | hidden | `edlg::ClefShapeSelectDialog::savedWindowRect` | most functions of `edlg::ClefShapeSelectDialog` are here | 5 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 16 at +0x0; write 16 at +0x0 | zero-filled |
| `0x102bc2334` | ≤ 4 | `__DATA,__common` | qualified variable | hidden | `edlg::ClefShapeSelectDialog::savedZoom` | most functions of `edlg::ClefShapeSelectDialog` are here | 4 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bc2338` | ≤ 16 | `__DATA,__common` | qualified variable | hidden | `edlg::SmartLineStylesSelectDialog::savedWindowRect` | most functions of `edlg::SmartLineStylesSelectDialog` are here | 5 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 16 at +0x0; write 16 at +0x0 | zero-filled |
| `0x102bc2348` | ≤ 4 | `__DATA,__common` | qualified variable | hidden | `edlg::SmartLineStylesSelectDialog::savedZoom` | most functions of `edlg::SmartLineStylesSelectDialog` are here | 4 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bc234c` | ≤ 16 | `__DATA,__common` | qualified variable | hidden | `edlg::StemConnectionSelectDialog::savedWindowRect` | most functions of `edlg::StemConnectionSelectDialog` are here | 5 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 16 at +0x0; write 16 at +0x0 | zero-filled |
| `0x102bc235c` | ≤ 4 | `__DATA,__common` | qualified variable | hidden | `edlg::StemConnectionSelectDialog::savedZoom` | most functions of `edlg::StemConnectionSelectDialog` are here | 4 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCManagePartsDlg`

Vtable `0x1028f15d0`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCManagePartsDlg::~FCManagePartsDlg()` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCManagePartsDlg::~FCManagePartsDlg()` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCManagePartsDlg::OnCancel()` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCManagePartsDlg::OnOK()` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCManagePartsDlg::OnInitDialog()` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCManagePartsDlg::OnWM_COMMAND(int, int, long, long)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCMacDialog::DoDataExchange(void*)` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `fcdlg::FCMacDialog::IsCheckboxChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 13 | function `fcdlg::FCMacDialog::IsRadioButtonChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCMacDialog::CheckFCDlgRadioButton(short, short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 16 | function `fcdlg::FCMacDialog::CheckFCDlgButton(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 17 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 18 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 19 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 20 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinUString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 21 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 22 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, icu::UnicodeString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 23 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, __CFString const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 24 | function `fcdlg::FCFinaleDialog::GetFCDlgItem(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 25 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, char*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 26 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 27 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 28 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinUString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 29 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 30 | function `fcdlg::FCFinaleDialog::GetFCDlgItemChar(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 31 | function `fcdlg::FCFinaleDialog::GetFCDlgItemCharForFont(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 32 | function `fcdlg::FCFinaleDialog::SetFCDlgItemChar(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 33 | function `fcdlg::FCFinaleDialog::SetFCDlgItemCharForFont(short, unsigned int, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 34 | function `fcdlg::FCMacDialog::EnableFCDlgItem(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 35 | function `fcdlg::FCFinaleDialog::SetFCDlgItemBlank(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 36 | function `fcdlg::FCFinaleDialog::IsFCDlgItemBlank(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 37 | function `fcdlg::FCFinaleDialog::WhichRadioIsChecked(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 38 | function `fcdlg::FCFinaleDialog::SetFCDlgFocus(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 39 | function `fcdlg::FCFinaleDialog::ResetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 40 | function `fcdlg::FCFinaleDialog::SetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 41 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 42 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTwobyte(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 43 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUtwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 44 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUtwobyte(short, unsigned short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 45 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 46 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFourbyte(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 47 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUfourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 48 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUfourbyte(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 49 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFloat(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 50 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFloat(short, float, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 51 | function `fcdlg::FCFinaleDialog::GetFCDlgItemDouble(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 52 | function `fcdlg::FCFinaleDialog::SetFCDlgItemDouble(short, double, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 53 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTextLength(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 54 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTextLimit(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 55 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUser(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 56 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 57 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 58 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 59 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 60 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUser(short, double, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 61 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 62 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 63 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 64 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 65 | function `fcdlg::FCFinaleDialog::GetControlRect(short, EHRECT&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 66 | function `fcdlg::FCFinaleDialog::ShowFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 67 | function `fcdlg::FCFinaleDialog::HideFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 68 | function `fcdlg::FCFinaleDialog::ShowHideFCDlgControl(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 69 | function `fcdlg::FCFinaleDialog::UpdateFCDlgControl(short, bool, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 70 | function `fcdlg::FCFinaleDialog::DisableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 71 | function `fcdlg::FCFinaleDialog::EnableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 72 | function `fcdlg::FCFinaleDialog::SetFCDlgControlState(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 73 | function `fcdlg::FCFinaleDialog::DestroyFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 74 | function `fcdlg::FCFinaleDialog::IsFCDlgItemEnabled(short)` | [32](032-UDOCUMENT.CPP.md) |

</details>
### `FCGroupStaffTreeList`

Vtable `0x1028f1850`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FCGroupStaffTreeList::~FCGroupStaffTreeList()` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 1 | function `FCGroupStaffTreeList::~FCGroupStaffTreeList()` | [314](314-SelectDialog.cpp.md) |

</details>
### `FCGroupStaffTreeItem`

Vtable `0x1028f1880`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: single base: `FCTreeNode<FCGroupStaffTreeItem>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FCGroupStaffTreeItem::~FCGroupStaffTreeItem()` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 1 | function `FCGroupStaffTreeItem::~FCGroupStaffTreeItem()` | [314](314-SelectDialog.cpp.md) |

</details>
### `edlg::SelectDialog`

Vtable `0x1028f18c8`, 368 bytes, 1 group(s), 44 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](635-after-last-initializer.md) |
| 0 (0) | 1 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](635-after-last-initializer.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 3 | function `edlg::SelectDialog::InitControlBindings()` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 5 | function `edlg::SelectDialog::SetCurrentZoom(int)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 6 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 7 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 8 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 9 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 10 | function `edlg::SelectDialog::InitShSelDlg(EDLG, bool)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 11 | function `edlg::SelectDialog::DrawItems(short, short) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 12 | function `edlg::SelectDialog::SelectItem(EHPOINT const&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 13 | function `edlg::SelectDialog::CmperExists(SelectionDialogItem const&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 14 | function `edlg::SelectDialog::HiliteItem(int) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 15 | function `edlg::SelectDialog::CreateCmperListSub()` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 16 | function `edlg::SelectDialog::UpdateCmperListAfterCreate(SelectionDialogItem const&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 17 | function `edlg::SelectDialog::AddCmperToList(SelectionDialogItem const&, SelectionDialogItem const&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 18 | function `edlg::SelectDialog::IndexToCMPER(int) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 19 | function `edlg::SelectDialog::CMPERToIndex(SelectionDialogItem const&) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 20 | function `edlg::SelectDialog::SelectionChanged() const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 21 | function `edlg::SelectDialog::UpdateCommonControls(int) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 22 | function `edlg::SelectDialog::HandleMoveItem(bool)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 23 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 24 | function `edlg::SelectDialog::HandleSwapItem(SelectionDialogItem const&, SelectionDialogItem const&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 25 | function `edlg::SelectDialog::HandleDeleteSub(EWND, SelectionDialogItem const&, bool&, DeleteAction&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 26 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 27 | function `edlg::SelectDialog::HandleDuplicateSub(SelectionDialogItem const&, SelectionDialogItem&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 28 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 29 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 30 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 31 | function `edlg::SelectDialog::HandleCommandMessage(int, int)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 32 | function `edlg::SelectDialog::HandleKeyDown(long, long)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 33 | function `edlg::SelectDialog::GetNumberItemsSelected(bool) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 34 | function `edlg::SelectDialog::GetDialogID() const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 35 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 36 | external `___cxa_pure_virtual` |  |
| 0 (0) | 37 | function `edlg::SelectDialog::InitItemsSub()` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 38 | function `edlg::SelectDialog::GetInitialIndex(SelectionDialogItem const&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 39 | external `___cxa_pure_virtual` |  |
| 0 (0) | 40 | function `edlg::SelectDialog::SwapMetaTools(SelectionDialogItem const&, SelectionDialogItem const&) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 41 | function `edlg::SelectDialog::DeleteMetaTool(SelectionDialogItem const&, int) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 42 | function `edlg::SelectDialog::GetGridSize(int&, int&) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 43 | function `edlg::SelectDialog::CountObjects() const` | [314](314-SelectDialog.cpp.md) |

</details>
### `edlg::ExprSelectDialog`

Vtable `0x1028f1a38`, 376 bytes, 1 group(s), 45 slot(s). Typeinfo: single base: `edlg::SelectDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `edlg::ExprSelectDialog::~ExprSelectDialog()` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 1 | function `edlg::ExprSelectDialog::~ExprSelectDialog()` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 2 | function `edlg::ExprSelectDialog::HandleSelectOrCancel(bool)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 3 | function `edlg::ExprSelectDialog::InitControlBindings()` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 4 | function `edlg::ExprSelectDialog::InitZoomSettings()` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 5 | function `edlg::SelectDialog::SetCurrentZoom(int)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 6 | function `edlg::ExprSelectDialog::SetWindowZoom(int)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 7 | function `edlg::ExprSelectDialog::GetWindowZoom() const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 8 | function `edlg::ExprSelectDialog::SaveWindowPos()` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 9 | function `edlg::ExprSelectDialog::SetWindowPos()` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 10 | function `edlg::ExprSelectDialog::InitShSelDlg(EDLG, bool)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 11 | function `edlg::ExprSelectDialog::DrawItems(short, short) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 12 | function `edlg::SelectDialog::SelectItem(EHPOINT const&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 13 | function `edlg::SelectDialog::CmperExists(SelectionDialogItem const&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 14 | function `edlg::ExprSelectDialog::HiliteItem(int) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 15 | function `edlg::ExprSelectDialog::CreateCmperListSub()` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 16 | function `edlg::ExprSelectDialog::UpdateCmperListAfterCreate(SelectionDialogItem const&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 17 | function `edlg::ExprSelectDialog::AddCmperToList(SelectionDialogItem const&, SelectionDialogItem const&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 18 | function `edlg::SelectDialog::IndexToCMPER(int) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 19 | function `edlg::SelectDialog::CMPERToIndex(SelectionDialogItem const&) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 20 | function `edlg::ExprSelectDialog::SelectionChanged() const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 21 | function `edlg::ExprSelectDialog::UpdateCommonControls(int) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 22 | function `edlg::SelectDialog::HandleMoveItem(bool)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 23 | function `edlg::ExprSelectDialog::PostHandleMoveItem()` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 24 | function `edlg::ExprSelectDialog::HandleSwapItem(SelectionDialogItem const&, SelectionDialogItem const&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 25 | function `edlg::ExprSelectDialog::HandleDeleteSub(EWND, SelectionDialogItem const&, bool&, DeleteAction&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 26 | function `edlg::ExprSelectDialog::PostHandleDelete(bool)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 27 | function `edlg::ExprSelectDialog::HandleDuplicateSub(SelectionDialogItem const&, SelectionDialogItem&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 28 | function `edlg::ExprSelectDialog::PostHandleDuplicate()` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 29 | function `edlg::ExprSelectDialog::HandleCreateEdit(SelectionDialogItem&, bool)` | [99](099-CREATEDT.CPP.md) |
| 0 (0) | 30 | function `edlg::ExprSelectDialog::HandleMessage(unsigned int, long, long)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 31 | function `edlg::ExprSelectDialog::HandleCommandMessage(int, int)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 32 | function `edlg::ExprSelectDialog::HandleKeyDown(long, long)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 33 | function `edlg::SelectDialog::GetNumberItemsSelected(bool) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 34 | function `edlg::ExprSelectDialog::GetDialogID() const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 35 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 36 | function `edlg::ExprSelectDialog::GetTag() const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 37 | function `edlg::SelectDialog::InitItemsSub()` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 38 | function `edlg::SelectDialog::GetInitialIndex(SelectionDialogItem const&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 39 | function `edlg::ExprSelectDialog::DrawObjectInRect(int, SelectionDialogItem const&, EHRECT&) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 40 | function `edlg::ExprSelectDialog::SwapMetaTools(SelectionDialogItem const&, SelectionDialogItem const&) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 41 | function `edlg::ExprSelectDialog::DeleteMetaTool(SelectionDialogItem const&, int) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 42 | function `edlg::ExprSelectDialog::GetGridSize(int&, int&) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 43 | function `edlg::SelectDialog::CountObjects() const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 44 | function `edlg::ExprSelectDialog::SetDescription() const` | [314](314-SelectDialog.cpp.md) |

</details>
### `edlg::ArticSelectDialog`

Vtable `0x1028f1bc0`, 368 bytes, 1 group(s), 44 slot(s). Typeinfo: single base: `edlg::SelectDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `edlg::ArticSelectDialog::~ArticSelectDialog()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 1 | function `edlg::ArticSelectDialog::~ArticSelectDialog()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 3 | function `edlg::SelectDialog::InitControlBindings()` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 4 | function `edlg::ArticSelectDialog::InitZoomSettings()` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 5 | function `edlg::SelectDialog::SetCurrentZoom(int)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 6 | function `edlg::ArticSelectDialog::SetWindowZoom(int)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 7 | function `edlg::ArticSelectDialog::GetWindowZoom() const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 8 | function `edlg::ArticSelectDialog::SaveWindowPos()` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 9 | function `edlg::ArticSelectDialog::SetWindowPos()` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 10 | function `edlg::SelectDialog::InitShSelDlg(EDLG, bool)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 11 | function `edlg::SelectDialog::DrawItems(short, short) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 12 | function `edlg::SelectDialog::SelectItem(EHPOINT const&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 13 | function `edlg::SelectDialog::CmperExists(SelectionDialogItem const&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 14 | function `edlg::SelectDialog::HiliteItem(int) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 15 | function `edlg::SelectDialog::CreateCmperListSub()` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 16 | function `edlg::SelectDialog::UpdateCmperListAfterCreate(SelectionDialogItem const&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 17 | function `edlg::SelectDialog::AddCmperToList(SelectionDialogItem const&, SelectionDialogItem const&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 18 | function `edlg::SelectDialog::IndexToCMPER(int) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 19 | function `edlg::SelectDialog::CMPERToIndex(SelectionDialogItem const&) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 20 | function `edlg::SelectDialog::SelectionChanged() const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 21 | function `edlg::SelectDialog::UpdateCommonControls(int) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 22 | function `edlg::SelectDialog::HandleMoveItem(bool)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 23 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 24 | function `edlg::SelectDialog::HandleSwapItem(SelectionDialogItem const&, SelectionDialogItem const&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 25 | function `edlg::SelectDialog::HandleDeleteSub(EWND, SelectionDialogItem const&, bool&, DeleteAction&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 26 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 27 | function `edlg::SelectDialog::HandleDuplicateSub(SelectionDialogItem const&, SelectionDialogItem&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 28 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 29 | function `edlg::ArticSelectDialog::HandleCreateEdit(SelectionDialogItem&, bool)` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 30 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 31 | function `edlg::ArticSelectDialog::HandleCommandMessage(int, int)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 32 | function `edlg::SelectDialog::HandleKeyDown(long, long)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 33 | function `edlg::SelectDialog::GetNumberItemsSelected(bool) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 34 | function `edlg::ArticSelectDialog::GetDialogID() const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 35 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 36 | function `edlg::ArticSelectDialog::GetTag() const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 37 | function `edlg::SelectDialog::InitItemsSub()` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 38 | function `edlg::SelectDialog::GetInitialIndex(SelectionDialogItem const&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 39 | function `edlg::ArticSelectDialog::DrawObjectInRect(int, SelectionDialogItem const&, EHRECT&) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 40 | function `edlg::ArticSelectDialog::SwapMetaTools(SelectionDialogItem const&, SelectionDialogItem const&) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 41 | function `edlg::ArticSelectDialog::DeleteMetaTool(SelectionDialogItem const&, int) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 42 | function `edlg::ArticSelectDialog::GetGridSize(int&, int&) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 43 | function `edlg::SelectDialog::CountObjects() const` | [314](314-SelectDialog.cpp.md) |

</details>
### `edlg::PresetArrowheadSelectDialog`

Vtable `0x1028f1d48`, 368 bytes, 1 group(s), 44 slot(s). Typeinfo: single base: `edlg::SelectDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `edlg::ArticSelectDialog::~ArticSelectDialog()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 1 | function `edlg::ArticSelectDialog::~ArticSelectDialog()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 3 | function `edlg::SelectDialog::InitControlBindings()` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 5 | function `edlg::SelectDialog::SetCurrentZoom(int)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 6 | function `edlg::PresetArrowheadSelectDialog::SetWindowZoom(int)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 7 | function `edlg::PresetArrowheadSelectDialog::GetWindowZoom() const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 8 | function `edlg::PresetArrowheadSelectDialog::SaveWindowPos()` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 9 | function `edlg::PresetArrowheadSelectDialog::SetWindowPos()` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 10 | function `edlg::PresetArrowheadSelectDialog::InitShSelDlg(EDLG, bool)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 11 | function `edlg::SelectDialog::DrawItems(short, short) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 12 | function `edlg::SelectDialog::SelectItem(EHPOINT const&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 13 | function `edlg::PresetArrowheadSelectDialog::CmperExists(SelectionDialogItem const&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 14 | function `edlg::SelectDialog::HiliteItem(int) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 15 | function `edlg::PresetArrowheadSelectDialog::CreateCmperListSub()` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 16 | function `edlg::SelectDialog::UpdateCmperListAfterCreate(SelectionDialogItem const&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 17 | function `edlg::SelectDialog::AddCmperToList(SelectionDialogItem const&, SelectionDialogItem const&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 18 | function `edlg::PresetArrowheadSelectDialog::IndexToCMPER(int) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 19 | function `edlg::PresetArrowheadSelectDialog::CMPERToIndex(SelectionDialogItem const&) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 20 | function `edlg::SelectDialog::SelectionChanged() const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 21 | function `edlg::SelectDialog::UpdateCommonControls(int) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 22 | function `edlg::SelectDialog::HandleMoveItem(bool)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 23 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 24 | function `edlg::SelectDialog::HandleSwapItem(SelectionDialogItem const&, SelectionDialogItem const&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 25 | function `edlg::SelectDialog::HandleDeleteSub(EWND, SelectionDialogItem const&, bool&, DeleteAction&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 26 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 27 | function `edlg::SelectDialog::HandleDuplicateSub(SelectionDialogItem const&, SelectionDialogItem&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 28 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 29 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 30 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 31 | function `edlg::SelectDialog::HandleCommandMessage(int, int)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 32 | function `edlg::SelectDialog::HandleKeyDown(long, long)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 33 | function `edlg::SelectDialog::GetNumberItemsSelected(bool) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 34 | function `edlg::SelectDialog::GetDialogID() const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 35 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 36 | function `edlg::PresetArrowheadSelectDialog::GetTag() const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 37 | function `edlg::SelectDialog::InitItemsSub()` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 38 | function `edlg::SelectDialog::GetInitialIndex(SelectionDialogItem const&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 39 | function `edlg::PresetArrowheadSelectDialog::DrawObjectInRect(int, SelectionDialogItem const&, EHRECT&) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 40 | function `edlg::SelectDialog::SwapMetaTools(SelectionDialogItem const&, SelectionDialogItem const&) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 41 | function `edlg::SelectDialog::DeleteMetaTool(SelectionDialogItem const&, int) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 42 | function `edlg::SelectDialog::GetGridSize(int&, int&) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 43 | function `edlg::PresetArrowheadSelectDialog::CountObjects() const` | [314](314-SelectDialog.cpp.md) |

</details>
### `edlg::ClefShapeSelectDialog`

Vtable `0x1028f1ed0`, 368 bytes, 1 group(s), 44 slot(s). Typeinfo: single base: `edlg::ShapeSelectDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `edlg::ArticSelectDialog::~ArticSelectDialog()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 1 | function `edlg::ArticSelectDialog::~ArticSelectDialog()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 3 | function `edlg::SelectDialog::InitControlBindings()` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 4 | function `edlg::ShapeSelectDialog::InitZoomSettings()` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 5 | function `edlg::SelectDialog::SetCurrentZoom(int)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 6 | function `edlg::ClefShapeSelectDialog::SetWindowZoom(int)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 7 | function `edlg::ClefShapeSelectDialog::GetWindowZoom() const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 8 | function `edlg::ClefShapeSelectDialog::SaveWindowPos()` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 9 | function `edlg::ClefShapeSelectDialog::SetWindowPos()` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 10 | function `edlg::SelectDialog::InitShSelDlg(EDLG, bool)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 11 | function `edlg::SelectDialog::DrawItems(short, short) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 12 | function `edlg::SelectDialog::SelectItem(EHPOINT const&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 13 | function `edlg::SelectDialog::CmperExists(SelectionDialogItem const&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 14 | function `edlg::SelectDialog::HiliteItem(int) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 15 | function `edlg::ShapeSelectDialog::CreateCmperListSub()` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 16 | function `edlg::ShapeSelectDialog::UpdateCmperListAfterCreate(SelectionDialogItem const&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 17 | function `edlg::SelectDialog::AddCmperToList(SelectionDialogItem const&, SelectionDialogItem const&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 18 | function `edlg::SelectDialog::IndexToCMPER(int) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 19 | function `edlg::SelectDialog::CMPERToIndex(SelectionDialogItem const&) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 20 | function `edlg::SelectDialog::SelectionChanged() const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 21 | function `edlg::SelectDialog::UpdateCommonControls(int) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 22 | function `edlg::SelectDialog::HandleMoveItem(bool)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 23 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 24 | function `edlg::SelectDialog::HandleSwapItem(SelectionDialogItem const&, SelectionDialogItem const&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 25 | function `edlg::SelectDialog::HandleDeleteSub(EWND, SelectionDialogItem const&, bool&, DeleteAction&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 26 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 27 | function `edlg::SelectDialog::HandleDuplicateSub(SelectionDialogItem const&, SelectionDialogItem&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 28 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 29 | function `edlg::ClefShapeSelectDialog::HandleCreateEdit(SelectionDialogItem&, bool)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 30 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 31 | function `edlg::SelectDialog::HandleCommandMessage(int, int)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 32 | function `edlg::SelectDialog::HandleKeyDown(long, long)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 33 | function `edlg::SelectDialog::GetNumberItemsSelected(bool) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 34 | function `edlg::SelectDialog::GetDialogID() const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 35 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 36 | function `edlg::ShapeSelectDialog::GetTag() const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 37 | function `edlg::SelectDialog::InitItemsSub()` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 38 | function `edlg::SelectDialog::GetInitialIndex(SelectionDialogItem const&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 39 | function `edlg::ShapeSelectDialog::DrawObjectInRect(int, SelectionDialogItem const&, EHRECT&) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 40 | function `edlg::SelectDialog::SwapMetaTools(SelectionDialogItem const&, SelectionDialogItem const&) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 41 | function `edlg::SelectDialog::DeleteMetaTool(SelectionDialogItem const&, int) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 42 | function `edlg::SelectDialog::GetGridSize(int&, int&) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 43 | function `edlg::SelectDialog::CountObjects() const` | [314](314-SelectDialog.cpp.md) |

</details>
### `edlg::SelectDialogCellCharacter`

Vtable `0x1028f2070`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `edlg::SelectDialogCellCharacter::~SelectDialogCellCharacter()` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 1 | function `edlg::SelectDialogCellCharacter::~SelectDialogCellCharacter()` | [314](314-SelectDialog.cpp.md) |

</details>
