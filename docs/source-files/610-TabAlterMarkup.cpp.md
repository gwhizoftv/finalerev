# TabAlterMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 610 of 635 · previous: [DocumentFontContextMap.cpp](609-DocumentFontContextMap.cpp.md) · next: [BookmarkMarkup.cpp](611-BookmarkMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100a73ba8` |
| End (exclusive) | `0x100a777bc` |
| Bytes | 15,380 |
| Functions | 58 (58 names) |
| Static initializer | `__GLOBAL__sub_I_TabAlterMarkup.cpp` at `0x100a77704`, 184 bytes |
| Types | static initializer 1, constructor 6, destructor 2, method 35, namespace function 3, C++ function 1, C function 4, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 61 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 47, file-local 11 |
| Main owners | `GraphicSelection` 26, `TABALTER` 7, (unqualified) 6, `edlg::AttribData` 4, `ExportSelectionDragger` 4 |
| Cold parts at the end of the code | 3 (108 bytes) |
| Signatures | parameter types for 50, return types for 9; see [record layouts](record-layouts.md) |
| Data placed here | 7 objects: qualified variable 3, static member 1, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 169 exact, plus at most 105 more |
| Exception tables | 15 (396 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100a73ba8` | 108 | constructor | hidden | `GraphicSelection::GraphicSelection(XGraphic*)` | none (constructor) | 1. `XGraphic*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a73c14` | 4 | constructor | hidden | `GraphicSelection::GraphicSelection(XGraphic*)` | none (constructor) | 1. `XGraphic*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a73c18` | 68 | constructor | hidden | `GraphicSelection::GraphicSelection(EHRECT const&)` | none (constructor) | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a73c5c` | 4 | destructor | hidden | `GraphicSelection::~GraphicSelection()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a73c60` | 128 | method | hidden | `GraphicSelection::AddHandle(int, int, GraphicHandleType, EOBJID)` | — | 1. `int`<br>2. `int`<br>3. `GraphicHandleType`<br>4. `EOBJID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a73ce0` | 372 | method | hidden | `GraphicSelection::AddHandles(EOBJID)` | — | 1. `EOBJID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a73e54` | 28 | method | hidden | `GraphicSelection::GetBoundRect(EHRECT&) const` | — | 1. `EHRECT&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a73e70` | 232 | method | hidden | `GraphicSelection::GetCursorRegion(EHPOINT const&) const` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a73f58` | 48 | method | hidden | `GraphicSelection::AdjustCursor(EHPOINT const&) const` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a73f88` | 80 | method | hidden | `GraphicSelection::SetCursor(GraphicHandleType) const` | — | 1. `GraphicHandleType`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a73fd8` | 360 | method | hidden | `GraphicSelection::Draw(bool, bool)` | — | 1. `bool`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a74140` | 268 | method | hidden | `GraphicSelection::IsVisible(XGraphic const&)` | — | 1. `XGraphic const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a7424c` | 28 | method | hidden | `GraphicSelection::IsSelectable(XGraphic const&)` | — | 1. `XGraphic const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a74268` | 156 | method | hidden | `GraphicSelection::DrawHandlesAndRect()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a74304` | 4 | method | hidden | `GraphicSelection::DrawHandlesForOverlay(CQuartzContext*)` | — | 1. `CQuartzContext*` (layout: [CQuartzContext](record-layouts.md#layout-CQuartzContext)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a74308` | 96 | method | hidden | `GraphicSelection::EraseHandles()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a74368` | 208 | method | hidden | `GraphicSelection::BeginDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a74438` | 1,004 | method | hidden | `GraphicSelection::Drag(int, int, UpdateRectList*)` | — | 1. `int`<br>2. `int`<br>3. `UpdateRectList*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a74824` | 152 | method | hidden | `GraphicSelection::EndDrag(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a748bc` | 132 | method | hidden | `GraphicSelection::Move(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a74940` | 172 | method | hidden | `GraphicSelection::HandleClick(EHPOINT const&, bool&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a749ec` | 44 | method | hidden | `GraphicSelection::DoubleClick(EHPOINT const&, bool&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a74a18` | 48 | method | hidden | `GraphicSelection::DoAttributes(bool&)` | — | 1. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a74a48` | 160 | method | hidden | `GraphicSelection::Erase(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a74ae8` | 56 | C++ function | hidden | `xor_hardrect(EWND, EHRECT const&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a74b20` | 428 | namespace function | file-local | `edlg::GraphicAttributesDlg(EWND, XGraphic&, bool&, bool)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `XGraphic&`<br>3. `bool&`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a74ccc` | 44 | namespace function | hidden | `edlg::GraphicAttributesDlg(EWND, XGraphic&, bool&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `XGraphic&`<br>3. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a74cf8` | 436 | method | hidden | `edlg::AttribData::SetGraphicPathAndType(EDLG) const` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a74eac` | 1,612 | method | hidden | `edlg::AttribData::EnableAttributeControls(EDLG) const` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a754f8` | 92 | method | hidden | `GraphicSelection::Hit(EHRECT const&, XGraphic const&)` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>2. `XGraphic const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a75554` | 92 | method | hidden | `GraphicSelection::Hit(ERECT const&, XGraphic const&)` | — | 1. `ERECT const&`<br>2. `XGraphic const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a755b0` | 188 | constructor | hidden | `ExportSelectionDragger::ExportSelectionDragger(ECNTL, GraphicSelection&)` | none (constructor) | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `GraphicSelection&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a7566c` | 36 | method | hidden | `ExportSelectionDragger::UpdateStartDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a75690` | 148 | method | hidden | `ExportSelectionDragger::UpdateEndDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a75724` | 52 | method | hidden | `ExportSelectionDragger::UpdateTrackMouseCallback()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a75758` | 5,596 | namespace function | file-local | `edlg::GraphicAttributesBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a76d34` | 304 | constructor | hidden | `edlg::AttribData::AttribData()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a76e64` | 160 | destructor | hidden | `edlg::AttribData::~AttribData()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a76f04` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a76f14` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a76f24` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a76f2c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a76f34` | 88 | constructor | hidden | `TabAlterTags::TabAlterTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a76f8c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a77028` | 80 | method | hidden | `TabAlterTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a77078` | 68 | method | hidden | `TABALTER::GetTabAlterSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a770bc` | 44 | method | hidden | `TABALTER::SetNoteID(TABALTER&, MarkupElement const&)` | — | 1. `TABALTER&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a770e8` | 44 | method | hidden | `TABALTER::SetStringNumber(TABALTER&, MarkupElement const&)` | — | 1. `TABALTER&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a77114` | 276 | method | hidden | `TABALTER::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a77228` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TABALTER&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(TABALTER&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a77250` | 252 | method | hidden | `TABALTER::CreateTabAlter(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a7734c` | 148 | method | hidden | `TABALTER::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eDetailKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a773e0` | 328 | method | hidden | `TABALTER::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, int, short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `int`<br>3. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a77528` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TABALTER&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TABALTER&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TABALTER&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TABALTER&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TABALTER&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a775cc` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TABALTER&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TABALTER&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TABALTER&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TABALTER&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TABALTER&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a77638` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TABALTER&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TABALTER&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a77684` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a77704` | 184 | static initializer | file-local | `__GLOBAL__sub_I_TabAlterMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:610` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b24a7c` | 36 | cold clone | file-local | `ExportSelectionDragger::ExportSelectionDragger(ECNTL, GraphicSelection&) (.cold.1)`<br>part of `0x100a755b0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a755b0; range-inference:610` |
| `0x100b24aa0` | 36 | cold clone | file-local | `edlg::GraphicAttributesBoxProc(EDLG, unsigned int, long, long, void*) (.cold.1)`<br>part of `0x100a75758` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a75758; range-inference:610` |
| `0x100b24ac4` | 36 | cold clone | file-local | `edlg::GraphicAttributesBoxProc(EDLG, unsigned int, long, long, void*) (.cold.2)`<br>part of `0x100a75758` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a75758; range-inference:610` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10287a39f` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ExportSelectionDragger` | most functions of `ExportSelectionDragger` are here |  | `22ExportSelectionDragger` |
| `0x10287a3b8` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`TABALTER::CreateMarkupMap`) |  |
| `0x102910660` | 120 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ExportSelectionDragger` | used by code in this file only | 1 function (`ExportSelectionDragger::ExportSelectionDragger`) | 1 group, 13 slots; see Classes |
| `0x1029106d8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ExportSelectionDragger` | most functions of `ExportSelectionDragger` are here |  | single base: `FinDragger` (public) |
| `0x102bc7d68` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `TabAlterTags::instance` | used by code in this file only | 1 function (`TabAlterTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc7d70` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `TABALTER::markupReader` | lies between data placed in this file (other evidence, “most functions of `TABALTER` are here”, pointed to range 374) | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `TABALTER::CreateTabAlter`, …) | zero-filled |
| `0x102bc7db8` | ≤ 24 | `__DATA,__common` | static member | hidden | `TABALTER::m_markupMap` | used by code in this file only | 2 functions (`TABALTER::GetTabAlterSetterFromTag`, `__GLOBAL__sub_I_TabAlterMarkup.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `ExportSelectionDragger`

Vtable `0x102910660`, 120 bytes, 1 group(s), 13 slot(s). Typeinfo: single base: `FinDragger` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `BarlineDragger::~BarlineDragger()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `BarlineDragger::~BarlineDragger()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinDragger::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 3 | function `FinDragger::StartDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 4 | function `FinDragger::EndDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 5 | function `FinDragger::TrackCallBack()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 6 | function `FinDragger::NeedsInitialBackgroundDrawn()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 7 | function `FinDragger::InitDragger()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 8 | function `FinDragger::DrawInitialBackground(EDC)` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 9 | function `FinDragger::DrawFinalBackground()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 10 | function `ExportSelectionDragger::UpdateStartDrag()` | [610](610-TabAlterMarkup.cpp.md) |
| 0 (0) | 11 | function `ExportSelectionDragger::UpdateEndDrag()` | [610](610-TabAlterMarkup.cpp.md) |
| 0 (0) | 12 | function `ExportSelectionDragger::UpdateTrackMouseCallback()` | [610](610-TabAlterMarkup.cpp.md) |

</details>
