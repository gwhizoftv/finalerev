# PageSpecMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 634 of 635 · previous: [StaffTool.cpp](633-StaffTool.cpp.md) · next: [(after the last initializer)](635-after-last-initializer.md)

| Property | Value |
| --- | --- |
| Start | `0x100ad7694` |
| End (exclusive) | `0x100ad9004` |
| Bytes | 6,512 |
| Functions | 28 (28 names) |
| Static initializer | `__GLOBAL__sub_I_PageSpecMarkup.cpp` at `0x100ad8f4c`, 184 bytes |
| Types | static initializer 1, constructor 1, method 16, C function 4, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 32 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 19, file-local 9 |
| Main owners | `PageSpec` 14, (unqualified) 5, `std::__1` 4, `PageSpecTags` 2, `LTGRAF` 1 |
| Cold parts at the end of the code | 4 (144 bytes) |
| Signatures | parameter types for 20, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 6 objects: function-local static 3, qualified variable 2, static member 1 |
| Data bytes | 0 exact, plus at most 108 more |
| Exception tables | 8 (536 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100ad7694` | 2,608 | method | hidden | `LTGRAF::ScaleEntryPositions(int, int, TIMESIG const&, bool, MS_POSMODE, short, int, int, bool)` | — | 1. `int`<br>2. `int`<br>3. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG))<br>4. `bool`<br>5. `MS_POSMODE`<br>6. `short`<br>7. `int`<br>8. `int`<br>9. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:634` |
| `0x100ad80c4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:634` |
| `0x100ad80d4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:634` |
| `0x100ad80e4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:634` |
| `0x100ad80ec` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:634` |
| `0x100ad80f4` | 428 | constructor | hidden | `PageSpecTags::PageSpecTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:634` |
| `0x100ad82a0` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ad833c` | 80 | method | hidden | `PageSpecTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:634` |
| `0x100ad838c` | 68 | method | hidden | `PageSpec::GetPageSpecSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:634` |
| `0x100ad83d0` | 56 | method | hidden | `PageSpec::SetHeight(PageSpec&, MarkupElement const&)` | — | 1. `PageSpec&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:634` |
| `0x100ad8408` | 56 | method | hidden | `PageSpec::SetWidth(PageSpec&, MarkupElement const&)` | — | 1. `PageSpec&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:634` |
| `0x100ad8440` | 56 | method | hidden | `PageSpec::SetPercent(PageSpec&, MarkupElement const&)` | — | 1. `PageSpec&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:634` |
| `0x100ad8478` | 44 | method | hidden | `PageSpec::SetFirstSystem(PageSpec&, MarkupElement const&)` | — | 1. `PageSpec&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:634` |
| `0x100ad84a4` | 16 | method | hidden | `PageSpec::SetScaleContentOnly(PageSpec&, MarkupElement const&)` | — | 1. `PageSpec&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:634` |
| `0x100ad84b4` | 44 | method | hidden | `PageSpec::SetMargTop(PageSpec&, MarkupElement const&)` | — | 1. `PageSpec&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:634` |
| `0x100ad84e0` | 44 | method | hidden | `PageSpec::SetMargLeft(PageSpec&, MarkupElement const&)` | — | 1. `PageSpec&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:634` |
| `0x100ad850c` | 44 | method | hidden | `PageSpec::SetMargBottom(PageSpec&, MarkupElement const&)` | — | 1. `PageSpec&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:634` |
| `0x100ad8538` | 44 | method | hidden | `PageSpec::SetMargRight(PageSpec&, MarkupElement const&)` | — | 1. `PageSpec&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:634` |
| `0x100ad8564` | 864 | method | hidden | `PageSpec::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:634` |
| `0x100ad88c4` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageSpec&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(PageSpec&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ad88ec` | 372 | method | hidden | `PageSpec::CreatePageSpec(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:634` |
| `0x100ad8a60` | 76 | method | hidden | `PageSpec::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:634` |
| `0x100ad8aac` | 708 | method | hidden | `PageSpec::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `short`<br>3. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:634` |
| `0x100ad8d70` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageSpec&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageSpec&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageSpec&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageSpec&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageSpec&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ad8e14` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageSpec&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageSpec&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageSpec&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageSpec&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageSpec&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ad8e80` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageSpec&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageSpec&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ad8ecc` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ad8f4c` | 184 | static initializer | file-local | `__GLOBAL__sub_I_PageSpecMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:634` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b2569c` | 36 | cold clone | file-local | `LTGRAF::ScaleEntryPositions(int, int, TIMESIG const&, bool, MS_POSMODE, short, int, int, bool) (.cold.1)`<br>part of `0x100ad7694` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100ad7694; range-inference:634` |
| `0x100b256c0` | 36 | cold clone | file-local | `LTGRAF::ScaleEntryPositions(int, int, TIMESIG const&, bool, MS_POSMODE, short, int, int, bool) (.cold.2)`<br>part of `0x100ad7694` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100ad7694; range-inference:634` |
| `0x100b256e4` | 36 | cold clone | file-local | `LTGRAF::ScaleEntryPositions(int, int, TIMESIG const&, bool, MS_POSMODE, short, int, int, bool) (.cold.3)`<br>part of `0x100ad7694` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100ad7694; range-inference:634` |
| `0x100b25708` | 36 | cold clone | file-local | `LTGRAF::ScaleEntryPositions(int, int, TIMESIG const&, bool, MS_POSMODE, short, int, int, bool) (.cold.4)`<br>part of `0x100ad7694` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100ad7694; range-inference:634` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b9de00` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::foundHeight` | used only by code in this file | 2 functions (`PageSpec::SetHeight`, `PageSpec::CreatePageSpec`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b9de01` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::foundWidth` | used only by code in this file | 2 functions (`PageSpec::SetWidth`, `PageSpec::CreatePageSpec`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b9de02` | ≤ 2 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::foundPercent` | used only by code in this file | 2 functions (`PageSpec::SetPercent`, `PageSpec::CreatePageSpec`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc80e8` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `PageSpecTags::instance` | used by code in this file only | 1 function (`PageSpecTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc80f0` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `PageSpec::markupReader` | lies between data placed in this file (other evidence, “most functions of `PageSpec` are here”, pointed to range 547) | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `PageSpec::CreatePageSpec`, …) | zero-filled |
| `0x102bc8138` | ≤ 24 | `__DATA,__common` | static member | hidden | `PageSpec::m_markupMap` | used by code in this file only | 2 functions (`PageSpec::GetPageSpecSetterFromTag`, `__GLOBAL__sub_I_PageSpecMarkup.cpp`) | zero-filled |
