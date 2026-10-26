# ArticAssignMarkup.cpp

[Index](../SOURCE-FILES.md) · range 269 of 635 · previous: [OssiaHeaderMarkup.cpp](268-OssiaHeaderMarkup.cpp.md) · next: [ChordSuffixEditorDlg.cpp](270-ChordSuffixEditorDlg.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100481db4` |
| End (exclusive) | `0x10048547c` |
| Bytes | 14,024 |
| Functions | 41 (43 names) |
| Static initializer | `__GLOBAL__sub_I_ArticAssignMarkup.cpp` at `0x1004853c4`, 184 bytes |
| Types | static initializer 1, constructor 1, destructor 1, method 24, namespace function 4, C++ function 1, C function 1, library 8 |
| Linkage | hidden 31, file-local 10 |
| Main owners | `ArticAssign` 19, `edlg` 4, `edlg::TIStuff` 4, `std::__1` 4, (unqualified) 3 |
| Cold parts at the end of the code | 2 (104 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100481db4` | 532 | namespace function | hidden | `edlg::TimeSignatureDialog(EWND, int, TIMESIG*, TIMESIG*, FINREGION*)` |
| `0x100481fc8` | 5,276 | namespace function | file-local | `edlg::TimeSignatureBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x100483464` | 684 | method | hidden | `edlg::TIStuff::UpdateTIControls(EDLG) const` |
| `0x100483710` | 224 | namespace function | file-local | `edlg::setDurationPopUp(EDLG, short, TIMESIG const&)` |
| `0x1004837f0` | 232 | method | hidden | `edlg::TIStuff::CheckDependencies(EDLG) const` |
| `0x1004838d8` | 448 | method | hidden | `edlg::TIStuff::InitializeAbbreviateCheckbox(EDLG) const` |
| `0x100483a98` | 188 | method | hidden | `edlg::TIStuff::SetAbbreviationBit(EDLG)` |
| `0x100483b54` | 360 | C++ function | hidden | `SetRegionToNextTimeSig(FINREGION&)` |
| `0x100483cbc` | 176 | namespace function | file-local | `edlg::DoDurationPopup(EDLG, short, short)` |
| `0x100483d6c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100483d7c` | 764 | constructor | hidden | `ArticAssignTags::ArticAssignTags()` |
| `0x100484078` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x100484114` | 80 | method | hidden | `ArticAssignTags::GetInstance()` |
| `0x100484164` | 180 | method | hidden | `ArticAssign::LoadMask(ArticAssign&, int, short, short)` |
| `0x100484218` | 16 | method | hidden | `ArticAssign::ResetFoundArticDefFlag()` |
| `0x100484228` | 88 | method | hidden | `ArticAssign::UnlinkPositioningMaskBits()` |
| `0x100484280` | 108 | method | hidden | `ArticAssign::GetArticAssignSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` |
| `0x1004842ec` | 4 | destructor | hidden | `MarkupReaderForPartialShareTag::~MarkupReaderForPartialShareTag()`<br>also `MarkupReaderForTag::~MarkupReaderForTag()`<br>also `MarkupReaderForTagBase::~MarkupReaderForTagBase()` |
| `0x1004842f0` | 60 | method | hidden | `ArticAssign::SetArticDef(ArticAssign&, ArticAssign&, MarkupElement const&)` |
| `0x10048432c` | 52 | method | hidden | `ArticAssign::SetHorzOffset(ArticAssign&, ArticAssign&, MarkupElement const&)` |
| `0x100484360` | 52 | method | hidden | `ArticAssign::SetHorzAdder(ArticAssign&, ArticAssign&, MarkupElement const&)` |
| `0x100484394` | 52 | method | hidden | `ArticAssign::SetVertOffset(ArticAssign&, ArticAssign&, MarkupElement const&)` |
| `0x1004843c8` | 52 | method | hidden | `ArticAssign::SetVertAdder(ArticAssign&, ArticAssign&, MarkupElement const&)` |
| `0x1004843fc` | 44 | method | hidden | `ArticAssign::SetHidden(ArticAssign&, ArticAssign&, MarkupElement const&)` |
| `0x100484428` | 48 | method | hidden | `ArticAssign::SetNeverStack(ArticAssign&, ArticAssign&, MarkupElement const&)` |
| `0x100484458` | 48 | method | hidden | `ArticAssign::SetAvoidSlur(ArticAssign&, ArticAssign&, MarkupElement const&)` |
| `0x100484488` | 52 | method | hidden | `ArticAssign::SetNumSlursAvoided(ArticAssign&, ArticAssign&, MarkupElement const&)` |
| `0x1004844bc` | 48 | method | hidden | `ArticAssign::SetOverridePlacement(ArticAssign&, ArticAssign&, MarkupElement const&)` |
| `0x1004844ec` | 48 | method | hidden | `ArticAssign::SetAboveEntry(ArticAssign&, ArticAssign&, MarkupElement const&)` |
| `0x10048451c` | 1,120 | method | hidden | `ArticAssign::CreateMarkupMap()` |
| `0x10048497c` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ArticAssign&, ArticAssign&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(ArticAssign&, ArticAssign&, MarkupElement const&)>>>::~map()` |
| `0x1004849a4` | 644 | method | hidden | `ArticAssign::CreateArticAssign(MarkupElement const&, void*)` |
| `0x100484c28` | 168 | method | hidden | `ArticAssign::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` |
| `0x100484cd0` | 1,088 | method | hidden | `ArticAssign::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, int, short, short) const` |
| `0x100485110` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x100485190` | 140 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__tree_node<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void*>*, long>, bool> std::__1::__tree<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x10048521c` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void*>>>>::~unique_ptr()` |
| `0x100485268` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ArticAssign&, ArticAssign&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ArticAssign&, ArticAssign&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ArticAssign&, ArticAssign&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ArticAssign&, ArticAssign&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ArticAssign&, ArticAssign&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x10048530c` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ArticAssign&, ArticAssign&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ArticAssign&, ArticAssign&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ArticAssign&, ArticAssign&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ArticAssign&, ArticAssign&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ArticAssign&, ArticAssign&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100485378` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ArticAssign&, ArticAssign&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ArticAssign&, ArticAssign&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x1004853c4` | 184 | static initializer | file-local | `__GLOBAL__sub_I_ArticAssignMarkup.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b1148c` | 52 | cold clone | file-local | `edlg::TIStuff::InitializeAbbreviateCheckbox(EDLG) const (.cold.1)`<br>part of `0x1004838d8` |
| `0x100b114c0` | 52 | cold clone | file-local | `edlg::TIStuff::InitializeAbbreviateCheckbox(EDLG) const (.cold.2)`<br>part of `0x1004838d8` |
