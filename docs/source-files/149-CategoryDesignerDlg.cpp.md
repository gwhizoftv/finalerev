# CategoryDesignerDlg.cpp

[Index](../SOURCE-FILES.md) · range 149 of 635 · previous: [TextEncoding.cpp](148-TextEncoding.cpp.md) · next: [MergerFileList.cpp](150-MergerFileList.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1002bdc44` |
| End (exclusive) | `0x1002c0ddc` |
| Bytes | 12,696 |
| Functions | 59 (59 names) |
| Static initializer | `__GLOBAL__sub_I_CategoryDesignerDlg.cpp` at `0x1002c08d0`, 1,292 bytes |
| Types | static initializer 1, constructor 4, destructor 6, method 29, namespace function 2, qualified function 2, C++ function 2, library 13 |
| Linkage | hidden 49, file-local 10 |
| Main owners | `fcdlg::CategoryDesignerDlg` 25, `fcdlg::NewCategoryDlg` 7, `CategoryListBox` 5, `std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>` 4, `std::__1::__tree<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, std::__1::__map_value_compare<short, std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>>>` 4 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1002bdc44` | 124 | library | file-local | `std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>::map(std::initializer_list<std::__1::pair<short const, short>>, std::__1::less<short> const&)` |
| `0x1002bdcc0` | 40 | library | file-local | `std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>::~map()` |
| `0x1002bdce8` | 40 | library | file-local | `std::__1::map<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>>>::~map()` |
| `0x1002bdd10` | 412 | constructor | hidden | `fcdlg::CategoryDesignerDlg::CategoryDesignerDlg(EWND)` |
| `0x1002bdeac` | 4 | constructor | hidden | `fcdlg::CategoryDesignerDlg::CategoryDesignerDlg(EWND)` |
| `0x1002bdeb0` | 172 | destructor | hidden | `fcdlg::CategoryDesignerDlg::~CategoryDesignerDlg()` |
| `0x1002bdf5c` | 4 | destructor | hidden | `fcdlg::CategoryDesignerDlg::~CategoryDesignerDlg()` |
| `0x1002bdf60` | 20 | destructor | hidden | `fcdlg::CategoryDesignerDlg::~CategoryDesignerDlg()` |
| `0x1002bdf74` | 284 | method | hidden | `fcdlg::CategoryDesignerDlg::OnWM_COMMAND(int, int, long, long)` |
| `0x1002be090` | 68 | method | hidden | `fcdlg::CategoryDesignerDlg::OnCategoryListSelchange()` |
| `0x1002be0d4` | 772 | method | hidden | `fcdlg::CategoryDesignerDlg::OnDuplicatePressed()` |
| `0x1002be3d8` | 460 | method | hidden | `fcdlg::CategoryDesignerDlg::OnRenamePressed()` |
| `0x1002be5a4` | 712 | method | hidden | `fcdlg::CategoryDesignerDlg::OnDeletePressed()` |
| `0x1002be86c` | 456 | method | hidden | `fcdlg::CategoryDesignerDlg::OnStaffListSelchange()` |
| `0x1002bea34` | 236 | method | hidden | `fcdlg::CategoryDesignerDlg::OnEditStaffList()` |
| `0x1002beb20` | 284 | method | hidden | `fcdlg::CategoryDesignerDlg::OnVertAlignPopupSelchange()` |
| `0x1002bec3c` | 180 | method | hidden | `fcdlg::CategoryDesignerDlg::UpdateExampleBitmaps()` |
| `0x1002becf0` | 688 | method | hidden | `fcdlg::CategoryDesignerDlg::UpdateFontControls()` |
| `0x1002befa0` | 356 | method | hidden | `fcdlg::CategoryDesignerDlg::OnFontControlsChanged()` |
| `0x1002bf104` | 252 | method | hidden | `fcdlg::CategoryDesignerDlg::OnFontSizeChanged()` |
| `0x1002bf200` | 304 | method | hidden | `fcdlg::CategoryDesignerDlg::OnInitDialog()` |
| `0x1002bf330` | 104 | method | hidden | `CategoryListBox::Init(EDLG, short, bool, bool)` |
| `0x1002bf398` | 124 | method | hidden | `CategoryListBox::SetSelectionByID(unsigned short)` |
| `0x1002bf414` | 164 | method | hidden | `fcdlg::CategoryDesignerDlg::InitFontControls()` |
| `0x1002bf4b8` | 320 | method | hidden | `fcdlg::CategoryDesignerDlg::InitPositioningPopups()` |
| `0x1002bf5f8` | 828 | method | hidden | `fcdlg::CategoryDesignerDlg::UpdateControls()` |
| `0x1002bf934` | 136 | method | hidden | `fcdlg::CategoryDesignerDlg::OnOK()` |
| `0x1002bf9bc` | 196 | method | hidden | `fcdlg::CategoryDesignerDlg::UpdateCatPositioning()` |
| `0x1002bfa80` | 104 | method | hidden | `fcdlg::CategoryDesignerDlg::OnCancel()` |
| `0x1002bfae8` | 4 | method | hidden | `fcdlg::CategoryDesignerDlg::DoDataExchange(void*)` |
| `0x1002bfaec` | 56 | method | hidden | `CategoryListBox::GetCurrentSelection(MarkingCategory&)` |
| `0x1002bfb24` | 244 | C++ function | hidden | `InitHorzAlignmentPopupMenu(UPopupValueMenu&)` |
| `0x1002bfc18` | 180 | C++ function | hidden | `InitVertAlignmentPopupMenu(UPopupValueMenu&)` |
| `0x1002bfccc` | 148 | namespace function | file-local | `fcdlg::ExPosHorzUserItemProc(EDLG, short, EHRECT)` |
| `0x1002bfd60` | 128 | namespace function | file-local | `fcdlg::ExPosVertUserItemProc(EDLG, short, EHRECT)` |
| `0x1002bfde0` | 48 | method | hidden | `CategoryListBox::GetSelectionID() const` |
| `0x1002bfe10` | 380 | method | hidden | `CategoryListBox::UpdateCategories()` |
| `0x1002bff8c` | 48 | destructor | hidden | `fcdlg::NewCategoryDlg::~NewCategoryDlg()` |
| `0x1002bffbc` | 96 | constructor | hidden | `fcdlg::NewCategoryDlg::NewCategoryDlg(EWND)` |
| `0x1002c001c` | 8 | method | hidden | `fcdlg::NewCategoryDlg::OnWM_COMMAND(int, int, long, long)` |
| `0x1002c0024` | 76 | method | hidden | `fcdlg::NewCategoryDlg::OnInitDialog()` |
| `0x1002c0070` | 188 | method | hidden | `fcdlg::NewCategoryDlg::OnOK()` |
| `0x1002c012c` | 4 | method | hidden | `fcdlg::NewCategoryDlg::DoDataExchange(void*)` |
| `0x1002c0130` | 92 | qualified function | hidden | `CategoryPopup::Init(EDLG, short, int)` |
| `0x1002c018c` | 204 | qualified function | hidden | `CategoryPopup::UpdateCategories()` |
| `0x1002c0258` | 52 | destructor | hidden | `fcdlg::NewCategoryDlg::~NewCategoryDlg()` |
| `0x1002c028c` | 196 | library | file-local | `std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>::map(std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>> const&)` |
| `0x1002c0350` | 208 | constructor | hidden | `fcdlg::StaffListSetupDlg::StaffListSetupDlg(EWND)` |
| `0x1002c0420` | 168 | destructor | hidden | `fcdlg::StaffListSetupDlg::~StaffListSetupDlg()` |
| `0x1002c04c8` | 84 | library | hidden | `std::__1::map<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>>>::at(short const&) const` |
| `0x1002c051c` | 84 | library | hidden | `std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>::at(short const&) const` |
| `0x1002c0570` | 72 | library | file-local | `std::__1::__throw_out_of_range(char const*)` |
| `0x1002c05b8` | 104 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, std::__1::__map_value_compare<short, std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>>>::__find_equal<short>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, short const&)` |
| `0x1002c0620` | 44 | library | file-local | `std::out_of_range::out_of_range(char const*)` |
| `0x1002c064c` | 144 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, std::__1::__tree_node<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, std::__1::__map_value_compare<short, std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>>>::__emplace_hint_unique_key_args<short, std::__1::pair<short const, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, std::__1::__tree_node<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, void*>*, long>, short const&, std::__1::pair<short const, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>> const&)` |
| `0x1002c06dc` | 320 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, std::__1::__map_value_compare<short, std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>>>::__find_equal<short>(std::__1::__tree_const_iterator<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, std::__1::__tree_node<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, short const&)` |
| `0x1002c081c` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, void*>>>> std::__1::__tree<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, std::__1::__map_value_compare<short, std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>>>::__construct_node<std::__1::pair<short const, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>> const&>(std::__1::pair<short const, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>> const&)` |
| `0x1002c0888` | 72 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<short, std::__1::map<short, short, std::__1::less<short>, std::__1::allocator<std::__1::pair<short const, short>>>>, void*>>>>::~unique_ptr()` |
| `0x1002c08d0` | 1,292 | static initializer | file-local | `__GLOBAL__sub_I_CategoryDesignerDlg.cpp` |
