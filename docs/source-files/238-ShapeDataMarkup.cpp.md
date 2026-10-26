# ShapeDataMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 238 of 635 · previous: [InfoExpression.cpp](237-InfoExpression.cpp.md) · next: [FileURLBookmark.cpp](239-FileURLBookmark.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10042725c` |
| End (exclusive) | `0x100427b34` |
| Bytes | 2,264 |
| Functions | 15 (15 names) |
| Static initializer | `__GLOBAL__sub_I_ShapeDataMarkup.cpp` at `0x100427a7c`, 184 bytes |
| Types | static initializer 1, method 7, qualified function 1, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 15 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 10, file-local 5 |
| Main owners | `SHAPEDATA` 7, `std::__1` 4, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `ShapeDataTags` 1, `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 11, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 8 objects: function-local static 5, qualified variable 2, static member 1 |
| Data bytes | 0 exact, plus at most 125 more |
| Exception tables | 7 (164 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10042725c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004272f8` | 88 | qualified function | hidden | `ShapeDataTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:238` |
| `0x100427350` | 68 | method | hidden | `SHAPEDATA::GetShapeDataSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:238` |
| `0x100427394` | 212 | method | hidden | `SHAPEDATA::SetData(SHAPEDATA&, MarkupElement const&)` | — | 1. `SHAPEDATA&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:238` |
| `0x100427468` | 180 | method | hidden | `SHAPEDATA::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:238` |
| `0x10042751c` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SHAPEDATA&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(SHAPEDATA&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100427544` | 356 | method | hidden | `SHAPEDATA::CreateShapeData(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:238` |
| `0x1004276a8` | 64 | method | hidden | `SHAPEDATA::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:238` |
| `0x1004276e8` | 296 | method | hidden | `SHAPEDATA::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, bool)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `unsigned short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:238` |
| `0x100427810` | 144 | method | hidden | `SHAPEDATA::GetMarkupTextForInci(MarkupElement&) const` | — | 1. `MarkupElement&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:238` |
| `0x1004278a0` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SHAPEDATA&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SHAPEDATA&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SHAPEDATA&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SHAPEDATA&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SHAPEDATA&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100427944` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SHAPEDATA&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SHAPEDATA&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SHAPEDATA&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SHAPEDATA&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SHAPEDATA&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004279b0` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SHAPEDATA&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SHAPEDATA&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004279fc` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100427a7c` | 184 | static initializer | file-local | `__GLOBAL__sub_I_ShapeDataMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:238` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b72500` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::childIdx` | used only by code in this file | 2 functions (`SHAPEDATA::SetData`, `SHAPEDATA::CreateShapeData`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102b72508` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::testDataPtr` | used only by code in this file | 2 functions (`SHAPEDATA::SetData`, `SHAPEDATA::CreateShapeData`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b72510` | ≤ 2 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::cmper` | used only by code in this file | 2 functions (`SHAPEDATA::SetData`, `SHAPEDATA::CreateShapeData`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b72512` | ≤ 2 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::newInci` | used only by code in this file | 2 functions (`SHAPEDATA::SetData`, `SHAPEDATA::CreateShapeData`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b72514` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::NeedSave` | used only by code in this file | 2 functions (`SHAPEDATA::SetData`, `SHAPEDATA::CreateShapeData`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc0668` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `ShapeDataTags::instance` | used by code in this file only | 1 function (`ShapeDataTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc0670` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `SHAPEDATA::markupReader` | most functions of `SHAPEDATA` are here | 3 functions (`SHAPEDATA::CreateShapeData`, `__GLOBAL__sub_I_ShapeDataMarkup.cpp`, …) | zero-filled |
| `0x102bc06b8` | ≤ 24 | `__DATA,__common` | static member | hidden | `SHAPEDATA::m_markupMap` | used by code in this file only | 2 functions (`SHAPEDATA::GetShapeDataSetterFromTag`, `__GLOBAL__sub_I_ShapeDataMarkup.cpp`) | zero-filled |
