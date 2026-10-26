# StaffStyleMarkup.cpp

[Index](../SOURCE-FILES.md) · range 138 of 635 · previous: [FretGroupMarkup.cpp](137-FretGroupMarkup.cpp.md) · next: [SMFNTDLG.CPP](139-SMFNTDLG.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10025fba0` |
| End (exclusive) | `0x100263718` |
| Bytes | 15,224 |
| Functions | 78 (78 names) |
| Static initializer | `__GLOBAL__sub_I_StaffStyleMarkup.cpp` at `0x1002635dc`, 316 bytes |
| Types | static initializer 1, constructor 2, destructor 2, method 60, template instantiation 2, library 11 |
| Linkage | hidden 72, file-local 6 |
| Main owners | `StaffStyle` 52, `TEXT_STYLE_LIST` 10, `std::__1::vector<TEXTSTYLE_LISTELEM, std::__1::allocator<TEXTSTYLE_LISTELEM>>` 4, `std::__1` 4, `FinVector<TEXTSTYLE_LISTELEM>` 2 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10025fba0` | 20 | constructor | hidden | `TEXT_STYLE_LIST::TEXT_STYLE_LIST()` |
| `0x10025fbb4` | 64 | destructor | hidden | `TEXT_STYLE_LIST::~TEXT_STYLE_LIST()` |
| `0x10025fbf4` | 64 | destructor | hidden | `TEXT_STYLE_LIST::~TEXT_STYLE_LIST()` |
| `0x10025fc34` | 144 | method | hidden | `TEXT_STYLE_LIST::FindStyle(short) const` |
| `0x10025fcc4` | 76 | method | hidden | `TEXT_STYLE_LIST::FindStyle(short, TEXTSTYLE_LISTELEM&) const` |
| `0x10025fd10` | 84 | method | hidden | `TEXT_STYLE_LIST::FindStylePtr(short) const` |
| `0x10025fd64` | 60 | method | hidden | `TEXT_STYLE_LIST::DeleteStyle(short)` |
| `0x10025fda0` | 276 | method | hidden | `TEXT_STYLE_LIST::AddStyle(TEXTSTYLE_LISTELEM const&)` |
| `0x10025feb4` | 128 | method | hidden | `TEXT_STYLE_LIST::MatchStyle(TEXTSTYLE_LISTELEM const&, short&) const` |
| `0x10025ff34` | 132 | method | hidden | `TEXT_STYLE_LIST::NewStyleID() const` |
| `0x10025ffb8` | 184 | template instantiation | hidden | `FinVector<TEXTSTYLE_LISTELEM>::InsertItem(int, TEXTSTYLE_LISTELEM const&)` |
| `0x100260070` | 224 | template instantiation | hidden | `FinVector<TEXTSTYLE_LISTELEM>::FindItem(TEXTSTYLE_LISTELEM const&, TEXTSTYLE_LISTELEM*) const` |
| `0x100260150` | 408 | library | file-local | `std::__1::vector<TEXTSTYLE_LISTELEM, std::__1::allocator<TEXTSTYLE_LISTELEM>>::push_back(TEXTSTYLE_LISTELEM const&)` |
| `0x1002602e8` | 980 | library | hidden | `std::__1::vector<TEXTSTYLE_LISTELEM, std::__1::allocator<TEXTSTYLE_LISTELEM>>::insert(std::__1::__wrap_iter<TEXTSTYLE_LISTELEM const*>, TEXTSTYLE_LISTELEM const&)` |
| `0x1002606bc` | 268 | library | hidden | `std::__1::vector<TEXTSTYLE_LISTELEM, std::__1::allocator<TEXTSTYLE_LISTELEM>>::__move_range(TEXTSTYLE_LISTELEM*, TEXTSTYLE_LISTELEM*, TEXTSTYLE_LISTELEM*)` |
| `0x1002607c8` | 288 | library | hidden | `std::__1::vector<TEXTSTYLE_LISTELEM, std::__1::allocator<TEXTSTYLE_LISTELEM>>::__swap_out_circular_buffer(std::__1::__split_buffer<TEXTSTYLE_LISTELEM, std::__1::allocator<TEXTSTYLE_LISTELEM>&>&, TEXTSTYLE_LISTELEM*)` |
| `0x1002608e8` | 136 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<std::__1::move_iterator<TEXTSTYLE_LISTELEM*>>::value, void>::type std::__1::__split_buffer<TEXTSTYLE_LISTELEM, std::__1::allocator<TEXTSTYLE_LISTELEM>&>::__construct_at_end<std::__1::move_iterator<TEXTSTYLE_LISTELEM*>>(std::__1::move_iterator<TEXTSTYLE_LISTELEM*>, std::__1::move_iterator<TEXTSTYLE_LISTELEM*>)` |
| `0x100260970` | 2,292 | constructor | hidden | `StaffStyleTags::StaffStyleTags()` |
| `0x100261264` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x100261300` | 80 | method | hidden | `StaffStyleTags::GetInstance()` |
| `0x100261350` | 68 | method | hidden | `StaffStyle::GetStaffStyleSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x100261394` | 68 | method | hidden | `StaffStyle::GetStaffStyleSetterFromMaskTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1002613d8` | 100 | method | hidden | `StaffStyle::SetStyleName(StaffStyle&, MarkupElement const&)` |
| `0x10026143c` | 16 | method | hidden | `StaffStyle::SetCopyable(StaffStyle&, MarkupElement const&)` |
| `0x10026144c` | 16 | method | hidden | `StaffStyle::SetAddToMenu(StaffStyle&, MarkupElement const&)` |
| `0x10026145c` | 20 | method | hidden | `StaffStyle::SetMask(StaffStyle&, MarkupElement const&)` |
| `0x100261470` | 16 | method | hidden | `StaffStyle::SetFloatNoteheadFont(StaffStyle&, MarkupElement const&)` |
| `0x100261480` | 16 | method | hidden | `StaffStyle::SetFlatBeams(StaffStyle&, MarkupElement const&)` |
| `0x100261490` | 16 | method | hidden | `StaffStyle::SetNotationStyle(StaffStyle&, MarkupElement const&)` |
| `0x1002614a0` | 16 | method | hidden | `StaffStyle::SetBlankMeasureRest(StaffStyle&, MarkupElement const&)` |
| `0x1002614b0` | 16 | method | hidden | `StaffStyle::SetNoOptimize(StaffStyle&, MarkupElement const&)` |
| `0x1002614c0` | 16 | method | hidden | `StaffStyle::SetDefaultClef(StaffStyle&, MarkupElement const&)` |
| `0x1002614d0` | 16 | method | hidden | `StaffStyle::SetStaffType(StaffStyle&, MarkupElement const&)` |
| `0x1002614e0` | 16 | method | hidden | `StaffStyle::SetTransposition(StaffStyle&, MarkupElement const&)` |
| `0x1002614f0` | 16 | method | hidden | `StaffStyle::SetBlineBreak(StaffStyle&, MarkupElement const&)` |
| `0x100261500` | 16 | method | hidden | `StaffStyle::SetRbarBreak(StaffStyle&, MarkupElement const&)` |
| `0x100261510` | 16 | method | hidden | `StaffStyle::SetNegMnumb(StaffStyle&, MarkupElement const&)` |
| `0x100261520` | 16 | method | hidden | `StaffStyle::SetNegRepeat(StaffStyle&, MarkupElement const&)` |
| `0x100261530` | 16 | method | hidden | `StaffStyle::SetNegNameScore(StaffStyle&, MarkupElement const&)` |
| `0x100261540` | 16 | method | hidden | `StaffStyle::SetHideBarlines(StaffStyle&, MarkupElement const&)` |
| `0x100261550` | 16 | method | hidden | `StaffStyle::SetFullName(StaffStyle&, MarkupElement const&)` |
| `0x100261560` | 16 | method | hidden | `StaffStyle::SetAbrvName(StaffStyle&, MarkupElement const&)` |
| `0x100261570` | 16 | method | hidden | `StaffStyle::SetFloatKeys(StaffStyle&, MarkupElement const&)` |
| `0x100261580` | 16 | method | hidden | `StaffStyle::SetFloatTime(StaffStyle&, MarkupElement const&)` |
| `0x100261590` | 16 | method | hidden | `StaffStyle::SetHideRptBars(StaffStyle&, MarkupElement const&)` |
| `0x1002615a0` | 16 | method | hidden | `StaffStyle::SetNegKey(StaffStyle&, MarkupElement const&)` |
| `0x1002615b0` | 64 | method | hidden | `StaffStyle::SetNegTimeScore(StaffStyle&, MarkupElement const&)` |
| `0x1002615f0` | 16 | method | hidden | `StaffStyle::SetNegTimeParts(StaffStyle&, MarkupElement const&)` |
| `0x100261600` | 16 | method | hidden | `StaffStyle::SetNegClef(StaffStyle&, MarkupElement const&)` |
| `0x100261610` | 16 | method | hidden | `StaffStyle::SetHideStaff(StaffStyle&, MarkupElement const&)` |
| `0x100261620` | 16 | method | hidden | `StaffStyle::SetNoKey(StaffStyle&, MarkupElement const&)` |
| `0x100261630` | 16 | method | hidden | `StaffStyle::SetFullNamePos(StaffStyle&, MarkupElement const&)` |
| `0x100261640` | 16 | method | hidden | `StaffStyle::SetAbrvNamePos(StaffStyle&, MarkupElement const&)` |
| `0x100261650` | 16 | method | hidden | `StaffStyle::SetAltNotation(StaffStyle&, MarkupElement const&)` |
| `0x100261660` | 16 | method | hidden | `StaffStyle::SetShowTies(StaffStyle&, MarkupElement const&)` |
| `0x100261670` | 16 | method | hidden | `StaffStyle::SetShowDots(StaffStyle&, MarkupElement const&)` |
| `0x100261680` | 16 | method | hidden | `StaffStyle::SetShowRests(StaffStyle&, MarkupElement const&)` |
| `0x100261690` | 16 | method | hidden | `StaffStyle::SetShowStems(StaffStyle&, MarkupElement const&)` |
| `0x1002616a0` | 16 | method | hidden | `StaffStyle::SetHideChords(StaffStyle&, MarkupElement const&)` |
| `0x1002616b0` | 16 | method | hidden | `StaffStyle::SetHideFretboards(StaffStyle&, MarkupElement const&)` |
| `0x1002616c0` | 16 | method | hidden | `StaffStyle::SetHideLyrics(StaffStyle&, MarkupElement const&)` |
| `0x1002616d0` | 16 | method | hidden | `StaffStyle::SetShowNameParts(StaffStyle&, MarkupElement const&)` |
| `0x1002616e0` | 16 | method | hidden | `StaffStyle::SetShowNoteColors(StaffStyle&, MarkupElement const&)` |
| `0x1002616f0` | 16 | method | hidden | `StaffStyle::SetHideStaffLines(StaffStyle&, MarkupElement const&)` |
| `0x100261700` | 16 | method | hidden | `StaffStyle::SetUseNoteShapes(StaffStyle&, MarkupElement const&)` |
| `0x100261710` | 16 | method | hidden | `StaffStyle::SetHideKeySigsShowAccis(StaffStyle&, MarkupElement const&)` |
| `0x100261720` | 16 | method | hidden | `StaffStyle::SetRedisplayLayerAccis(StaffStyle&, MarkupElement const&)` |
| `0x100261730` | 444 | method | hidden | `StaffStyle::CreateMarkupMap()` |
| `0x1002618ec` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffStyle&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(StaffStyle&, MarkupElement const&)>>>::~map()` |
| `0x100261914` | 3,552 | method | hidden | `StaffStyle::CreateMarkupMapForMasks()` |
| `0x1002626f4` | 352 | method | hidden | `StaffStyle::CreateStaffStyle(MarkupElement const&, void*)` |
| `0x100262854` | 120 | method | hidden | `StaffStyle::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` |
| `0x1002628cc` | 2,868 | method | hidden | `StaffStyle::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short) const` |
| `0x100263400` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffStyle&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffStyle&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffStyle&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffStyle&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffStyle&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1002634a4` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffStyle&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffStyle&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffStyle&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffStyle&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffStyle&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100263510` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffStyle&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffStyle&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x10026355c` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1002635dc` | 316 | static initializer | file-local | `__GLOBAL__sub_I_StaffStyleMarkup.cpp` |
