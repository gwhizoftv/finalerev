# SymbolSelectDialog.cpp

[Index](../SOURCE-FILES.md) · range 358 of 635 · previous: [MSROTS.CPP](357-MSROTS.CPP.md) · next: [ViSetupMarkup.cpp](359-ViSetupMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100624fcc` |
| End (exclusive) | `0x100628ec4` |
| Bytes | 16,120 |
| Functions | 58 (60 names) |
| Static initializer | `__GLOBAL__sub_I_SymbolSelectDialog.cpp` at `0x100628148`, 3,452 bytes |
| Types | static initializer 1, constructor 1, destructor 3, method 36, operator 1, namespace function 2, C function 1, template instantiation 2, library 11 |
| Linkage | hidden 49, file-local 9 |
| Main owners | `edlg::SymbolSelectDialog` 38, `EnumIterator<SMuFLRange>` 3, `ChordAssign` 2, (unqualified) 2, `std::__1::map<SMuFLRange, int, std::__1::less<SMuFLRange>, std::__1::allocator<std::__1::pair<SMuFLRange const, int>>>` 2 |
| Cold parts at the end of the code | 2 (104 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100624fcc` | 892 | method | hidden | `ChordAssign::chorder(GET_LINK_STATE, EKeySig const&, int, int, ObjectPosition*) const` |
| `0x100625348` | 1,224 | method | hidden | `ChordAssign::subchord(GET_LINK_STATE, EKeySig const&, int, int, int&, bool, int&) const` |
| `0x100625810` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100625820` | 40 | library | file-local | `std::__1::map<SMuFLRange, std::__1::pair<unsigned int, unsigned int>, std::__1::less<SMuFLRange>, std::__1::allocator<std::__1::pair<SMuFLRange const, std::__1::pair<unsigned int, unsigned int>>>>::~map()` |
| `0x100625848` | 40 | library | file-local | `std::__1::map<SMuFLRange, int, std::__1::less<SMuFLRange>, std::__1::allocator<std::__1::pair<SMuFLRange const, int>>>::~map()` |
| `0x100625870` | 156 | namespace function | hidden | `edlg::CharacterSelectDialog(EWND, unsigned char&, ENIGMAFONT const&)` |
| `0x10062590c` | 4 | destructor | hidden | `edlg::SymbolSelectDialog::~SymbolSelectDialog()` |
| `0x100625910` | 148 | namespace function | hidden | `edlg::CharacterSelectDialog(EWND, unsigned int&, ENIGMAFONT const&)` |
| `0x1006259a4` | 192 | method | hidden | `edlg::SymbolSelectDialog::HandleChar(int)` |
| `0x100625a64` | 396 | method | hidden | `edlg::SymbolSelectDialog::DoCharSelect(int)` |
| `0x100625bf0` | 324 | method | hidden | `edlg::SymbolSelectDialog::HandleCommandMessage(int, int)` |
| `0x100625d34` | 428 | method | hidden | `edlg::SymbolSelectDialog::FilterRangesAndChars()` |
| `0x100625ee0` | 132 | destructor | hidden | `edlg::SymbolSelectDialog::~SymbolSelectDialog()` |
| `0x100625f64` | 20 | destructor | hidden | `edlg::SymbolSelectDialog::~SymbolSelectDialog()` |
| `0x100625f78` | 188 | method | hidden | `edlg::SymbolSelectDialog::GetSMuFLCharDescription(unsigned int)` |
| `0x100626034` | 108 | method | hidden | `edlg::SymbolSelectDialog::CharIsInRange(unsigned int, SMuFLRange)` |
| `0x1006260a0` | 864 | method | hidden | `edlg::SymbolSelectDialog::FilterSymbolChars(SMuFLRange, FinUString const&)` |
| `0x100626400` | 84 | library | hidden | `std::__1::map<SMuFLRange, int, std::__1::less<SMuFLRange>, std::__1::allocator<std::__1::pair<SMuFLRange const, int>>>::at(SMuFLRange const&) const`<br>also `std::__1::map<SMuFLRange, std::__1::pair<unsigned int, unsigned int>, std::__1::less<SMuFLRange>, std::__1::allocator<std::__1::pair<SMuFLRange const, std::__1::pair<unsigned int, unsigned int>>>>::at(SMuFLRange const&) const` |
| `0x100626454` | 576 | method | hidden | `edlg::SymbolSelectDialog::AddListBoxRangesBasedOnChars(std::__1::vector<unsigned int, std::__1::allocator<unsigned int>> const&, std::__1::vector<SMuFLRange, std::__1::allocator<SMuFLRange>>&)` |
| `0x100626694` | 868 | method | hidden | `edlg::SymbolSelectDialog::OrderListBoxRanges(std::__1::vector<SMuFLRange, std::__1::allocator<SMuFLRange>>&)` |
| `0x1006269f8` | 280 | method | hidden | `edlg::SymbolSelectDialog::PopulateSMuFLRangeListBox()` |
| `0x100626b10` | 156 | method | hidden | `edlg::SymbolSelectDialog::SetListBoxSelectionToSelectedRange()` |
| `0x100626bac` | 168 | method | hidden | `edlg::SymbolSelectDialog::InitializeSelectedSMuFLRangeBasedOnInputChar()` |
| `0x100626c54` | 60 | method | hidden | `edlg::SymbolSelectDialog::PopulateListBoxRangesComplete()` |
| `0x100626c90` | 100 | template instantiation | hidden | `EnumIterator<SMuFLRange>::end()` |
| `0x100626cf4` | 80 | operator | hidden | `EnumIterator<SMuFLRange>::operator++()` |
| `0x100626d44` | 728 | method | hidden | `edlg::SymbolSelectDialog::InitShSelDlg(EDLG, bool)` |
| `0x10062701c` | 4 | method | hidden | `edlg::SymbolSelectDialog::InitControlBindings()` |
| `0x100627020` | 16 | method | hidden | `edlg::SymbolSelectDialog::CmperExists(SelectionDialogItem const&)` |
| `0x100627030` | 112 | method | hidden | `edlg::SymbolSelectDialog::GetInitialIndex(SelectionDialogItem const&)` |
| `0x1006270a0` | 32 | method | hidden | `edlg::SymbolSelectDialog::CountObjects() const` |
| `0x1006270c0` | 640 | method | hidden | `edlg::SymbolSelectDialog::DrawObjectInRect(int, SelectionDialogItem const&, EHRECT&) const` |
| `0x100627340` | 8 | method | hidden | `edlg::SymbolSelectDialog::CreateCmperListSub()` |
| `0x100627348` | 100 | method | hidden | `edlg::SymbolSelectDialog::IndexToCMPER(int) const` |
| `0x1006273ac` | 4 | method | hidden | `edlg::SymbolSelectDialog::CMPERToIndex(SelectionDialogItem const&) const` |
| `0x1006273b0` | 1,012 | method | hidden | `edlg::SymbolSelectDialog::SelectionChanged() const` |
| `0x1006277a4` | 100 | method | hidden | `edlg::SymbolSelectDialog::UpdateCommonControls(int) const` |
| `0x100627808` | 820 | method | hidden | `edlg::SymbolSelectDialog::GetGridSize(int&, int&) const` |
| `0x100627b3c` | 268 | method | hidden | `edlg::SymbolSelectDialog::InitZoomSettings()` |
| `0x100627c48` | 4 | method | hidden | `edlg::SymbolSelectDialog::SwapMetaTools(SelectionDialogItem const&, SelectionDialogItem const&) const` |
| `0x100627c4c` | 24 | method | hidden | `edlg::SymbolSelectDialog::GetDialogID() const` |
| `0x100627c64` | 8 | method | hidden | `edlg::SymbolSelectDialog::GetTag() const` |
| `0x100627c6c` | 4 | method | hidden | `edlg::SymbolSelectDialog::DeleteMetaTool(SelectionDialogItem const&, int) const` |
| `0x100627c70` | 32 | method | hidden | `edlg::SymbolSelectDialog::SaveWindowPos()` |
| `0x100627c90` | 32 | method | hidden | `edlg::SymbolSelectDialog::SetWindowPos()` |
| `0x100627cb0` | 36 | method | hidden | `edlg::SymbolSelectDialog::SetWindowZoom(int)` |
| `0x100627cd4` | 36 | method | hidden | `edlg::SymbolSelectDialog::GetWindowZoom() const` |
| `0x100627cf8` | 312 | constructor | hidden | `edlg::SymbolSelectDialog::SymbolSelectDialog(EWND, SelectionDialogItem&, ENIGMAFONT const&, bool, unsigned int)` |
| `0x100627e30` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x100627e78` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100627ea4` | 140 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<SMuFLRange, std::__1::pair<unsigned int, unsigned int>>, std::__1::__tree_node<std::__1::__value_type<SMuFLRange, std::__1::pair<unsigned int, unsigned int>>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<SMuFLRange, std::__1::pair<unsigned int, unsigned int>>, std::__1::__map_value_compare<SMuFLRange, std::__1::__value_type<SMuFLRange, std::__1::pair<unsigned int, unsigned int>>, std::__1::less<SMuFLRange>, true>, std::__1::allocator<std::__1::__value_type<SMuFLRange, std::__1::pair<unsigned int, unsigned int>>>>::__emplace_hint_unique_key_args<SMuFLRange, std::__1::pair<SMuFLRange const, std::__1::pair<unsigned int, unsigned int>> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<SMuFLRange, std::__1::pair<unsigned int, unsigned int>>, std::__1::__tree_node<std::__1::__value_type<SMuFLRange, std::__1::pair<unsigned int, unsigned int>>, void*>*, long>, SMuFLRange const&, std::__1::pair<SMuFLRange const, std::__1::pair<unsigned int, unsigned int>> const&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<int, std::__1::pair<int, int>>, std::__1::__tree_node<std::__1::__value_type<int, std::__1::pair<int, int>>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<int, std::__1::pair<int, int>>, std::__1::__map_value_compare<int, std::__1::__value_type<int, std::__1::pair<int, int>>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, std::__1::pair<int, int>>>>::__emplace_hint_unique_key_args<int, std::__1::pair<int const, std::__1::pair<int, int>> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<int, std::__1::pair<int, int>>, std::__1::__tree_node<std::__1::__value_type<int, std::__1::pair<int, int>>, void*>*, long>, int const&, std::__1::pair<int const, std::__1::pair<int, int>> const&)` |
| `0x100627f30` | 72 | library | file-local | `std::__1::__throw_out_of_range(char const*)` |
| `0x100627f78` | 44 | library | file-local | `std::out_of_range::out_of_range(char const*)` |
| `0x100627fa4` | 140 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinUString, SMuFLRange>, std::__1::__tree_node<std::__1::__value_type<FinUString, SMuFLRange>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinUString, SMuFLRange>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, SMuFLRange>, compareStringByLocale, true>, std::__1::allocator<std::__1::__value_type<FinUString, SMuFLRange>>>::__emplace_unique_key_args<FinUString, std::__1::pair<FinUString, SMuFLRange>>(FinUString const&, std::__1::pair<FinUString, SMuFLRange>&&)` |
| `0x100628030` | 112 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinUString, SMuFLRange>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinUString, SMuFLRange>, void*>>>> std::__1::__tree<std::__1::__value_type<FinUString, SMuFLRange>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, SMuFLRange>, compareStringByLocale, true>, std::__1::allocator<std::__1::__value_type<FinUString, SMuFLRange>>>::__construct_node<std::__1::pair<FinUString, SMuFLRange>>(std::__1::pair<FinUString, SMuFLRange>&&)` |
| `0x1006280a0` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinUString, SMuFLRange>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinUString, SMuFLRange>, void*>>>>::~unique_ptr()` |
| `0x1006280e4` | 100 | template instantiation | hidden | `EnumIterator<SMuFLRange>::beforeBegin()` |
| `0x100628148` | 3,452 | static initializer | file-local | `__GLOBAL__sub_I_SymbolSelectDialog.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b1557c` | 52 | cold clone | file-local | `ChordAssign::chorder(GET_LINK_STATE, EKeySig const&, int, int, ObjectPosition*) const (.cold.1)`<br>part of `0x100624fcc` |
| `0x100b155b0` | 52 | cold clone | file-local | `ChordAssign::subchord(GET_LINK_STATE, EKeySig const&, int, int, int&, bool, int&) const (.cold.1)`<br>part of `0x100625348` |
