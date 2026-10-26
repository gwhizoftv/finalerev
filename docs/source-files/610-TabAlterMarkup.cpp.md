# TabAlterMarkup.cpp

[Index](../SOURCE-FILES.md) · range 610 of 635 · previous: [DocumentFontContextMap.cpp](609-DocumentFontContextMap.cpp.md) · next: [BookmarkMarkup.cpp](611-BookmarkMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100a73ba8` |
| End (exclusive) | `0x100a777bc` |
| Bytes | 15,380 |
| Functions | 58 (58 names) |
| Static initializer | `__GLOBAL__sub_I_TabAlterMarkup.cpp` at `0x100a77704`, 184 bytes |
| Types | static initializer 1, constructor 6, destructor 2, method 35, namespace function 3, C++ function 1, C function 4, library 6 |
| Linkage | hidden 47, file-local 11 |
| Main owners | `GraphicSelection` 26, `TABALTER` 7, (unqualified) 6, `edlg::AttribData` 4, `ExportSelectionDragger` 4 |
| Cold parts at the end of the code | 3 (108 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100a73ba8` | 108 | constructor | hidden | `GraphicSelection::GraphicSelection(XGraphic*)` |
| `0x100a73c14` | 4 | constructor | hidden | `GraphicSelection::GraphicSelection(XGraphic*)` |
| `0x100a73c18` | 68 | constructor | hidden | `GraphicSelection::GraphicSelection(EHRECT const&)` |
| `0x100a73c5c` | 4 | destructor | hidden | `GraphicSelection::~GraphicSelection()` |
| `0x100a73c60` | 128 | method | hidden | `GraphicSelection::AddHandle(int, int, GraphicHandleType, EOBJID)` |
| `0x100a73ce0` | 372 | method | hidden | `GraphicSelection::AddHandles(EOBJID)` |
| `0x100a73e54` | 28 | method | hidden | `GraphicSelection::GetBoundRect(EHRECT&) const` |
| `0x100a73e70` | 232 | method | hidden | `GraphicSelection::GetCursorRegion(EHPOINT const&) const` |
| `0x100a73f58` | 48 | method | hidden | `GraphicSelection::AdjustCursor(EHPOINT const&) const` |
| `0x100a73f88` | 80 | method | hidden | `GraphicSelection::SetCursor(GraphicHandleType) const` |
| `0x100a73fd8` | 360 | method | hidden | `GraphicSelection::Draw(bool, bool)` |
| `0x100a74140` | 268 | method | hidden | `GraphicSelection::IsVisible(XGraphic const&)` |
| `0x100a7424c` | 28 | method | hidden | `GraphicSelection::IsSelectable(XGraphic const&)` |
| `0x100a74268` | 156 | method | hidden | `GraphicSelection::DrawHandlesAndRect()` |
| `0x100a74304` | 4 | method | hidden | `GraphicSelection::DrawHandlesForOverlay(CQuartzContext*)` |
| `0x100a74308` | 96 | method | hidden | `GraphicSelection::EraseHandles()` |
| `0x100a74368` | 208 | method | hidden | `GraphicSelection::BeginDrag()` |
| `0x100a74438` | 1,004 | method | hidden | `GraphicSelection::Drag(int, int, UpdateRectList*)` |
| `0x100a74824` | 152 | method | hidden | `GraphicSelection::EndDrag(bool)` |
| `0x100a748bc` | 132 | method | hidden | `GraphicSelection::Move(int, int)` |
| `0x100a74940` | 172 | method | hidden | `GraphicSelection::HandleClick(EHPOINT const&, bool&)` |
| `0x100a749ec` | 44 | method | hidden | `GraphicSelection::DoubleClick(EHPOINT const&, bool&)` |
| `0x100a74a18` | 48 | method | hidden | `GraphicSelection::DoAttributes(bool&)` |
| `0x100a74a48` | 160 | method | hidden | `GraphicSelection::Erase(bool)` |
| `0x100a74ae8` | 56 | C++ function | hidden | `xor_hardrect(EWND, EHRECT const&)` |
| `0x100a74b20` | 428 | namespace function | file-local | `edlg::GraphicAttributesDlg(EWND, XGraphic&, bool&, bool)` |
| `0x100a74ccc` | 44 | namespace function | hidden | `edlg::GraphicAttributesDlg(EWND, XGraphic&, bool&)` |
| `0x100a74cf8` | 436 | method | hidden | `edlg::AttribData::SetGraphicPathAndType(EDLG) const` |
| `0x100a74eac` | 1,612 | method | hidden | `edlg::AttribData::EnableAttributeControls(EDLG) const` |
| `0x100a754f8` | 92 | method | hidden | `GraphicSelection::Hit(EHRECT const&, XGraphic const&)` |
| `0x100a75554` | 92 | method | hidden | `GraphicSelection::Hit(ERECT const&, XGraphic const&)` |
| `0x100a755b0` | 188 | constructor | hidden | `ExportSelectionDragger::ExportSelectionDragger(ECNTL, GraphicSelection&)` |
| `0x100a7566c` | 36 | method | hidden | `ExportSelectionDragger::UpdateStartDrag()` |
| `0x100a75690` | 148 | method | hidden | `ExportSelectionDragger::UpdateEndDrag()` |
| `0x100a75724` | 52 | method | hidden | `ExportSelectionDragger::UpdateTrackMouseCallback()` |
| `0x100a75758` | 5,596 | namespace function | file-local | `edlg::GraphicAttributesBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x100a76d34` | 304 | constructor | hidden | `edlg::AttribData::AttribData()` |
| `0x100a76e64` | 160 | destructor | hidden | `edlg::AttribData::~AttribData()` |
| `0x100a76f04` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100a76f14` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100a76f24` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x100a76f2c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100a76f34` | 88 | constructor | hidden | `TabAlterTags::TabAlterTags()` |
| `0x100a76f8c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x100a77028` | 80 | method | hidden | `TabAlterTags::GetInstance()` |
| `0x100a77078` | 68 | method | hidden | `TABALTER::GetTabAlterSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x100a770bc` | 44 | method | hidden | `TABALTER::SetNoteID(TABALTER&, MarkupElement const&)` |
| `0x100a770e8` | 44 | method | hidden | `TABALTER::SetStringNumber(TABALTER&, MarkupElement const&)` |
| `0x100a77114` | 276 | method | hidden | `TABALTER::CreateMarkupMap()` |
| `0x100a77228` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TABALTER&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(TABALTER&, MarkupElement const&)>>>::~map()` |
| `0x100a77250` | 252 | method | hidden | `TABALTER::CreateTabAlter(MarkupElement const&, void*)` |
| `0x100a7734c` | 148 | method | hidden | `TABALTER::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` |
| `0x100a773e0` | 328 | method | hidden | `TABALTER::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, int, short) const` |
| `0x100a77528` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TABALTER&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TABALTER&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TABALTER&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TABALTER&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TABALTER&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100a775cc` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TABALTER&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TABALTER&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TABALTER&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TABALTER&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TABALTER&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100a77638` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TABALTER&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TABALTER&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x100a77684` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x100a77704` | 184 | static initializer | file-local | `__GLOBAL__sub_I_TabAlterMarkup.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b24a7c` | 36 | cold clone | file-local | `ExportSelectionDragger::ExportSelectionDragger(ECNTL, GraphicSelection&) (.cold.1)`<br>part of `0x100a755b0` |
| `0x100b24aa0` | 36 | cold clone | file-local | `edlg::GraphicAttributesBoxProc(EDLG, unsigned int, long, long, void*) (.cold.1)`<br>part of `0x100a75758` |
| `0x100b24ac4` | 36 | cold clone | file-local | `edlg::GraphicAttributesBoxProc(EDLG, unsigned int, long, long, void*) (.cold.2)`<br>part of `0x100a75758` |
