# TGraphicMarkup.cpp

[Index](../SOURCE-FILES.md) · range 103 of 635 · previous: [STRUTIL.CPP](102-STRUTIL.CPP.md) · next: [InternalPlugins.cpp](104-InternalPlugins.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1001cb47c` |
| End (exclusive) | `0x1001cfabc` |
| Bytes | 17,984 |
| Functions | 73 (75 names) |
| Static initializer | `__GLOBAL__sub_I_TGraphicMarkup.cpp` at `0x1001cf59c`, 1,312 bytes |
| Types | static initializer 1, constructor 1, method 52, qualified function 3, C++ function 1, C function 1, template instantiation 1, library 13 |
| Linkage | hidden 64, file-local 9 |
| Main owners | `TGRAPHIC` 41, `std::__1` 4, `std::__1::__tree<std::__1::__value_type<FinString, unsigned short>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, unsigned short>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, unsigned short>>>` 4, (unqualified) 3, `GraphicCmpers` 3 |
| Cold parts at the end of the code | 2 (104 bytes) |
| Data placed here | 27 objects: function-local static 12, qualified variable 6, static member 9 |
| Data bytes | 0 exact, plus at most 929 more |
| Exception tables | 29 (1,100 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1001cb47c` | 1,660 | method | hidden | `TENTRY::DrawFlag(FinVector<Efix32BoundRect>&, FinVector<Efix32BoundRect>&, bool)` |
| `0x1001cbaf8` | 716 | C++ function | file-local | `SlashGrace(int, int, int, bool, bool)` |
| `0x1001cbdc4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1001cbdd4` | 348 | method | hidden | `TENTRY::CreateTGFNote(short)` |
| `0x1001cbf30` | 1,448 | constructor | hidden | `GraphicTags::GraphicTags()` |
| `0x1001cc4d8` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1001cc574` | 80 | method | hidden | `GraphicTags::GetInstance()` |
| `0x1001cc5c4` | 288 | method | hidden | `GraphicDisplayMarkup::CreateMarkupMap()` |
| `0x1001cc6e4` | 40 | library | file-local | `std::__1::map<FinString, unsigned short, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, unsigned short>>>::~map()` |
| `0x1001cc70c` | 328 | template instantiation | hidden | `unsigned short const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, unsigned short, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, unsigned short>>>, unsigned short, FinString>(std::__1::map<FinString, unsigned short, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, unsigned short>>> const&, unsigned short const&, FinString const&)` |
| `0x1001cc854` | 116 | method | hidden | `GraphicDisplayMarkup::GetMarkupTextFromGraphicDisplay(unsigned short, bool)` |
| `0x1001cc8c8` | 244 | method | hidden | `GraphicHrzAlignMarkup::CreateMarkupMap()` |
| `0x1001cc9bc` | 104 | method | hidden | `GraphicHrzAlignMarkup::GetMarkupTextFromGraphicHrzAlign(unsigned short, bool)` |
| `0x1001cca24` | 244 | method | hidden | `GraphicVrtAlignMarkup::CreateMarkupMap()` |
| `0x1001ccb18` | 104 | method | hidden | `GraphicVrtAlignMarkup::GetMarkupTextFromGraphicVrtAlign(unsigned short, bool)` |
| `0x1001ccb80` | 200 | method | hidden | `GraphicPosFromMarkup::CreateMarkupMap()` |
| `0x1001ccc48` | 76 | method | hidden | `GraphicPosFromMarkup::GetMarkupTextFromGraphicPosFrom(unsigned short, bool)` |
| `0x1001ccc94` | 116 | qualified function | hidden | `GraphicCmpers::AddToMap(unsigned short, short)` |
| `0x1001ccd08` | 200 | qualified function | hidden | `GraphicCmpers::GetFDescIDFromMap(unsigned short)` |
| `0x1001ccdd0` | 96 | qualified function | hidden | `GraphicCmpers::ClearMap()` |
| `0x1001cce30` | 108 | method | hidden | `TGRAPHIC::GetMeasGraphicSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` |
| `0x1001cce9c` | 108 | method | hidden | `TGRAPHIC::GetPageGraphicSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` |
| `0x1001ccf08` | 68 | method | hidden | `TGRAPHIC::GetGraphicSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` |
| `0x1001ccf4c` | 216 | method | hidden | `TGRAPHIC::LoadMeasMask(short, short, short, short)` |
| `0x1001cd024` | 156 | method | hidden | `TGRAPHIC::LoadPageMask(short, short, short)` |
| `0x1001cd0c0` | 52 | method | hidden | `TGRAPHIC::SetVersion(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)` |
| `0x1001cd0f4` | 52 | method | hidden | `TGRAPHIC::SetLeft(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)` |
| `0x1001cd128` | 52 | method | hidden | `TGRAPHIC::SetBottom(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)` |
| `0x1001cd15c` | 52 | method | hidden | `TGRAPHIC::SetWidth(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)` |
| `0x1001cd190` | 52 | method | hidden | `TGRAPHIC::SetHeight(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)` |
| `0x1001cd1c4` | 52 | method | hidden | `TGRAPHIC::SetFDescID(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)` |
| `0x1001cd1f8` | 52 | method | hidden | `TGRAPHIC::SetAngle(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)` |
| `0x1001cd22c` | 136 | method | hidden | `TGRAPHIC::SetDisplayType(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)` |
| `0x1001cd2b4` | 60 | method | hidden | `TGRAPHIC::SetDisplayHidden(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)` |
| `0x1001cd2f0` | 136 | method | hidden | `TGRAPHIC::SetHalign(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)` |
| `0x1001cd378` | 136 | method | hidden | `TGRAPHIC::SetValign(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)` |
| `0x1001cd400` | 136 | method | hidden | `TGRAPHIC::SetPosFrom(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)` |
| `0x1001cd488` | 60 | method | hidden | `TGRAPHIC::SetFixedPerc(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)` |
| `0x1001cd4c4` | 52 | method | hidden | `TGRAPHIC::SetStartPage(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)` |
| `0x1001cd4f8` | 52 | method | hidden | `TGRAPHIC::SetEndPage(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)` |
| `0x1001cd52c` | 28 | method | hidden | `TGRAPHIC::SetSavedRecord(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)` |
| `0x1001cd548` | 52 | method | hidden | `TGRAPHIC::SetOrigWidth(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)` |
| `0x1001cd57c` | 52 | method | hidden | `TGRAPHIC::SetOrigHeight(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)` |
| `0x1001cd5b0` | 136 | method | hidden | `TGRAPHIC::SetRightPgHAlign(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)` |
| `0x1001cd638` | 136 | method | hidden | `TGRAPHIC::SetRightPgVAlign(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)` |
| `0x1001cd6c0` | 136 | method | hidden | `TGRAPHIC::SetRightPgPosFrom(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)` |
| `0x1001cd748` | 60 | method | hidden | `TGRAPHIC::SetRightPgFixedPerc(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)` |
| `0x1001cd784` | 52 | method | hidden | `TGRAPHIC::SetRightPgLeft(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)` |
| `0x1001cd7b8` | 52 | method | hidden | `TGRAPHIC::SetRightPgBottom(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)` |
| `0x1001cd7ec` | 52 | method | hidden | `TGRAPHIC::SetGraphicCmper(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)` |
| `0x1001cd820` | 1,180 | method | hidden | `TGRAPHIC::CreateMarkupMap()` |
| `0x1001cdcbc` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TGRAPHIC&, TGRAPHIC&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)>>>::~map()` |
| `0x1001cdce4` | 572 | method | hidden | `TGRAPHIC::CreateMeasGraphic(MarkupElement const&, void*)` |
| `0x1001cdf20` | 544 | method | hidden | `TGRAPHIC::CreatePageGraphic(MarkupElement const&, void*)` |
| `0x1001ce140` | 320 | method | hidden | `TGRAPHIC::CreateShapeGraphic(MarkupElement const&, void*)` |
| `0x1001ce280` | 152 | method | hidden | `TGRAPHIC::GenerateMeasMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` |
| `0x1001ce318` | 300 | method | hidden | `TGRAPHIC::GetMeasMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short, short, short) const` |
| `0x1001ce444` | 140 | method | hidden | `TGRAPHIC::GeneratePageMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` |
| `0x1001ce4d0` | 288 | method | hidden | `TGRAPHIC::GetPageMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short, short) const` |
| `0x1001ce5f0` | 128 | method | hidden | `TGRAPHIC::GenerateShapeMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` |
| `0x1001ce670` | 208 | method | hidden | `TGRAPHIC::GetShapeMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short) const` |
| `0x1001ce740` | 904 | method | hidden | `TGRAPHIC::AddToMarkup(MarkupElement&, TGRAPHIC const&) const` |
| `0x1001ceac8` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1001ceb48` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, unsigned short>, std::__1::__tree_node<std::__1::__value_type<FinString, unsigned short>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, unsigned short>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, unsigned short>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, unsigned short>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x1001cebec` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, unsigned short>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, unsigned short>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, unsigned short>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` |
| `0x1001cef68` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, unsigned short>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, unsigned short>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, unsigned short>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, unsigned short>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, unsigned short>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x1001cefd4` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, unsigned short>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, unsigned short>, void*>>>>::~unique_ptr()` |
| `0x1001cf018` | 856 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, unsigned short>, std::__1::__tree_node<std::__1::__value_type<FinString, unsigned short>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, unsigned short>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, unsigned short>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, unsigned short>>>::find<FinString>(FinString const&) const` |
| `0x1001cf370` | 208 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned short, short>, std::__1::__tree_node<std::__1::__value_type<unsigned short, short>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<unsigned short, short>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, short>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, short>>>::__emplace_unique_key_args<unsigned short, std::__1::piecewise_construct_t const&, std::__1::tuple<unsigned short const&>, std::__1::tuple<>>(unsigned short const&, std::__1::piecewise_construct_t const&, std::__1::tuple<unsigned short const&>&&, std::__1::tuple<>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned short, unsigned short>, std::__1::__tree_node<std::__1::__value_type<unsigned short, unsigned short>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<unsigned short, unsigned short>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, unsigned short>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, unsigned short>>>::__emplace_unique_key_args<unsigned short, std::__1::piecewise_construct_t const&, std::__1::tuple<unsigned short const&>, std::__1::tuple<>>(unsigned short const&, std::__1::piecewise_construct_t const&, std::__1::tuple<unsigned short const&>&&, std::__1::tuple<>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned short, unsigned short>, std::__1::__tree_node<std::__1::__value_type<unsigned short, unsigned short>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<unsigned short, unsigned short>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, unsigned short>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, unsigned short>>>::__emplace_unique_key_args<unsigned short, std::__1::piecewise_construct_t const&, std::__1::tuple<unsigned short&&>, std::__1::tuple<>>(unsigned short const&, std::__1::piecewise_construct_t const&, std::__1::tuple<unsigned short&&>&&, std::__1::tuple<>&&)` |
| `0x1001cf440` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1001cf4e4` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1001cf550` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TGRAPHIC&, TGRAPHIC&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x1001cf59c` | 1,312 | static initializer | file-local | `__GLOBAL__sub_I_TGraphicMarkup.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function |
| --- | ---: | --- | --- | --- |
| `0x100b0a1c8` | 52 | cold clone | file-local | `TENTRY::DrawFlag(FinVector<Efix32BoundRect>&, FinVector<Efix32BoundRect>&, bool) (.cold.1)`<br>part of `0x1001cb47c` |
| `0x100b0a1fc` | 52 | cold clone | file-local | `SlashGrace(int, int, int, bool, bool) (.cold.1)`<br>part of `0x1001cbaf8` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10285a103` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 6 functions (`GraphicDisplayMarkup::CreateMarkupMap`, `GraphicHrzAlignMarkup::CreateMarkupMap`, …) |  |
| `0x1029e6718` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::GraphicNone` | used only by code in this file | 9 functions (`GraphicDisplayMarkup::CreateMarkupMap`, `GraphicDisplayMarkup::GetMarkupTextFromGraphicDisplay`, …) | zero-filled |
| `0x1029e6738` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::GraphicDisplayTypeOne` | used only by code in this file | 3 functions (`GraphicDisplayMarkup::CreateMarkupMap`, `GraphicDisplayMarkup::GetMarkupTextFromGraphicDisplay`, …) | zero-filled |
| `0x1029e6758` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::GraphicDisplayTypeAll` | used only by code in this file | 3 functions (`GraphicDisplayMarkup::CreateMarkupMap`, `GraphicDisplayMarkup::GetMarkupTextFromGraphicDisplay`, …) | zero-filled |
| `0x1029e6778` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::GraphicDisplayTypeOdd` | used only by code in this file | 3 functions (`GraphicDisplayMarkup::CreateMarkupMap`, `GraphicDisplayMarkup::GetMarkupTextFromGraphicDisplay`, …) | zero-filled |
| `0x1029e6798` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::GraphicDisplayTypeEven` | used only by code in this file | 3 functions (`GraphicDisplayMarkup::CreateMarkupMap`, `GraphicDisplayMarkup::GetMarkupTextFromGraphicDisplay`, …) | zero-filled |
| `0x1029e67b8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::GraphicAlignLeft` | used only by code in this file | 3 functions (`GraphicHrzAlignMarkup::CreateMarkupMap`, `GraphicHrzAlignMarkup::GetMarkupTextFromGraphicHrzAlign`, …) | zero-filled |
| `0x1029e67d8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::GraphicAlignRight` | used only by code in this file | 3 functions (`GraphicHrzAlignMarkup::CreateMarkupMap`, `GraphicHrzAlignMarkup::GetMarkupTextFromGraphicHrzAlign`, …) | zero-filled |
| `0x1029e67f8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::GraphicAlignCenter` | used only by code in this file | 5 functions (`GraphicHrzAlignMarkup::CreateMarkupMap`, `GraphicHrzAlignMarkup::GetMarkupTextFromGraphicHrzAlign`, …) | zero-filled |
| `0x1029e6818` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::GraphicAlignTop` | used only by code in this file | 3 functions (`GraphicVrtAlignMarkup::CreateMarkupMap`, `GraphicVrtAlignMarkup::GetMarkupTextFromGraphicVrtAlign`, …) | zero-filled |
| `0x1029e6838` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::GraphicAlignBottom` | used only by code in this file | 3 functions (`GraphicVrtAlignMarkup::CreateMarkupMap`, `GraphicVrtAlignMarkup::GetMarkupTextFromGraphicVrtAlign`, …) | zero-filled |
| `0x1029e6858` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::GraphicPosFromMargins` | used only by code in this file | 3 functions (`GraphicPosFromMarkup::CreateMarkupMap`, `GraphicPosFromMarkup::GetMarkupTextFromGraphicPosFrom`, …) | zero-filled |
| `0x1029e6878` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::GraphicPosFromPaper` | used only by code in this file | 3 functions (`GraphicPosFromMarkup::CreateMarkupMap`, `GraphicPosFromMarkup::GetMarkupTextFromGraphicPosFrom`, …) | zero-filled |
| `0x102bbd370` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `GraphicTags::instance` | used by code in this file only | 1 function (`GraphicTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbd378` | ≤ 24 | `__DATA,__common` | static member | hidden | `GraphicDisplayMarkup::m_markupMap` | used by code in this file only | 2 functions (`TGRAPHIC::SetDisplayType`, `__GLOBAL__sub_I_TGraphicMarkup.cpp`) | zero-filled |
| `0x102bbd390` | ≤ 48 | `__DATA,__common` | static member | hidden | `GraphicDisplayMarkup::m_markupEnumReader` | most functions of `GraphicDisplayMarkup` are here | 3 functions (`TGRAPHIC::SetDisplayType`, `__GLOBAL__sub_I_TGraphicMarkup.cpp`, …) | zero-filled |
| `0x102bbd3c0` | ≤ 24 | `__DATA,__common` | static member | hidden | `GraphicHrzAlignMarkup::m_markupMap` | used by code in this file only | 3 functions (`TGRAPHIC::SetHalign`, `TGRAPHIC::SetRightPgHAlign`, …) | zero-filled |
| `0x102bbd3d8` | ≤ 48 | `__DATA,__common` | static member | hidden | `GraphicHrzAlignMarkup::m_markupEnumReader` | most functions of `GraphicHrzAlignMarkup` are here | 4 functions (`TGRAPHIC::SetHalign`, `TGRAPHIC::SetRightPgHAlign`, …) | zero-filled |
| `0x102bbd408` | ≤ 24 | `__DATA,__common` | static member | hidden | `GraphicVrtAlignMarkup::m_markupMap` | used by code in this file only | 3 functions (`TGRAPHIC::SetValign`, `TGRAPHIC::SetRightPgVAlign`, …) | zero-filled |
| `0x102bbd420` | ≤ 48 | `__DATA,__common` | static member | hidden | `GraphicVrtAlignMarkup::m_markupEnumReader` | most functions of `GraphicVrtAlignMarkup` are here | 4 functions (`TGRAPHIC::SetValign`, `TGRAPHIC::SetRightPgVAlign`, …) | zero-filled |
| `0x102bbd450` | ≤ 24 | `__DATA,__common` | static member | hidden | `GraphicPosFromMarkup::m_markupMap` | used by code in this file only | 3 functions (`TGRAPHIC::SetPosFrom`, `TGRAPHIC::SetRightPgPosFrom`, …) | zero-filled |
| `0x102bbd468` | ≤ 48 | `__DATA,__common` | static member | hidden | `GraphicPosFromMarkup::m_markupEnumReader` | most functions of `GraphicPosFromMarkup` are here | 4 functions (`TGRAPHIC::SetPosFrom`, `TGRAPHIC::SetRightPgPosFrom`, …) | zero-filled |
| `0x102bbd498` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `GraphicCmpers::instance` | used by code in this file only | 3 functions (`GraphicCmpers::AddToMap`, `GraphicCmpers::GetFDescIDFromMap`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbd4a0` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `TGRAPHIC::measGraphicMarkupReader` | lies between data placed in this file (other evidence, “most functions of `TGRAPHIC` are here”, pointed to range 545) | 3 functions (`TGRAPHIC::CreateMeasGraphic`, `__GLOBAL__sub_I_TGraphicMarkup.cpp`, …) | zero-filled |
| `0x102bbd4e8` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `TGRAPHIC::pageGraphicMarkupReader` | lies between data placed in this file (other evidence, “most functions of `TGRAPHIC` are here”, pointed to range 545) | 3 functions (`TGRAPHIC::CreatePageGraphic`, `__GLOBAL__sub_I_TGraphicMarkup.cpp`, …) | zero-filled |
| `0x102bbd530` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `TGRAPHIC::shapeGraphicMarkupReader` | lies between data placed in this file (other evidence, “most functions of `TGRAPHIC` are here”, pointed to range 545) | 3 functions (`TGRAPHIC::CreateShapeGraphic`, `__GLOBAL__sub_I_TGraphicMarkup.cpp`, …) | zero-filled |
| `0x102bbd578` | ≤ 24 | `__DATA,__common` | static member | hidden | `TGRAPHIC::m_markupMap` | used by code in this file only | 4 functions (`TGRAPHIC::GetMeasGraphicSetterFromTag`, `TGRAPHIC::GetPageGraphicSetterFromTag`, …) | zero-filled |
