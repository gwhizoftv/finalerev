# PlaybackRouteNameMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 267 of 635 · previous: [NoteAlterMarkup.cpp](266-NoteAlterMarkup.cpp.md) · next: [OssiaHeaderMarkup.cpp](268-OssiaHeaderMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100480114` |
| End (exclusive) | `0x100480c50` |
| Bytes | 2,876 |
| Functions | 16 (16 names) |
| Static initializer | `__GLOBAL__sub_I_PlaybackRouteNameMarkup.cpp` at `0x100480b64`, 236 bytes |
| Types | static initializer 1, method 7, qualified function 1, C function 1, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 18 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 10, file-local 6 |
| Main owners | `PlaybackRouteName` 6, `std::__1` 4, (unqualified) 2, `TENTRY` 1, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 2 (104 bytes) |
| Signatures | parameter types for 11, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 6 objects: file-local static 1, function-local static 1, qualified variable 3, static member 1 |
| Data bytes | 0 exact, plus at most 137 more |
| Exception tables | 9 (216 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100480114` | 908 | method | hidden | `TENTRY::calcstem()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:267` |
| `0x1004804a0` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:267` |
| `0x1004804b0` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10048054c` | 88 | qualified function | hidden | `PlaybackRouteNameTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:267` |
| `0x1004805a4` | 68 | method | hidden | `PlaybackRouteName::GetPlaybackRouteNameSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:267` |
| `0x1004805e8` | 100 | method | hidden | `PlaybackRouteName::SetName(PlaybackRouteName&, MarkupElement const&)` | — | 1. `PlaybackRouteName&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:267` |
| `0x10048064c` | 180 | method | hidden | `PlaybackRouteName::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:267` |
| `0x100480700` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PlaybackRouteName&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(PlaybackRouteName&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100480728` | 248 | method | hidden | `PlaybackRouteName::CreatePlaybackRouteName(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:267` |
| `0x100480820` | 104 | method | hidden | `PlaybackRouteName::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:267` |
| `0x100480888` | 256 | method | hidden | `PlaybackRouteName::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:267` |
| `0x100480988` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PlaybackRouteName&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PlaybackRouteName&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PlaybackRouteName&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PlaybackRouteName&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PlaybackRouteName&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100480a2c` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PlaybackRouteName&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PlaybackRouteName&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PlaybackRouteName&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PlaybackRouteName&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PlaybackRouteName&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100480a98` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PlaybackRouteName&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PlaybackRouteName&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100480ae4` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100480b64` | 236 | static initializer | file-local | `__GLOBAL__sub_I_PlaybackRouteNameMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:267` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b11424` | 52 | cold clone | file-local | `TENTRY::calcstem() (.cold.1)`<br>part of `0x100480114` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100480114; range-inference:267` |
| `0x100b11458` | 52 | cold clone | file-local | `TENTRY::calcstem() (.cold.2)`<br>part of `0x100480114` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100480114; range-inference:267` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286607e` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`PlaybackRouteName::CreateMarkupMap`) |  |
| `0x102b738b0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlaybackRouteNameMarkup.cpp`) | zero-filled |
| `0x102b738c8` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundName` | used only by code in this file | 2 functions (`PlaybackRouteName::SetName`, `PlaybackRouteName::CreatePlaybackRouteName`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc1080` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `PlaybackRouteNameTags::instance` | used by code in this file only | 1 function (`PlaybackRouteNameTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc1088` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `PlaybackRouteName::markupReader` | most functions of `PlaybackRouteName` are here | 3 functions (`PlaybackRouteName::CreatePlaybackRouteName`, `__GLOBAL__sub_I_PlaybackRouteNameMarkup.cpp`, …) | zero-filled |
| `0x102bc10d0` | ≤ 24 | `__DATA,__common` | static member | hidden | `PlaybackRouteName::m_markupMap` | used by code in this file only | 2 functions (`PlaybackRouteName::GetPlaybackRouteNameSetterFromTag`, `__GLOBAL__sub_I_PlaybackRouteNameMarkup.cpp`) | zero-filled |
