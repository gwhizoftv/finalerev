# ClefEnumMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 94 of 635 · previous: [MRESTDLG.CPP](093-MRESTDLG.CPP.md) · next: [DRAWREPT.CPP](095-DRAWREPT.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1001b8068` |
| End (exclusive) | `0x1001b912c` |
| Bytes | 4,292 |
| Functions | 27 (27 names) |
| Static initializer | `__GLOBAL__sub_I_ClefEnumMarkup.cpp` at `0x1001b9074`, 184 bytes |
| Types | static initializer 1, constructor 3, method 16, C++ function 1, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 27 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 22, file-local 5 |
| Main owners | `CLEFENUM` 13, `FinVersion` 4, `std::__1` 4, (unqualified) 2, `ClefEnumTags` 2 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 23, return types for 4; see [record layouts](record-layouts.md) |
| Data placed here | 4 objects: function-local static 1, qualified variable 2, static member 1 |
| Data bytes | 0 exact, plus at most 112 more |
| Exception tables | 9 (424 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1001b8068` | 72 | constructor | hidden | `FinVersion::FinVersion(unsigned int)` | none (constructor) | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:94` |
| `0x1001b80b0` | 4 | constructor | hidden | `FinVersion::FinVersion(unsigned int)` | none (constructor) | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:94` |
| `0x1001b80b4` | 96 | method | hidden | `FinVersion::GetEVERSION() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:94` |
| `0x1001b8114` | 12 | method | hidden | `FinVersion::GetAppMajorVersionStr()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:94` |
| `0x1001b8120` | 428 | C++ function | hidden | `printnumb(short, int, int, bool)` | — | 1. `short`<br>2. `int`<br>3. `int`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:94` |
| `0x1001b82cc` | 384 | constructor | hidden | `ClefEnumTags::ClefEnumTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:94` |
| `0x1001b844c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001b84e8` | 80 | method | hidden | `ClefEnumTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:94` |
| `0x1001b8538` | 68 | method | hidden | `CLEFENUM::GetClefEnumSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:94` |
| `0x1001b857c` | 56 | method | hidden | `CLEFENUM::SetClef(CLEFENUM&, MarkupElement const&)` | — | 1. `CLEFENUM&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:94` |
| `0x1001b85b4` | 44 | method | hidden | `CLEFENUM::SetXEduPos(CLEFENUM&, MarkupElement const&)` | — | 1. `CLEFENUM&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:94` |
| `0x1001b85e0` | 44 | method | hidden | `CLEFENUM::SetYEvpuPos(CLEFENUM&, MarkupElement const&)` | — | 1. `CLEFENUM&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:94` |
| `0x1001b860c` | 44 | method | hidden | `CLEFENUM::SetPercent(CLEFENUM&, MarkupElement const&)` | — | 1. `CLEFENUM&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:94` |
| `0x1001b8638` | 44 | method | hidden | `CLEFENUM::SetXEvpuOffset(CLEFENUM&, MarkupElement const&)` | — | 1. `CLEFENUM&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:94` |
| `0x1001b8664` | 96 | method | hidden | `CLEFENUM::SetClefMode(CLEFENUM&, MarkupElement const&)` | — | 1. `CLEFENUM&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:94` |
| `0x1001b86c4` | 16 | method | hidden | `CLEFENUM::SetUnlockVert(CLEFENUM&, MarkupElement const&)` | — | 1. `CLEFENUM&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:94` |
| `0x1001b86d4` | 32 | method | hidden | `CLEFENUM::SetAfterBarline(CLEFENUM&, MarkupElement const&)` | — | 1. `CLEFENUM&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:94` |
| `0x1001b86f4` | 780 | method | hidden | `CLEFENUM::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:94` |
| `0x1001b8a00` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CLEFENUM&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(CLEFENUM&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001b8a28` | 288 | method | hidden | `CLEFENUM::CreateCLEFENUM(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:94` |
| `0x1001b8b48` | 140 | method | hidden | `CLEFENUM::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:94` |
| `0x1001b8bd4` | 708 | method | hidden | `CLEFENUM::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `unsigned short`<br>3. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:94` |
| `0x1001b8e98` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CLEFENUM&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CLEFENUM&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CLEFENUM&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CLEFENUM&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CLEFENUM&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001b8f3c` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CLEFENUM&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CLEFENUM&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CLEFENUM&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CLEFENUM&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CLEFENUM&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001b8fa8` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CLEFENUM&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CLEFENUM&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001b8ff4` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001b9074` | 184 | static initializer | file-local | `__GLOBAL__sub_I_ClefEnumMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:94` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1029e5c30` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundClef` | used only by code in this file | 2 functions (`CLEFENUM::SetClef`, `CLEFENUM::CreateCLEFENUM`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bbcbd8` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `ClefEnumTags::instance` | used by code in this file only | 1 function (`ClefEnumTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbcbe0` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `CLEFENUM::markupReader` | most functions of `CLEFENUM` are here | 3 functions (`CLEFENUM::CreateCLEFENUM`, `__GLOBAL__sub_I_ClefEnumMarkup.cpp`, …) | zero-filled |
| `0x102bbcc28` | ≤ 24 | `__DATA,__common` | static member | hidden | `CLEFENUM::m_markupMap` | used by code in this file only | 2 functions (`CLEFENUM::GetClefEnumSetterFromTag`, `__GLOBAL__sub_I_ClefEnumMarkup.cpp`) | zero-filled |
