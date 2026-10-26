# ExtractPartOptions.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 109 of 635 · previous: [AlternateNotationOptions.cpp](108-AlternateNotationOptions.cpp.md) · next: [EXDLG.CPP](110-EXDLG.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1001e61d8` |
| End (exclusive) | `0x1001e7304` |
| Bytes | 4,396 |
| Functions | 31 (31 names) |
| Static initializer | `__GLOBAL__sub_I_ExtractPartOptions.cpp` at `0x1001e7024`, 736 bytes |
| Types | static initializer 1, constructor 2, method 16, operator 1, C function 4, library 7 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 37 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 21, file-local 10 |
| Main owners | `ExtractPartOptions` 17, `std::__1` 5, (unqualified) 5, `ExtractPartOptionsTags` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 6 (216 bytes) |
| Signatures | parameter types for 23, return types for 3; see [record layouts](record-layouts.md) |
| Data placed here | 25 objects: file-local static 21, qualified variable 2, static member 2 |
| Data bytes | 0 exact, plus at most 464 more |
| Exception tables | 11 (280 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1001e61d8` | 88 | constructor | hidden | `ExtractPartOptionsTags::ExtractPartOptionsTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:109` |
| `0x1001e6230` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001e62cc` | 80 | method | hidden | `ExtractPartOptionsTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:109` |
| `0x1001e631c` | 44 | constructor | hidden | `ExtractPartOptions::ExtractPartOptions(ExtractPartOptions const&)` | none (constructor) | 1. `ExtractPartOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:109` |
| `0x1001e6348` | 36 | operator | hidden | `ExtractPartOptions::operator=(ExtractPartOptions const&)` | — | 1. `ExtractPartOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:109` |
| `0x1001e636c` | 68 | method | hidden | `ExtractPartOptions::GetExtractPartOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:109` |
| `0x1001e63b0` | 12 | method | hidden | `ExtractPartOptions::SetAskForFileName(ExtractPartOptions&, MarkupElement const&)` | — | 1. `ExtractPartOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:109` |
| `0x1001e63bc` | 12 | method | hidden | `ExtractPartOptions::SetOpenPart(ExtractPartOptions&, MarkupElement const&)` | — | 1. `ExtractPartOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:109` |
| `0x1001e63c8` | 68 | method | hidden | `ExtractPartOptions::Load()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:109` |
| `0x1001e640c` | 84 | method | hidden | `ExtractPartOptions::Reset()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:109` |
| `0x1001e6460` | 76 | method | hidden | `ExtractPartOptions::Save() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:109` |
| `0x1001e64ac` | 240 | method | hidden | `ExtractPartOptions::InitializeLibIOList() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:109` |
| `0x1001e659c` | 140 | method | hidden | `ExtractPartOptions::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:109` |
| `0x1001e6628` | 140 | method | hidden | `ExtractPartOptions::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:109` |
| `0x1001e66b4` | 236 | method | hidden | `ExtractPartOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:109` |
| `0x1001e67a0` | 296 | method | hidden | `ExtractPartOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:109` |
| `0x1001e68c8` | 276 | method | hidden | `ExtractPartOptions::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:109` |
| `0x1001e69dc` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ExtractPartOptions&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(ExtractPartOptions&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001e6a04` | 476 | method | hidden | `ExtractPartOptions::CreateExtractPartOptions(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:109` |
| `0x1001e6be0` | 208 | method | hidden | `ExtractPartOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:109` |
| `0x1001e6cb0` | 308 | method | hidden | `ExtractPartOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:109` |
| `0x1001e6de4` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001e6e18` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ExtractPartOptions&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ExtractPartOptions&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ExtractPartOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ExtractPartOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ExtractPartOptions&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001e6ebc` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ExtractPartOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ExtractPartOptions&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ExtractPartOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ExtractPartOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ExtractPartOptions&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001e6f28` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ExtractPartOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ExtractPartOptions&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001e6f74` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001e6ff4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:109` |
| `0x1001e7004` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:109` |
| `0x1001e7014` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:109` |
| `0x1001e701c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:109` |
| `0x1001e7024` | 736 | static initializer | file-local | `__GLOBAL__sub_I_ExtractPartOptions.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:109` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0a444` | 36 | cold clone | file-local | `ExtractPartOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&) (.cold.1)`<br>part of `0x1001e66b4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001e66b4; range-inference:109` |
| `0x100b0a468` | 36 | cold clone | file-local | `ExtractPartOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.1)`<br>part of `0x1001e67a0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001e67a0; range-inference:109` |
| `0x100b0a48c` | 36 | cold clone | file-local | `ExtractPartOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.2)`<br>part of `0x1001e67a0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001e67a0; range-inference:109` |
| `0x100b0a4b0` | 36 | cold clone | file-local | `ExtractPartOptions::CreateExtractPartOptions(MarkupElement const&, void*) (.cold.1)`<br>part of `0x1001e6a04` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001e6a04; range-inference:109` |
| `0x100b0a4d4` | 36 | cold clone | file-local | `ExtractPartOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.1)`<br>part of `0x1001e6be0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001e6be0; range-inference:109` |
| `0x100b0a4f8` | 36 | cold clone | file-local | `ExtractPartOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.2)`<br>part of `0x1001e6be0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001e6be0; range-inference:109` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1029e72a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExtractPartOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e72b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExtractPartOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e72c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExtractPartOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e72d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExtractPartOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e72e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExtractPartOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e72f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExtractPartOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7308` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExtractPartOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7318` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExtractPartOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7328` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExtractPartOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7338` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExtractPartOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7348` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExtractPartOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7358` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExtractPartOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7368` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExtractPartOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7378` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExtractPartOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7388` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExtractPartOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7398` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExtractPartOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e73a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExtractPartOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e73b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExtractPartOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e73c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExtractPartOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e73d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExtractPartOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e73e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExtractPartOptions.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102bbd650` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `ExtractPartOptionsTags::instance` | used by code in this file only | 1 function (`ExtractPartOptionsTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbd658` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `ExtractPartOptions::markupReader` | most functions of `ExtractPartOptions` are here | 3 functions (`ExtractPartOptions::CreateExtractPartOptions`, `__GLOBAL__sub_I_ExtractPartOptions.cpp`, …) | zero-filled |
| `0x102bbd6a0` | ≤ 24 | `__DATA,__common` | static member | hidden | `ExtractPartOptions::s_libIOItems` | used by code in this file only | 4 functions (`ExtractPartOptions::InitializeLibIOList`, `ExtractPartOptions::ReadLibRecord`, …): write 16 at +0x0; read 8 at +0x8; read 8 at +0x10; write 8 at +0x10 | zero-filled |
| `0x102bbd6b8` | ≤ 24 | `__DATA,__common` | static member | hidden | `ExtractPartOptions::m_markupMap` | used by code in this file only | 2 functions (`ExtractPartOptions::GetExtractPartOptionsSetterFromTag`, `__GLOBAL__sub_I_ExtractPartOptions.cpp`) | zero-filled |
