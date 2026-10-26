# ShapeExprDefMarkup.cpp

[Index](../SOURCE-FILES.md) · range 272 of 635 · previous: [ChordMouse.cpp](271-ChordMouse.cpp.md) · next: [TempoDefMarkup.cpp](273-TempoDefMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10048d9f0` |
| End (exclusive) | `0x10048f6e0` |
| Bytes | 7,408 |
| Functions | 36 (36 names) |
| Static initializer | `__GLOBAL__sub_I_ShapeExprDefMarkup.cpp` at `0x10048f5d4`, 268 bytes |
| Types | static initializer 1, constructor 1, method 28, library 6 |
| Linkage | hidden 31, file-local 5 |
| Main owners | `ShapeExprDef` 27, `std::__1` 4, `ShapeExprDefTags` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 32, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 8 objects: file-local static 1, function-local static 3, qualified variable 3, static member 1 |
| Data bytes | 0 exact, plus at most 153 more |
| Exception tables | 13 (976 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x10048d9f0` | 1,096 | constructor | hidden | `ShapeExprDefTags::ShapeExprDefTags()` | none (constructor) | none |
| `0x10048de38` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` |
| `0x10048ded4` | 80 | method | hidden | `ShapeExprDefTags::GetInstance()` | — | none |
| `0x10048df24` | 68 | method | hidden | `ShapeExprDef::GetShapeExprDefSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` |
| `0x10048df68` | 56 | method | hidden | `ShapeExprDef::SetShapeDef(ShapeExprDef&, MarkupElement const&)` | — | 1. `ShapeExprDef&`<br>2. `MarkupElement const&` |
| `0x10048dfa0` | 68 | method | hidden | `ShapeExprDef::SetCategoryID(ShapeExprDef&, MarkupElement const&)` | — | 1. `ShapeExprDef&`<br>2. `MarkupElement const&` |
| `0x10048dfe4` | 44 | method | hidden | `ShapeExprDef::SetValue(ShapeExprDef&, MarkupElement const&)` | — | 1. `ShapeExprDef&`<br>2. `MarkupElement const&` |
| `0x10048e010` | 56 | method | hidden | `ShapeExprDef::SetExecShape(ShapeExprDef&, MarkupElement const&)` | — | 1. `ShapeExprDef&`<br>2. `MarkupElement const&` |
| `0x10048e048` | 44 | method | hidden | `ShapeExprDef::SetAuxdata1(ShapeExprDef&, MarkupElement const&)` | — | 1. `ShapeExprDef&`<br>2. `MarkupElement const&` |
| `0x10048e074` | 44 | method | hidden | `ShapeExprDef::SetPlayPass(ShapeExprDef&, MarkupElement const&)` | — | 1. `ShapeExprDef&`<br>2. `MarkupElement const&` |
| `0x10048e0a0` | 16 | method | hidden | `ShapeExprDef::SetBreakMmRest(ShapeExprDef&, MarkupElement const&)` | — | 1. `ShapeExprDef&`<br>2. `MarkupElement const&` |
| `0x10048e0b0` | 16 | method | hidden | `ShapeExprDef::SetUseAuxData(ShapeExprDef&, MarkupElement const&)` | — | 1. `ShapeExprDef&`<br>2. `MarkupElement const&` |
| `0x10048e0c0` | 16 | method | hidden | `ShapeExprDef::SetMasterShape(ShapeExprDef&, MarkupElement const&)` | — | 1. `ShapeExprDef&`<br>2. `MarkupElement const&` |
| `0x10048e0d0` | 16 | method | hidden | `ShapeExprDef::SetNoPrint(ShapeExprDef&, MarkupElement const&)` | — | 1. `ShapeExprDef&`<br>2. `MarkupElement const&` |
| `0x10048e0e0` | 16 | method | hidden | `ShapeExprDef::SetBracket(ShapeExprDef&, MarkupElement const&)` | — | 1. `ShapeExprDef&`<br>2. `MarkupElement const&` |
| `0x10048e0f0` | 16 | method | hidden | `ShapeExprDef::SetNoHorzStretch(ShapeExprDef&, MarkupElement const&)` | — | 1. `ShapeExprDef&`<br>2. `MarkupElement const&` |
| `0x10048e100` | 96 | method | hidden | `ShapeExprDef::SetPlayType(ShapeExprDef&, MarkupElement const&)` | — | 1. `ShapeExprDef&`<br>2. `MarkupElement const&` |
| `0x10048e160` | 88 | method | hidden | `ShapeExprDef::SetHorzMeasExprAlign(ShapeExprDef&, MarkupElement const&)` | — | 1. `ShapeExprDef&`<br>2. `MarkupElement const&` |
| `0x10048e1b8` | 88 | method | hidden | `ShapeExprDef::SetHorzExprAlign(ShapeExprDef&, MarkupElement const&)` | — | 1. `ShapeExprDef&`<br>2. `MarkupElement const&` |
| `0x10048e210` | 44 | method | hidden | `ShapeExprDef::SetMeasXAdjust(ShapeExprDef&, MarkupElement const&)` | — | 1. `ShapeExprDef&`<br>2. `MarkupElement const&` |
| `0x10048e23c` | 88 | method | hidden | `ShapeExprDef::SetVertMeasExprAlign(ShapeExprDef&, MarkupElement const&)` | — | 1. `ShapeExprDef&`<br>2. `MarkupElement const&` |
| `0x10048e294` | 44 | method | hidden | `ShapeExprDef::SetYAdjustBaseline(ShapeExprDef&, MarkupElement const&)` | — | 1. `ShapeExprDef&`<br>2. `MarkupElement const&` |
| `0x10048e2c0` | 44 | method | hidden | `ShapeExprDef::SetYAdjustEntry(ShapeExprDef&, MarkupElement const&)` | — | 1. `ShapeExprDef&`<br>2. `MarkupElement const&` |
| `0x10048e2ec` | 16 | method | hidden | `ShapeExprDef::SetUseCategoryFonts(ShapeExprDef&, MarkupElement const&)` | — | 1. `ShapeExprDef&`<br>2. `MarkupElement const&` |
| `0x10048e2fc` | 16 | method | hidden | `ShapeExprDef::SetUseCategoryPos(ShapeExprDef&, MarkupElement const&)` | — | 1. `ShapeExprDef&`<br>2. `MarkupElement const&` |
| `0x10048e30c` | 88 | method | hidden | `ShapeExprDef::SetDescStr(ShapeExprDef&, MarkupElement const&)` | — | 1. `ShapeExprDef&`<br>2. `MarkupElement const&` |
| `0x10048e364` | 1,956 | method | hidden | `ShapeExprDef::CreateMarkupMap()` | — | none |
| `0x10048eb08` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ShapeExprDef&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(ShapeExprDef&, MarkupElement const&)>>>::~map()` | — | — |
| `0x10048eb30` | 572 | method | hidden | `ShapeExprDef::CreateShapeExprDef(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` |
| `0x10048ed6c` | 160 | method | hidden | `ShapeExprDef::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` |
| `0x10048ee0c` | 1,516 | method | hidden | `ShapeExprDef::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, FinUString const&) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `unsigned short`<br>3. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>qualifier `const` |
| `0x10048f3f8` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ShapeExprDef&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ShapeExprDef&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ShapeExprDef&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ShapeExprDef&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ShapeExprDef&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — |
| `0x10048f49c` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ShapeExprDef&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ShapeExprDef&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ShapeExprDef&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ShapeExprDef&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ShapeExprDef&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — |
| `0x10048f508` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ShapeExprDef&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ShapeExprDef&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — |
| `0x10048f554` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x10048f5d4` | 268 | static initializer | file-local | `__GLOBAL__sub_I_ShapeExprDefMarkup.cpp` | `void` | none |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102866227` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`ShapeExprDef::CreateMarkupMap`) |  |
| `0x102b73aa8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ShapeExprDefMarkup.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b73ab8` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::DescriptionStr` | used only by code in this file | 3 functions (`ShapeExprDef::SetDescStr`, `ShapeExprDef::CreateShapeExprDef`, …) | zero-filled |
| `0x102b73ad0` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundShapeDef` | used only by code in this file | 2 functions (`ShapeExprDef::SetShapeDef`, `ShapeExprDef::CreateShapeExprDef`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b73ad1` | ≤ 7 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundCatID` | used only by code in this file | 2 functions (`ShapeExprDef::SetCategoryID`, `ShapeExprDef::CreateShapeExprDef`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc11b8` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `ShapeExprDefTags::instance` | used by code in this file only | 1 function (`ShapeExprDefTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc11c0` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `ShapeExprDef::markupReader` | lies between data placed in this file (other evidence, “most functions of `ShapeExprDef` are here”, pointed to range 155) | 3 functions (`ShapeExprDef::CreateShapeExprDef`, `__GLOBAL__sub_I_ShapeExprDefMarkup.cpp`, …) | zero-filled |
| `0x102bc1208` | ≤ 24 | `__DATA,__common` | static member | hidden | `ShapeExprDef::m_markupMap` | used by code in this file only | 2 functions (`ShapeExprDef::GetShapeExprDefSetterFromTag`, `__GLOBAL__sub_I_ShapeExprDefMarkup.cpp`) | zero-filled |
