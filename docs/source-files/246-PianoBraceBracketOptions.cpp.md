# PianoBraceBracketOptions.cpp

[Index](../SOURCE-FILES.md) · range 246 of 635 · previous: [CREATESD.CPP](245-CREATESD.CPP.md) · next: [TieAlterMarkup.cpp](247-TieAlterMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1004309f4` |
| End (exclusive) | `0x100433120` |
| Bytes | 10,028 |
| Functions | 53 (53 names) |
| Static initializer | `__GLOBAL__sub_I_PianoBraceBracketOptions.cpp` at `0x100432e40`, 736 bytes |
| Types | static initializer 1, constructor 3, method 37, operator 1, C function 4, library 7 |
| Linkage | hidden 43, file-local 10 |
| Main owners | `PianoBraceBracketOptions` 31, `HENTRY` 8, `std::__1` 5, (unqualified) 5, `PianoBraceBracketOptionsTags` 2 |
| Cold parts at the end of the code | 5 (180 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1004309f4` | 100 | method | hidden | `HENTRY::MatchTCD(short, FETCH_TCD_PARAMS const&)` |
| `0x100430a58` | 280 | method | hidden | `HENTRY::MatchMIDIKeyNum(short, EKeySig const&, short, bool)` |
| `0x100430b70` | 60 | method | hidden | `HENTRY::NoteToRest()` |
| `0x100430bac` | 256 | method | hidden | `HENTRY::MatchScaleTone(EKeySig const&, short, short, bool)` |
| `0x100430cac` | 64 | method | hidden | `HENTRY::GetNoteOffset(short) const` |
| `0x100430cec` | 4 | method | hidden | `HENTRY::GetLinkState(int, EntryUnlinkableItems)` |
| `0x100430cf0` | 4 | method | hidden | `HENTRY::SetLinkState(int, SET_LINK_STATE, EntryUnlinkableItems)` |
| `0x100430cf4` | 92 | method | hidden | `HENTRY::ClearPosition(int, short)` |
| `0x100430d50` | 576 | constructor | hidden | `PianoBraceBracketOptionsTags::PianoBraceBracketOptionsTags()` |
| `0x100430f90` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x10043102c` | 80 | method | hidden | `PianoBraceBracketOptionsTags::GetInstance()` |
| `0x10043107c` | 300 | constructor | hidden | `PianoBraceBracketOptions::PianoBraceBracketOptions(PianoBraceBracketOptions const&)` |
| `0x1004311a8` | 4 | constructor | hidden | `PianoBraceBracketOptions::PianoBraceBracketOptions(PianoBraceBracketOptions const&)` |
| `0x1004311ac` | 288 | operator | hidden | `PianoBraceBracketOptions::operator=(PianoBraceBracketOptions const&)` |
| `0x1004312cc` | 72 | method | hidden | `PianoBraceBracketOptions::Load()` |
| `0x100431314` | 132 | method | hidden | `PianoBraceBracketOptions::Reset()` |
| `0x100431398` | 80 | method | hidden | `PianoBraceBracketOptions::Save() const` |
| `0x1004313e8` | 56 | method | hidden | `PianoBraceBracketOptions::ResetData()` |
| `0x100431420` | 68 | method | hidden | `PianoBraceBracketOptions::GetPianoBraceBracketOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x100431464` | 44 | method | hidden | `PianoBraceBracketOptions::SetDefBracketPos(PianoBraceBracketOptions&, MarkupElement const&)` |
| `0x100431490` | 76 | method | hidden | `PianoBraceBracketOptions::SetCenterThickness(PianoBraceBracketOptions&, MarkupElement const&)` |
| `0x1004314dc` | 76 | method | hidden | `PianoBraceBracketOptions::SetEndThickness(PianoBraceBracketOptions&, MarkupElement const&)` |
| `0x100431528` | 76 | method | hidden | `PianoBraceBracketOptions::SetOuterWingY(PianoBraceBracketOptions&, MarkupElement const&)` |
| `0x100431574` | 76 | method | hidden | `PianoBraceBracketOptions::SetInnerTipY(PianoBraceBracketOptions&, MarkupElement const&)` |
| `0x1004315c0` | 76 | method | hidden | `PianoBraceBracketOptions::SetInnerWingY(PianoBraceBracketOptions&, MarkupElement const&)` |
| `0x10043160c` | 76 | method | hidden | `PianoBraceBracketOptions::SetOuterTipX(PianoBraceBracketOptions&, MarkupElement const&)` |
| `0x100431658` | 76 | method | hidden | `PianoBraceBracketOptions::SetOuterTipY(PianoBraceBracketOptions&, MarkupElement const&)` |
| `0x1004316a4` | 76 | method | hidden | `PianoBraceBracketOptions::SetOuterWingX(PianoBraceBracketOptions&, MarkupElement const&)` |
| `0x1004316f0` | 76 | method | hidden | `PianoBraceBracketOptions::SetWidth(PianoBraceBracketOptions&, MarkupElement const&)` |
| `0x10043173c` | 76 | method | hidden | `PianoBraceBracketOptions::SetInnerTipX(PianoBraceBracketOptions&, MarkupElement const&)` |
| `0x100431788` | 76 | method | hidden | `PianoBraceBracketOptions::SetInnerWingX(PianoBraceBracketOptions&, MarkupElement const&)` |
| `0x1004317d4` | 1,116 | method | hidden | `PianoBraceBracketOptions::CreateMarkupMap()` |
| `0x100431c30` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PianoBraceBracketOptions&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(PianoBraceBracketOptions&, MarkupElement const&)>>>::~map()` |
| `0x100431c58` | 460 | method | hidden | `PianoBraceBracketOptions::CreatePianoBraceBracketOptions(MarkupElement const&, void*)` |
| `0x100431e24` | 208 | method | hidden | `PianoBraceBracketOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` |
| `0x100431ef4` | 916 | method | hidden | `PianoBraceBracketOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` |
| `0x100432288` | 152 | method | hidden | `PianoBraceBracketOptions::GetPianoBrace() const` |
| `0x100432320` | 276 | method | hidden | `PianoBraceBracketOptions::SetFromPianoBrace(PIANO_BRACE const&)` |
| `0x100432434` | 488 | method | hidden | `PianoBraceBracketOptions::InitializeLibIOList() const` |
| `0x10043261c` | 140 | method | hidden | `PianoBraceBracketOptions::ReadLibRecord(LIBFILE&)` |
| `0x1004326a8` | 140 | method | hidden | `PianoBraceBracketOptions::WriteLibRecord(LIBFILE&) const` |
| `0x100432734` | 588 | method | hidden | `PianoBraceBracketOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` |
| `0x100432980` | 640 | method | hidden | `PianoBraceBracketOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x100432c00` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` |
| `0x100432c34` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PianoBraceBracketOptions&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PianoBraceBracketOptions&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PianoBraceBracketOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PianoBraceBracketOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PianoBraceBracketOptions&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100432cd8` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PianoBraceBracketOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PianoBraceBracketOptions&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PianoBraceBracketOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PianoBraceBracketOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PianoBraceBracketOptions&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100432d44` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PianoBraceBracketOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PianoBraceBracketOptions&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x100432d90` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x100432e10` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100432e20` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100432e30` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x100432e38` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100432e40` | 736 | static initializer | file-local | `__GLOBAL__sub_I_PianoBraceBracketOptions.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b10270` | 36 | cold clone | file-local | `PianoBraceBracketOptions::CreatePianoBraceBracketOptions(MarkupElement const&, void*) (.cold.1)`<br>part of `0x100431c58` |
| `0x100b10294` | 36 | cold clone | file-local | `PianoBraceBracketOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.1)`<br>part of `0x100431e24` |
| `0x100b102b8` | 36 | cold clone | file-local | `PianoBraceBracketOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.2)`<br>part of `0x100431e24` |
| `0x100b102dc` | 36 | cold clone | file-local | `PianoBraceBracketOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&) (.cold.1)`<br>part of `0x100432734` |
| `0x100b10300` | 36 | cold clone | file-local | `PianoBraceBracketOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.1)`<br>part of `0x100432980` |
