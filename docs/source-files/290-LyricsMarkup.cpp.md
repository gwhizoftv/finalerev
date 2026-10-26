# LyricsMarkup.cpp

[Index](../SOURCE-FILES.md) · range 290 of 635 · previous: [MIDROTS.CPP](289-MIDROTS.CPP.md) · next: [TIROTS.CPP](291-TIROTS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1004e48a8` |
| End (exclusive) | `0x1004eac9c` |
| Bytes | 25,588 |
| Functions | 117 (117 names) |
| Static initializer | `__GLOBAL__sub_I_LyricsMarkup.cpp` at `0x1004ea6b0`, 1,516 bytes |
| Types | static initializer 1, global variable initializer 1, constructor 4, destructor 2, method 64, operator 1, namespace function 2, qualified function 2, C function 4, template instantiation 2, library 34 |
| Linkage | hidden 93, file-local 24 |
| Main owners | `GuideList` 22, `std::__1` 14, `LYRDATA` 13, `ActiveLyric` 8, `LyricEntryInfo` 7 |
| Cold parts at the end of the code | 7 (252 bytes) |
| Data placed here | 38 objects: function-local static 14, qualified variable 7, static member 10, typeinfo 3, typeinfo name 2, vtable 2 |
| Data bytes | 868 exact, plus at most 1,024 more |
| Exception tables | 46 (1,856 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1004e48a8` | 44 | constructor | hidden | `fcdlg::PublicShareDocInfoPage::PublicShareDocInfoPage()` |
| `0x1004e48d4` | 492 | method | hidden | `fcdlg::PublicShareDocInfoPage::OnSetActive()` |
| `0x1004e4ac0` | 548 | method | hidden | `fcdlg::PublicShareDocInfoPage::OnContentManagerClicked()` |
| `0x1004e4ce4` | 100 | method | hidden | `fcdlg::PublicShareDocInfoPage::HandleSharingException(std::exception const&)` |
| `0x1004e4d48` | 168 | method | hidden | `fcdlg::PublicShareDocInfoPage::OnWM_COMMAND(int, int, long, long)` |
| `0x1004e4df0` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` |
| `0x1004e4e24` | 184 | global variable initializer | file-local | `___cxx_global_var_init.20` |
| `0x1004e4edc` | 88 | method | hidden | `GuideList::DeleteAllGuideLines()` |
| `0x1004e4f34` | 48 | destructor | hidden | `GuideList::~GuideList()` |
| `0x1004e4f64` | 48 | destructor | hidden | `GuideList::~GuideList()` |
| `0x1004e4f94` | 144 | constructor | hidden | `GuideList::GuideList(GuideList const&)` |
| `0x1004e5024` | 364 | method | hidden | `GuideList::GetGuideLineLocations() const` |
| `0x1004e5190` | 84 | method | hidden | `GuideList::SetGuideLineLocations(std::__1::vector<int, std::__1::allocator<int>> const&)` |
| `0x1004e51e4` | 4 | constructor | hidden | `GuideList::GuideList(GuideList const&)` |
| `0x1004e51e8` | 124 | operator | hidden | `GuideList::operator=(GuideList const&)` |
| `0x1004e5264` | 248 | method | hidden | `GuideList::Load()` |
| `0x1004e535c` | 192 | method | hidden | `GuideList::Save() const` |
| `0x1004e541c` | 76 | method | hidden | `GuideList::AppendGuides(std::__1::vector<int, std::__1::allocator<int>> const&)` |
| `0x1004e5468` | 8 | method | hidden | `GuideList::SetFirstNode_deprecated(GuideLine*)` |
| `0x1004e5470` | 8 | method | hidden | `GuideList::GetFirstNode_deprecated() const` |
| `0x1004e5478` | 152 | method | hidden | `GuideList::InsertNewGuideWithLocation(int)` |
| `0x1004e5510` | 152 | method | hidden | `GuideList::AppendGuideWithLocation(int, GuideLine*)` |
| `0x1004e55a8` | 92 | method | hidden | `GuideList::DeleteGuide(GuideLine*, GuideLine*)` |
| `0x1004e5604` | 124 | method | hidden | `GuideList::AllocateItems(int)` |
| `0x1004e5680` | 8 | method | hidden | `GuideList::GetItemCount() const` |
| `0x1004e5688` | 40 | method | hidden | `GuideList::GetItemConstPtr(int) const` |
| `0x1004e56b0` | 12 | method | hidden | `GuideList::GetItemPtr(int)` |
| `0x1004e56bc` | 8 | method | hidden | `GuideList::GetItemSize() const` |
| `0x1004e56c4` | 320 | method | hidden | `GuideList::AddGuidesToMarkup(MarkupElement&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>) const` |
| `0x1004e5804` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1004e584c` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1004e5878` | 380 | method | hidden | `METATUPLET::CreateMetaTuplet(MarkupElement const&, void*)` |
| `0x1004e59f4` | 104 | method | hidden | `METATUPLET::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` |
| `0x1004e5a5c` | 216 | method | hidden | `METATUPLET::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` |
| `0x1004e5b34` | 2,304 | qualified function | hidden | `ftool::chord_tool::ChordMenu::Command(TM_MENU_DATA const&)` |
| `0x1004e6434` | 220 | qualified function | hidden | `ftool::chord_tool::ChordMenu::LinkChord(int)` |
| `0x1004e6510` | 1,804 | namespace function | hidden | `ftool::chord_tool::AdjustChordMenu(EMENU)` |
| `0x1004e6c1c` | 176 | namespace function | hidden | `ftool::chord_tool::ChordMenuGetState(int, MenuState&)` |
| `0x1004e6ccc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1004e6cdc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1004e6cec` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1004e6cf4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1004e6cfc` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1004e6d98` | 244 | method | hidden | `LyricAlignMarkup::CreateMarkupMap()` |
| `0x1004e6e8c` | 40 | library | file-local | `std::__1::map<FinString, LY_ALIGN, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, LY_ALIGN>>>::~map()` |
| `0x1004e6eb4` | 56 | method | hidden | `LyricAlignMarkup::GetLyricAlignFromMarkupText(FinString const&)` |
| `0x1004e6eec` | 328 | template instantiation | hidden | `LY_ALIGN const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, LY_ALIGN, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, LY_ALIGN>>>, LY_ALIGN, FinString>(std::__1::map<FinString, LY_ALIGN, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, LY_ALIGN>>> const&, LY_ALIGN const&, FinString const&)` |
| `0x1004e7034` | 104 | method | hidden | `LyricAlignMarkup::GetMarkupTextFromLyricAlign(LY_ALIGN, bool)` |
| `0x1004e709c` | 244 | method | hidden | `LyricJustifyMarkup::CreateMarkupMap()` |
| `0x1004e7190` | 40 | library | file-local | `std::__1::map<FinString, LY_JUSTIFY, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, LY_JUSTIFY>>>::~map()` |
| `0x1004e71b8` | 56 | method | hidden | `LyricJustifyMarkup::GetLyricJustifyFromMarkupText(FinString const&)` |
| `0x1004e71f0` | 328 | template instantiation | hidden | `LY_JUSTIFY const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, LY_JUSTIFY, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, LY_JUSTIFY>>>, LY_JUSTIFY, FinString>(std::__1::map<FinString, LY_JUSTIFY, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, LY_JUSTIFY>>> const&, LY_JUSTIFY const&, FinString const&)` |
| `0x1004e7338` | 104 | method | hidden | `LyricJustifyMarkup::GetMarkupTextFromLyricJustify(LY_JUSTIFY, bool)` |
| `0x1004e73a0` | 244 | method | hidden | `LyricTypeMarkup::CreateMarkupMap()` |
| `0x1004e7494` | 40 | library | file-local | `std::__1::map<FinString, short, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, short>>>::~map()` |
| `0x1004e74bc` | 204 | method | hidden | `LyricTypeMarkup::CreateMarkupTagMap()` |
| `0x1004e7588` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, short, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, short>>>::~map()` |
| `0x1004e75b0` | 56 | method | hidden | `LyricTypeMarkup::GetLyricTypeFromMarkupText(FinString const&)` |
| `0x1004e75e8` | 104 | method | hidden | `LyricTypeMarkup::GetMarkupTextFromLyricType(short, bool)` |
| `0x1004e7650` | 80 | method | hidden | `LyricTypeMarkup::GetMarkupTextFromLyricTag(short)` |
| `0x1004e76a0` | 604 | constructor | hidden | `LyricTags::LyricTags()` |
| `0x1004e78fc` | 80 | method | hidden | `LyricTags::GetInstance()` |
| `0x1004e794c` | 204 | method | hidden | `LYRDATA::LoadMask(LYRDATA&, short, int, short, short)` |
| `0x1004e7a18` | 108 | method | hidden | `LYRDATA::GetLyrDataSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` |
| `0x1004e7a84` | 64 | method | hidden | `LYRDATA::SetLyricNumber(LYRDATA&, LYRDATA&, MarkupElement const&)` |
| `0x1004e7ac4` | 52 | method | hidden | `LYRDATA::SetSyll(LYRDATA&, LYRDATA&, MarkupElement const&)` |
| `0x1004e7af8` | 52 | method | hidden | `LYRDATA::SetHorzOff(LYRDATA&, LYRDATA&, MarkupElement const&)` |
| `0x1004e7b2c` | 52 | method | hidden | `LYRDATA::SetVertOff(LYRDATA&, LYRDATA&, MarkupElement const&)` |
| `0x1004e7b60` | 52 | method | hidden | `LYRDATA::SetWext(LYRDATA&, LYRDATA&, MarkupElement const&)` |
| `0x1004e7b94` | 52 | method | hidden | `LYRDATA::SetFloatingHorzOff(LYRDATA&, LYRDATA&, MarkupElement const&)` |
| `0x1004e7bc8` | 40 | method | hidden | `LYRDATA::SetDisplayVerseNum(LYRDATA&, LYRDATA&, MarkupElement const&)` |
| `0x1004e7bf0` | 696 | method | hidden | `LYRDATA::CreateMarkupMap()` |
| `0x1004e7ea8` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LYRDATA&, LYRDATA&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(LYRDATA&, LYRDATA&, MarkupElement const&)>>>::~map()` |
| `0x1004e7ed0` | 680 | method | hidden | `LYRDATA::CreateLyrData(MarkupElement const&, void*)` |
| `0x1004e8178` | 180 | method | hidden | `LYRDATA::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` |
| `0x1004e822c` | 716 | method | hidden | `LYRDATA::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, int, short, short) const` |
| `0x1004e84f8` | 68 | method | hidden | `LyricEntryInfo::GetLyricEntryInfoSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1004e853c` | 120 | method | hidden | `LyricEntryInfo::SetJustify(LyricEntryInfo&, MarkupElement const&)` |
| `0x1004e85b4` | 120 | method | hidden | `LyricEntryInfo::SetAlign(LyricEntryInfo&, MarkupElement const&)` |
| `0x1004e862c` | 276 | method | hidden | `LyricEntryInfo::CreateMarkupMap()` |
| `0x1004e8740` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LyricEntryInfo&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(LyricEntryInfo&, MarkupElement const&)>>>::~map()` |
| `0x1004e8768` | 252 | method | hidden | `LyricEntryInfo::CreateLyricEntryInfo(MarkupElement const&, void*)` |
| `0x1004e8864` | 92 | method | hidden | `LyricEntryInfo::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` |
| `0x1004e88c0` | 388 | method | hidden | `LyricEntryInfo::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, int) const` |
| `0x1004e8a44` | 68 | method | hidden | `ActiveLyric::GetActiveLyricSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1004e8a88` | 124 | method | hidden | `ActiveLyric::SetAssignmentTag(ActiveLyric&, MarkupElement const&)` |
| `0x1004e8b04` | 56 | method | hidden | `ActiveLyric::SetLyricNumber(ActiveLyric&, MarkupElement const&)` |
| `0x1004e8b3c` | 56 | method | hidden | `ActiveLyric::SetSyll(ActiveLyric&, MarkupElement const&)` |
| `0x1004e8b74` | 360 | method | hidden | `ActiveLyric::CreateMarkupMap()` |
| `0x1004e8cdc` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ActiveLyric&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(ActiveLyric&, MarkupElement const&)>>>::~map()` |
| `0x1004e8d04` | 372 | method | hidden | `ActiveLyric::CreateActiveLyric(MarkupElement const&, void*)` |
| `0x1004e8e78` | 68 | method | hidden | `ActiveLyric::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` |
| `0x1004e8ebc` | 436 | method | hidden | `ActiveLyric::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, unsigned short) const` |
| `0x1004e9070` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1004e90f0` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, LY_ALIGN>, std::__1::__tree_node<std::__1::__value_type<FinString, LY_ALIGN>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, LY_ALIGN>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, LY_ALIGN>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, LY_ALIGN>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x1004e9194` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, LY_ALIGN>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, LY_ALIGN>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, LY_ALIGN>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` |
| `0x1004e9510` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, LY_ALIGN>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, LY_ALIGN>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, LY_ALIGN>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, LY_ALIGN>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, LY_ALIGN>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x1004e957c` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, LY_ALIGN>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, LY_ALIGN>, void*>>>>::~unique_ptr()` |
| `0x1004e95c0` | 856 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, LY_ALIGN>, std::__1::__tree_node<std::__1::__value_type<FinString, LY_ALIGN>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, LY_ALIGN>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, LY_ALIGN>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, LY_ALIGN>>>::find<FinString>(FinString const&) const` |
| `0x1004e9918` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, LY_JUSTIFY>, std::__1::__tree_node<std::__1::__value_type<FinString, LY_JUSTIFY>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, LY_JUSTIFY>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, LY_JUSTIFY>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, LY_JUSTIFY>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x1004e99bc` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, LY_JUSTIFY>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, LY_JUSTIFY>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, LY_JUSTIFY>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` |
| `0x1004e9d38` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, LY_JUSTIFY>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, LY_JUSTIFY>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, LY_JUSTIFY>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, LY_JUSTIFY>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, LY_JUSTIFY>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x1004e9da4` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, LY_JUSTIFY>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, LY_JUSTIFY>, void*>>>>::~unique_ptr()` |
| `0x1004e9de8` | 856 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, LY_JUSTIFY>, std::__1::__tree_node<std::__1::__value_type<FinString, LY_JUSTIFY>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, LY_JUSTIFY>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, LY_JUSTIFY>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, LY_JUSTIFY>>>::find<FinString>(FinString const&) const` |
| `0x1004ea140` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, short>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, short>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, short>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, short>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, short>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1004ea1e4` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, short>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, short>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, short>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, short>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, short>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1004ea250` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, short>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, short>, void*>>>>::~unique_ptr()` |
| `0x1004ea29c` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LYRDATA&, LYRDATA&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LYRDATA&, LYRDATA&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LYRDATA&, LYRDATA&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LYRDATA&, LYRDATA&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LYRDATA&, LYRDATA&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1004ea340` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LYRDATA&, LYRDATA&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LYRDATA&, LYRDATA&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LYRDATA&, LYRDATA&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LYRDATA&, LYRDATA&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LYRDATA&, LYRDATA&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1004ea3ac` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LYRDATA&, LYRDATA&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LYRDATA&, LYRDATA&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x1004ea3f8` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LyricEntryInfo&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LyricEntryInfo&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LyricEntryInfo&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LyricEntryInfo&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LyricEntryInfo&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1004ea49c` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LyricEntryInfo&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LyricEntryInfo&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LyricEntryInfo&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LyricEntryInfo&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LyricEntryInfo&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1004ea508` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LyricEntryInfo&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LyricEntryInfo&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x1004ea554` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ActiveLyric&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ActiveLyric&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ActiveLyric&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ActiveLyric&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ActiveLyric&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1004ea5f8` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ActiveLyric&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ActiveLyric&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ActiveLyric&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ActiveLyric&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ActiveLyric&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1004ea664` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ActiveLyric&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ActiveLyric&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x1004ea6b0` | 1,516 | static initializer | file-local | `__GLOBAL__sub_I_LyricsMarkup.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function |
| --- | ---: | --- | --- | --- |
| `0x100b12484` | 36 | cold clone | file-local | `ftool::chord_tool::ChordMenu::Command(TM_MENU_DATA const&) (.cold.1)`<br>part of `0x1004e5b34` |
| `0x100b124a8` | 36 | cold clone | file-local | `ftool::chord_tool::ChordMenu::Command(TM_MENU_DATA const&) (.cold.2)`<br>part of `0x1004e5b34` |
| `0x100b124cc` | 36 | cold clone | file-local | `ftool::chord_tool::ChordMenu::Command(TM_MENU_DATA const&) (.cold.3)`<br>part of `0x1004e5b34` |
| `0x100b124f0` | 36 | cold clone | file-local | `ftool::chord_tool::ChordMenu::Command(TM_MENU_DATA const&) (.cold.4)`<br>part of `0x1004e5b34` |
| `0x100b12514` | 36 | cold clone | file-local | `ftool::chord_tool::ChordMenu::Command(TM_MENU_DATA const&) (.cold.5)`<br>part of `0x1004e5b34` |
| `0x100b12538` | 36 | cold clone | file-local | `ftool::chord_tool::ChordMenu::Command(TM_MENU_DATA const&) (.cold.6)`<br>part of `0x1004e5b34` |
| `0x100b1255c` | 36 | cold clone | file-local | `ftool::chord_tool::AdjustChordMenu(EMENU) (.cold.1)`<br>part of `0x1004e6510` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102867151` | 33 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::PublicShareDocInfoPage` | most functions of `fcdlg::PublicShareDocInfoPage` are here |  | `N5fcdlg22PublicShareDocInfoPageE` |
| `0x102867172` | 11 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for GuideList` | most functions of `GuideList` are here |  | `9GuideList` |
| `0x1028ed750` | 688 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::PublicShareDocInfoPage` | used by code in this file only | 1 function (`fcdlg::PublicShareDocInfoPage::PublicShareDocInfoPage`) | 1 group, 84 slots; see Classes |
| `0x1028eda00` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::PublicShareDocInfoPage` | most functions of `fcdlg::PublicShareDocInfoPage` are here |  | single base: `fcdlg::MusicSharingCopyLinkPage` (public) |
| `0x1028eda18` | 72 | `__DATA_CONST,__const` | vtable | hidden | `vtable for GuideList` | virtual functions of `GuideList` are in this file | 5 functions (`GuideList::~GuideList`, `GuideList::~GuideList`, …) | 1 group, 7 slots; see Classes |
| `0x1028eda60` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for GenericBinaryContainer` | lies between data placed in this file |  | no base |
| `0x1028eda70` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for GuideList` | most functions of `GuideList` are here |  | single base: `GenericBinaryContainer` (public) |
| `0x102958410` | ≤ 8 | `__DATA,__data` | qualified variable | hidden | `LYRDATA::loadMask` | used by code in this file only | 2 functions (`LYRDATA::CreateLyrData`, `LYRDATA::GetMarkupText`): read 8 at +0x0 | 1 pointer: +0x0 function `LYRDATA::LoadMask(LYRDATA&, short, int, short, short)` |
| `0x102b75608` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::LyricDefault` | used only by code in this file | 5 functions (`LyricAlignMarkup::CreateMarkupMap`, `LyricAlignMarkup::GetMarkupTextFromLyricAlign`, …) | zero-filled |
| `0x102b75628` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::LyricCenter` | used only by code in this file | 5 functions (`LyricAlignMarkup::CreateMarkupMap`, `LyricAlignMarkup::GetMarkupTextFromLyricAlign`, …) | zero-filled |
| `0x102b75648` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::LyricLeft` | used only by code in this file | 5 functions (`LyricAlignMarkup::CreateMarkupMap`, `LyricAlignMarkup::GetMarkupTextFromLyricAlign`, …) | zero-filled |
| `0x102b75668` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::LyricRight` | used only by code in this file | 5 functions (`LyricAlignMarkup::CreateMarkupMap`, `LyricAlignMarkup::GetMarkupTextFromLyricAlign`, …) | zero-filled |
| `0x102b75688` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::LyricNone` | used only by code in this file | 3 functions (`LyricTypeMarkup::CreateMarkupMap`, `LyricTypeMarkup::GetMarkupTextFromLyricType`, …) | zero-filled |
| `0x102b756a8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::LyricVerse` | used only by code in this file | 3 functions (`LyricTypeMarkup::CreateMarkupMap`, `LyricTypeMarkup::GetMarkupTextFromLyricType`, …) | zero-filled |
| `0x102b756c8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::LyricChorus` | used only by code in this file | 3 functions (`LyricTypeMarkup::CreateMarkupMap`, `LyricTypeMarkup::GetMarkupTextFromLyricType`, …) | zero-filled |
| `0x102b756e8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::LyricSection` | used only by code in this file | 3 functions (`LyricTypeMarkup::CreateMarkupMap`, `LyricTypeMarkup::GetMarkupTextFromLyricType`, …) | zero-filled |
| `0x102b75708` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::LyrDataVerse` | used only by code in this file | 3 functions (`LyricTypeMarkup::CreateMarkupTagMap`, `LyricTypeMarkup::GetMarkupTextFromLyricTag`, …) | zero-filled |
| `0x102b75720` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::LyrDataChorus` | used only by code in this file | 3 functions (`LyricTypeMarkup::CreateMarkupTagMap`, `LyricTypeMarkup::GetMarkupTextFromLyricTag`, …) | zero-filled |
| `0x102b75738` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::LyrDataSection` | used only by code in this file | 3 functions (`LyricTypeMarkup::CreateMarkupTagMap`, `LyricTypeMarkup::GetMarkupTextFromLyricTag`, …) | zero-filled |
| `0x102b75750` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundActiveAssignmentTag` | used only by code in this file | 2 functions (`ActiveLyric::SetAssignmentTag`, `ActiveLyric::CreateActiveLyric`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b75751` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundActiveLyricNumber` | used only by code in this file | 2 functions (`ActiveLyric::SetLyricNumber`, `ActiveLyric::CreateActiveLyric`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b75752` | ≤ 6 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundActiveSyll` | used only by code in this file | 2 functions (`ActiveLyric::SetSyll`, `ActiveLyric::CreateActiveLyric`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc17f0` | ≤ 24 | `__DATA,__common` | static member | hidden | `LyricAlignMarkup::m_markupMap` | used by code in this file only | 3 functions (`LyricAlignMarkup::GetLyricAlignFromMarkupText`, `LyricEntryInfo::SetAlign`, …) | zero-filled |
| `0x102bc1808` | ≤ 48 | `__DATA,__common` | static member | hidden | `LyricAlignMarkup::m_markupEnumReader` | most functions of `LyricAlignMarkup` are here | 4 functions (`MarkupReaderForEnum::PopulateMapsForAllEnumerations`, `LyricAlignMarkup::GetLyricAlignFromMarkupText`, …) | zero-filled |
| `0x102bc1838` | ≤ 24 | `__DATA,__common` | static member | hidden | `LyricJustifyMarkup::m_markupMap` | used by code in this file only | 3 functions (`LyricJustifyMarkup::GetLyricJustifyFromMarkupText`, `LyricEntryInfo::SetJustify`, …) | zero-filled |
| `0x102bc1850` | ≤ 48 | `__DATA,__common` | static member | hidden | `LyricJustifyMarkup::m_markupEnumReader` | most functions of `LyricJustifyMarkup` are here | 4 functions (`MarkupReaderForEnum::PopulateMapsForAllEnumerations`, `LyricJustifyMarkup::GetLyricJustifyFromMarkupText`, …) | zero-filled |
| `0x102bc1880` | ≤ 24 | `__DATA,__common` | static member | hidden | `LyricTypeMarkup::m_markupMap` | used by code in this file only | 3 functions (`LyricTypeMarkup::GetLyricTypeFromMarkupText`, `ActiveLyric::SetAssignmentTag`, …) | zero-filled |
| `0x102bc1898` | ≤ 48 | `__DATA,__common` | static member | hidden | `LyricTypeMarkup::m_markupEnumReader` | most functions of `LyricTypeMarkup` are here | 4 functions (`MarkupReaderForEnum::PopulateMapsForAllEnumerations`, `LyricTypeMarkup::GetLyricTypeFromMarkupText`, …) | zero-filled |
| `0x102bc18c8` | ≤ 24 | `__DATA,__common` | static member | hidden | `LyricTypeMarkup::m_markupTagMap` | used by code in this file only | 2 functions (`LYRDATA::CreateLyrData`, `__GLOBAL__sub_I_LyricsMarkup.cpp`) | zero-filled |
| `0x102bc18e0` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `LyricTags::instance` | used by code in this file only | 1 function (`LyricTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc18e8` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `LYRDATA::markupReaderChorus` | most functions of `LYRDATA` are here | 3 functions (`LYRDATA::CreateLyrData`, `__GLOBAL__sub_I_LyricsMarkup.cpp`, …) | zero-filled |
| `0x102bc1930` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `LYRDATA::markupReaderSection` | most functions of `LYRDATA` are here | 3 functions (`LYRDATA::CreateLyrData`, `__GLOBAL__sub_I_LyricsMarkup.cpp`, …) | zero-filled |
| `0x102bc1978` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `LYRDATA::markupReaderVerse` | most functions of `LYRDATA` are here | 3 functions (`LYRDATA::CreateLyrData`, `__GLOBAL__sub_I_LyricsMarkup.cpp`, …) | zero-filled |
| `0x102bc19c0` | ≤ 24 | `__DATA,__common` | static member | hidden | `LYRDATA::m_markupMap` | used by code in this file only | 2 functions (`LYRDATA::GetLyrDataSetterFromTag`, `__GLOBAL__sub_I_LyricsMarkup.cpp`) | zero-filled |
| `0x102bc19d8` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `LyricEntryInfo::markupReader` | lies between data placed in this file (other evidence, “most functions of `LyricEntryInfo` are here”, pointed to range 613) | 3 functions (`LyricEntryInfo::CreateLyricEntryInfo`, `__GLOBAL__sub_I_LyricsMarkup.cpp`, …) | zero-filled |
| `0x102bc1a20` | ≤ 24 | `__DATA,__common` | static member | hidden | `LyricEntryInfo::m_markupMap` | used by code in this file only | 2 functions (`LyricEntryInfo::GetLyricEntryInfoSetterFromTag`, `__GLOBAL__sub_I_LyricsMarkup.cpp`) | zero-filled |
| `0x102bc1a38` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `ActiveLyric::markupReader` | most functions of `ActiveLyric` are here | 3 functions (`ActiveLyric::CreateActiveLyric`, `__GLOBAL__sub_I_LyricsMarkup.cpp`, …) | zero-filled |
| `0x102bc1a80` | ≤ 24 | `__DATA,__common` | static member | hidden | `ActiveLyric::m_markupMap` | used by code in this file only | 2 functions (`ActiveLyric::GetActiveLyricSetterFromTag`, `__GLOBAL__sub_I_LyricsMarkup.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::PublicShareDocInfoPage`

Vtable `0x1028ed750`, 688 bytes, 1 group(s), 84 slot(s). Typeinfo: single base: `fcdlg::MusicSharingCopyLinkPage` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::ConfirmPromptPropertyPageLayout::~ConfirmPromptPropertyPageLayout()` | [140](140-DynString.cpp.md) |
| 0 (0) | 1 | function `fcdlg::ConfirmPromptPropertyPageLayout::~ConfirmPromptPropertyPageLayout()` | [140](140-DynString.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCMacPropertyPage::OnOK()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCMacDialog::OnInitDialog()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `fcdlg::PublicShareDocInfoPage::OnWM_COMMAND(int, int, long, long)` | [290](290-LyricsMarkup.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 10 | function `fcdlg::MusicSharingCopyLinkPage::OnMSG(unsigned int, long, long)` | [241](241-LAYERS.CPP.md) |
| 0 (0) | 11 | function `fcdlg::FCMacDialog::DoDataExchange(void*)` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `fcdlg::FCFinPropertyPage::IsCheckboxChecked(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 13 | function `fcdlg::FCFinPropertyPage::IsRadioButtonChecked(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCFinPropertyPage::CheckFCDlgRadioButton(short, short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 16 | function `fcdlg::FCFinPropertyPage::CheckFCDlgButton(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, char const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, char const*, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, FinString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, FinUString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 21 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 22 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, icu::UnicodeString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 23 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, __CFString const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `fcdlg::FCFinPropertyPage::GetFCDlgItem(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 25 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, char*, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 26 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 27 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, FinString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, FinUString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 29 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 30 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemChar(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 31 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemCharForFont(short, short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 32 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemChar(short, unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemCharForFont(short, unsigned int, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 34 | function `fcdlg::FCFinPropertyPage::EnableFCDlgItem(short, bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `fcdlg::FCMacPropertyPage::OnReset()` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `fcdlg::FCMacPropertyPage::OnApply()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `fcdlg::FCMacPropertyPage::OnQueryCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `fcdlg::FCMacPropertyPage::OnKillActive()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `fcdlg::PublicShareDocInfoPage::OnSetActive()` | [290](290-LyricsMarkup.cpp.md) |
| 0 (0) | 40 | function `fcdlg::FCMacPropertyPage::OnWizardBack()` | [2](002-findata.cpp.md) |
| 0 (0) | 41 | function `fcdlg::FCMacPropertyPage::OnWizardNext()` | [2](002-findata.cpp.md) |
| 0 (0) | 42 | function `fcdlg::FCMacPropertyPage::OnWizardFinish()` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemBlank(short, bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `fcdlg::FCFinPropertyPage::IsFCDlgItemBlank(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `fcdlg::FCFinPropertyPage::WhichRadioIsChecked(short, short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `fcdlg::FCFinPropertyPage::SetFCDlgFocus(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `fcdlg::FCFinPropertyPage::ResetFCDlgButton(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `fcdlg::FCFinPropertyPage::SetFCDlgButton(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemTwobyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemTwobyte(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUtwobyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUtwobyte(short, unsigned short)` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemFourbyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 54 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemFourbyte(short, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 55 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUfourbyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 56 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUfourbyte(short, unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemFloat(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 58 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemFloat(short, float, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 59 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemDouble(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemDouble(short, double, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemTextLength(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `fcdlg::FCFinPropertyPage::SelectFCDlgText(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 63 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemTextLimit(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 64 | function `fcdlg::FCFinPropertyPage::GetEFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUser(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 67 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEfix32(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEfix16(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUser(short, double, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 73 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 74 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 75 | function `fcdlg::FCFinPropertyPage::GetControlRect(short, EHRECT&)` | [2](002-findata.cpp.md) |
| 0 (0) | 76 | function `fcdlg::FCFinPropertyPage::ShowFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 77 | function `fcdlg::FCFinPropertyPage::HideFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 78 | function `fcdlg::FCFinPropertyPage::ShowHideFCDlgControl(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 79 | function `fcdlg::FCFinPropertyPage::UpdateFCDlgControl(short, bool, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 80 | function `fcdlg::FCFinPropertyPage::DisableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 81 | function `fcdlg::FCFinPropertyPage::EnableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 82 | function `fcdlg::FCFinPropertyPage::DestroyFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 83 | function `fcdlg::FCFinPropertyPage::IsFCDlgItemEnabled(short)` | [2](002-findata.cpp.md) |

</details>
### `GuideList`

Vtable `0x1028eda18`, 72 bytes, 1 group(s), 7 slot(s). Typeinfo: single base: `GenericBinaryContainer` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `GuideList::~GuideList()` | [290](290-LyricsMarkup.cpp.md) |
| 0 (0) | 1 | function `GuideList::~GuideList()` | [290](290-LyricsMarkup.cpp.md) |
| 0 (0) | 2 | function `GuideList::AllocateItems(int)` | [290](290-LyricsMarkup.cpp.md) |
| 0 (0) | 3 | function `GuideList::GetItemCount() const` | [290](290-LyricsMarkup.cpp.md) |
| 0 (0) | 4 | function `GuideList::GetItemConstPtr(int) const` | [290](290-LyricsMarkup.cpp.md) |
| 0 (0) | 5 | function `GuideList::GetItemPtr(int)` | [290](290-LyricsMarkup.cpp.md) |
| 0 (0) | 6 | function `GuideList::GetItemSize() const` | [290](290-LyricsMarkup.cpp.md) |

</details>
