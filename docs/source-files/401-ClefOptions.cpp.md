# ClefOptions.cpp

[Index](../SOURCE-FILES.md) · range 401 of 635 · previous: [DisplayColorsOptionsPage.cpp](400-DisplayColorsOptionsPage.cpp.md) · next: [ahString.cpp](402-ahString.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1006beb8c` |
| End (exclusive) | `0x1006c134c` |
| Bytes | 10,176 |
| Functions | 59 (59 names) |
| Static initializer | `__GLOBAL__sub_I_ClefOptions.cpp` at `0x1006c0fec`, 864 bytes |
| Types | static initializer 1, constructor 3, method 39, operator 1, C function 4, library 11 |
| Linkage | hidden 47, file-local 12 |
| Main owners | `ClefOptions` 29, `CLEFDEF` 12, `std::__1` 9, (unqualified) 5, `ClefOptionsTags` 2 |
| Cold parts at the end of the code | 6 (216 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1006beb8c` | 940 | constructor | hidden | `ClefOptionsTags::ClefOptionsTags()` |
| `0x1006bef38` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1006befd4` | 80 | method | hidden | `ClefOptionsTags::GetInstance()` |
| `0x1006bf024` | 68 | method | hidden | `CLEFDEF::GetClefDefSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1006bf068` | 44 | method | hidden | `CLEFDEF::SetAdjust(CLEFDEF*, MarkupElement const&)` |
| `0x1006bf094` | 44 | method | hidden | `CLEFDEF::SetClefChar(CLEFDEF*, MarkupElement const&)` |
| `0x1006bf0c0` | 44 | method | hidden | `CLEFDEF::SetClefYDisp(CLEFDEF*, MarkupElement const&)` |
| `0x1006bf0ec` | 44 | method | hidden | `CLEFDEF::SetBaseAdjust(CLEFDEF*, MarkupElement const&)` |
| `0x1006bf118` | 44 | method | hidden | `CLEFDEF::SetShapeID(CLEFDEF*, MarkupElement const&)` |
| `0x1006bf144` | 8 | method | hidden | `CLEFDEF::SetFont(CLEFDEF*, MarkupElement const&)` |
| `0x1006bf14c` | 16 | method | hidden | `CLEFDEF::SetIsShape(CLEFDEF*, MarkupElement const&)` |
| `0x1006bf15c` | 16 | method | hidden | `CLEFDEF::SetUseOwnFont(CLEFDEF*, MarkupElement const&)` |
| `0x1006bf16c` | 16 | method | hidden | `CLEFDEF::SetScaleToStaffHeight(CLEFDEF*, MarkupElement const&)` |
| `0x1006bf17c` | 864 | method | hidden | `CLEFDEF::CreateMarkupMap()` |
| `0x1006bf4dc` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CLEFDEF*, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(CLEFDEF*, MarkupElement const&)>>>::~map()` |
| `0x1006bf504` | 640 | method | hidden | `CLEFDEF::AddToMarkup(MarkupElement&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, short) const` |
| `0x1006bf784` | 220 | constructor | hidden | `ClefOptions::ClefOptions(ClefOptions const&)` |
| `0x1006bf860` | 4 | constructor | hidden | `ClefOptions::ClefOptions(ClefOptions const&)` |
| `0x1006bf864` | 156 | operator | hidden | `ClefOptions::operator=(ClefOptions const&)` |
| `0x1006bf900` | 148 | method | hidden | `ClefOptions::Load()` |
| `0x1006bf994` | 104 | method | hidden | `ClefOptions::ResetOptionsOnly()` |
| `0x1006bf9fc` | 80 | method | hidden | `ClefOptions::SaveOptionsOnly() const` |
| `0x1006bfa4c` | 128 | method | hidden | `ClefOptions::Save() const` |
| `0x1006bfacc` | 92 | method | hidden | `ClefOptions::Reset()` |
| `0x1006bfb28` | 88 | method | hidden | `ClefOptions::SaveClefDef(short) const` |
| `0x1006bfb80` | 68 | method | hidden | `ClefOptions::GetClefOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1006bfbc4` | 44 | method | hidden | `ClefOptions::SetDefaultClef(ClefOptions&, MarkupElement const&)` |
| `0x1006bfbf0` | 44 | method | hidden | `ClefOptions::SetEndMeasClefPercent(ClefOptions&, MarkupElement const&)` |
| `0x1006bfc1c` | 44 | method | hidden | `ClefOptions::SetEndMeasClefPosAdd(ClefOptions&, MarkupElement const&)` |
| `0x1006bfc48` | 44 | method | hidden | `ClefOptions::SetClefFront(ClefOptions&, MarkupElement const&)` |
| `0x1006bfc74` | 44 | method | hidden | `ClefOptions::SetClefBack(ClefOptions&, MarkupElement const&)` |
| `0x1006bfca0` | 12 | method | hidden | `ClefOptions::SetShowClefFirstSystemOnly(ClefOptions&, MarkupElement const&)` |
| `0x1006bfcac` | 44 | method | hidden | `ClefOptions::SetClefKey(ClefOptions&, MarkupElement const&)` |
| `0x1006bfcd8` | 44 | method | hidden | `ClefOptions::SetClefTime(ClefOptions&, MarkupElement const&)` |
| `0x1006bfd04` | 12 | method | hidden | `ClefOptions::SetCautionaryClefChanges(ClefOptions&, MarkupElement const&)` |
| `0x1006bfd10` | 64 | method | hidden | `ClefOptions::SetClefDef(ClefOptions&, MarkupElement const&)` |
| `0x1006bfd50` | 948 | method | hidden | `ClefOptions::CreateMarkupMap()` |
| `0x1006c0104` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ClefOptions&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(ClefOptions&, MarkupElement const&)>>>::~map()` |
| `0x1006c012c` | 520 | method | hidden | `ClefOptions::CreateClefOptions(MarkupElement const&, void*)` |
| `0x1006c0334` | 828 | method | hidden | `ClefOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` |
| `0x1006c0670` | 208 | method | hidden | `ClefOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` |
| `0x1006c0740` | 416 | method | hidden | `ClefOptions::InitializeLibIOList() const` |
| `0x1006c08e0` | 140 | method | hidden | `ClefOptions::ReadLibRecord(LIBFILE&)` |
| `0x1006c096c` | 140 | method | hidden | `ClefOptions::WriteLibRecord(LIBFILE&) const` |
| `0x1006c09f8` | 268 | method | hidden | `ClefOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` |
| `0x1006c0b04` | 332 | method | hidden | `ClefOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x1006c0c50` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` |
| `0x1006c0c84` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CLEFDEF*, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CLEFDEF*, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CLEFDEF*, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CLEFDEF*, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CLEFDEF*, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1006c0d28` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CLEFDEF*, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CLEFDEF*, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CLEFDEF*, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CLEFDEF*, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CLEFDEF*, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1006c0d94` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CLEFDEF*, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CLEFDEF*, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x1006c0de0` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1006c0e60` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ClefOptions&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ClefOptions&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ClefOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ClefOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ClefOptions&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1006c0f04` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ClefOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ClefOptions&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ClefOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ClefOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ClefOptions&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1006c0f70` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ClefOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ClefOptions&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x1006c0fbc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1006c0fcc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1006c0fdc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1006c0fe4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1006c0fec` | 864 | static initializer | file-local | `__GLOBAL__sub_I_ClefOptions.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b16fb4` | 36 | cold clone | file-local | `ClefOptions::CreateClefOptions(MarkupElement const&, void*) (.cold.1)`<br>part of `0x1006c012c` |
| `0x100b16fd8` | 36 | cold clone | file-local | `ClefOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.1)`<br>part of `0x1006c0670` |
| `0x100b16ffc` | 36 | cold clone | file-local | `ClefOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.2)`<br>part of `0x1006c0670` |
| `0x100b17020` | 36 | cold clone | file-local | `ClefOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&) (.cold.1)`<br>part of `0x1006c09f8` |
| `0x100b17044` | 36 | cold clone | file-local | `ClefOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.1)`<br>part of `0x1006c0b04` |
| `0x100b17068` | 36 | cold clone | file-local | `ClefOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.2)`<br>part of `0x1006c0b04` |
