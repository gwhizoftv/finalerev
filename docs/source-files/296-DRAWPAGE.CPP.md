# DRAWPAGE.CPP

[Index](../SOURCE-FILES.md) · range 296 of 635 · previous: [REGDATA.cpp](295-REGDATA.cpp.md) · next: [ProgramOptionsDlg.cpp](297-ProgramOptionsDlg.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1004fcd48` |
| End (exclusive) | `0x100505bd8` |
| Bytes | 36,496 |
| Functions | 156 (156 names) |
| Static initializer | `__GLOBAL__sub_I_DRAWPAGE.CPP` at `0x100505994`, 580 bytes |
| Types | static initializer 1, constructor 6, destructor 15, method 87, namespace function 2, C++ function 1, C function 7, Objective-C method 10, template instantiation 10, library 17 |
| Linkage | hidden 133, file-local 23 |
| Main owners | `UDlgTable` 40, `FCTreeControl` 31, `fcdlg::FCNewOptionsPage` 16, `FCChangeNoteSizeDlgController` 10, `edraw::EPageMgr` 10 |
| Cold parts at the end of the code | 7 (372 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1004fcd48` | 172 | constructor | hidden | `fcdlg::FCNewOptionsPage::FCNewOptionsPage()` |
| `0x1004fcdf4` | 192 | method | hidden | `fcdlg::FCNewOptionsPage::LoadNewOptionsSettings()` |
| `0x1004fceb4` | 4 | constructor | hidden | `fcdlg::FCNewOptionsPage::FCNewOptionsPage()` |
| `0x1004fceb8` | 88 | destructor | hidden | `fcdlg::FCNewOptionsPage::~FCNewOptionsPage()` |
| `0x1004fcf10` | 4 | destructor | hidden | `fcdlg::FCNewOptionsPage::~FCNewOptionsPage()` |
| `0x1004fcf14` | 20 | destructor | hidden | `fcdlg::FCNewOptionsPage::~FCNewOptionsPage()` |
| `0x1004fcf28` | 4 | method | hidden | `fcdlg::FCNewOptionsPage::DoDataExchange(void*)` |
| `0x1004fcf2c` | 104 | method | hidden | `fcdlg::FCNewOptionsPage::OnWM_COMMAND(int, int, long, long)` |
| `0x1004fcf94` | 144 | method | hidden | `fcdlg::FCNewOptionsPage::OnRadioClicked(unsigned int)` |
| `0x1004fd024` | 508 | method | hidden | `fcdlg::FCNewOptionsPage::OnKillActive()` |
| `0x1004fd220` | 48 | method | hidden | `fcdlg::FCNewOptionsPage::GetPageViewSubstyleFromIndex(int)` |
| `0x1004fd250` | 200 | method | hidden | `fcdlg::FCNewOptionsPage::OnOK()` |
| `0x1004fd318` | 716 | method | hidden | `fcdlg::FCNewOptionsPage::OnSetActive()` |
| `0x1004fd5e4` | 8 | method | hidden | `fcdlg::FCNewOptionsPage::OnInitDialog()` |
| `0x1004fd5ec` | 4 | method | hidden | `fcdlg::FCNewOptionsPage::LoadSettings()` |
| `0x1004fd5f0` | 32 | method | hidden | `fcdlg::FCNewOptionsPage::OnValueModified()` |
| `0x1004fd610` | 84 | constructor | hidden | `fcdlg::NEWOPTIONSDATA::NEWOPTIONSDATA()` |
| `0x1004fd664` | 168 | C++ function | hidden | `FinDlgTableItemDataCallback(UDlgTable*, int, int, bool)` |
| `0x1004fd70c` | 212 | method | hidden | `UDlgTable::SetAllCheckboxes(bool)` |
| `0x1004fd7e0` | 88 | method | hidden | `UDlgTable::GetCellChecked(int, int) const` |
| `0x1004fd838` | 244 | method | hidden | `UDlgTable::UpdateCheckAllCB(short)` |
| `0x1004fd92c` | 92 | constructor | hidden | `UDlgTable::UDlgTable()` |
| `0x1004fd988` | 92 | constructor | hidden | `UDlgTable::UDlgTable()` |
| `0x1004fd9e4` | 4 | destructor | hidden | `UDlgTable::~UDlgTable()` |
| `0x1004fd9e8` | 4 | destructor | hidden | `UDlgTable::~UDlgTable()` |
| `0x1004fd9ec` | 4 | destructor | hidden | `UDlgTable::~UDlgTable()` |
| `0x1004fd9f0` | 4 | method | hidden | `UDlgTable::SetResizeColumns(bool)` |
| `0x1004fd9f4` | 88 | method | hidden | `UDlgTable::SetEditCells(short, bool) const` |
| `0x1004fda4c` | 492 | method | hidden | `UDlgTable::OnInitDialog(EDLG, short, bool)` |
| `0x1004fdc38` | 60 | method | hidden | `UDlgTable::GetRowCount() const` |
| `0x1004fdc74` | 72 | method | hidden | `UDlgTable::GetCellText(UTableCell const&, FinString&) const` |
| `0x1004fdcbc` | 192 | method | hidden | `UDlgTable::GetCellText(UTableCell const&, FinUString&) const` |
| `0x1004fdd7c` | 212 | method | hidden | `UDlgTable::GetCellText(UTableCell const&, icu::UnicodeString&) const` |
| `0x1004fde50` | 236 | method | hidden | `UDlgTable::SetCellText(UTableCell const&, FinString const&, bool, bool, int, bool)` |
| `0x1004fdf3c` | 152 | method | hidden | `UDlgTable::SetCellText(UTableCell const&, FinUString const&, bool, bool, int)` |
| `0x1004fdfd4` | 152 | method | hidden | `UDlgTable::SetCellText(UTableCell const&, char const*, bool, bool, int)` |
| `0x1004fe06c` | 152 | method | hidden | `UDlgTable::SetCellText(UTableCell const&, icu::UnicodeString const&, bool, bool, int)` |
| `0x1004fe104` | 192 | method | hidden | `UDlgTable::SetCellText(UTableCell const&, __CFString const*, bool, bool, int)` |
| `0x1004fe1c4` | 88 | method | hidden | `UDlgTable::SetCellItalic(UTableCell const&, bool)` |
| `0x1004fe21c` | 108 | method | hidden | `UDlgTable::SetCellCheckbox(int, int, bool)` |
| `0x1004fe288` | 228 | method | hidden | `UDlgTable::AddAllCheckbox(short, short)` |
| `0x1004fe36c` | 144 | method | hidden | `UDlgTable::AppendRow(short)` |
| `0x1004fe3fc` | 88 | method | hidden | `UDlgTable::SetColumnWidth(short, short)` |
| `0x1004fe454` | 124 | method | hidden | `UDlgTable::SetColumnTitleText(short, char const*)` |
| `0x1004fe4d0` | 64 | method | hidden | `UDlgTable::SetHeaderRowHeight(unsigned short)` |
| `0x1004fe510` | 144 | method | hidden | `UDlgTable::SetColumnTitleText(short, int)` |
| `0x1004fe5a0` | 80 | method | hidden | `UDlgTable::SetRowHeight(short) const` |
| `0x1004fe5f0` | 68 | method | hidden | `UDlgTable::DeleteRow(short, bool)` |
| `0x1004fe634` | 48 | method | hidden | `UDlgTable::DeleteAllRows()` |
| `0x1004fe664` | 64 | method | hidden | `UDlgTable::GetSelectionCount() const` |
| `0x1004fe6a4` | 68 | method | hidden | `UDlgTable::GetSelection() const` |
| `0x1004fe6e8` | 64 | method | hidden | `UDlgTable::SetSelection(short, bool, bool, bool)` |
| `0x1004fe728` | 60 | method | hidden | `UDlgTable::SetSelectRows()` |
| `0x1004fe764` | 4 | method | hidden | `UDlgTable::SetHaveCheckboxes()` |
| `0x1004fe768` | 88 | method | hidden | `UDlgTable::SetCellUserData(UTableCell const&, void*, int)` |
| `0x1004fe7c0` | 88 | method | hidden | `UDlgTable::GetCellUserData(UTableCell const&, void*, int*) const` |
| `0x1004fe818` | 16 | method | hidden | `UDlgTable::CalcInitialSize(short&, short&) const` |
| `0x1004fe828` | 160 | method | hidden | `UDlgTable::CanEditSubItem(int, int)` |
| `0x1004fe8c8` | 4 | method | hidden | `FCTreeControl::SetInitialOptions()` |
| `0x1004fe8cc` | 520 | method | hidden | `FCTreeControl::InsertItemAtEnd(FCTreeControlItem&, FinUString const&, long, bool, bool)` |
| `0x1004fead4` | 128 | template instantiation | hidden | `FinVector<Column1Data>::FindItem(Column1Data const&, Column1Data*) const` |
| `0x1004feb54` | 404 | template instantiation | hidden | `FinVector<Column1Data>::AddItem(Column1Data const&)` |
| `0x1004fece8` | 120 | method | hidden | `FCTreeControl::GetColumn1Data(FCTreeControlItem const&, long*) const` |
| `0x1004fed60` | 188 | method | hidden | `FCTreeControl::SetColumn1Data(FCTreeControlItem&, long&)` |
| `0x1004fee1c` | 104 | method | hidden | `FCTreeControl::IsParentItem(FCTreeControlItem&, short) const` |
| `0x1004fee84` | 108 | method | hidden | `FCTreeControl::GetNextItem(FCTreeControlItem&, int&, bool) const` |
| `0x1004feef0` | 104 | method | hidden | `FCTreeControl::ExpandGroup(FCTreeControlItem&, short, bool)` |
| `0x1004fef58` | 92 | method | hidden | `FCTreeControl::IsGroupExpanded(FCTreeControlItem&, short) const` |
| `0x1004fefb4` | 540 | method | hidden | `FCTreeControl::SaveExpandedGroupState()` |
| `0x1004ff1d0` | 64 | method | hidden | `FCTreeControl::GetItemData(FCTreeControlItem const&, bool&) const` |
| `0x1004ff210` | 424 | method | hidden | `FCTreeControl::RestoreExpandedGroups()` |
| `0x1004ff3b8` | 272 | method | hidden | `FCTreeControl::ExpandAllGroups()` |
| `0x1004ff4c8` | 52 | method | hidden | `FCTreeControl::SelectFirstItem()` |
| `0x1004ff4fc` | 144 | method | hidden | `FCTreeControl::GetSelection(FCTreeControlItem&, UTableCell&) const` |
| `0x1004ff58c` | 144 | method | hidden | `FCTreeControl::IsSelectionHighest() const` |
| `0x1004ff61c` | 144 | method | hidden | `FCTreeControl::IsSelectionLowest() const` |
| `0x1004ff6ac` | 128 | method | hidden | `FCTreeControl::MoveSelectedItem(bool)` |
| `0x1004ff72c` | 3,092 | method | hidden | `FCTreeControl::MoveDataBrowserItem(FCTreeControlItem const&, UTableCell const&, bool)` |
| `0x100500340` | 436 | template instantiation | hidden | `FinVector<FCTreeControlItemToInsert>::AddItem(FCTreeControlItemToInsert const&)` |
| `0x1005004f4` | 52 | destructor | hidden | `FCTreeControlItemToInsert::~FCTreeControlItemToInsert()` |
| `0x100500528` | 140 | template instantiation | hidden | `FinVector<FCTreeControlItemToInsert>::GetItem(int, FCTreeControlItemToInsert&) const` |
| `0x1005005b4` | 140 | template instantiation | hidden | `FinVector<FCTreeControlItemToInsert>::PutItem(int, FCTreeControlItemToInsert const&)` |
| `0x100500640` | 52 | destructor | hidden | `FinVector<FCTreeControlItemToInsert>::~FinVector()` |
| `0x100500674` | 156 | method | hidden | `FCTreeControl::CopyItemAcrossTrees(FCTreeControl*)` |
| `0x100500710` | 172 | method | hidden | `FCTreeControl::CopyAndInsertSelectedItem(FCTreeControl*, FCTreeControlItem&, FCTreeControlItem&, short)` |
| `0x1005007bc` | 456 | method | hidden | `FCTreeControl::CopyAndInsertItem(FCTreeControl*, FCTreeControlItem&, UTableCell&, FCTreeControlItem&, FCTreeControlItem&)` |
| `0x100500984` | 376 | method | hidden | `FCTreeControl::DeleteSelectedItem(bool)` |
| `0x100500afc` | 440 | method | hidden | `FCTreeControl::DeleteItemAndChildren(FCTreeControlItem&, int&)` |
| `0x100500cb4` | 108 | method | hidden | `FCTreeControl::FindItem(FCTreeControlItem&, bool (*)(FCTreeControl const&, FCTreeControlItem const&, void*), void*) const` |
| `0x100500d20` | 200 | method | hidden | `FCTreeControl::MoveItemData(FCTreeControlItem&, FCTreeControlItem&) const` |
| `0x100500de8` | 112 | template instantiation | hidden | `FinVector<Column1Data>::DeleteItem(int)` |
| `0x100500e58` | 4 | method | hidden | `FCTreeControl::SetItemData(FCTreeControlItem&, long&)` |
| `0x100500e5c` | 88 | method | hidden | `FCTreeControl::DeleteRow(short, bool)` |
| `0x100500eb4` | 48 | method | hidden | `FCTreeControl::DeleteAll()` |
| `0x100500ee4` | 4 | destructor | hidden | `FCTreeControl::~FCTreeControl()` |
| `0x100500ee8` | 20 | destructor | hidden | `FCTreeControl::~FCTreeControl()` |
| `0x100500efc` | 52 | destructor | hidden | `FCTreeControlItemToInsert::~FCTreeControlItemToInsert()` |
| `0x100500f30` | 80 | destructor | hidden | `FCTreeControl::~FCTreeControl()` |
| `0x100500f80` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x100500fc8` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100500ff4` | 64 | destructor | hidden | `FinVector<Column1Data>::~FinVector()` |
| `0x100501034` | 64 | destructor | hidden | `FinVector<Column1Data>::~FinVector()` |
| `0x100501074` | 12 | template instantiation | hidden | `FinVector<Column1Data>::SetSize(int)` |
| `0x100501080` | 60 | library | hidden | `std::__1::vector<Column1Data, std::__1::allocator<Column1Data>>::resize(unsigned long)` |
| `0x1005010bc` | 460 | library | hidden | `std::__1::vector<Column1Data, std::__1::allocator<Column1Data>>::__append(unsigned long)` |
| `0x100501288` | 120 | library | hidden | `std::__1::__split_buffer<Column1Data, std::__1::allocator<Column1Data>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<Column1Data>&)` |
| `0x100501300` | 52 | destructor | hidden | `FinVector<FCTreeControlItemToInsert>::~FinVector()` |
| `0x100501334` | 12 | template instantiation | hidden | `FinVector<FCTreeControlItemToInsert>::SetSize(int)` |
| `0x100501340` | 148 | library | hidden | `std::__1::vector<FCTreeControlItemToInsert, std::__1::allocator<FCTreeControlItemToInsert>>::resize(unsigned long)` |
| `0x1005013d4` | 284 | library | hidden | `std::__1::vector<FCTreeControlItemToInsert, std::__1::allocator<FCTreeControlItemToInsert>>::__append(unsigned long)` |
| `0x1005014f0` | 184 | library | hidden | `std::__1::vector<FCTreeControlItemToInsert, std::__1::allocator<FCTreeControlItemToInsert>>::__construct_at_end(unsigned long)` |
| `0x1005015a8` | 184 | library | hidden | `std::__1::__split_buffer<FCTreeControlItemToInsert, std::__1::allocator<FCTreeControlItemToInsert>&>::__construct_at_end(unsigned long)` |
| `0x100501660` | 232 | library | hidden | `std::__1::vector<FCTreeControlItemToInsert, std::__1::allocator<FCTreeControlItemToInsert>>::__swap_out_circular_buffer(std::__1::__split_buffer<FCTreeControlItemToInsert, std::__1::allocator<FCTreeControlItemToInsert>&>&)` |
| `0x100501748` | 124 | library | hidden | `std::__1::__split_buffer<FCTreeControlItemToInsert, std::__1::allocator<FCTreeControlItemToInsert>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<FCTreeControlItemToInsert>&)` |
| `0x1005017c4` | 52 | Objective-C method | file-local | `-[FCChangeNoteSizeDlgController initWithWindow:]` |
| `0x1005017f8` | 516 | Objective-C method | file-local | `-[FCChangeNoteSizeDlgController windowDidLoad]` |
| `0x1005019fc` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x100501a98` | 16 | Objective-C method | file-local | `-[FCChangeNoteSizeDlgController setPercentage:]` |
| `0x100501aa8` | 148 | Objective-C method | file-local | `-[FCChangeNoteSizeDlgController dealloc]` |
| `0x100501b3c` | 16 | Objective-C method | file-local | `-[FCChangeNoteSizeDlgController onCancel:]` |
| `0x100501b4c` | 480 | Objective-C method | file-local | `-[FCChangeNoteSizeDlgController onOK:]` |
| `0x100501d2c` | 12 | Objective-C method | file-local | `-[FCChangeNoteSizeDlgController onHelp:]` |
| `0x100501d38` | 240 | Objective-C method | file-local | `-[FCChangeNoteSizeDlgController controlTextDidChange:]` |
| `0x100501e28` | 16 | Objective-C method | file-local | `-[FCChangeNoteSizeDlgController lastValidPercentageValue]` |
| `0x100501e38` | 12 | Objective-C method | file-local | `-[FCChangeNoteSizeDlgController setLastValidPercentageValue:]` |
| `0x100501e44` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100501e54` | 24 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100501e6c` | 12 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x100501e78` | 240 | method | hidden | `edraw::EPageMgr::DrawPage(short, PartExtractMode, ERECT const*, bool, RECALC_MODE, EPAGERANGE const*, bool)` |
| `0x100501f68` | 792 | method | hidden | `edraw::EPageMgr::DrawPage(short, PartExtractMode, ERECT const*, EHRECT const&, bool, RECALC_MODE, EPAGERANGE const*, bool)` |
| `0x100502280` | 396 | method | hidden | `edraw::EPageMgr::GoToPage(short, short&, short&, PartExtractMode, EHRECT const&, PAGELAYOUT_STUFF&, EPAGERANGE const*, bool)` |
| `0x10050240c` | 4,348 | method | hidden | `edraw::EPageMgr::DoDrawPage(short, short&, short&, PartExtractMode, ERECT const*, EHRECT const&, bool, RECALC_MODE, PAGELAYOUT_STUFF&, EPAGERANGE const*, bool, Efix32BoundRect&)` |
| `0x100503508` | 880 | method | hidden | `edraw::EPageMgr::DrawPageInit(short, short&, short, ERECT const*, bool, ERECT&, ERECT&, EPAGERANGE const*, bool) const` |
| `0x100503878` | 568 | method | hidden | `edraw::EPageMgr::DrawPageEdges(ERECT const&, EHRECT const&) const` |
| `0x100503ab0` | 296 | template instantiation | hidden | `FinVector<edraw::StaffSystemInfo>::AddItem(edraw::StaffSystemInfo const&)` |
| `0x100503bd8` | 1,892 | method | hidden | `edraw::StaffSystemInfo::DrawStaffSystemInit(short, short&, int, int&, ERECT const&, ERECT&, PartExtractMode, RECALC_MODE, bool)` |
| `0x10050433c` | 188 | template instantiation | hidden | `FinVector<edraw::StaffSystemInfo>::DeleteItem(int)` |
| `0x1005043f8` | 1,484 | method | hidden | `edraw::StaffSystemInfo::DrawSystemRectsAndAddStaffHandles(ERECT const&, EHRECT const&) const` |
| `0x1005049c4` | 72 | method | hidden | `edraw::EPageMgr::DrawPageItems(ERECT const&, ERECT const&)` |
| `0x100504a0c` | 12 | namespace function | hidden | `edraw::GetDrawFlags()` |
| `0x100504a18` | 2,236 | method | hidden | `edraw::FinaleInitPageLayoutHandleTest::run(TestResult&)` |
| `0x1005052d4` | 320 | method | hidden | `edraw::EPageMgr::DrawPageBasedTextBlocks(ERECT const&, ERECT const&)` |
| `0x100505414` | 144 | method | hidden | `edraw::EPageMgr::DrawPageBasedGraphics(ERECT const&, ERECT const&)` |
| `0x1005054a4` | 628 | method | hidden | `edraw::EPageMgr::DrawPageBasedOssias(short, ERECT const&)` |
| `0x100505718` | 20 | namespace function | hidden | `edraw::SetDrawFlags(unsigned short)` |
| `0x10050572c` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x100505774` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1005057a0` | 108 | constructor | hidden | `edraw::FinaleInitPageLayoutHandleTest::FinaleInitPageLayoutHandleTest()` |
| `0x10050580c` | 144 | library | hidden | `std::__1::vector<edraw::StaffSystemInfo, std::__1::allocator<edraw::StaffSystemInfo>>::__swap_out_circular_buffer(std::__1::__split_buffer<edraw::StaffSystemInfo, std::__1::allocator<edraw::StaffSystemInfo>&>&)` |
| `0x10050589c` | 124 | library | hidden | `std::__1::__split_buffer<edraw::StaffSystemInfo, std::__1::allocator<edraw::StaffSystemInfo>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edraw::StaffSystemInfo>&)` |
| `0x100505918` | 76 | library | hidden | `std::__1::__split_buffer<edraw::StaffSystemInfo, std::__1::allocator<edraw::StaffSystemInfo>&>::~__split_buffer()` |
| `0x100505964` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100505974` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100505984` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10050598c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100505994` | 580 | static initializer | file-local | `__GLOBAL__sub_I_DRAWPAGE.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b12810` | 80 | cold clone | file-local | `-[FCChangeNoteSizeDlgController windowDidLoad].cold.1`<br>part of `0x1005017f8` |
| `0x100b12860` | 52 | cold clone | file-local | `-[FCChangeNoteSizeDlgController windowDidLoad].cold.2`<br>part of `0x1005017f8` |
| `0x100b12894` | 80 | cold clone | file-local | `-[FCChangeNoteSizeDlgController onOK:].cold.1`<br>part of `0x100501b4c` |
| `0x100b128e4` | 52 | cold clone | file-local | `-[FCChangeNoteSizeDlgController onOK:].cold.2`<br>part of `0x100501b4c` |
| `0x100b12918` | 36 | cold clone | file-local | `edraw::EPageMgr::DrawPage(short, PartExtractMode, ERECT const*, bool, RECALC_MODE, EPAGERANGE const*, bool) (.cold.1)`<br>part of `0x100501e78` |
| `0x100b1293c` | 36 | cold clone | file-local | `edraw::EPageMgr::DrawPageInit(short, short&, short, ERECT const*, bool, ERECT&, ERECT&, EPAGERANGE const*, bool) const (.cold.1)`<br>part of `0x100503508` |
| `0x100b12960` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::DrawStaffSystemInit(short, short&, int, int&, ERECT const&, ERECT&, PartExtractMode, RECALC_MODE, bool) (.cold.1)`<br>part of `0x100503bd8` |
