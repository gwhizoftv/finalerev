# GridGuideOptions.cpp

[Index](../SOURCE-FILES.md) · range 603 of 635 · previous: [SsLineStyleMarkup.cpp](602-SsLineStyleMarkup.cpp.md) · next: [DirectoryContentsList.cpp](604-DirectoryContentsList.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100a49a74` |
| End (exclusive) | `0x100a4fa70` |
| Bytes | 24,572 |
| Functions | 121 (121 names) |
| Static initializer | `__GLOBAL__sub_I_GridGuideOptions.cpp` at `0x100a4f464`, 1,548 bytes |
| Types | static initializer 1, constructor 5, destructor 1, method 76, operator 1, C function 1, template instantiation 2, library 34 |
| Linkage | hidden 106, file-local 15 |
| Main owners | `GridGuideOptions` 78, `std::__1::__function` 10, `std::__1` 8, `std::__1::__tree<std::__1::__value_type<FinString, LINE_STYLE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, LINE_STYLE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, LINE_STYLE>>>` 4, `std::__1::__tree<std::__1::__value_type<FinString, EUNIT>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, EUNIT>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, EUNIT>>>` 3 |
| Cold parts at the end of the code | 2 (104 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100a49a74` | 2,812 | constructor | hidden | `GridGuideOptionsTags::GridGuideOptionsTags()` |
| `0x100a4a570` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x100a4a60c` | 80 | method | hidden | `GridGuideOptionsTags::GetInstance()` |
| `0x100a4a65c` | 248 | method | hidden | `GridLineStyleMarkup::CreateMarkupMap()` |
| `0x100a4a754` | 40 | library | file-local | `std::__1::map<FinString, LINE_STYLE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, LINE_STYLE>>>::~map()` |
| `0x100a4a77c` | 328 | template instantiation | hidden | `LINE_STYLE const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, LINE_STYLE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, LINE_STYLE>>>, LINE_STYLE, FinString>(std::__1::map<FinString, LINE_STYLE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, LINE_STYLE>>> const&, LINE_STYLE const&, FinString const&)` |
| `0x100a4a8c4` | 104 | method | hidden | `GridLineStyleMarkup::GetMarkupTextFromGridLineStyle(LINE_STYLE, bool)` |
| `0x100a4a92c` | 420 | method | hidden | `UnitMarkup::CreateMarkupMap()` |
| `0x100a4aad0` | 40 | library | file-local | `std::__1::map<FinString, EUNIT, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, EUNIT>>>::~map()` |
| `0x100a4aaf8` | 48 | library | file-local | `std::__1::vector<int, std::__1::allocator<int>>::~vector()` |
| `0x100a4ab28` | 156 | constructor | hidden | `GridGuideOptions::GridGuideOptions()` |
| `0x100a4abc4` | 4 | constructor | hidden | `GridGuideOptions::GridGuideOptions()` |
| `0x100a4abc8` | 48 | destructor | hidden | `GridGuideOptions::~GridGuideOptions()` |
| `0x100a4abf8` | 68 | method | hidden | `GridGuideOptions::GetGridGuideOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x100a4ac3c` | 124 | method | hidden | `GridGuideOptions::SetGridStyle(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4acb8` | 124 | method | hidden | `GridGuideOptions::SetGuideStyle(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4ad34` | 12 | method | hidden | `GridGuideOptions::SetShowGrid(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4ad40` | 12 | method | hidden | `GridGuideOptions::SetSnapGrid(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4ad4c` | 16 | method | hidden | `GridGuideOptions::SetSnapGridArtics(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4ad5c` | 16 | method | hidden | `GridGuideOptions::SetSnapGridBrackets(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4ad6c` | 16 | method | hidden | `GridGuideOptions::SetSnapGridChords(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4ad7c` | 16 | method | hidden | `GridGuideOptions::SetSnapGridFretboards(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4ad8c` | 16 | method | hidden | `GridGuideOptions::SetSnapGridGraphicsResize(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4ad9c` | 16 | method | hidden | `GridGuideOptions::SetSnapGridGraphicsMove(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4adac` | 16 | method | hidden | `GridGuideOptions::SetSnapGridLyrics(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4adbc` | 16 | method | hidden | `GridGuideOptions::SetSnapGridMeasNums(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4adcc` | 16 | method | hidden | `GridGuideOptions::SetSnapGridRepeats(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4addc` | 16 | method | hidden | `GridGuideOptions::SetSnapGridExpressions(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4adec` | 16 | method | hidden | `GridGuideOptions::SetSnapGridSpecTools(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4adfc` | 16 | method | hidden | `GridGuideOptions::SetSnapGridStaffNames(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4ae0c` | 16 | method | hidden | `GridGuideOptions::SetSnapGridStaffs(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4ae1c` | 16 | method | hidden | `GridGuideOptions::SetSnapGridTextBlocksResize(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4ae2c` | 16 | method | hidden | `GridGuideOptions::SetSnapGridTextBlocksMove(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4ae3c` | 16 | method | hidden | `GridGuideOptions::SetSnapGridTuplets(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4ae4c` | 44 | method | hidden | `GridGuideOptions::SetDrawFreqX(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4ae78` | 44 | method | hidden | `GridGuideOptions::SetDrawFreqY(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4aea4` | 12 | method | hidden | `GridGuideOptions::SetShowGuides(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4aeb0` | 12 | method | hidden | `GridGuideOptions::SetSnapGuides(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4aebc` | 12 | method | hidden | `GridGuideOptions::SetShowGuideGravityZone(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4aec8` | 16 | method | hidden | `GridGuideOptions::SetSnapGuideArtics(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4aed8` | 16 | method | hidden | `GridGuideOptions::SetSnapGuideBrackets(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4aee8` | 16 | method | hidden | `GridGuideOptions::SetSnapGuideChords(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4aef8` | 16 | method | hidden | `GridGuideOptions::SetSnapGuideFretboards(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4af08` | 16 | method | hidden | `GridGuideOptions::SetSnapGuideGraphicsResize(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4af18` | 16 | method | hidden | `GridGuideOptions::SetSnapGuideGraphicsMove(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4af28` | 16 | method | hidden | `GridGuideOptions::SetSnapGuideLyrics(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4af38` | 16 | method | hidden | `GridGuideOptions::SetSnapGuideMeasNums(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4af48` | 16 | method | hidden | `GridGuideOptions::SetSnapGuideRepeats(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4af58` | 16 | method | hidden | `GridGuideOptions::SetSnapGuideExpressions(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4af68` | 16 | method | hidden | `GridGuideOptions::SetSnapGuideSpecTools(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4af78` | 16 | method | hidden | `GridGuideOptions::SetSnapGuideStaffNames(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4af88` | 16 | method | hidden | `GridGuideOptions::SetSnapGuideStaffs(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4af98` | 16 | method | hidden | `GridGuideOptions::SetSnapGuideTextBlocksResize(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4afa8` | 16 | method | hidden | `GridGuideOptions::SetSnapGuideTextBlocksMove(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4afb8` | 16 | method | hidden | `GridGuideOptions::SetSnapGuideTuplets(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4afc8` | 36 | method | hidden | `GridGuideOptions::SetNumHorzGuides(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4afec` | 36 | method | hidden | `GridGuideOptions::SetNumVertGuides(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4b010` | 44 | method | hidden | `GridGuideOptions::SetSnapSizeX(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4b03c` | 44 | method | hidden | `GridGuideOptions::SetSnapSizeY(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4b068` | 44 | method | hidden | `GridGuideOptions::SetGravityZone(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4b094` | 44 | method | hidden | `GridGuideOptions::SetGridColorRed(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4b0c0` | 44 | method | hidden | `GridGuideOptions::SetGridColorGreen(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4b0ec` | 44 | method | hidden | `GridGuideOptions::SetGridColorBlue(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4b118` | 44 | method | hidden | `GridGuideOptions::SetGuideColorRed(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4b144` | 44 | method | hidden | `GridGuideOptions::SetGuideColorGreen(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4b170` | 44 | method | hidden | `GridGuideOptions::SetGuideColorBlue(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4b19c` | 36 | method | hidden | `GridGuideOptions::SetHorzGuides(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4b1c0` | 36 | method | hidden | `GridGuideOptions::SetVertGuides(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4b1e4` | 456 | method | hidden | `GridGuideOptions::SetLocation(GridGuideOptions&, MarkupElement const&)` |
| `0x100a4b3ac` | 28 | method | hidden | `GridGuideOptions::GetGridColor() const` |
| `0x100a4b3c8` | 28 | method | hidden | `GridGuideOptions::SetGridColor(ECOLOR const&)` |
| `0x100a4b3e4` | 28 | method | hidden | `GridGuideOptions::GetGuideColor() const` |
| `0x100a4b400` | 28 | method | hidden | `GridGuideOptions::SetGuideColor(ECOLOR const&)` |
| `0x100a4b41c` | 92 | method | hidden | `GridGuideOptions::Load()` |
| `0x100a4b478` | 140 | method | hidden | `GridGuideOptions::Reset()` |
| `0x100a4b504` | 108 | method | hidden | `GridGuideOptions::Save() const` |
| `0x100a4b570` | 140 | method | hidden | `GridGuideOptions::ReadLibRecord(LIBFILE&)` |
| `0x100a4b5fc` | 140 | method | hidden | `GridGuideOptions::WriteLibRecord(LIBFILE&) const` |
| `0x100a4b688` | 348 | method | hidden | `GridGuideOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` |
| `0x100a4b7e4` | 344 | method | hidden | `GridGuideOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x100a4b93c` | 4,728 | method | hidden | `GridGuideOptions::CreateMarkupMap()` |
| `0x100a4cbb4` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(GridGuideOptions&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(GridGuideOptions&, MarkupElement const&)>>>::~map()` |
| `0x100a4cbdc` | 240 | constructor | hidden | `GridGuideOptions::GridGuideOptions(GridGuideOptions const&)` |
| `0x100a4cccc` | 4 | constructor | hidden | `GridGuideOptions::GridGuideOptions(GridGuideOptions const&)` |
| `0x100a4ccd0` | 148 | operator | hidden | `GridGuideOptions::operator=(GridGuideOptions const&)` |
| `0x100a4cd64` | 708 | method | hidden | `GridGuideOptions::CreateGridGuideOptions(MarkupElement const&, void*)` |
| `0x100a4d028` | 204 | method | hidden | `GridGuideOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` |
| `0x100a4d0f4` | 3,304 | method | hidden | `GridGuideOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` |
| `0x100a4dddc` | 820 | method | hidden | `GridGuideOptions::InitializeLibIOList() const` |
| `0x100a4e110` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` |
| `0x100a4e144` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x100a4e18c` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100a4e1b8` | 76 | library | file-local | `std::type_info::operator==(std::type_info const&) const` |
| `0x100a4e204` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, LINE_STYLE>, std::__1::__tree_node<std::__1::__value_type<FinString, LINE_STYLE>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, LINE_STYLE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, LINE_STYLE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, LINE_STYLE>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x100a4e2a8` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, LINE_STYLE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, LINE_STYLE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, LINE_STYLE>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` |
| `0x100a4e624` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, LINE_STYLE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, LINE_STYLE>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, LINE_STYLE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, LINE_STYLE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, LINE_STYLE>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x100a4e690` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, LINE_STYLE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, LINE_STYLE>, void*>>>>::~unique_ptr()` |
| `0x100a4e6d4` | 856 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, LINE_STYLE>, std::__1::__tree_node<std::__1::__value_type<FinString, LINE_STYLE>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, LINE_STYLE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, LINE_STYLE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, LINE_STYLE>>>::find<FinString>(FinString const&) const` |
| `0x100a4ea2c` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x100a4eaac` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, EUNIT>, std::__1::__tree_node<std::__1::__value_type<FinString, EUNIT>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, EUNIT>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, EUNIT>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, EUNIT>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x100a4eb50` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, EUNIT>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, EUNIT>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, EUNIT>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` |
| `0x100a4eecc` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, EUNIT>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, EUNIT>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, EUNIT>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, EUNIT>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, EUNIT>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x100a4ef38` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, EUNIT>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, EUNIT>, void*>>>>::~unique_ptr()` |
| `0x100a4ef7c` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(GridGuideOptions&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(GridGuideOptions&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(GridGuideOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(GridGuideOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(GridGuideOptions&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100a4f020` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(GridGuideOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(GridGuideOptions&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(GridGuideOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(GridGuideOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(GridGuideOptions&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100a4f08c` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(GridGuideOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(GridGuideOptions&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x100a4f0d8` | 188 | template instantiation | hidden | `LibIOItem::LibIOItem<GuideList>(GuideList, unsigned long)` |
| `0x100a4f194` | 168 | library | hidden | `std::__1::function<ENIGMA_ERROR (LIBFILE&, void*)>& std::__1::function<ENIGMA_ERROR (LIBFILE&, void*)>::operator=<LibIOItem::LibIOItem<GuideList>(GuideList, unsigned long)::'lambda'(LIBFILE&, void*), void>(GuideList&&)` |
| `0x100a4f23c` | 168 | library | hidden | `std::__1::function<ENIGMA_ERROR (LIBFILE&, void const*)>& std::__1::function<ENIGMA_ERROR (LIBFILE&, void const*)>::operator=<LibIOItem::LibIOItem<GuideList>(GuideList, unsigned long)::'lambda'(LIBFILE&, void const*), void>(GuideList&&)` |
| `0x100a4f2e4` | 60 | library | hidden | `std::__1::__function::__func<LibIOItem::LibIOItem<GuideList>(GuideList, unsigned long)::'lambda'(LIBFILE&, void*), std::__1::allocator<LibIOItem::LibIOItem<GuideList>(GuideList, unsigned long)::'lambda'(LIBFILE&, void*)>, ENIGMA_ERROR (LIBFILE&, void*)>::__clone() const` |
| `0x100a4f320` | 28 | library | hidden | `std::__1::__function::__func<LibIOItem::LibIOItem<GuideList>(GuideList, unsigned long)::'lambda'(LIBFILE&, void*), std::__1::allocator<LibIOItem::LibIOItem<GuideList>(GuideList, unsigned long)::'lambda'(LIBFILE&, void*)>, ENIGMA_ERROR (LIBFILE&, void*)>::__clone(std::__1::__function::__base<ENIGMA_ERROR (LIBFILE&, void*)>*) const` |
| `0x100a4f33c` | 24 | library | hidden | `std::__1::__function::__func<LibIOItem::LibIOItem<GuideList>(GuideList, unsigned long)::'lambda'(LIBFILE&, void*), std::__1::allocator<LibIOItem::LibIOItem<GuideList>(GuideList, unsigned long)::'lambda'(LIBFILE&, void*)>, ENIGMA_ERROR (LIBFILE&, void*)>::operator()(LIBFILE&, void*&&)` |
| `0x100a4f354` | 60 | library | hidden | `std::__1::__function::__func<LibIOItem::LibIOItem<GuideList>(GuideList, unsigned long)::'lambda'(LIBFILE&, void*), std::__1::allocator<LibIOItem::LibIOItem<GuideList>(GuideList, unsigned long)::'lambda'(LIBFILE&, void*)>, ENIGMA_ERROR (LIBFILE&, void*)>::target(std::type_info const&) const` |
| `0x100a4f390` | 12 | library | hidden | `std::__1::__function::__func<LibIOItem::LibIOItem<GuideList>(GuideList, unsigned long)::'lambda'(LIBFILE&, void*), std::__1::allocator<LibIOItem::LibIOItem<GuideList>(GuideList, unsigned long)::'lambda'(LIBFILE&, void*)>, ENIGMA_ERROR (LIBFILE&, void*)>::target_type() const` |
| `0x100a4f39c` | 60 | library | hidden | `std::__1::__function::__func<LibIOItem::LibIOItem<GuideList>(GuideList, unsigned long)::'lambda'(LIBFILE&, void const*), std::__1::allocator<LibIOItem::LibIOItem<GuideList>(GuideList, unsigned long)::'lambda'(LIBFILE&, void const*)>, ENIGMA_ERROR (LIBFILE&, void const*)>::__clone() const` |
| `0x100a4f3d8` | 28 | library | hidden | `std::__1::__function::__func<LibIOItem::LibIOItem<GuideList>(GuideList, unsigned long)::'lambda'(LIBFILE&, void const*), std::__1::allocator<LibIOItem::LibIOItem<GuideList>(GuideList, unsigned long)::'lambda'(LIBFILE&, void const*)>, ENIGMA_ERROR (LIBFILE&, void const*)>::__clone(std::__1::__function::__base<ENIGMA_ERROR (LIBFILE&, void const*)>*) const` |
| `0x100a4f3f4` | 24 | library | hidden | `std::__1::__function::__func<LibIOItem::LibIOItem<GuideList>(GuideList, unsigned long)::'lambda'(LIBFILE&, void const*), std::__1::allocator<LibIOItem::LibIOItem<GuideList>(GuideList, unsigned long)::'lambda'(LIBFILE&, void const*)>, ENIGMA_ERROR (LIBFILE&, void const*)>::operator()(LIBFILE&, void const*&&)` |
| `0x100a4f40c` | 60 | library | hidden | `std::__1::__function::__func<LibIOItem::LibIOItem<GuideList>(GuideList, unsigned long)::'lambda'(LIBFILE&, void const*), std::__1::allocator<LibIOItem::LibIOItem<GuideList>(GuideList, unsigned long)::'lambda'(LIBFILE&, void const*)>, ENIGMA_ERROR (LIBFILE&, void const*)>::target(std::type_info const&) const` |
| `0x100a4f448` | 12 | library | hidden | `std::__1::__function::__func<LibIOItem::LibIOItem<GuideList>(GuideList, unsigned long)::'lambda'(LIBFILE&, void const*), std::__1::allocator<LibIOItem::LibIOItem<GuideList>(GuideList, unsigned long)::'lambda'(LIBFILE&, void const*)>, ENIGMA_ERROR (LIBFILE&, void const*)>::target_type() const` |
| `0x100a4f454` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100a4f464` | 1,548 | static initializer | file-local | `__GLOBAL__sub_I_GridGuideOptions.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b245b4` | 52 | cold clone | file-local | `GridGuideOptions::CreateGridGuideOptions(MarkupElement const&, void*) (.cold.1)`<br>part of `0x100a4cd64` |
| `0x100b245e8` | 52 | cold clone | file-local | `GridGuideOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.1)`<br>part of `0x100a4d028` |
