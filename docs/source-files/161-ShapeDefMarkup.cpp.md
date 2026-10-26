# ShapeDefMarkup.cpp

[Index](../SOURCE-FILES.md) · range 161 of 635 · previous: [LOGINPLA.CPP](160-LOGINPLA.CPP.md) · next: [AudioClip.cpp](162-AudioClip.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1002eb280` |
| End (exclusive) | `0x1002ed53c` |
| Bytes | 8,892 |
| Functions | 58 (58 names) |
| Static initializer | `__GLOBAL__sub_I_ShapeDefMarkup.cpp` at `0x1002ed23c`, 768 bytes |
| Types | static initializer 1, constructor 4, method 36, C function 4, template instantiation 1, library 12 |
| Linkage | hidden 47, file-local 11 |
| Main owners | `EnclosureSpec` 9, `TextExpressionEnclosure` 8, `TextRepeatEnclosure` 8, `SHAPEDEF` 8, (unqualified) 5 |
| Cold parts at the end of the code | 3 (108 bytes) |
| Signatures | parameter types for 50, return types for 10; see [record layouts](record-layouts.md) |
| Data placed here | 19 objects: function-local static 10, global 1, qualified variable 5, static member 3 |
| Data bytes | 0 exact, plus at most 665 more |
| Exception tables | 15 (460 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x1002eb280` | 56 | method | hidden | `EnclosureSpec::LoadEnclosure(short, short)` | — | 1. `short`<br>2. `short` |
| `0x1002eb2b8` | 68 | constructor | hidden | `EnclosureSpec::EnclosureSpec(short, short)` | none (constructor) | 1. `short`<br>2. `short` |
| `0x1002eb2fc` | 860 | method | hidden | `EnclosureSpec::DrawEnclosure(int, int, int, int, ERECT*, bool) const` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `int`<br>5. `ERECT*`<br>6. `bool`<br>qualifier `const` |
| `0x1002eb658` | 76 | method | hidden | `EnclosureSpec::ReverseBytes()` | — | none |
| `0x1002eb6a4` | 528 | method | hidden | `EnclosureSpec::ResetEnclosure()` | — | none |
| `0x1002eb8b4` | 216 | method | hidden | `EnclosureSpec::SetEnclosureType(ENCLOSURE_TYPE)` | — | 1. `ENCLOSURE_TYPE` |
| `0x1002eb98c` | 196 | method | hidden | `EnclosureSpec::GetEnclosureType() const` | — | none<br>qualifier `const` |
| `0x1002eba50` | 28 | method | hidden | `EnclosureSpec::SaveEnclosure(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` |
| `0x1002eba6c` | 92 | method | hidden | `EnclosureSpec::SweepEnclosures(short, short&)` | — | 1. `short`<br>2. `short&` |
| `0x1002ebac8` | 52 | method | hidden | `TextExpressionEnclosure::LoadEnclosure(short)` | — | 1. `short` |
| `0x1002ebafc` | 68 | constructor | hidden | `TextExpressionEnclosure::TextExpressionEnclosure(short)` | none (constructor) | 1. `short` |
| `0x1002ebb40` | 24 | method | hidden | `TextExpressionEnclosure::SaveEnclosure(short) const` | — | 1. `short`<br>qualifier `const` |
| `0x1002ebb58` | 20 | method | hidden | `TextExpressionEnclosure::DeleteEnclosure(short)` | — | 1. `short` |
| `0x1002ebb6c` | 20 | method | hidden | `TextExpressionEnclosure::CopyEnclosure(short, short)` | — | 1. `short`<br>2. `short` |
| `0x1002ebb80` | 20 | method | hidden | `TextExpressionEnclosure::MoveEnclosure(short, short)` | — | 1. `short`<br>2. `short` |
| `0x1002ebb94` | 12 | method | hidden | `TextExpressionEnclosure::SweepEnclosures(short&)` | — | 1. `short&` |
| `0x1002ebba0` | 16 | method | hidden | `TextExpressionEnclosure::ExistEnclosure(short)` | — | 1. `short` |
| `0x1002ebbb0` | 52 | method | hidden | `MeasureNumberEnclosure::LoadEnclosure(short)` | — | 1. `short` |
| `0x1002ebbe4` | 24 | method | hidden | `MeasureNumberEnclosure::SaveEnclosure(short) const` | — | 1. `short`<br>qualifier `const` |
| `0x1002ebbfc` | 20 | method | hidden | `MeasureNumberEnclosure::DeleteEnclosure(short)` | — | 1. `short` |
| `0x1002ebc10` | 52 | method | hidden | `TextRepeatEnclosure::LoadEnclosure(short)` | — | 1. `short` |
| `0x1002ebc44` | 68 | constructor | hidden | `TextRepeatEnclosure::TextRepeatEnclosure(short)` | none (constructor) | 1. `short` |
| `0x1002ebc88` | 24 | method | hidden | `TextRepeatEnclosure::SaveEnclosure(short) const` | — | 1. `short`<br>qualifier `const` |
| `0x1002ebca0` | 20 | method | hidden | `TextRepeatEnclosure::DeleteEnclosure(short)` | — | 1. `short` |
| `0x1002ebcb4` | 20 | method | hidden | `TextRepeatEnclosure::CopyEnclosure(short, short)` | — | 1. `short`<br>2. `short` |
| `0x1002ebcc8` | 20 | method | hidden | `TextRepeatEnclosure::MoveEnclosure(short, short)` | — | 1. `short`<br>2. `short` |
| `0x1002ebcdc` | 12 | method | hidden | `TextRepeatEnclosure::SweepEnclosures(short&)` | — | 1. `short&` |
| `0x1002ebce8` | 16 | method | hidden | `TextRepeatEnclosure::ExistEnclosure(short)` | — | 1. `short` |
| `0x1002ebcf8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — |
| `0x1002ebd08` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — |
| `0x1002ebd18` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — |
| `0x1002ebd20` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — |
| `0x1002ebd28` | 140 | constructor | hidden | `ShapeDefTags::ShapeDefTags()` | none (constructor) | none |
| `0x1002ebdb4` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` |
| `0x1002ebe50` | 80 | method | hidden | `ShapeDefTags::GetInstance()` | — | none |
| `0x1002ebea0` | 68 | method | hidden | `SHAPEDEF::GetShapeDefSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` |
| `0x1002ebee4` | 508 | method | hidden | `ShapeTypeMarkup::CreateMarkupMap()` | — | none |
| `0x1002ec0e0` | 40 | library | file-local | `std::__1::map<FinString, SHAPE_TYPE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, SHAPE_TYPE>>>::~map()` | — | none |
| `0x1002ec108` | 328 | template instantiation | hidden | `SHAPE_TYPE const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, SHAPE_TYPE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, SHAPE_TYPE>>>, SHAPE_TYPE, FinString>(std::__1::map<FinString, SHAPE_TYPE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, SHAPE_TYPE>>> const&, SHAPE_TYPE const&, FinString const&)` | `SHAPE_TYPE const` | 1. `std::__1::map<FinString, SHAPE_TYPE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, SHAPE_TYPE>>> const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `SHAPE_TYPE const&`<br>3. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) |
| `0x1002ec250` | 176 | method | hidden | `ShapeTypeMarkup::GetMarkupTextFromShapeType(SHAPE_TYPE, bool)` | — | 1. `SHAPE_TYPE`<br>2. `bool` |
| `0x1002ec300` | 112 | method | hidden | `SHAPEDEF::SetShapeType(SHAPEDEF&, MarkupElement const&)` | — | 1. `SHAPEDEF&`<br>2. `MarkupElement const&` |
| `0x1002ec370` | 44 | method | hidden | `SHAPEDEF::SetInstList(SHAPEDEF&, MarkupElement const&)` | — | 1. `SHAPEDEF&`<br>2. `MarkupElement const&` |
| `0x1002ec39c` | 44 | method | hidden | `SHAPEDEF::SetDataList(SHAPEDEF&, MarkupElement const&)` | — | 1. `SHAPEDEF&`<br>2. `MarkupElement const&` |
| `0x1002ec3c8` | 360 | method | hidden | `SHAPEDEF::CreateMarkupMap()` | — | none |
| `0x1002ec530` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SHAPEDEF&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(SHAPEDEF&, MarkupElement const&)>>>::~map()` | — | — |
| `0x1002ec558` | 240 | method | hidden | `SHAPEDEF::CreateShapeDef(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` |
| `0x1002ec648` | 76 | method | hidden | `SHAPEDEF::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` |
| `0x1002ec694` | 420 | method | hidden | `SHAPEDEF::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `short`<br>qualifier `const` |
| `0x1002ec838` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, SHAPE_TYPE>, std::__1::__tree_node<std::__1::__value_type<FinString, SHAPE_TYPE>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, SHAPE_TYPE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, SHAPE_TYPE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, SHAPE_TYPE>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, SHAPE_TYPE>, std::__1::__tree_node<std::__1::__value_type<FinString, SHAPE_TYPE>, void*>*, long>, bool>` (layout: [FinString](record-layouts.md#layout-FinString)) | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `std::__1::piecewise_construct_t const&`<br>3. `std::__1::tuple<FinString const&>&&` (layout: [FinString](record-layouts.md#layout-FinString))<br>4. `std::__1::tuple<>&&` |
| `0x1002ec8dc` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, SHAPE_TYPE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, SHAPE_TYPE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, SHAPE_TYPE>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` | `std::__1::__tree_node_base<void*>*&` | 1. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&`<br>2. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) |
| `0x1002ecc58` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, SHAPE_TYPE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, SHAPE_TYPE>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, SHAPE_TYPE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, SHAPE_TYPE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, SHAPE_TYPE>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, SHAPE_TYPE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, SHAPE_TYPE>, void*>>>>` (layout: [FinString](record-layouts.md#layout-FinString)) | 1. `std::__1::piecewise_construct_t const&`<br>2. `std::__1::tuple<FinString const&>&&` (layout: [FinString](record-layouts.md#layout-FinString))<br>3. `std::__1::tuple<>&&` |
| `0x1002eccc4` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, SHAPE_TYPE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, SHAPE_TYPE>, void*>>>>::~unique_ptr()` | — | none |
| `0x1002ecd08` | 856 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, SHAPE_TYPE>, std::__1::__tree_node<std::__1::__value_type<FinString, SHAPE_TYPE>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, SHAPE_TYPE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, SHAPE_TYPE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, SHAPE_TYPE>>>::find<FinString>(FinString const&) const` | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, SHAPE_TYPE>, std::__1::__tree_node<std::__1::__value_type<FinString, SHAPE_TYPE>, void*>*, long>` (layout: [FinString](record-layouts.md#layout-FinString)) | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>qualifier `const` |
| `0x1002ed060` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1002ed0e0` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SHAPEDEF&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SHAPEDEF&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SHAPEDEF&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SHAPEDEF&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SHAPEDEF&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — |
| `0x1002ed184` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SHAPEDEF&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SHAPEDEF&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SHAPEDEF&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SHAPEDEF&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SHAPEDEF&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — |
| `0x1002ed1f0` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SHAPEDEF&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SHAPEDEF&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — |
| `0x1002ed23c` | 768 | static initializer | file-local | `__GLOBAL__sub_I_ShapeDefMarkup.cpp` | `void` | none |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function |
| --- | ---: | --- | --- | --- |
| `0x100b0c950` | 36 | cold clone | file-local | `EnclosureSpec::ResetEnclosure() (.cold.1)`<br>part of `0x1002eb6a4` |
| `0x100b0c974` | 36 | cold clone | file-local | `EnclosureSpec::ResetEnclosure() (.cold.2)`<br>part of `0x1002eb6a4` |
| `0x100b0c998` | 36 | cold clone | file-local | `EnclosureSpec::ResetEnclosure() (.cold.3)`<br>part of `0x1002eb6a4` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10285e494` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 2 functions (`ShapeTypeMarkup::CreateMarkupMap`, `SHAPEDEF::CreateMarkupMap`) |  |
| `0x1029ec1c8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ShapeTypeOther` | used only by code in this file | 3 functions (`ShapeTypeMarkup::CreateMarkupMap`, `ShapeTypeMarkup::GetMarkupTextFromShapeType`, …) | zero-filled |
| `0x1029ec1e8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ShapeTypeArticulation` | used only by code in this file | 3 functions (`ShapeTypeMarkup::CreateMarkupMap`, `ShapeTypeMarkup::GetMarkupTextFromShapeType`, …) | zero-filled |
| `0x1029ec208` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ShapeTypeBarline` | used only by code in this file | 3 functions (`ShapeTypeMarkup::CreateMarkupMap`, `ShapeTypeMarkup::GetMarkupTextFromShapeType`, …) | zero-filled |
| `0x1029ec228` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ShapeTypeExecutable` | used only by code in this file | 3 functions (`ShapeTypeMarkup::CreateMarkupMap`, `ShapeTypeMarkup::GetMarkupTextFromShapeType`, …) | zero-filled |
| `0x1029ec248` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ShapeTypeExpression` | used only by code in this file | 3 functions (`ShapeTypeMarkup::CreateMarkupMap`, `ShapeTypeMarkup::GetMarkupTextFromShapeType`, …) | zero-filled |
| `0x1029ec268` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ShapeTypeNote` | used only by code in this file | 3 functions (`ShapeTypeMarkup::CreateMarkupMap`, `ShapeTypeMarkup::GetMarkupTextFromShapeType`, …) | zero-filled |
| `0x1029ec288` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ShapeTypeFrame` | used only by code in this file | 3 functions (`ShapeTypeMarkup::CreateMarkupMap`, `ShapeTypeMarkup::GetMarkupTextFromShapeType`, …) | zero-filled |
| `0x1029ec2a8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ShapeTypeArrowhead` | used only by code in this file | 3 functions (`ShapeTypeMarkup::CreateMarkupMap`, `ShapeTypeMarkup::GetMarkupTextFromShapeType`, …) | zero-filled |
| `0x1029ec2c8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ShapeTypeFretboard` | used only by code in this file | 3 functions (`ShapeTypeMarkup::CreateMarkupMap`, `ShapeTypeMarkup::GetMarkupTextFromShapeType`, …) | zero-filled |
| `0x1029ec2e8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ShapeTypeClef` | used only by code in this file | 3 functions (`ShapeTypeMarkup::CreateMarkupMap`, `ShapeTypeMarkup::GetMarkupTextFromShapeType`, …) | zero-filled |
| `0x102bbe748` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `TextExpressionEnclosure::markupReaderTextExpression` | most functions of `TextExpressionEnclosure` are here | 3 functions (`TextExpressionEnclosure::CreateTextExpressionEnclosure`, `__GLOBAL__sub_I_EnclosureSpecMarkup.cpp`, …) | zero-filled |
| `0x102bbe790` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `TextRepeatEnclosure::markupReaderTextRepeat` | most functions of `TextRepeatEnclosure` are here | 3 functions (`TextRepeatEnclosure::CreateTextRepeatEnclosure`, `__GLOBAL__sub_I_EnclosureSpecMarkup.cpp`, …) | zero-filled |
| `0x102bbe7d8` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleDecodeCaretInstance` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 158) | 1 function (`__GLOBAL__sub_I_DCDCARAT.CPP`) | zero-filled |
| `0x102bbe7f0` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `ShapeDefTags::instance` | used by code in this file only | 1 function (`ShapeDefTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbe7f8` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `SHAPEDEF::markupReader` | lies between data placed in this file (other evidence, “most functions of `SHAPEDEF` are here”, pointed to range 209) | 3 functions (`SHAPEDEF::CreateShapeDef`, `__GLOBAL__sub_I_ShapeDefMarkup.cpp`, …) | zero-filled |
| `0x102bbe840` | ≤ 24 | `__DATA,__common` | static member | hidden | `ShapeTypeMarkup::m_markupMap` | used by code in this file only | 2 functions (`SHAPEDEF::SetShapeType`, `__GLOBAL__sub_I_ShapeDefMarkup.cpp`) | zero-filled |
| `0x102bbe858` | ≤ 48 | `__DATA,__common` | static member | hidden | `ShapeTypeMarkup::m_markupEnumReader` | most functions of `ShapeTypeMarkup` are here | 3 functions (`SHAPEDEF::SetShapeType`, `__GLOBAL__sub_I_ShapeDefMarkup.cpp`, …) | zero-filled |
| `0x102bbe888` | ≤ 24 | `__DATA,__common` | static member | hidden | `SHAPEDEF::m_markupMap` | used by code in this file only | 2 functions (`SHAPEDEF::GetShapeDefSetterFromTag`, `__GLOBAL__sub_I_ShapeDefMarkup.cpp`) | zero-filled |
