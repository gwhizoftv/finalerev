# ExecShapeMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 207 of 635 · previous: [HPPreferences.cpp](206-HPPreferences.cpp.md) · next: [OssiaBoundsMarkup.cpp](208-OssiaBoundsMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1003763bc` |
| End (exclusive) | `0x1003772e8` |
| Bytes | 3,884 |
| Functions | 24 (24 names) |
| Static initializer | `__GLOBAL__sub_I_ExecShapeMarkup.cpp` at `0x100377230`, 184 bytes |
| Types | static initializer 1, constructor 1, method 16, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 24 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 19, file-local 5 |
| Main owners | `EXECSHAPE` 15, `std::__1` 4, `ExecShapeTags` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 20, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 5 objects: function-local static 1, qualified variable 3, static member 1 |
| Data bytes | 0 exact, plus at most 107 more |
| Exception tables | 7 (428 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1003763bc` | 480 | constructor | hidden | `ExecShapeTags::ExecShapeTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:207` |
| `0x10037659c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100376638` | 80 | method | hidden | `ExecShapeTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:207` |
| `0x100376688` | 68 | method | hidden | `EXECSHAPE::GetExecShapeSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:207` |
| `0x1003766cc` | 56 | method | hidden | `EXECSHAPE::SetShapeID(EXECSHAPE&, MarkupElement const&)` | — | 1. `EXECSHAPE&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:207` |
| `0x100376704` | 44 | method | hidden | `EXECSHAPE::SetTimeRatioNumer(EXECSHAPE&, MarkupElement const&)` | — | 1. `EXECSHAPE&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:207` |
| `0x100376730` | 44 | method | hidden | `EXECSHAPE::SetTimeRatioDenom(EXECSHAPE&, MarkupElement const&)` | — | 1. `EXECSHAPE&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:207` |
| `0x10037675c` | 44 | method | hidden | `EXECSHAPE::SetLevelRatioNumer(EXECSHAPE&, MarkupElement const&)` | — | 1. `EXECSHAPE&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:207` |
| `0x100376788` | 44 | method | hidden | `EXECSHAPE::SetLevelRatioDenom(EXECSHAPE&, MarkupElement const&)` | — | 1. `EXECSHAPE&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:207` |
| `0x1003767b4` | 44 | method | hidden | `EXECSHAPE::SetSampleRate(EXECSHAPE&, MarkupElement const&)` | — | 1. `EXECSHAPE&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:207` |
| `0x1003767e0` | 44 | method | hidden | `EXECSHAPE::SetNumRepeats(EXECSHAPE&, MarkupElement const&)` | — | 1. `EXECSHAPE&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:207` |
| `0x10037680c` | 16 | method | hidden | `EXECSHAPE::SetLogAll(EXECSHAPE&, MarkupElement const&)` | — | 1. `EXECSHAPE&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:207` |
| `0x10037681c` | 16 | method | hidden | `EXECSHAPE::SetSampleIsList(EXECSHAPE&, MarkupElement const&)` | — | 1. `EXECSHAPE&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:207` |
| `0x10037682c` | 16 | method | hidden | `EXECSHAPE::SetDoSListOnly(EXECSHAPE&, MarkupElement const&)` | — | 1. `EXECSHAPE&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:207` |
| `0x10037683c` | 948 | method | hidden | `EXECSHAPE::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:207` |
| `0x100376bf0` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EXECSHAPE&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(EXECSHAPE&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100376c18` | 276 | method | hidden | `EXECSHAPE::CreateExecShape(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:207` |
| `0x100376d2c` | 68 | method | hidden | `EXECSHAPE::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:207` |
| `0x100376d70` | 740 | method | hidden | `EXECSHAPE::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:207` |
| `0x100377054` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EXECSHAPE&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EXECSHAPE&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EXECSHAPE&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EXECSHAPE&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EXECSHAPE&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003770f8` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EXECSHAPE&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EXECSHAPE&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EXECSHAPE&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EXECSHAPE&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EXECSHAPE&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100377164` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EXECSHAPE&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EXECSHAPE&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003771b0` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100377230` | 184 | static initializer | file-local | `__GLOBAL__sub_I_ExecShapeMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:207` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028619eb` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`EXECSHAPE::CreateMarkupMap`) |  |
| `0x1029ef8a8` | ≤ 2 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundShapeID` | used only by code in this file | 2 functions (`EXECSHAPE::SetShapeID`, `EXECSHAPE::CreateExecShape`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bbfae8` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `ExecShapeTags::instance` | used by code in this file only | 1 function (`ExecShapeTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbfaf0` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `EXECSHAPE::markupReader` | lies between data placed in this file (other evidence, “most functions of `EXECSHAPE` are here”, pointed to range 275) | 3 functions (`EXECSHAPE::CreateExecShape`, `__GLOBAL__sub_I_ExecShapeMarkup.cpp`, …) | zero-filled |
| `0x102bbfb38` | ≤ 24 | `__DATA,__common` | static member | hidden | `EXECSHAPE::m_markupMap` | used by code in this file only | 2 functions (`EXECSHAPE::GetExecShapeSetterFromTag`, `__GLOBAL__sub_I_ExecShapeMarkup.cpp`) | zero-filled |
