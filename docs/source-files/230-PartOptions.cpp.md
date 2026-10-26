# PartOptions.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 230 of 635 · previous: [HPOptionsMarkup.cpp](229-HPOptionsMarkup.cpp.md) · next: [NoteShapesListMarkup.cpp](231-NoteShapesListMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100403488` |
| End (exclusive) | `0x100404394` |
| Bytes | 3,852 |
| Functions | 33 (33 names) |
| Static initializer | `__GLOBAL__sub_I_PartOptions.cpp` at `0x1004042dc`, 184 bytes |
| Types | static initializer 1, constructor 1, method 21, C function 4, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 37 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 24, file-local 9 |
| Main owners | `PartOptions` 20, (unqualified) 5, `std::__1` 4, `PartOptionsTags` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 4 (144 bytes) |
| Signatures | parameter types for 25, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 4 objects: qualified variable 3, static member 1 |
| Data bytes | 0 exact, plus at most 105 more |
| Exception tables | 10 (324 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100403488` | 192 | constructor | hidden | `PartOptionsTags::PartOptionsTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:230` |
| `0x100403548` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004035e4` | 80 | method | hidden | `PartOptionsTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:230` |
| `0x100403634` | 68 | method | hidden | `PartOptions::Load()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:230` |
| `0x100403678` | 88 | method | hidden | `PartOptions::Reset()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:230` |
| `0x1004036d0` | 76 | method | hidden | `PartOptions::Save() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:230` |
| `0x10040371c` | 248 | method | hidden | `PartOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:230` |
| `0x100403814` | 304 | method | hidden | `PartOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:230` |
| `0x100403944` | 16 | method | hidden | `PartOptions::GetPartExtractMode() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:230` |
| `0x100403954` | 20 | method | hidden | `PartOptions::SetPartExtractMode(PartExtractMode)` | — | 1. `PartExtractMode` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:230` |
| `0x100403968` | 16 | method | hidden | `PartOptions::PartExtractModeToIUList(PartExtractMode)` | — | 1. `PartExtractMode` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:230` |
| `0x100403978` | 108 | method | hidden | `PartOptions::GetViewStyleIUlist(ViewStyle const&) const` | — | 1. `ViewStyle const&` (layout: [ViewStyle](record-layouts.md#layout-ViewStyle))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:230` |
| `0x1004039e4` | 92 | method | hidden | `PartOptions::GetCurrentViewStyleIUlist() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:230` |
| `0x100403a40` | 20 | method | hidden | `PartOptions::ExistPartOptionsPart(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:230` |
| `0x100403a54` | 68 | method | hidden | `PartOptions::GetPartOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:230` |
| `0x100403a98` | 12 | method | hidden | `PartOptions::SetShowTransposed(PartOptions&, MarkupElement const&)` | — | 1. `PartOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:230` |
| `0x100403aa4` | 44 | method | hidden | `PartOptions::SetScrollViewStyleIUList(PartOptions&, MarkupElement const&)` | — | 1. `PartOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:230` |
| `0x100403ad0` | 44 | method | hidden | `PartOptions::SetStudioViewStyleIUList(PartOptions&, MarkupElement const&)` | — | 1. `PartOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:230` |
| `0x100403afc` | 44 | method | hidden | `PartOptions::SetPageViewStyleIUList(PartOptions&, MarkupElement const&)` | — | 1. `PartOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:230` |
| `0x100403b28` | 444 | method | hidden | `PartOptions::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:230` |
| `0x100403ce4` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PartOptions&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(PartOptions&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100403d0c` | 412 | method | hidden | `PartOptions::CreatePartOptions(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:230` |
| `0x100403ea8` | 100 | method | hidden | `PartOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:230` |
| `0x100403f0c` | 452 | method | hidden | `PartOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `unsigned short`<br>3. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:230` |
| `0x1004040d0` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PartOptions&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PartOptions&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PartOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PartOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PartOptions&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100404174` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PartOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PartOptions&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PartOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PartOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PartOptions&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004041e0` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PartOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PartOptions&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10040422c` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004042ac` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:230` |
| `0x1004042bc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:230` |
| `0x1004042cc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:230` |
| `0x1004042d4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:230` |
| `0x1004042dc` | 184 | static initializer | file-local | `__GLOBAL__sub_I_PartOptions.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:230` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0f970` | 36 | cold clone | file-local | `PartOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&) (.cold.1)`<br>part of `0x10040371c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10040371c; range-inference:230` |
| `0x100b0f994` | 36 | cold clone | file-local | `PartOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.1)`<br>part of `0x100403814` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100403814; range-inference:230` |
| `0x100b0f9b8` | 36 | cold clone | file-local | `PartOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.2)`<br>part of `0x100403814` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100403814; range-inference:230` |
| `0x100b0f9dc` | 36 | cold clone | file-local | `PartOptions::CreatePartOptions(MarkupElement const&, void*) (.cold.1)`<br>part of `0x100403d0c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100403d0c; range-inference:230` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102864630` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`PartOptions::CreateMarkupMap`) |  |
| `0x102bc0288` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `PartOptionsTags::instance` | used by code in this file only | 1 function (`PartOptionsTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc0290` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `PartOptions::markupReader` | most functions of `PartOptions` are here | 3 functions (`PartOptions::CreatePartOptions`, `__GLOBAL__sub_I_PartOptions.cpp`, …) | zero-filled |
| `0x102bc02d8` | ≤ 24 | `__DATA,__common` | static member | hidden | `PartOptions::m_markupMap` | used by code in this file only | 2 functions (`PartOptions::GetPartOptionsSetterFromTag`, `__GLOBAL__sub_I_PartOptions.cpp`) | zero-filled |
