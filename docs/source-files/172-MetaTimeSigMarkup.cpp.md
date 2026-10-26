# MetaTimeSigMarkup.cpp

[Index](../SOURCE-FILES.md) · range 172 of 635 · previous: [HPPreferencesMarkup.cpp](171-HPPreferencesMarkup.cpp.md) · next: [Rex.cpp](173-Rex.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10030afb8` |
| End (exclusive) | `0x10030f5d0` |
| Bytes | 17,944 |
| Functions | 83 (84 names) |
| Static initializer | `__GLOBAL__sub_I_MetaTimeSigMarkup.cpp` at `0x10030f49c`, 308 bytes |
| Types | static initializer 1, constructor 7, destructor 4, method 37, operator 4, C++ function 7, template instantiation 4, library 19 |
| Linkage | hidden 74, file-local 9 |
| Main owners | `FCCommandTable` 23, `METATIMESIG` 15, `std::__1` 9, `FCCommandShortcut` 8, (unqualified) 8 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10030afb8` | 100 | constructor | hidden | `FCCommandShortcut::FCCommandShortcut(TM_KEYDOWN_DATA const&)` |
| `0x10030b01c` | 36 | method | hidden | `FCCommandShortcut::GetVirtualKeyFromKeyCode(char)` |
| `0x10030b040` | 4 | constructor | hidden | `FCCommandShortcut::FCCommandShortcut(TM_KEYDOWN_DATA const&)` |
| `0x10030b044` | 44 | constructor | hidden | `FCCommandShortcut::FCCommandShortcut(FCCommandShortcut const&)` |
| `0x10030b070` | 52 | operator | hidden | `FCCommandShortcut::operator=(FCCommandShortcut const&)` |
| `0x10030b0a4` | 20 | C++ function | hidden | `operator==(FCCommandShortcut const&, FCCommandShortcut const&)` |
| `0x10030b0b8` | 272 | method | hidden | `FCCommandShortcut::KeystrokeString(FinUString&) const` |
| `0x10030b1c8` | 776 | C++ function | hidden | `GetKeyString(FinUString&, int)` |
| `0x10030b4d0` | 160 | C++ function | hidden | `MapVIRTUALKEYToLocalActualKeyChar(int, bool, bool, bool, bool)` |
| `0x10030b570` | 756 | method | hidden | `FCCommandShortcut::GetKeyCodeFromVirtualKey(int)` |
| `0x10030b864` | 168 | C++ function | hidden | `TranslateKeyCodeToCharForCurrentLanguage(unsigned short, unsigned char)` |
| `0x10030b90c` | 64 | destructor | hidden | `FinVector<FCCommandShortcut>::~FinVector()` |
| `0x10030b94c` | 56 | constructor | hidden | `FCCommandTable::FCCommandTable()` |
| `0x10030b984` | 280 | constructor | hidden | `FCCommandTable::FCCommandTable(FCCommandTable const&)` |
| `0x10030ba9c` | 4 | constructor | hidden | `FCCommandTable::FCCommandTable(FCCommandTable const&)` |
| `0x10030baa0` | 116 | operator | hidden | `FCCommandTable::operator=(FCCommandTable const&)` |
| `0x10030bb14` | 136 | destructor | hidden | `FCCommandTable::~FCCommandTable()` |
| `0x10030bb9c` | 4 | destructor | hidden | `FCCommandTable::~FCCommandTable()` |
| `0x10030bba0` | 104 | method | hidden | `FCCommandTable::SetName(unsigned short const*)` |
| `0x10030bc08` | 108 | method | hidden | `FCCommandTable::GetName(unsigned short*, int) const` |
| `0x10030bc74` | 676 | method | hidden | `FCCommandTable::CheckForConflicts(FCCommandShortcut const&, FCMD_MODE, bool&) const` |
| `0x10030bf18` | 160 | operator | hidden | `FinVector<FCCommandShortcut>::operator[](int) const` |
| `0x10030bfb8` | 72 | method | hidden | `FCCommandTable::AddShortcut(FCCommandShortcut const&, FCMD_MODE)` |
| `0x10030c000` | 408 | template instantiation | hidden | `FinVector<FCCommandShortcut>::AddItem(FCCommandShortcut const&)` |
| `0x10030c198` | 220 | method | hidden | `FCCommandTable::DeleteShortcut(FCCommandShortcut const&, FCMD_MODE)` |
| `0x10030c274` | 160 | operator | hidden | `FinVector<FCCommandShortcut>::operator[](int)` |
| `0x10030c314` | 124 | template instantiation | hidden | `FinVector<FCCommandShortcut>::DeleteItem(int)` |
| `0x10030c390` | 420 | method | hidden | `FCCommandTable::SearchTableByKey(FCCommandShortcut&, FCMD_MODE) const` |
| `0x10030c534` | 512 | method | hidden | `FCCommandTable::SearchTableByCommand(FCCommandShortcut&, FCMD_MODE) const` |
| `0x10030c734` | 76 | method | hidden | `FCCommandTable::Clear()` |
| `0x10030c780` | 12 | template instantiation | hidden | `FinVector<FCCommandShortcut>::SetSize(int)` |
| `0x10030c78c` | 1,224 | method | hidden | `FCCommandTable::Load(int, bool, bool*)` |
| `0x10030cc54` | 180 | method | hidden | `FCCommandTable::LoadDefaults()` |
| `0x10030cd08` | 804 | method | hidden | `FCCommandTable::Save(int) const` |
| `0x10030d02c` | 240 | method | hidden | `FCCommandTable::GetShortcutByIndex(FCCommandShortcut&, int, FCMD_MODE) const` |
| `0x10030d11c` | 120 | template instantiation | hidden | `FinVector<FCCommandShortcut>::GetItem(int, FCCommandShortcut&) const` |
| `0x10030d194` | 204 | method | hidden | `FCCommandTable::DeleteShortcutByIndex(int, FCMD_MODE)` |
| `0x10030d260` | 76 | method | hidden | `FCCommandTable::CountShortcuts() const` |
| `0x10030d2ac` | 560 | method | hidden | `FCCommandTable::ClearIniFileSettings()` |
| `0x10030d4dc` | 108 | C++ function | hidden | `GetFinCommandTextID(unsigned int, FCMD_MODE)` |
| `0x10030d548` | 80 | C++ function | hidden | `GetCommandToResIDs(CommandToResIDs*, int, FCMD_MODE)` |
| `0x10030d598` | 108 | C++ function | hidden | `GetFinCommandFromMenuID(int, FCMD_MODE)` |
| `0x10030d604` | 1,208 | method | hidden | `FCCommandShortcut::MacSetMenuItemKeyShort(EMENU, unsigned short, bool) const` |
| `0x10030dabc` | 352 | method | hidden | `FCCommandTable::UpdateMenuItemsText(EMENU, FCMD_MODE, bool)` |
| `0x10030dc1c` | 700 | method | hidden | `FCCommandTable::UpdateOneMenuItemText(int, EMENU, EMENU, unsigned int, FCMD_MODE, bool)` |
| `0x10030ded8` | 64 | destructor | hidden | `FinVector<FCCommandShortcut>::~FinVector()` |
| `0x10030df18` | 180 | library | hidden | `std::__1::vector<FCCommandShortcut, std::__1::allocator<FCCommandShortcut>>::vector(std::__1::vector<FCCommandShortcut, std::__1::allocator<FCCommandShortcut>> const&)` |
| `0x10030dfcc` | 80 | library | hidden | `std::__1::vector<BEATCHARTCONTROL, std::__1::allocator<BEATCHARTCONTROL>>::__vallocate(unsigned long)`<br>also `std::__1::vector<FCCommandShortcut, std::__1::allocator<FCCommandShortcut>>::__vallocate(unsigned long)` |
| `0x10030e01c` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x10030e064` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x10030e090` | 436 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<FCCommandShortcut*>::value && is_constructible<FCCommandShortcut, std::__1::iterator_traits<FCCommandShortcut*>::reference>::value, void>::type std::__1::vector<FCCommandShortcut, std::__1::allocator<FCCommandShortcut>>::assign<FCCommandShortcut*>(FCCommandShortcut*, FCCommandShortcut*)` |
| `0x10030e244` | 124 | library | hidden | `std::__1::vector<FCCommandShortcut, std::__1::allocator<FCCommandShortcut>>::__swap_out_circular_buffer(std::__1::__split_buffer<FCCommandShortcut, std::__1::allocator<FCCommandShortcut>&>&)` |
| `0x10030e2c0` | 120 | library | hidden | `std::__1::__split_buffer<FCCommandShortcut, std::__1::allocator<FCCommandShortcut>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<FCCommandShortcut>&)` |
| `0x10030e338` | 60 | library | hidden | `std::__1::vector<FCCommandShortcut, std::__1::allocator<FCCommandShortcut>>::resize(unsigned long)` |
| `0x10030e374` | 444 | library | hidden | `std::__1::vector<FCCommandShortcut, std::__1::allocator<FCCommandShortcut>>::__append(unsigned long)` |
| `0x10030e530` | 384 | constructor | hidden | `MetaTimeSigTags::MetaTimeSigTags()` |
| `0x10030e6b0` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x10030e74c` | 80 | method | hidden | `MetaTimeSigTags::GetInstance()` |
| `0x10030e79c` | 68 | method | hidden | `METATIMESIG::GetMetaTimeSigSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x10030e7e0` | 68 | method | hidden | `METATIMESIG::GetTimeSigSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x10030e824` | 44 | method | hidden | `METATIMESIG::SetBeats(TIMESIG&, MarkupElement const&)` |
| `0x10030e850` | 44 | method | hidden | `METATIMESIG::SetDivBeat(TIMESIG&, MarkupElement const&)` |
| `0x10030e87c` | 16 | method | hidden | `METATIMESIG::SetCompositeUpper(TIMESIG&, MarkupElement const&)` |
| `0x10030e88c` | 16 | method | hidden | `METATIMESIG::SetCompositeLower(TIMESIG&, MarkupElement const&)` |
| `0x10030e89c` | 16 | method | hidden | `METATIMESIG::SetAbbreviateTimeSig(TIMESIG&, MarkupElement const&)` |
| `0x10030e8ac` | 528 | method | hidden | `METATIMESIG::CreateTimeSigMarkupMap()` |
| `0x10030eabc` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TIMESIG&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(TIMESIG&, MarkupElement const&)>>>::~map()` |
| `0x10030eae4` | 88 | method | hidden | `METATIMESIG::SetTimeSig(METATIMESIG&, MarkupElement const&)` |
| `0x10030eb3c` | 88 | method | hidden | `METATIMESIG::SetDispSig(METATIMESIG&, MarkupElement const&)` |
| `0x10030eb94` | 276 | method | hidden | `METATIMESIG::CreateMarkupMap()` |
| `0x10030eca8` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METATIMESIG&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(METATIMESIG&, MarkupElement const&)>>>::~map()` |
| `0x10030ecd0` | 284 | method | hidden | `METATIMESIG::CreateMetaTimeSig(MarkupElement const&, void*)` |
| `0x10030edec` | 112 | method | hidden | `METATIMESIG::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` |
| `0x10030ee5c` | 344 | method | hidden | `METATIMESIG::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` |
| `0x10030efb4` | 432 | method | hidden | `METATIMESIG::CreateMarkupFromTimeSig(TIMESIG const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, MarkupElement&)` |
| `0x10030f164` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TIMESIG&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TIMESIG&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TIMESIG&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TIMESIG&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TIMESIG&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x10030f208` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TIMESIG&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TIMESIG&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TIMESIG&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TIMESIG&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TIMESIG&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x10030f274` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TIMESIG&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TIMESIG&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x10030f2c0` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x10030f340` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METATIMESIG&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METATIMESIG&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METATIMESIG&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METATIMESIG&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METATIMESIG&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x10030f3e4` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METATIMESIG&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METATIMESIG&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METATIMESIG&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METATIMESIG&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METATIMESIG&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x10030f450` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METATIMESIG&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METATIMESIG&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x10030f49c` | 308 | static initializer | file-local | `__GLOBAL__sub_I_MetaTimeSigMarkup.cpp` |
