# SymbolSelectDialog.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 358 of 635 · previous: [MSROTS.CPP](357-MSROTS.CPP.md) · next: [ViSetupMarkup.cpp](359-ViSetupMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100624fcc` |
| End (exclusive) | `0x100628ec4` |
| Bytes | 16,120 |
| Functions | 58 (60 names) |
| Static initializer | `__GLOBAL__sub_I_SymbolSelectDialog.cpp` at `0x100628148`, 3,452 bytes |
| Types | static initializer 1, constructor 1, destructor 3, method 36, operator 1, namespace function 2, C function 1, template instantiation 2, library 11 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 60 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 49, file-local 9 |
| Main owners | `edlg::SymbolSelectDialog` 38, `EnumIterator<SMuFLRange>` 3, `ChordAssign` 2, (unqualified) 2, `std::__1::map<SMuFLRange, int, std::__1::less<SMuFLRange>, std::__1::allocator<std::__1::pair<SMuFLRange const, int>>>` 2 |
| Cold parts at the end of the code | 2 (104 bytes) |
| Signatures | parameter types for 57, return types for 8; see [record layouts](record-layouts.md) |
| Data placed here | 35 objects: file-local static 23, function-local static 3, guard variable 2, static member 4, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 420 exact, plus at most 476 more |
| Exception tables | 19 (992 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100624fcc` | 892 | method | hidden | `ChordAssign::chorder(GET_LINK_STATE, EKeySig const&, int, int, ObjectPosition*) const` | — | 1. `GET_LINK_STATE`<br>2. `EKeySig const&`<br>3. `int`<br>4. `int`<br>5. `ObjectPosition*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100625348` | 1,224 | method | hidden | `ChordAssign::subchord(GET_LINK_STATE, EKeySig const&, int, int, int&, bool, int&) const` | — | 1. `GET_LINK_STATE`<br>2. `EKeySig const&`<br>3. `int`<br>4. `int`<br>5. `int&`<br>6. `bool`<br>7. `int&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100625810` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100625820` | 40 | library | file-local | `std::__1::map<SMuFLRange, std::__1::pair<unsigned int, unsigned int>, std::__1::less<SMuFLRange>, std::__1::allocator<std::__1::pair<SMuFLRange const, std::__1::pair<unsigned int, unsigned int>>>>::~map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100625848` | 40 | library | file-local | `std::__1::map<SMuFLRange, int, std::__1::less<SMuFLRange>, std::__1::allocator<std::__1::pair<SMuFLRange const, int>>>::~map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100625870` | 156 | namespace function | hidden | `edlg::CharacterSelectDialog(EWND, unsigned char&, ENIGMAFONT const&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `unsigned char&`<br>3. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x10062590c` | 4 | destructor | hidden | `edlg::SymbolSelectDialog::~SymbolSelectDialog()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100625910` | 148 | namespace function | hidden | `edlg::CharacterSelectDialog(EWND, unsigned int&, ENIGMAFONT const&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `unsigned int&`<br>3. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x1006259a4` | 192 | method | hidden | `edlg::SymbolSelectDialog::HandleChar(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100625a64` | 396 | method | hidden | `edlg::SymbolSelectDialog::DoCharSelect(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100625bf0` | 324 | method | hidden | `edlg::SymbolSelectDialog::HandleCommandMessage(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100625d34` | 428 | method | hidden | `edlg::SymbolSelectDialog::FilterRangesAndChars()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100625ee0` | 132 | destructor | hidden | `edlg::SymbolSelectDialog::~SymbolSelectDialog()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100625f64` | 20 | destructor | hidden | `edlg::SymbolSelectDialog::~SymbolSelectDialog()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100625f78` | 188 | method | hidden | `edlg::SymbolSelectDialog::GetSMuFLCharDescription(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100626034` | 108 | method | hidden | `edlg::SymbolSelectDialog::CharIsInRange(unsigned int, SMuFLRange)` | — | 1. `unsigned int`<br>2. `SMuFLRange` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x1006260a0` | 864 | method | hidden | `edlg::SymbolSelectDialog::FilterSymbolChars(SMuFLRange, FinUString const&)` | — | 1. `SMuFLRange`<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100626400` | 84 | library | hidden | `std::__1::map<SMuFLRange, int, std::__1::less<SMuFLRange>, std::__1::allocator<std::__1::pair<SMuFLRange const, int>>>::at(SMuFLRange const&) const`<br>also `std::__1::map<SMuFLRange, std::__1::pair<unsigned int, unsigned int>, std::__1::less<SMuFLRange>, std::__1::allocator<std::__1::pair<SMuFLRange const, std::__1::pair<unsigned int, unsigned int>>>>::at(SMuFLRange const&) const` | — | 1. `SMuFLRange const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100626454` | 576 | method | hidden | `edlg::SymbolSelectDialog::AddListBoxRangesBasedOnChars(std::__1::vector<unsigned int, std::__1::allocator<unsigned int>> const&, std::__1::vector<SMuFLRange, std::__1::allocator<SMuFLRange>>&)` | — | 1. `std::__1::vector<unsigned int, std::__1::allocator<unsigned int>> const&`<br>2. `std::__1::vector<SMuFLRange, std::__1::allocator<SMuFLRange>>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100626694` | 868 | method | hidden | `edlg::SymbolSelectDialog::OrderListBoxRanges(std::__1::vector<SMuFLRange, std::__1::allocator<SMuFLRange>>&)` | — | 1. `std::__1::vector<SMuFLRange, std::__1::allocator<SMuFLRange>>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x1006269f8` | 280 | method | hidden | `edlg::SymbolSelectDialog::PopulateSMuFLRangeListBox()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100626b10` | 156 | method | hidden | `edlg::SymbolSelectDialog::SetListBoxSelectionToSelectedRange()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100626bac` | 168 | method | hidden | `edlg::SymbolSelectDialog::InitializeSelectedSMuFLRangeBasedOnInputChar()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100626c54` | 60 | method | hidden | `edlg::SymbolSelectDialog::PopulateListBoxRangesComplete()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100626c90` | 100 | template instantiation | hidden | `EnumIterator<SMuFLRange>::end()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100626cf4` | 80 | operator | hidden | `EnumIterator<SMuFLRange>::operator++()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100626d44` | 728 | method | hidden | `edlg::SymbolSelectDialog::InitShSelDlg(EDLG, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x10062701c` | 4 | method | hidden | `edlg::SymbolSelectDialog::InitControlBindings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100627020` | 16 | method | hidden | `edlg::SymbolSelectDialog::CmperExists(SelectionDialogItem const&)` | — | 1. `SelectionDialogItem const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100627030` | 112 | method | hidden | `edlg::SymbolSelectDialog::GetInitialIndex(SelectionDialogItem const&)` | — | 1. `SelectionDialogItem const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x1006270a0` | 32 | method | hidden | `edlg::SymbolSelectDialog::CountObjects() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x1006270c0` | 640 | method | hidden | `edlg::SymbolSelectDialog::DrawObjectInRect(int, SelectionDialogItem const&, EHRECT&) const` | — | 1. `int`<br>2. `SelectionDialogItem const&`<br>3. `EHRECT&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100627340` | 8 | method | hidden | `edlg::SymbolSelectDialog::CreateCmperListSub()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100627348` | 100 | method | hidden | `edlg::SymbolSelectDialog::IndexToCMPER(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x1006273ac` | 4 | method | hidden | `edlg::SymbolSelectDialog::CMPERToIndex(SelectionDialogItem const&) const` | — | 1. `SelectionDialogItem const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x1006273b0` | 1,012 | method | hidden | `edlg::SymbolSelectDialog::SelectionChanged() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x1006277a4` | 100 | method | hidden | `edlg::SymbolSelectDialog::UpdateCommonControls(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100627808` | 820 | method | hidden | `edlg::SymbolSelectDialog::GetGridSize(int&, int&) const` | — | 1. `int&`<br>2. `int&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100627b3c` | 268 | method | hidden | `edlg::SymbolSelectDialog::InitZoomSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100627c48` | 4 | method | hidden | `edlg::SymbolSelectDialog::SwapMetaTools(SelectionDialogItem const&, SelectionDialogItem const&) const` | — | 1. `SelectionDialogItem const&`<br>2. `SelectionDialogItem const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100627c4c` | 24 | method | hidden | `edlg::SymbolSelectDialog::GetDialogID() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100627c64` | 8 | method | hidden | `edlg::SymbolSelectDialog::GetTag() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100627c6c` | 4 | method | hidden | `edlg::SymbolSelectDialog::DeleteMetaTool(SelectionDialogItem const&, int) const` | — | 1. `SelectionDialogItem const&`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100627c70` | 32 | method | hidden | `edlg::SymbolSelectDialog::SaveWindowPos()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100627c90` | 32 | method | hidden | `edlg::SymbolSelectDialog::SetWindowPos()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100627cb0` | 36 | method | hidden | `edlg::SymbolSelectDialog::SetWindowZoom(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100627cd4` | 36 | method | hidden | `edlg::SymbolSelectDialog::GetWindowZoom() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100627cf8` | 312 | constructor | hidden | `edlg::SymbolSelectDialog::SymbolSelectDialog(EWND, SelectionDialogItem&, ENIGMAFONT const&, bool, unsigned int)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `SelectionDialogItem&`<br>3. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>4. `bool`<br>5. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100627e30` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100627e78` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100627ea4` | 140 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<SMuFLRange, std::__1::pair<unsigned int, unsigned int>>, std::__1::__tree_node<std::__1::__value_type<SMuFLRange, std::__1::pair<unsigned int, unsigned int>>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<SMuFLRange, std::__1::pair<unsigned int, unsigned int>>, std::__1::__map_value_compare<SMuFLRange, std::__1::__value_type<SMuFLRange, std::__1::pair<unsigned int, unsigned int>>, std::__1::less<SMuFLRange>, true>, std::__1::allocator<std::__1::__value_type<SMuFLRange, std::__1::pair<unsigned int, unsigned int>>>>::__emplace_hint_unique_key_args<SMuFLRange, std::__1::pair<SMuFLRange const, std::__1::pair<unsigned int, unsigned int>> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<SMuFLRange, std::__1::pair<unsigned int, unsigned int>>, std::__1::__tree_node<std::__1::__value_type<SMuFLRange, std::__1::pair<unsigned int, unsigned int>>, void*>*, long>, SMuFLRange const&, std::__1::pair<SMuFLRange const, std::__1::pair<unsigned int, unsigned int>> const&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<int, std::__1::pair<int, int>>, std::__1::__tree_node<std::__1::__value_type<int, std::__1::pair<int, int>>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<int, std::__1::pair<int, int>>, std::__1::__map_value_compare<int, std::__1::__value_type<int, std::__1::pair<int, int>>, std::__1::less<int>, true>, std::__1::allocator<std::__1::__value_type<int, std::__1::pair<int, int>>>>::__emplace_hint_unique_key_args<int, std::__1::pair<int const, std::__1::pair<int, int>> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<int, std::__1::pair<int, int>>, std::__1::__tree_node<std::__1::__value_type<int, std::__1::pair<int, int>>, void*>*, long>, int const&, std::__1::pair<int const, std::__1::pair<int, int>> const&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<SMuFLRange, std::__1::pair<unsigned int, unsigned int>>, std::__1::__tree_node<std::__1::__value_type<SMuFLRange, std::__1::pair<unsigned int, unsigned int>>, void*>*, long>, bool>` | 1. `std::__1::__tree_const_iterator<std::__1::__value_type<SMuFLRange, std::__1::pair<unsigned int, unsigned int>>, std::__1::__tree_node<std::__1::__value_type<SMuFLRange, std::__1::pair<unsigned int, unsigned int>>, void*>*, long>`<br>2. `SMuFLRange const&`<br>3. `std::__1::pair<SMuFLRange const, std::__1::pair<unsigned int, unsigned int>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100627f30` | 72 | library | file-local | `std::__1::__throw_out_of_range(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100627f78` | 44 | library | file-local | `std::out_of_range::out_of_range(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100627fa4` | 140 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinUString, SMuFLRange>, std::__1::__tree_node<std::__1::__value_type<FinUString, SMuFLRange>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinUString, SMuFLRange>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, SMuFLRange>, compareStringByLocale, true>, std::__1::allocator<std::__1::__value_type<FinUString, SMuFLRange>>>::__emplace_unique_key_args<FinUString, std::__1::pair<FinUString, SMuFLRange>>(FinUString const&, std::__1::pair<FinUString, SMuFLRange>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinUString, SMuFLRange>, std::__1::__tree_node<std::__1::__value_type<FinUString, SMuFLRange>, void*>*, long>, bool>` (layout: [FinUString](record-layouts.md#layout-FinUString)) | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `std::__1::pair<FinUString, SMuFLRange>&&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100628030` | 112 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinUString, SMuFLRange>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinUString, SMuFLRange>, void*>>>> std::__1::__tree<std::__1::__value_type<FinUString, SMuFLRange>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, SMuFLRange>, compareStringByLocale, true>, std::__1::allocator<std::__1::__value_type<FinUString, SMuFLRange>>>::__construct_node<std::__1::pair<FinUString, SMuFLRange>>(std::__1::pair<FinUString, SMuFLRange>&&)` | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinUString, SMuFLRange>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinUString, SMuFLRange>, void*>>>>` (layout: [FinUString](record-layouts.md#layout-FinUString)) | 1. `std::__1::pair<FinUString, SMuFLRange>&&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006280a0` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinUString, SMuFLRange>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinUString, SMuFLRange>, void*>>>>::~unique_ptr()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006280e4` | 100 | template instantiation | hidden | `EnumIterator<SMuFLRange>::beforeBegin()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100628148` | 3,452 | static initializer | file-local | `__GLOBAL__sub_I_SymbolSelectDialog.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:358` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1557c` | 52 | cold clone | file-local | `ChordAssign::chorder(GET_LINK_STATE, EKeySig const&, int, int, ObjectPosition*) const (.cold.1)`<br>part of `0x100624fcc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100624fcc; range-inference:358` |
| `0x100b155b0` | 52 | cold clone | file-local | `ChordAssign::subchord(GET_LINK_STATE, EKeySig const&, int, int, int&, bool, int&) const (.cold.1)`<br>part of `0x100625348` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100625348; range-inference:358` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286be70` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edlg::SymbolSelectDialog` | most functions of `edlg::SymbolSelectDialog` are here |  | `N4edlg18SymbolSelectDialogE` |
| `0x1028f4ce8` | 368 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edlg::SymbolSelectDialog` | used by code in this file only | 2 functions (`edlg::SymbolSelectDialog::~SymbolSelectDialog`, `edlg::SymbolSelectDialog::SymbolSelectDialog`) | 1 group, 44 slots; see Classes |
| `0x1028f4e58` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edlg::SymbolSelectDialog` | most functions of `edlg::SymbolSelectDialog` are here |  | single base: `edlg::SelectDialog` (public) |
| `0x102959080` | ≤ 8 | `__DATA,__data` | function-local static | hidden | `EnumIterator<SMuFLRange>::end()::endIter` | static in `EnumIterator<SMuFLRange>::end()` | 1 function (`EnumIterator<SMuFLRange>::end`): read 4 at +0x0; write 4 at +0x0 |  |
| `0x102959088` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for EnumIterator<SMuFLRange>::end()::endIter` | static in `EnumIterator<SMuFLRange>::end()` | 1 function (`EnumIterator<SMuFLRange>::end`) |  |
| `0x102959090` | ≤ 8 | `__DATA,__data` | function-local static | hidden | `EnumIterator<SMuFLRange>::beforeBegin()::beforeBeginIter` | static in `EnumIterator<SMuFLRange>::beforeBegin()` | 1 function (`EnumIterator<SMuFLRange>::beforeBegin`): read 4 at +0x0; write 4 at +0x0 |  |
| `0x102959098` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for EnumIterator<SMuFLRange>::beforeBegin()::beforeBeginIter` | static in `EnumIterator<SMuFLRange>::beforeBegin()` | 1 function (`EnumIterator<SMuFLRange>::beforeBegin`) |  |
| `0x102b7b078` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SymbolSelectDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b088` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SymbolSelectDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b098` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SymbolSelectDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b0a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SymbolSelectDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b0b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SymbolSelectDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b0c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SymbolSelectDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b0d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SymbolSelectDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b0e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SymbolSelectDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b0f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SymbolSelectDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b108` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SymbolSelectDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b118` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SymbolSelectDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b128` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SymbolSelectDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b138` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SymbolSelectDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b148` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SymbolSelectDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b158` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SymbolSelectDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b168` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SymbolSelectDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b178` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SymbolSelectDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b188` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SymbolSelectDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b198` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SymbolSelectDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b1a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SymbolSelectDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b1b8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SymbolSelectDialog.cpp`) | zero-filled |
| `0x102b7b1d0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `SMuFLRanges` | used only by code in this file | 5 functions (`edlg::SymbolSelectDialog::CharIsInRange`, `edlg::SymbolSelectDialog::FilterSymbolChars`, …): read 8 at +0x0; write 8 at +0x0; write 8 at +0x10 | zero-filled |
| `0x102b7b1e8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `SMuFLRangeDescriptions` | used only by code in this file | 3 functions (`edlg::SymbolSelectDialog::OrderListBoxRanges`, `edlg::SymbolSelectDialog::PopulateSMuFLRangeListBox`, …): write 8 at +0x0; write 8 at +0x10 | zero-filled |
| `0x102b7b200` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `edlg::SymbolSelectDialog::FilterRangesAndChars()::b_refiltering` | static in `edlg::SymbolSelectDialog::FilterRangesAndChars()` | 1 function (`edlg::SymbolSelectDialog::FilterRangesAndChars`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc2fbc` | ≤ 16 | `__DATA,__common` | static member | hidden | `edlg::SymbolSelectDialog::s_savedWindowRect` | most functions of `edlg::SymbolSelectDialog` are here | 5 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 16 at +0x0; write 16 at +0x0 | zero-filled |
| `0x102bc2fcc` | ≤ 4 | `__DATA,__common` | static member | hidden | `edlg::SymbolSelectDialog::s_savedZoom` | most functions of `edlg::SymbolSelectDialog` are here | 5 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bc2fd0` | ≤ 16 | `__DATA,__common` | static member | hidden | `edlg::SymbolSelectDialog::s_savedWindowRectSMuFL` | most functions of `edlg::SymbolSelectDialog` are here | 5 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 16 at +0x0; write 16 at +0x0 | zero-filled |
| `0x102bc2fe0` | ≤ 8 | `__DATA,__common` | static member | hidden | `edlg::SymbolSelectDialog::s_savedZoomSMuFL` | most functions of `edlg::SymbolSelectDialog` are here | 5 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `edlg::SymbolSelectDialog`

Vtable `0x1028f4ce8`, 368 bytes, 1 group(s), 44 slot(s). Typeinfo: single base: `edlg::SelectDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `edlg::SymbolSelectDialog::~SymbolSelectDialog()` | [358](358-SymbolSelectDialog.cpp.md) |
| 0 (0) | 1 | function `edlg::SymbolSelectDialog::~SymbolSelectDialog()` | [358](358-SymbolSelectDialog.cpp.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 3 | function `edlg::SymbolSelectDialog::InitControlBindings()` | [358](358-SymbolSelectDialog.cpp.md) |
| 0 (0) | 4 | function `edlg::SymbolSelectDialog::InitZoomSettings()` | [358](358-SymbolSelectDialog.cpp.md) |
| 0 (0) | 5 | function `edlg::SelectDialog::SetCurrentZoom(int)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 6 | function `edlg::SymbolSelectDialog::SetWindowZoom(int)` | [358](358-SymbolSelectDialog.cpp.md) |
| 0 (0) | 7 | function `edlg::SymbolSelectDialog::GetWindowZoom() const` | [358](358-SymbolSelectDialog.cpp.md) |
| 0 (0) | 8 | function `edlg::SymbolSelectDialog::SaveWindowPos()` | [358](358-SymbolSelectDialog.cpp.md) |
| 0 (0) | 9 | function `edlg::SymbolSelectDialog::SetWindowPos()` | [358](358-SymbolSelectDialog.cpp.md) |
| 0 (0) | 10 | function `edlg::SymbolSelectDialog::InitShSelDlg(EDLG, bool)` | [358](358-SymbolSelectDialog.cpp.md) |
| 0 (0) | 11 | function `edlg::SelectDialog::DrawItems(short, short) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 12 | function `edlg::SelectDialog::SelectItem(EHPOINT const&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 13 | function `edlg::SymbolSelectDialog::CmperExists(SelectionDialogItem const&)` | [358](358-SymbolSelectDialog.cpp.md) |
| 0 (0) | 14 | function `edlg::SelectDialog::HiliteItem(int) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 15 | function `edlg::SymbolSelectDialog::CreateCmperListSub()` | [358](358-SymbolSelectDialog.cpp.md) |
| 0 (0) | 16 | function `edlg::SelectDialog::UpdateCmperListAfterCreate(SelectionDialogItem const&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 17 | function `edlg::SelectDialog::AddCmperToList(SelectionDialogItem const&, SelectionDialogItem const&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 18 | function `edlg::SymbolSelectDialog::IndexToCMPER(int) const` | [358](358-SymbolSelectDialog.cpp.md) |
| 0 (0) | 19 | function `edlg::SymbolSelectDialog::CMPERToIndex(SelectionDialogItem const&) const` | [358](358-SymbolSelectDialog.cpp.md) |
| 0 (0) | 20 | function `edlg::SymbolSelectDialog::SelectionChanged() const` | [358](358-SymbolSelectDialog.cpp.md) |
| 0 (0) | 21 | function `edlg::SymbolSelectDialog::UpdateCommonControls(int) const` | [358](358-SymbolSelectDialog.cpp.md) |
| 0 (0) | 22 | function `edlg::SelectDialog::HandleMoveItem(bool)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 23 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 24 | function `edlg::SelectDialog::HandleSwapItem(SelectionDialogItem const&, SelectionDialogItem const&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 25 | function `edlg::SelectDialog::HandleDeleteSub(EWND, SelectionDialogItem const&, bool&, DeleteAction&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 26 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 27 | function `edlg::SelectDialog::HandleDuplicateSub(SelectionDialogItem const&, SelectionDialogItem&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 28 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 29 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 30 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 31 | function `edlg::SymbolSelectDialog::HandleCommandMessage(int, int)` | [358](358-SymbolSelectDialog.cpp.md) |
| 0 (0) | 32 | function `edlg::SelectDialog::HandleKeyDown(long, long)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 33 | function `edlg::SelectDialog::GetNumberItemsSelected(bool) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 34 | function `edlg::SymbolSelectDialog::GetDialogID() const` | [358](358-SymbolSelectDialog.cpp.md) |
| 0 (0) | 35 | function `edlg::SymbolSelectDialog::HandleChar(int)` | [358](358-SymbolSelectDialog.cpp.md) |
| 0 (0) | 36 | function `edlg::SymbolSelectDialog::GetTag() const` | [358](358-SymbolSelectDialog.cpp.md) |
| 0 (0) | 37 | function `edlg::SelectDialog::InitItemsSub()` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 38 | function `edlg::SymbolSelectDialog::GetInitialIndex(SelectionDialogItem const&)` | [358](358-SymbolSelectDialog.cpp.md) |
| 0 (0) | 39 | function `edlg::SymbolSelectDialog::DrawObjectInRect(int, SelectionDialogItem const&, EHRECT&) const` | [358](358-SymbolSelectDialog.cpp.md) |
| 0 (0) | 40 | function `edlg::SymbolSelectDialog::SwapMetaTools(SelectionDialogItem const&, SelectionDialogItem const&) const` | [358](358-SymbolSelectDialog.cpp.md) |
| 0 (0) | 41 | function `edlg::SymbolSelectDialog::DeleteMetaTool(SelectionDialogItem const&, int) const` | [358](358-SymbolSelectDialog.cpp.md) |
| 0 (0) | 42 | function `edlg::SymbolSelectDialog::GetGridSize(int&, int&) const` | [358](358-SymbolSelectDialog.cpp.md) |
| 0 (0) | 43 | function `edlg::SymbolSelectDialog::CountObjects() const` | [358](358-SymbolSelectDialog.cpp.md) |

</details>
