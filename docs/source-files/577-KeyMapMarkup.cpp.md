# KeyMapMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 577 of 635 · previous: [PlaybackRouteMarkup.cpp](576-PlaybackRouteMarkup.cpp.md) · next: [CHROTS.CPP](578-CHROTS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10099c694` |
| End (exclusive) | `0x10099e048` |
| Bytes | 6,580 |
| Functions | 27 (27 names) |
| Static initializer | `__GLOBAL__sub_I_KeyMapMarkup.cpp` at `0x10099df90`, 184 bytes |
| Types | static initializer 1, constructor 1, method 15, C function 4, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 37 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 18, file-local 9 |
| Main owners | `KEYMAP` 13, (unqualified) 5, `std::__1` 4, `KeyMapTags` 2, `TENTRY` 1 |
| Cold parts at the end of the code | 10 (360 bytes) |
| Signatures | parameter types for 19, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 5 objects: function-local static 1, qualified variable 3, static member 1 |
| Data bytes | 0 exact, plus at most 113 more |
| Exception tables | 9 (676 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10099c694` | 2,932 | method | hidden | `TENTRY::DrawRest(int, bool) const` | — | 1. `int`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:577` |
| `0x10099d208` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:577` |
| `0x10099d218` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:577` |
| `0x10099d228` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:577` |
| `0x10099d230` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:577` |
| `0x10099d238` | 68 | method | hidden | `KEYMAP::GetKeyMapSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:577` |
| `0x10099d27c` | 332 | constructor | hidden | `KeyMapTags::KeyMapTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:577` |
| `0x10099d3c8` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10099d464` | 80 | method | hidden | `KeyMapTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:577` |
| `0x10099d4b4` | 40 | method | hidden | `KEYMAP::SetKeych(unsigned int*, MarkupElement const&)` | — | 1. `unsigned int*`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:577` |
| `0x10099d4dc` | 32 | method | hidden | `KEYMAP::SetDiatonic(unsigned int*, MarkupElement const&)` | — | 1. `unsigned int*`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:577` |
| `0x10099d4fc` | 32 | method | hidden | `KEYMAP::SetWrapUp(unsigned int*, MarkupElement const&)` | — | 1. `unsigned int*`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:577` |
| `0x10099d51c` | 32 | method | hidden | `KEYMAP::SetWrapDown(unsigned int*, MarkupElement const&)` | — | 1. `unsigned int*`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:577` |
| `0x10099d53c` | 32 | method | hidden | `KEYMAP::SetNaturalLower(unsigned int*, MarkupElement const&)` | — | 1. `unsigned int*`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:577` |
| `0x10099d55c` | 32 | method | hidden | `KEYMAP::SetNaturalUpper(unsigned int*, MarkupElement const&)` | — | 1. `unsigned int*`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:577` |
| `0x10099d57c` | 80 | method | hidden | `KEYMAP::SetHlevel(unsigned int*, MarkupElement const&)` | — | 1. `unsigned int*`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:577` |
| `0x10099d5cc` | 696 | method | hidden | `KEYMAP::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:577` |
| `0x10099d884` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(unsigned int*, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(unsigned int*, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10099d8ac` | 392 | method | hidden | `KEYMAP::CreateKeyMap(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:577` |
| `0x10099da34` | 56 | method | hidden | `KEYMAP::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:577` |
| `0x10099da6c` | 268 | method | hidden | `KEYMAP::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, bool) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `unsigned short`<br>3. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:577` |
| `0x10099db78` | 572 | method | hidden | `KEYMAP::GetMarkupTextForInci(MarkupElement&) const` | — | 1. `MarkupElement&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:577` |
| `0x10099ddb4` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(unsigned int*, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(unsigned int*, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(unsigned int*, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(unsigned int*, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(unsigned int*, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10099de58` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(unsigned int*, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(unsigned int*, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(unsigned int*, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(unsigned int*, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(unsigned int*, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10099dec4` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(unsigned int*, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(unsigned int*, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10099df10` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10099df90` | 184 | static initializer | file-local | `__GLOBAL__sub_I_KeyMapMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:577` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1dea0` | 36 | cold clone | file-local | `TENTRY::DrawRest(int, bool) const (.cold.1)`<br>part of `0x10099c694` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10099c694; range-inference:577` |
| `0x100b1dec4` | 36 | cold clone | file-local | `TENTRY::DrawRest(int, bool) const (.cold.2)`<br>part of `0x10099c694` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10099c694; range-inference:577` |
| `0x100b1dee8` | 36 | cold clone | file-local | `TENTRY::DrawRest(int, bool) const (.cold.3)`<br>part of `0x10099c694` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10099c694; range-inference:577` |
| `0x100b1df0c` | 36 | cold clone | file-local | `TENTRY::DrawRest(int, bool) const (.cold.4)`<br>part of `0x10099c694` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10099c694; range-inference:577` |
| `0x100b1df30` | 36 | cold clone | file-local | `TENTRY::DrawRest(int, bool) const (.cold.5)`<br>part of `0x10099c694` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10099c694; range-inference:577` |
| `0x100b1df54` | 36 | cold clone | file-local | `TENTRY::DrawRest(int, bool) const (.cold.6)`<br>part of `0x10099c694` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10099c694; range-inference:577` |
| `0x100b1df78` | 36 | cold clone | file-local | `TENTRY::DrawRest(int, bool) const (.cold.7)`<br>part of `0x10099c694` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10099c694; range-inference:577` |
| `0x100b1df9c` | 36 | cold clone | file-local | `TENTRY::DrawRest(int, bool) const (.cold.8)`<br>part of `0x10099c694` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10099c694; range-inference:577` |
| `0x100b1dfc0` | 36 | cold clone | file-local | `TENTRY::DrawRest(int, bool) const (.cold.9)`<br>part of `0x10099c694` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10099c694; range-inference:577` |
| `0x100b1dfe4` | 36 | cold clone | file-local | `TENTRY::DrawRest(int, bool) const (.cold.10)`<br>part of `0x10099c694` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10099c694; range-inference:577` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028783c9` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`KEYMAP::CreateMarkupMap`) |  |
| `0x102b9a020` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::numKeyChs` | used only by code in this file | 8 functions (`KEYMAP::SetKeych`, `KEYMAP::SetDiatonic`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bc7298` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `KEYMAP::markupReader` | most functions of `KEYMAP` are here | 4 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `KEYMAP::SetKeych`, …): write 1 at +0x38 | zero-filled |
| `0x102bc72e0` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `KeyMapTags::instance` | used by code in this file only | 1 function (`KeyMapTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc72e8` | ≤ 24 | `__DATA,__common` | static member | hidden | `KEYMAP::m_markupMap` | used by code in this file only | 2 functions (`KEYMAP::GetKeyMapSetterFromTag`, `__GLOBAL__sub_I_KeyMapMarkup.cpp`) | zero-filled |
