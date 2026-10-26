# DRAWPAGE.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 296 of 635 · previous: [REGDATA.cpp](295-REGDATA.cpp.md) · next: [ProgramOptionsDlg.cpp](297-ProgramOptionsDlg.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1004fcd48` |
| End (exclusive) | `0x100505bd8` |
| Bytes | 36,496 |
| Functions | 156 (156 names) |
| Static initializer | `__GLOBAL__sub_I_DRAWPAGE.CPP` at `0x100505994`, 580 bytes |
| Types | static initializer 1, constructor 6, destructor 15, method 87, namespace function 2, C++ function 1, C function 7, Objective-C method 10, template instantiation 10, library 17 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 163 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 133, file-local 23 |
| Main owners | `UDlgTable` 40, `FCTreeControl` 31, `fcdlg::FCNewOptionsPage` 16, `FCChangeNoteSizeDlgController` 10, `edraw::EPageMgr` 10 |
| Cold parts at the end of the code | 7 (372 bytes) |
| Signatures | parameter types for 149, return types for 32; see [record layouts](record-layouts.md) |
| Objective-C classes | [`FCChangeNoteSizeDlgController`](objective-c-classes.md#class-FCChangeNoteSizeDlgController) |
| Data placed here | 44 objects: file-local static 21, qualified variable 2, typeinfo 7, typeinfo name 7, vtable 7 |
| Data bytes | 1,523 exact, plus at most 368 more |
| Exception tables | 37 (1,812 bytes) |
| Objective-C metadata | `FCChangeNoteSizeDlgController` 7 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1004fcd48` | 172 | constructor | hidden | `fcdlg::FCNewOptionsPage::FCNewOptionsPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fcdf4` | 192 | method | hidden | `fcdlg::FCNewOptionsPage::LoadNewOptionsSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fceb4` | 4 | constructor | hidden | `fcdlg::FCNewOptionsPage::FCNewOptionsPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fceb8` | 88 | destructor | hidden | `fcdlg::FCNewOptionsPage::~FCNewOptionsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fcf10` | 4 | destructor | hidden | `fcdlg::FCNewOptionsPage::~FCNewOptionsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fcf14` | 20 | destructor | hidden | `fcdlg::FCNewOptionsPage::~FCNewOptionsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fcf28` | 4 | method | hidden | `fcdlg::FCNewOptionsPage::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fcf2c` | 104 | method | hidden | `fcdlg::FCNewOptionsPage::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fcf94` | 144 | method | hidden | `fcdlg::FCNewOptionsPage::OnRadioClicked(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fd024` | 508 | method | hidden | `fcdlg::FCNewOptionsPage::OnKillActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fd220` | 48 | method | hidden | `fcdlg::FCNewOptionsPage::GetPageViewSubstyleFromIndex(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fd250` | 200 | method | hidden | `fcdlg::FCNewOptionsPage::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fd318` | 716 | method | hidden | `fcdlg::FCNewOptionsPage::OnSetActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fd5e4` | 8 | method | hidden | `fcdlg::FCNewOptionsPage::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fd5ec` | 4 | method | hidden | `fcdlg::FCNewOptionsPage::LoadSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fd5f0` | 32 | method | hidden | `fcdlg::FCNewOptionsPage::OnValueModified()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fd610` | 84 | constructor | hidden | `fcdlg::NEWOPTIONSDATA::NEWOPTIONSDATA()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fd664` | 168 | C++ function | hidden | `FinDlgTableItemDataCallback(UDlgTable*, int, int, bool)` | — | 1. `UDlgTable*` (layout: [UDlgTable](record-layouts.md#layout-UDlgTable))<br>2. `int`<br>3. `int`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fd70c` | 212 | method | hidden | `UDlgTable::SetAllCheckboxes(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fd7e0` | 88 | method | hidden | `UDlgTable::GetCellChecked(int, int) const` | — | 1. `int`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fd838` | 244 | method | hidden | `UDlgTable::UpdateCheckAllCB(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fd92c` | 92 | constructor | hidden | `UDlgTable::UDlgTable()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fd988` | 92 | constructor | hidden | `UDlgTable::UDlgTable()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fd9e4` | 4 | destructor | hidden | `UDlgTable::~UDlgTable()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fd9e8` | 4 | destructor | hidden | `UDlgTable::~UDlgTable()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fd9ec` | 4 | destructor | hidden | `UDlgTable::~UDlgTable()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fd9f0` | 4 | method | hidden | `UDlgTable::SetResizeColumns(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fd9f4` | 88 | method | hidden | `UDlgTable::SetEditCells(short, bool) const` | — | 1. `short`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fda4c` | 492 | method | hidden | `UDlgTable::OnInitDialog(EDLG, short, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fdc38` | 60 | method | hidden | `UDlgTable::GetRowCount() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fdc74` | 72 | method | hidden | `UDlgTable::GetCellText(UTableCell const&, FinString&) const` | — | 1. `UTableCell const&` (layout: [UTableCell](record-layouts.md#layout-UTableCell))<br>2. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fdcbc` | 192 | method | hidden | `UDlgTable::GetCellText(UTableCell const&, FinUString&) const` | — | 1. `UTableCell const&` (layout: [UTableCell](record-layouts.md#layout-UTableCell))<br>2. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fdd7c` | 212 | method | hidden | `UDlgTable::GetCellText(UTableCell const&, icu::UnicodeString&) const` | — | 1. `UTableCell const&` (layout: [UTableCell](record-layouts.md#layout-UTableCell))<br>2. `icu::UnicodeString&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fde50` | 236 | method | hidden | `UDlgTable::SetCellText(UTableCell const&, FinString const&, bool, bool, int, bool)` | — | 1. `UTableCell const&` (layout: [UTableCell](record-layouts.md#layout-UTableCell))<br>2. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>3. `bool`<br>4. `bool`<br>5. `int`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fdf3c` | 152 | method | hidden | `UDlgTable::SetCellText(UTableCell const&, FinUString const&, bool, bool, int)` | — | 1. `UTableCell const&` (layout: [UTableCell](record-layouts.md#layout-UTableCell))<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>3. `bool`<br>4. `bool`<br>5. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fdfd4` | 152 | method | hidden | `UDlgTable::SetCellText(UTableCell const&, char const*, bool, bool, int)` | — | 1. `UTableCell const&` (layout: [UTableCell](record-layouts.md#layout-UTableCell))<br>2. `char const*`<br>3. `bool`<br>4. `bool`<br>5. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fe06c` | 152 | method | hidden | `UDlgTable::SetCellText(UTableCell const&, icu::UnicodeString const&, bool, bool, int)` | — | 1. `UTableCell const&` (layout: [UTableCell](record-layouts.md#layout-UTableCell))<br>2. `icu::UnicodeString const&`<br>3. `bool`<br>4. `bool`<br>5. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fe104` | 192 | method | hidden | `UDlgTable::SetCellText(UTableCell const&, __CFString const*, bool, bool, int)` | — | 1. `UTableCell const&` (layout: [UTableCell](record-layouts.md#layout-UTableCell))<br>2. `__CFString const*`<br>3. `bool`<br>4. `bool`<br>5. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fe1c4` | 88 | method | hidden | `UDlgTable::SetCellItalic(UTableCell const&, bool)` | — | 1. `UTableCell const&` (layout: [UTableCell](record-layouts.md#layout-UTableCell))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fe21c` | 108 | method | hidden | `UDlgTable::SetCellCheckbox(int, int, bool)` | — | 1. `int`<br>2. `int`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fe288` | 228 | method | hidden | `UDlgTable::AddAllCheckbox(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fe36c` | 144 | method | hidden | `UDlgTable::AppendRow(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fe3fc` | 88 | method | hidden | `UDlgTable::SetColumnWidth(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fe454` | 124 | method | hidden | `UDlgTable::SetColumnTitleText(short, char const*)` | — | 1. `short`<br>2. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fe4d0` | 64 | method | hidden | `UDlgTable::SetHeaderRowHeight(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fe510` | 144 | method | hidden | `UDlgTable::SetColumnTitleText(short, int)` | — | 1. `short`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fe5a0` | 80 | method | hidden | `UDlgTable::SetRowHeight(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fe5f0` | 68 | method | hidden | `UDlgTable::DeleteRow(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fe634` | 48 | method | hidden | `UDlgTable::DeleteAllRows()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fe664` | 64 | method | hidden | `UDlgTable::GetSelectionCount() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fe6a4` | 68 | method | hidden | `UDlgTable::GetSelection() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fe6e8` | 64 | method | hidden | `UDlgTable::SetSelection(short, bool, bool, bool)` | — | 1. `short`<br>2. `bool`<br>3. `bool`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fe728` | 60 | method | hidden | `UDlgTable::SetSelectRows()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fe764` | 4 | method | hidden | `UDlgTable::SetHaveCheckboxes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fe768` | 88 | method | hidden | `UDlgTable::SetCellUserData(UTableCell const&, void*, int)` | — | 1. `UTableCell const&` (layout: [UTableCell](record-layouts.md#layout-UTableCell))<br>2. `void*`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fe7c0` | 88 | method | hidden | `UDlgTable::GetCellUserData(UTableCell const&, void*, int*) const` | — | 1. `UTableCell const&` (layout: [UTableCell](record-layouts.md#layout-UTableCell))<br>2. `void*`<br>3. `int*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fe818` | 16 | method | hidden | `UDlgTable::CalcInitialSize(short&, short&) const` | — | 1. `short&`<br>2. `short&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fe828` | 160 | method | hidden | `UDlgTable::CanEditSubItem(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fe8c8` | 4 | method | hidden | `FCTreeControl::SetInitialOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fe8cc` | 520 | method | hidden | `FCTreeControl::InsertItemAtEnd(FCTreeControlItem&, FinUString const&, long, bool, bool)` | — | 1. `FCTreeControlItem&` (layout: [FCTreeControlItem](record-layouts.md#layout-FCTreeControlItem))<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>3. `long`<br>4. `bool`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fead4` | 128 | template instantiation | hidden | `FinVector<Column1Data>::FindItem(Column1Data const&, Column1Data*) const` | — | 1. `Column1Data const&`<br>2. `Column1Data*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004feb54` | 404 | template instantiation | hidden | `FinVector<Column1Data>::AddItem(Column1Data const&)` | — | 1. `Column1Data const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fece8` | 120 | method | hidden | `FCTreeControl::GetColumn1Data(FCTreeControlItem const&, long*) const` | — | 1. `FCTreeControlItem const&` (layout: [FCTreeControlItem](record-layouts.md#layout-FCTreeControlItem))<br>2. `long*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fed60` | 188 | method | hidden | `FCTreeControl::SetColumn1Data(FCTreeControlItem&, long&)` | — | 1. `FCTreeControlItem&` (layout: [FCTreeControlItem](record-layouts.md#layout-FCTreeControlItem))<br>2. `long&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fee1c` | 104 | method | hidden | `FCTreeControl::IsParentItem(FCTreeControlItem&, short) const` | — | 1. `FCTreeControlItem&` (layout: [FCTreeControlItem](record-layouts.md#layout-FCTreeControlItem))<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fee84` | 108 | method | hidden | `FCTreeControl::GetNextItem(FCTreeControlItem&, int&, bool) const` | — | 1. `FCTreeControlItem&` (layout: [FCTreeControlItem](record-layouts.md#layout-FCTreeControlItem))<br>2. `int&`<br>3. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004feef0` | 104 | method | hidden | `FCTreeControl::ExpandGroup(FCTreeControlItem&, short, bool)` | — | 1. `FCTreeControlItem&` (layout: [FCTreeControlItem](record-layouts.md#layout-FCTreeControlItem))<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fef58` | 92 | method | hidden | `FCTreeControl::IsGroupExpanded(FCTreeControlItem&, short) const` | — | 1. `FCTreeControlItem&` (layout: [FCTreeControlItem](record-layouts.md#layout-FCTreeControlItem))<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004fefb4` | 540 | method | hidden | `FCTreeControl::SaveExpandedGroupState()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004ff1d0` | 64 | method | hidden | `FCTreeControl::GetItemData(FCTreeControlItem const&, bool&) const` | — | 1. `FCTreeControlItem const&` (layout: [FCTreeControlItem](record-layouts.md#layout-FCTreeControlItem))<br>2. `bool&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004ff210` | 424 | method | hidden | `FCTreeControl::RestoreExpandedGroups()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004ff3b8` | 272 | method | hidden | `FCTreeControl::ExpandAllGroups()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004ff4c8` | 52 | method | hidden | `FCTreeControl::SelectFirstItem()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004ff4fc` | 144 | method | hidden | `FCTreeControl::GetSelection(FCTreeControlItem&, UTableCell&) const` | — | 1. `FCTreeControlItem&` (layout: [FCTreeControlItem](record-layouts.md#layout-FCTreeControlItem))<br>2. `UTableCell&` (layout: [UTableCell](record-layouts.md#layout-UTableCell))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004ff58c` | 144 | method | hidden | `FCTreeControl::IsSelectionHighest() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004ff61c` | 144 | method | hidden | `FCTreeControl::IsSelectionLowest() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004ff6ac` | 128 | method | hidden | `FCTreeControl::MoveSelectedItem(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1004ff72c` | 3,092 | method | hidden | `FCTreeControl::MoveDataBrowserItem(FCTreeControlItem const&, UTableCell const&, bool)` | — | 1. `FCTreeControlItem const&` (layout: [FCTreeControlItem](record-layouts.md#layout-FCTreeControlItem))<br>2. `UTableCell const&` (layout: [UTableCell](record-layouts.md#layout-UTableCell))<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100500340` | 436 | template instantiation | hidden | `FinVector<FCTreeControlItemToInsert>::AddItem(FCTreeControlItemToInsert const&)` | — | 1. `FCTreeControlItemToInsert const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1005004f4` | 52 | destructor | hidden | `FCTreeControlItemToInsert::~FCTreeControlItemToInsert()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100500528` | 140 | template instantiation | hidden | `FinVector<FCTreeControlItemToInsert>::GetItem(int, FCTreeControlItemToInsert&) const` | — | 1. `int`<br>2. `FCTreeControlItemToInsert&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1005005b4` | 140 | template instantiation | hidden | `FinVector<FCTreeControlItemToInsert>::PutItem(int, FCTreeControlItemToInsert const&)` | — | 1. `int`<br>2. `FCTreeControlItemToInsert const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100500640` | 52 | destructor | hidden | `FinVector<FCTreeControlItemToInsert>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100500674` | 156 | method | hidden | `FCTreeControl::CopyItemAcrossTrees(FCTreeControl*)` | — | 1. `FCTreeControl*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100500710` | 172 | method | hidden | `FCTreeControl::CopyAndInsertSelectedItem(FCTreeControl*, FCTreeControlItem&, FCTreeControlItem&, short)` | — | 1. `FCTreeControl*`<br>2. `FCTreeControlItem&` (layout: [FCTreeControlItem](record-layouts.md#layout-FCTreeControlItem))<br>3. `FCTreeControlItem&` (layout: [FCTreeControlItem](record-layouts.md#layout-FCTreeControlItem))<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1005007bc` | 456 | method | hidden | `FCTreeControl::CopyAndInsertItem(FCTreeControl*, FCTreeControlItem&, UTableCell&, FCTreeControlItem&, FCTreeControlItem&)` | — | 1. `FCTreeControl*`<br>2. `FCTreeControlItem&` (layout: [FCTreeControlItem](record-layouts.md#layout-FCTreeControlItem))<br>3. `UTableCell&` (layout: [UTableCell](record-layouts.md#layout-UTableCell))<br>4. `FCTreeControlItem&` (layout: [FCTreeControlItem](record-layouts.md#layout-FCTreeControlItem))<br>5. `FCTreeControlItem&` (layout: [FCTreeControlItem](record-layouts.md#layout-FCTreeControlItem)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100500984` | 376 | method | hidden | `FCTreeControl::DeleteSelectedItem(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100500afc` | 440 | method | hidden | `FCTreeControl::DeleteItemAndChildren(FCTreeControlItem&, int&)` | — | 1. `FCTreeControlItem&` (layout: [FCTreeControlItem](record-layouts.md#layout-FCTreeControlItem))<br>2. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100500cb4` | 108 | method | hidden | `FCTreeControl::FindItem(FCTreeControlItem&, bool (*)(FCTreeControl const&, FCTreeControlItem const&, void*), void*) const` | — | 1. `FCTreeControlItem&` (layout: [FCTreeControlItem](record-layouts.md#layout-FCTreeControlItem))<br>2. `bool (*)(FCTreeControl const&, FCTreeControlItem const&, void*)` (layout: [FCTreeControlItem](record-layouts.md#layout-FCTreeControlItem))<br>3. `void*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100500d20` | 200 | method | hidden | `FCTreeControl::MoveItemData(FCTreeControlItem&, FCTreeControlItem&) const` | — | 1. `FCTreeControlItem&` (layout: [FCTreeControlItem](record-layouts.md#layout-FCTreeControlItem))<br>2. `FCTreeControlItem&` (layout: [FCTreeControlItem](record-layouts.md#layout-FCTreeControlItem))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100500de8` | 112 | template instantiation | hidden | `FinVector<Column1Data>::DeleteItem(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100500e58` | 4 | method | hidden | `FCTreeControl::SetItemData(FCTreeControlItem&, long&)` | — | 1. `FCTreeControlItem&` (layout: [FCTreeControlItem](record-layouts.md#layout-FCTreeControlItem))<br>2. `long&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100500e5c` | 88 | method | hidden | `FCTreeControl::DeleteRow(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100500eb4` | 48 | method | hidden | `FCTreeControl::DeleteAll()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100500ee4` | 4 | destructor | hidden | `FCTreeControl::~FCTreeControl()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100500ee8` | 20 | destructor | hidden | `FCTreeControl::~FCTreeControl()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100500efc` | 52 | destructor | hidden | `FCTreeControlItemToInsert::~FCTreeControlItemToInsert()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100500f30` | 80 | destructor | hidden | `FCTreeControl::~FCTreeControl()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100500f80` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100500fc8` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100500ff4` | 64 | destructor | hidden | `FinVector<Column1Data>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100501034` | 64 | destructor | hidden | `FinVector<Column1Data>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100501074` | 12 | template instantiation | hidden | `FinVector<Column1Data>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100501080` | 60 | library | hidden | `std::__1::vector<Column1Data, std::__1::allocator<Column1Data>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005010bc` | 460 | library | hidden | `std::__1::vector<Column1Data, std::__1::allocator<Column1Data>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100501288` | 120 | library | hidden | `std::__1::__split_buffer<Column1Data, std::__1::allocator<Column1Data>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<Column1Data>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<Column1Data>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100501300` | 52 | destructor | hidden | `FinVector<FCTreeControlItemToInsert>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100501334` | 12 | template instantiation | hidden | `FinVector<FCTreeControlItemToInsert>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100501340` | 148 | library | hidden | `std::__1::vector<FCTreeControlItemToInsert, std::__1::allocator<FCTreeControlItemToInsert>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005013d4` | 284 | library | hidden | `std::__1::vector<FCTreeControlItemToInsert, std::__1::allocator<FCTreeControlItemToInsert>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005014f0` | 184 | library | hidden | `std::__1::vector<FCTreeControlItemToInsert, std::__1::allocator<FCTreeControlItemToInsert>>::__construct_at_end(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005015a8` | 184 | library | hidden | `std::__1::__split_buffer<FCTreeControlItemToInsert, std::__1::allocator<FCTreeControlItemToInsert>&>::__construct_at_end(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100501660` | 232 | library | hidden | `std::__1::vector<FCTreeControlItemToInsert, std::__1::allocator<FCTreeControlItemToInsert>>::__swap_out_circular_buffer(std::__1::__split_buffer<FCTreeControlItemToInsert, std::__1::allocator<FCTreeControlItemToInsert>&>&)` | — | 1. `std::__1::__split_buffer<FCTreeControlItemToInsert, std::__1::allocator<FCTreeControlItemToInsert>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100501748` | 124 | library | hidden | `std::__1::__split_buffer<FCTreeControlItemToInsert, std::__1::allocator<FCTreeControlItemToInsert>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<FCTreeControlItemToInsert>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<FCTreeControlItemToInsert>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005017c4` | 52 | Objective-C method | file-local | `-[FCChangeNoteSizeDlgController initWithWindow:]` | `id` | initWithWindow: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1005017f8` | 516 | Objective-C method | file-local | `-[FCChangeNoteSizeDlgController windowDidLoad]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1005019fc` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100501a98` | 16 | Objective-C method | file-local | `-[FCChangeNoteSizeDlgController setPercentage:]` | `void` | setPercentage: `short *` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100501aa8` | 148 | Objective-C method | file-local | `-[FCChangeNoteSizeDlgController dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100501b3c` | 16 | Objective-C method | file-local | `-[FCChangeNoteSizeDlgController onCancel:]` | `void` | onCancel: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100501b4c` | 480 | Objective-C method | file-local | `-[FCChangeNoteSizeDlgController onOK:]` | `void` | onOK: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100501d2c` | 12 | Objective-C method | file-local | `-[FCChangeNoteSizeDlgController onHelp:]` | `void` | onHelp: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100501d38` | 240 | Objective-C method | file-local | `-[FCChangeNoteSizeDlgController controlTextDidChange:]` | `void` | controlTextDidChange: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100501e28` | 16 | Objective-C method | file-local | `-[FCChangeNoteSizeDlgController lastValidPercentageValue]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100501e38` | 12 | Objective-C method | file-local | `-[FCChangeNoteSizeDlgController setLastValidPercentageValue:]` | `void` | setLastValidPercentageValue: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100501e44` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100501e54` | 24 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100501e6c` | 12 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100501e78` | 240 | method | hidden | `edraw::EPageMgr::DrawPage(short, PartExtractMode, ERECT const*, bool, RECALC_MODE, EPAGERANGE const*, bool)` | — | 1. `short`<br>2. `PartExtractMode`<br>3. `ERECT const*`<br>4. `bool`<br>5. `RECALC_MODE`<br>6. `EPAGERANGE const*` (layout: [EPAGERANGE](record-layouts.md#layout-EPAGERANGE))<br>7. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100501f68` | 792 | method | hidden | `edraw::EPageMgr::DrawPage(short, PartExtractMode, ERECT const*, EHRECT const&, bool, RECALC_MODE, EPAGERANGE const*, bool)` | — | 1. `short`<br>2. `PartExtractMode`<br>3. `ERECT const*`<br>4. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>5. `bool`<br>6. `RECALC_MODE`<br>7. `EPAGERANGE const*` (layout: [EPAGERANGE](record-layouts.md#layout-EPAGERANGE))<br>8. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100502280` | 396 | method | hidden | `edraw::EPageMgr::GoToPage(short, short&, short&, PartExtractMode, EHRECT const&, PAGELAYOUT_STUFF&, EPAGERANGE const*, bool)` | — | 1. `short`<br>2. `short&`<br>3. `short&`<br>4. `PartExtractMode`<br>5. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>6. `PAGELAYOUT_STUFF&`<br>7. `EPAGERANGE const*` (layout: [EPAGERANGE](record-layouts.md#layout-EPAGERANGE))<br>8. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x10050240c` | 4,348 | method | hidden | `edraw::EPageMgr::DoDrawPage(short, short&, short&, PartExtractMode, ERECT const*, EHRECT const&, bool, RECALC_MODE, PAGELAYOUT_STUFF&, EPAGERANGE const*, bool, Efix32BoundRect&)` | — | 1. `short`<br>2. `short&`<br>3. `short&`<br>4. `PartExtractMode`<br>5. `ERECT const*`<br>6. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>7. `bool`<br>8. `RECALC_MODE`<br>9. `PAGELAYOUT_STUFF&`<br>10. `EPAGERANGE const*` (layout: [EPAGERANGE](record-layouts.md#layout-EPAGERANGE))<br>11. `bool`<br>12. `Efix32BoundRect&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100503508` | 880 | method | hidden | `edraw::EPageMgr::DrawPageInit(short, short&, short, ERECT const*, bool, ERECT&, ERECT&, EPAGERANGE const*, bool) const` | — | 1. `short`<br>2. `short&`<br>3. `short`<br>4. `ERECT const*`<br>5. `bool`<br>6. `ERECT&`<br>7. `ERECT&`<br>8. `EPAGERANGE const*` (layout: [EPAGERANGE](record-layouts.md#layout-EPAGERANGE))<br>9. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100503878` | 568 | method | hidden | `edraw::EPageMgr::DrawPageEdges(ERECT const&, EHRECT const&) const` | — | 1. `ERECT const&`<br>2. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100503ab0` | 296 | template instantiation | hidden | `FinVector<edraw::StaffSystemInfo>::AddItem(edraw::StaffSystemInfo const&)` | — | 1. `edraw::StaffSystemInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100503bd8` | 1,892 | method | hidden | `edraw::StaffSystemInfo::DrawStaffSystemInit(short, short&, int, int&, ERECT const&, ERECT&, PartExtractMode, RECALC_MODE, bool)` | — | 1. `short`<br>2. `short&`<br>3. `int`<br>4. `int&`<br>5. `ERECT const&`<br>6. `ERECT&`<br>7. `PartExtractMode`<br>8. `RECALC_MODE`<br>9. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x10050433c` | 188 | template instantiation | hidden | `FinVector<edraw::StaffSystemInfo>::DeleteItem(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1005043f8` | 1,484 | method | hidden | `edraw::StaffSystemInfo::DrawSystemRectsAndAddStaffHandles(ERECT const&, EHRECT const&) const` | — | 1. `ERECT const&`<br>2. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1005049c4` | 72 | method | hidden | `edraw::EPageMgr::DrawPageItems(ERECT const&, ERECT const&)` | — | 1. `ERECT const&`<br>2. `ERECT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100504a0c` | 12 | namespace function | hidden | `edraw::GetDrawFlags()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100504a18` | 2,236 | method | hidden | `edraw::FinaleInitPageLayoutHandleTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1005052d4` | 320 | method | hidden | `edraw::EPageMgr::DrawPageBasedTextBlocks(ERECT const&, ERECT const&)` | — | 1. `ERECT const&`<br>2. `ERECT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100505414` | 144 | method | hidden | `edraw::EPageMgr::DrawPageBasedGraphics(ERECT const&, ERECT const&)` | — | 1. `ERECT const&`<br>2. `ERECT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1005054a4` | 628 | method | hidden | `edraw::EPageMgr::DrawPageBasedOssias(short, ERECT const&)` | — | 1. `short`<br>2. `ERECT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100505718` | 20 | namespace function | hidden | `edraw::SetDrawFlags(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x10050572c` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100505774` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005057a0` | 108 | constructor | hidden | `edraw::FinaleInitPageLayoutHandleTest::FinaleInitPageLayoutHandleTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x10050580c` | 144 | library | hidden | `std::__1::vector<edraw::StaffSystemInfo, std::__1::allocator<edraw::StaffSystemInfo>>::__swap_out_circular_buffer(std::__1::__split_buffer<edraw::StaffSystemInfo, std::__1::allocator<edraw::StaffSystemInfo>&>&)` | — | 1. `std::__1::__split_buffer<edraw::StaffSystemInfo, std::__1::allocator<edraw::StaffSystemInfo>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10050589c` | 124 | library | hidden | `std::__1::__split_buffer<edraw::StaffSystemInfo, std::__1::allocator<edraw::StaffSystemInfo>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edraw::StaffSystemInfo>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<edraw::StaffSystemInfo>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100505918` | 76 | library | hidden | `std::__1::__split_buffer<edraw::StaffSystemInfo, std::__1::allocator<edraw::StaffSystemInfo>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100505964` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100505974` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100505984` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x10050598c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100505994` | 580 | static initializer | file-local | `__GLOBAL__sub_I_DRAWPAGE.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:296` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b12810` | 80 | cold clone | file-local | `-[FCChangeNoteSizeDlgController windowDidLoad].cold.1`<br>part of `0x1005017f8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005017f8; range-inference:296` |
| `0x100b12860` | 52 | cold clone | file-local | `-[FCChangeNoteSizeDlgController windowDidLoad].cold.2`<br>part of `0x1005017f8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005017f8; range-inference:296` |
| `0x100b12894` | 80 | cold clone | file-local | `-[FCChangeNoteSizeDlgController onOK:].cold.1`<br>part of `0x100501b4c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100501b4c; range-inference:296` |
| `0x100b128e4` | 52 | cold clone | file-local | `-[FCChangeNoteSizeDlgController onOK:].cold.2`<br>part of `0x100501b4c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100501b4c; range-inference:296` |
| `0x100b12918` | 36 | cold clone | file-local | `edraw::EPageMgr::DrawPage(short, PartExtractMode, ERECT const*, bool, RECALC_MODE, EPAGERANGE const*, bool) (.cold.1)`<br>part of `0x100501e78` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100501e78; range-inference:296` |
| `0x100b1293c` | 36 | cold clone | file-local | `edraw::EPageMgr::DrawPageInit(short, short&, short, ERECT const*, bool, ERECT&, ERECT&, EPAGERANGE const*, bool) const (.cold.1)`<br>part of `0x100503508` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100503508; range-inference:296` |
| `0x100b12960` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::DrawStaffSystemInit(short, short&, int, int&, ERECT const&, ERECT&, PartExtractMode, RECALC_MODE, bool) (.cold.1)`<br>part of `0x100503bd8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100503bd8; range-inference:296` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286894c` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCNewOptionsPage` | most functions of `fcdlg::FCNewOptionsPage` are here |  | `N5fcdlg16FCNewOptionsPageE` |
| `0x102868967` | 15 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for CellUserData` | lies between data placed in this file |  | `12CellUserData` |
| `0x102868976` | 16 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FCTreeControl` | most functions of `FCTreeControl` are here |  | `13FCTreeControl` |
| `0x102868986` | 11 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for UDlgTable` | most functions of `UDlgTable` are here |  | `9UDlgTable` |
| `0x102868991` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FCTreeControlItemToInsert` | most functions of `FCTreeControlItemToInsert` are here |  | `25FCTreeControlItemToInsert` |
| `0x1028689ad` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<Column1Data>` | most functions of `FinVector<Column1Data>` are here |  | `9FinVectorI11Column1DataE` |
| `0x1028689c7` | 40 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<FCTreeControlItemToInsert>` | most functions of `FinVector<FCTreeControlItemToInsert>` are here |  | `9FinVectorI25FCTreeControlItemToInsertE` |
| `0x1028ee820` | 704 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCNewOptionsPage` | used by code in this file only | 2 functions (`fcdlg::FCNewOptionsPage::FCNewOptionsPage`, `fcdlg::FCNewOptionsPage::~FCNewOptionsPage`) | 1 group, 86 slots; see Classes |
| `0x1028eeae0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCNewOptionsPage` | most functions of `fcdlg::FCNewOptionsPage` are here |  | single base: `fcdlg::FCFinOptionPropertyPage` (public) |
| `0x1028eeaf8` | 184 | `__DATA_CONST,__const` | vtable | hidden | `vtable for UDlgTable` | used by code in this file only | 2 functions (`UDlgTable::UDlgTable`, `UDlgTable::UDlgTable`) | 1 group, 21 slots; see Classes |
| `0x1028eebb0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for CellUserData` | lies between data placed in this file |  | no base |
| `0x1028eebc0` | 184 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FCTreeControl` | virtual functions of `FCTreeControl` are in this file | 4 functions (`fcdlg::SetupWizardTemplate::SetupWizardTemplate`, `FCTreeControl::~FCTreeControl`, …): read 8 at +0x58 | 1 group, 21 slots; see Classes |
| `0x1028eec78` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for UDlgTable` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 82) | 1 function (`fcdlg::`) | no base |
| `0x1028eec88` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FCTreeControl` | most functions of `FCTreeControl` are here |  | single base: `UDlgTable` (public) |
| `0x1028eeca0` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FCTreeControlItemToInsert` | used by code in this file only | 7 functions (`FCTreeControl::MoveDataBrowserItem`, `FinVector<FCTreeControlItemToInsert>::AddItem`, …) | 1 group, 2 slots; see Classes |
| `0x1028eecc0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FCTreeControlItemToInsert` | most functions of `FCTreeControlItemToInsert` are here |  | single base: `FCTreeControlItem` (public) |
| `0x1028eecd8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<Column1Data>` | used by code in this file only | 3 functions (`FCTreeControl::InsertItemAtEnd`, `FinVector<Column1Data>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028eed00` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<Column1Data>` | most functions of `FinVector<Column1Data>` are here |  | no base |
| `0x1028eed10` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<FCTreeControlItemToInsert>` | used by code in this file only | 3 functions (`FCTreeControl::MoveDataBrowserItem`, `FinVector<FCTreeControlItemToInsert>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028eed38` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<FCTreeControlItemToInsert>` | most functions of `FinVector<FCTreeControlItemToInsert>` are here |  | no base |
| `0x1028eed48` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edraw::FinaleInitPageLayoutHandleTest` | used by code in this file only | 1 function (`edraw::FinaleInitPageLayoutHandleTest::FinaleInitPageLayoutHandleTest`) | 1 group, 3 slots; see Classes |
| `0x102958440` | ≤ 8 | `__DATA,__data` | qualified variable | file-local | `edraw::DrawFlags` | used only by code in this file | 2 functions (`edraw::GetDrawFlags`, `edraw::SetDrawFlags`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102b75dd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWPAGE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75de8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWPAGE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75df8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWPAGE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75e08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWPAGE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75e18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWPAGE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75e28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWPAGE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75e38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWPAGE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75e48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWPAGE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75e58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWPAGE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75e68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWPAGE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75e78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWPAGE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75e88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWPAGE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75e98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWPAGE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75ea8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWPAGE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75eb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWPAGE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75ec8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWPAGE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75ed8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWPAGE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75ee8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWPAGE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75ef8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWPAGE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75f08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWPAGE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75f18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRAWPAGE.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102bc1bc0` | ≤ 24 | `__DATA,__common` | qualified variable | hidden | `edraw::FinaleInitPageLayoutHandleInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_DRAWPAGE.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCNewOptionsPage`

Vtable `0x1028ee820`, 704 bytes, 1 group(s), 86 slot(s). Typeinfo: single base: `fcdlg::FCFinOptionPropertyPage` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCNewOptionsPage::~FCNewOptionsPage()` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 1 | function `fcdlg::FCNewOptionsPage::~FCNewOptionsPage()` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCNewOptionsPage::OnOK()` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 7 | function `fcdlg::FCNewOptionsPage::OnInitDialog()` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 8 | function `fcdlg::FCNewOptionsPage::OnWM_COMMAND(int, int, long, long)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCNewOptionsPage::DoDataExchange(void*)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 12 | function `fcdlg::FCFinPropertyPage::IsCheckboxChecked(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 13 | function `fcdlg::FCFinPropertyPage::IsRadioButtonChecked(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCFinPropertyPage::CheckFCDlgRadioButton(short, short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 16 | function `fcdlg::FCFinPropertyPage::CheckFCDlgButton(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, char const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, char const*, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, FinString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, FinUString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 21 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 22 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, icu::UnicodeString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 23 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, __CFString const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `fcdlg::FCFinPropertyPage::GetFCDlgItem(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 25 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, char*, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 26 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 27 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, FinString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, FinUString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 29 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 30 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemChar(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 31 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemCharForFont(short, short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 32 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemChar(short, unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemCharForFont(short, unsigned int, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 34 | function `fcdlg::FCFinPropertyPage::EnableFCDlgItem(short, bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `fcdlg::FCMacPropertyPage::OnReset()` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `fcdlg::FCMacPropertyPage::OnApply()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `fcdlg::FCMacPropertyPage::OnQueryCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `fcdlg::FCNewOptionsPage::OnKillActive()` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 39 | function `fcdlg::FCNewOptionsPage::OnSetActive()` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 40 | function `fcdlg::FCMacPropertyPage::OnWizardBack()` | [2](002-findata.cpp.md) |
| 0 (0) | 41 | function `fcdlg::FCMacPropertyPage::OnWizardNext()` | [2](002-findata.cpp.md) |
| 0 (0) | 42 | function `fcdlg::FCMacPropertyPage::OnWizardFinish()` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemBlank(short, bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `fcdlg::FCFinPropertyPage::IsFCDlgItemBlank(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `fcdlg::FCFinPropertyPage::WhichRadioIsChecked(short, short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `fcdlg::FCFinPropertyPage::SetFCDlgFocus(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `fcdlg::FCFinPropertyPage::ResetFCDlgButton(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `fcdlg::FCFinPropertyPage::SetFCDlgButton(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemTwobyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemTwobyte(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUtwobyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUtwobyte(short, unsigned short)` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemFourbyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 54 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemFourbyte(short, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 55 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUfourbyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 56 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUfourbyte(short, unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemFloat(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 58 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemFloat(short, float, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 59 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemDouble(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemDouble(short, double, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemTextLength(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `fcdlg::FCFinPropertyPage::SelectFCDlgText(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 63 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemTextLimit(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 64 | function `fcdlg::FCFinPropertyPage::GetEFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUser(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 67 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEfix32(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEfix16(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUser(short, double, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 73 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 74 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 75 | function `fcdlg::FCFinPropertyPage::GetControlRect(short, EHRECT&)` | [2](002-findata.cpp.md) |
| 0 (0) | 76 | function `fcdlg::FCFinPropertyPage::ShowFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 77 | function `fcdlg::FCFinPropertyPage::HideFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 78 | function `fcdlg::FCFinPropertyPage::ShowHideFCDlgControl(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 79 | function `fcdlg::FCFinPropertyPage::UpdateFCDlgControl(short, bool, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 80 | function `fcdlg::FCFinPropertyPage::DisableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 81 | function `fcdlg::FCFinPropertyPage::EnableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 82 | function `fcdlg::FCFinPropertyPage::DestroyFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 83 | function `fcdlg::FCFinPropertyPage::IsFCDlgItemEnabled(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 84 | function `fcdlg::FCNewOptionsPage::LoadSettings()` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 85 | function `fcdlg::FCNewOptionsPage::OnValueModified()` | [296](296-DRAWPAGE.CPP.md) |

</details>
### `UDlgTable`

Vtable `0x1028eeaf8`, 184 bytes, 1 group(s), 21 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `UDlgTable::~UDlgTable()` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 1 | function `UDlgTable::~UDlgTable()` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 2 | function `UDlgTable::SetCellText(UTableCell const&, FinString const&, bool, bool, int, bool)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 3 | function `UDlgTable::SetCellText(UTableCell const&, FinUString const&, bool, bool, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 4 | function `UDlgTable::SetCellText(UTableCell const&, char const*, bool, bool, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 5 | function `UDlgTable::SetCellText(UTableCell const&, icu::UnicodeString const&, bool, bool, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 6 | function `UDlgTable::SetCellText(UTableCell const&, __CFString const*, bool, bool, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 7 | function `UDlgTable::DeleteRow(short, bool)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 8 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 9 | function `UDlgTable::OnInitDialog(EDLG, short, bool)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 10 | function `UDlgTable::CalcInitialSize(short&, short&) const` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 11 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 12 | function `UDlgTable::ColumnIsHierarchical(short) const` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 13 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 14 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 15 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 16 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 18 | function `UDlgTable::CanEditSubItem(int, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 19 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 20 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `FCTreeControl`

Vtable `0x1028eebc0`, 184 bytes, 1 group(s), 21 slot(s). Typeinfo: single base: `UDlgTable` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FCTreeControl::~FCTreeControl()` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 1 | function `FCTreeControl::~FCTreeControl()` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 2 | function `UDlgTable::SetCellText(UTableCell const&, FinString const&, bool, bool, int, bool)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 3 | function `UDlgTable::SetCellText(UTableCell const&, FinUString const&, bool, bool, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 4 | function `UDlgTable::SetCellText(UTableCell const&, char const*, bool, bool, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 5 | function `UDlgTable::SetCellText(UTableCell const&, icu::UnicodeString const&, bool, bool, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 6 | function `UDlgTable::SetCellText(UTableCell const&, __CFString const*, bool, bool, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 7 | function `FCTreeControl::DeleteRow(short, bool)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 8 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 9 | function `UDlgTable::OnInitDialog(EDLG, short, bool)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 10 | function `UDlgTable::CalcInitialSize(short&, short&) const` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 11 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 12 | function `UDlgTable::ColumnIsHierarchical(short) const` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 13 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 14 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 15 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 16 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 17 | function `FCTreeControl::SetInitialOptions()` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 18 | function `UDlgTable::CanEditSubItem(int, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 19 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 20 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `FCTreeControlItemToInsert`

Vtable `0x1028eeca0`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: single base: `FCTreeControlItem` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FCTreeControlItemToInsert::~FCTreeControlItemToInsert()` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 1 | function `FCTreeControlItemToInsert::~FCTreeControlItemToInsert()` | [296](296-DRAWPAGE.CPP.md) |

</details>
### `FinVector<Column1Data>`

Vtable `0x1028eecd8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<Column1Data>::~FinVector()` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 1 | function `FinVector<Column1Data>::~FinVector()` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 2 | function `FinVector<Column1Data>::SetSize(int)` | [296](296-DRAWPAGE.CPP.md) |

</details>
### `FinVector<FCTreeControlItemToInsert>`

Vtable `0x1028eed10`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<FCTreeControlItemToInsert>::~FinVector()` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 1 | function `FinVector<FCTreeControlItemToInsert>::~FinVector()` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 2 | function `FinVector<FCTreeControlItemToInsert>::SetSize(int)` | [296](296-DRAWPAGE.CPP.md) |

</details>
### `edraw::FinaleInitPageLayoutHandleTest`

Vtable `0x1028eed48`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `edraw::FinaleInitPageLayoutHandleTest::run(TestResult&)` | [296](296-DRAWPAGE.CPP.md) |

</details>
