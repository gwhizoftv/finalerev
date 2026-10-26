# CategoryDesignerDlg.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 149 of 635 · previous: [TextEncoding.cpp](148-TextEncoding.cpp.md) · next: [MergerFileList.cpp](150-MergerFileList.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1002bdc44` |
| End (exclusive) | `0x1002c0ddc` |
| Bytes | 12,696 |
| Functions | 59 (59 names) |
| Static initializer | `__GLOBAL__sub_I_CategoryDesignerDlg.cpp` at `0x1002c08d0`, 1,292 bytes |
| Types | static initializer 1, constructor 4, destructor 6, method 29, namespace function 2, qualified function 2, C++ function 2, library 13 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 59 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 49, file-local 10 |
| Main owners | `fcdlg::CategoryDesignerDlg` 25, `fcdlg::NewCategoryDlg` 7, `CategoryListBox` 5, `std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>` 4, `std::__1::__tree<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, std::__1::__map_value_compare<short, std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>>>` 4 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 59, return types for 15; see [record layouts](record-layouts.md) |
| Data placed here | 32 objects: file-local static 21, static member 5, typeinfo 2, typeinfo name 2, vtable 2 |
| Data bytes | 1,335 exact, plus at most 400 more |
| Exception tables | 19 (648 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1002bdc44` | 124 | library | file-local | `std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>::map(std::initializer_list<std::__1::pair<short const, short>>, std::__1::less<short> const&)` | — | 1. `std::initializer_list<std::__1::pair<short const, short>>`<br>2. `std::__1::less<short> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002bdcc0` | 40 | library | file-local | `std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>::~map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002bdce8` | 40 | library | file-local | `std::__1::map<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>>>::~map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002bdd10` | 412 | constructor | hidden | `fcdlg::CategoryDesignerDlg::CategoryDesignerDlg(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002bdeac` | 4 | constructor | hidden | `fcdlg::CategoryDesignerDlg::CategoryDesignerDlg(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002bdeb0` | 172 | destructor | hidden | `fcdlg::CategoryDesignerDlg::~CategoryDesignerDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002bdf5c` | 4 | destructor | hidden | `fcdlg::CategoryDesignerDlg::~CategoryDesignerDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002bdf60` | 20 | destructor | hidden | `fcdlg::CategoryDesignerDlg::~CategoryDesignerDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002bdf74` | 284 | method | hidden | `fcdlg::CategoryDesignerDlg::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002be090` | 68 | method | hidden | `fcdlg::CategoryDesignerDlg::OnCategoryListSelchange()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002be0d4` | 772 | method | hidden | `fcdlg::CategoryDesignerDlg::OnDuplicatePressed()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002be3d8` | 460 | method | hidden | `fcdlg::CategoryDesignerDlg::OnRenamePressed()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002be5a4` | 712 | method | hidden | `fcdlg::CategoryDesignerDlg::OnDeletePressed()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002be86c` | 456 | method | hidden | `fcdlg::CategoryDesignerDlg::OnStaffListSelchange()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002bea34` | 236 | method | hidden | `fcdlg::CategoryDesignerDlg::OnEditStaffList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002beb20` | 284 | method | hidden | `fcdlg::CategoryDesignerDlg::OnVertAlignPopupSelchange()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002bec3c` | 180 | method | hidden | `fcdlg::CategoryDesignerDlg::UpdateExampleBitmaps()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002becf0` | 688 | method | hidden | `fcdlg::CategoryDesignerDlg::UpdateFontControls()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002befa0` | 356 | method | hidden | `fcdlg::CategoryDesignerDlg::OnFontControlsChanged()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002bf104` | 252 | method | hidden | `fcdlg::CategoryDesignerDlg::OnFontSizeChanged()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002bf200` | 304 | method | hidden | `fcdlg::CategoryDesignerDlg::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002bf330` | 104 | method | hidden | `CategoryListBox::Init(EDLG, short, bool, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `bool`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002bf398` | 124 | method | hidden | `CategoryListBox::SetSelectionByID(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002bf414` | 164 | method | hidden | `fcdlg::CategoryDesignerDlg::InitFontControls()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002bf4b8` | 320 | method | hidden | `fcdlg::CategoryDesignerDlg::InitPositioningPopups()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002bf5f8` | 828 | method | hidden | `fcdlg::CategoryDesignerDlg::UpdateControls()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002bf934` | 136 | method | hidden | `fcdlg::CategoryDesignerDlg::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002bf9bc` | 196 | method | hidden | `fcdlg::CategoryDesignerDlg::UpdateCatPositioning()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002bfa80` | 104 | method | hidden | `fcdlg::CategoryDesignerDlg::OnCancel()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002bfae8` | 4 | method | hidden | `fcdlg::CategoryDesignerDlg::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002bfaec` | 56 | method | hidden | `CategoryListBox::GetCurrentSelection(MarkingCategory&)` | — | 1. `MarkingCategory&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002bfb24` | 244 | C++ function | hidden | `InitHorzAlignmentPopupMenu(UPopupValueMenu&)` | — | 1. `UPopupValueMenu&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002bfc18` | 180 | C++ function | hidden | `InitVertAlignmentPopupMenu(UPopupValueMenu&)` | — | 1. `UPopupValueMenu&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002bfccc` | 148 | namespace function | file-local | `fcdlg::ExPosHorzUserItemProc(EDLG, short, EHRECT)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `EHRECT` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002bfd60` | 128 | namespace function | file-local | `fcdlg::ExPosVertUserItemProc(EDLG, short, EHRECT)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `EHRECT` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002bfde0` | 48 | method | hidden | `CategoryListBox::GetSelectionID() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002bfe10` | 380 | method | hidden | `CategoryListBox::UpdateCategories()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002bff8c` | 48 | destructor | hidden | `fcdlg::NewCategoryDlg::~NewCategoryDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002bffbc` | 96 | constructor | hidden | `fcdlg::NewCategoryDlg::NewCategoryDlg(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002c001c` | 8 | method | hidden | `fcdlg::NewCategoryDlg::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002c0024` | 76 | method | hidden | `fcdlg::NewCategoryDlg::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002c0070` | 188 | method | hidden | `fcdlg::NewCategoryDlg::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002c012c` | 4 | method | hidden | `fcdlg::NewCategoryDlg::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002c0130` | 92 | qualified function | hidden | `CategoryPopup::Init(EDLG, short, int)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002c018c` | 204 | qualified function | hidden | `CategoryPopup::UpdateCategories()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002c0258` | 52 | destructor | hidden | `fcdlg::NewCategoryDlg::~NewCategoryDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002c028c` | 196 | library | file-local | `std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>::map(std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>> const&)` | — | 1. `std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002c0350` | 208 | constructor | hidden | `fcdlg::StaffListSetupDlg::StaffListSetupDlg(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002c0420` | 168 | destructor | hidden | `fcdlg::StaffListSetupDlg::~StaffListSetupDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002c04c8` | 84 | library | hidden | `std::__1::map<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>>>::at(short const&) const` | — | 1. `short const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002c051c` | 84 | library | hidden | `std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>::at(short const&) const` | — | 1. `short const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002c0570` | 72 | library | file-local | `std::__1::__throw_out_of_range(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002c05b8` | 104 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, std::__1::__map_value_compare<short, std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>>>::__find_equal<short>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, short const&)` | `std::__1::__tree_node_base<void*>*&` | 1. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&`<br>2. `short const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002c0620` | 44 | library | file-local | `std::out_of_range::out_of_range(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002c064c` | 144 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, std::__1::__tree_node<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, std::__1::__map_value_compare<short, std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>>>::__emplace_hint_unique_key_args<short, std::__1::pair<short const, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, std::__1::__tree_node<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, void*>*, long>, short const&, std::__1::pair<short const, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>> const&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, std::__1::__tree_node<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, void*>*, long>, bool>` | 1. `std::__1::__tree_const_iterator<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, std::__1::__tree_node<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, void*>*, long>`<br>2. `short const&`<br>3. `std::__1::pair<short const, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002c06dc` | 320 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, std::__1::__map_value_compare<short, std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>>>::__find_equal<short>(std::__1::__tree_const_iterator<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, std::__1::__tree_node<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, short const&)` | `std::__1::__tree_node_base<void*>*&` | 1. `std::__1::__tree_const_iterator<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, std::__1::__tree_node<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, void*>*, long>`<br>2. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&`<br>3. `std::__1::__tree_node_base<void*>*&`<br>4. `short const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002c081c` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, void*>>>> std::__1::__tree<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, std::__1::__map_value_compare<short, std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>>>::__construct_node<std::__1::pair<short const, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>> const&>(std::__1::pair<short const, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>> const&)` | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, void*>>>>` | 1. `std::__1::pair<short const, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002c0888` | 72 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, void*>>>>::~unique_ptr()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002c08d0` | 1,292 | static initializer | file-local | `__GLOBAL__sub_I_CategoryDesignerDlg.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:149` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10285d676` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::NewCategoryDlg` | most functions of `fcdlg::NewCategoryDlg` are here |  | `N5fcdlg14NewCategoryDlgE` |
| `0x10285d68f` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::CategoryDesignerDlg` | most functions of `fcdlg::CategoryDesignerDlg` are here |  | `N5fcdlg19CategoryDesignerDlgE` |
| `0x1028def20` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::CategoryDesignerDlg` | used by code in this file only | 2 functions (`fcdlg::CategoryDesignerDlg::CategoryDesignerDlg`, `fcdlg::CategoryDesignerDlg::~CategoryDesignerDlg`) | 1 group, 75 slots; see Classes |
| `0x1028df188` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::NewCategoryDlg` | used by code in this file only | 5 functions (`fcdlg::CategoryDesignerDlg::OnDuplicatePressed`, `fcdlg::CategoryDesignerDlg::OnRenamePressed`, …) | 1 group, 75 slots; see Classes |
| `0x1028df3f0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::NewCategoryDlg` | most functions of `fcdlg::NewCategoryDlg` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x1028df408` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::CategoryDesignerDlg` | most functions of `fcdlg::CategoryDesignerDlg` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x1029eb600` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CategoryDesignerDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb610` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CategoryDesignerDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb620` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CategoryDesignerDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb630` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CategoryDesignerDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb640` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CategoryDesignerDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb650` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CategoryDesignerDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb660` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CategoryDesignerDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb670` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CategoryDesignerDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb680` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CategoryDesignerDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb690` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CategoryDesignerDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb6a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CategoryDesignerDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb6b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CategoryDesignerDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb6c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CategoryDesignerDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb6d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CategoryDesignerDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb6e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CategoryDesignerDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb6f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CategoryDesignerDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb700` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CategoryDesignerDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb710` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CategoryDesignerDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb720` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CategoryDesignerDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb730` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CategoryDesignerDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eb740` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CategoryDesignerDlg.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029eb750` | ≤ 24 | `__DATA,__bss` | static member | file-local | `fcdlg::s_kHorizPlacementImageMaps` | used only by code in this file | 2 functions (`fcdlg::ExPosHorzUserItemProc`, `__GLOBAL__sub_I_CategoryDesignerDlg.cpp`): write 8 at +0x0; write 8 at +0x10 | zero-filled |
| `0x1029eb768` | ≤ 24 | `__DATA,__bss` | static member | file-local | `fcdlg::s_kVertPlacementImageMap` | used only by code in this file | 2 functions (`fcdlg::ExPosVertUserItemProc`, `__GLOBAL__sub_I_CategoryDesignerDlg.cpp`) | zero-filled |
| `0x1029eb780` | ≤ 4 | `__DATA,__bss` | static member | file-local | `fcdlg::s_expHorizJustIdx` | used only by code in this file | 2 functions (`fcdlg::CategoryDesignerDlg::UpdateExampleBitmaps`, `fcdlg::ExPosHorzUserItemProc`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x1029eb784` | ≤ 4 | `__DATA,__bss` | static member | file-local | `fcdlg::s_expHorizAlignIdx` | used only by code in this file | 2 functions (`fcdlg::CategoryDesignerDlg::UpdateExampleBitmaps`, `fcdlg::ExPosHorzUserItemProc`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x1029eb788` | ≤ 8 | `__DATA,__bss` | static member | file-local | `fcdlg::s_expVertAlignIdx` | used only by code in this file | 2 functions (`fcdlg::CategoryDesignerDlg::UpdateExampleBitmaps`, `fcdlg::ExPosVertUserItemProc`): read 4 at +0x0; write 4 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::CategoryDesignerDlg`

Vtable `0x1028def20`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::CategoryDesignerDlg::~CategoryDesignerDlg()` | [149](149-CategoryDesignerDlg.cpp.md) |
| 0 (0) | 1 | function `fcdlg::CategoryDesignerDlg::~CategoryDesignerDlg()` | [149](149-CategoryDesignerDlg.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::CategoryDesignerDlg::OnCancel()` | [149](149-CategoryDesignerDlg.cpp.md) |
| 0 (0) | 6 | function `fcdlg::CategoryDesignerDlg::OnOK()` | [149](149-CategoryDesignerDlg.cpp.md) |
| 0 (0) | 7 | function `fcdlg::CategoryDesignerDlg::OnInitDialog()` | [149](149-CategoryDesignerDlg.cpp.md) |
| 0 (0) | 8 | function `fcdlg::CategoryDesignerDlg::OnWM_COMMAND(int, int, long, long)` | [149](149-CategoryDesignerDlg.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::CategoryDesignerDlg::DoDataExchange(void*)` | [149](149-CategoryDesignerDlg.cpp.md) |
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
### `fcdlg::NewCategoryDlg`

Vtable `0x1028df188`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::NewCategoryDlg::~NewCategoryDlg()` | [149](149-CategoryDesignerDlg.cpp.md) |
| 0 (0) | 1 | function `fcdlg::NewCategoryDlg::~NewCategoryDlg()` | [149](149-CategoryDesignerDlg.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCFinaleDialog::OnCancel()` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 6 | function `fcdlg::NewCategoryDlg::OnOK()` | [149](149-CategoryDesignerDlg.cpp.md) |
| 0 (0) | 7 | function `fcdlg::NewCategoryDlg::OnInitDialog()` | [149](149-CategoryDesignerDlg.cpp.md) |
| 0 (0) | 8 | function `fcdlg::NewCategoryDlg::OnWM_COMMAND(int, int, long, long)` | [149](149-CategoryDesignerDlg.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::NewCategoryDlg::DoDataExchange(void*)` | [149](149-CategoryDesignerDlg.cpp.md) |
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
