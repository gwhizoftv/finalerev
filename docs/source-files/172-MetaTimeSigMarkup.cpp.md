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
| Data placed here | 23 objects: file-local static 6, function-local static 2, global 4, guard variable 2, qualified variable 4, static member 2, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 88 exact, plus at most 9,086 more |
| Exception tables | 22 (956 bytes) |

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

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10285ee86` | ≤ 14 | `__TEXT,__const` | file-local static | file-local | `kTableNameKeyFormat` | used only by code in this file | 3 functions (`FCCommandTable::Load`, `FCCommandTable::Save`, …) |  |
| `0x10285ee94` | ≤ 19 | `__TEXT,__const` | file-local static | file-local | `kShortcutTableNamesSectionName` | used only by code in this file | 3 functions (`FCCommandTable::Load`, `FCCommandTable::Save`, …) |  |
| `0x10285eea7` | ≤ 17 | `__TEXT,__const` | file-local static | file-local | `kShortcutTableSectionHeader` | used only by code in this file | 3 functions (`FCCommandTable::Load`, `FCCommandTable::Save`, …) |  |
| `0x10285eeb8` | ≤ 1,956 | `__TEXT,__const` | file-local static | file-local | `SimpleDefaultTable` | used only by code in this file | 1 function (`FCCommandTable::LoadDefaults`) |  |
| `0x10285f65c` | ≤ 2,004 | `__TEXT,__const` | file-local static | file-local | `SimpleTabDefaultTable` | used only by code in this file | 1 function (`FCCommandTable::LoadDefaults`) |  |
| `0x10285fe30` | ≤ 28 | `__TEXT,__const` | file-local static | file-local | `kCommandShortcutFormat` | used only by code in this file | 1 function (`FCCommandTable::Save`) |  |
| `0x10285fe4c` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<FCCommandShortcut>` | most functions of `FinVector<FCCommandShortcut>` are here |  | `9FinVectorI17FCCommandShortcutE` |
| `0x1028e15c0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<FCCommandShortcut>` | used by code in this file only | 5 functions (`FinVector<FCCommandShortcut>::~FinVector`, `FCCommandTable::FCCommandTable`, …) | 1 group, 3 slots; see Classes |
| `0x1028e15e8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<FCCommandShortcut>` | most functions of `FinVector<FCCommandShortcut>` are here |  | no base |
| `0x1029556a0` | ≤ 4 | `__DATA,__data` | qualified variable | hidden | `FCCommandTable::activeTableNumber` | most functions of `FCCommandTable` are here | 6 functions (`+[MCPreferences copyGeneralProgramOptionsToGlobals:]`, `+[MCPreferences saveGeneralProgramOptionsFromGlobals:useDefaults:]`, …): read 4 at +0x0; write 4 at +0x0 |  |
| `0x1029556a4` | ≤ 1,984 | `__DATA,__data` | global | hidden | `_simpleCommandToResIds` | used by code in this file only | 1 function (`FCCommandTable::UpdateMenuItemsText`) |  |
| `0x102955e64` | ≤ 2,784 | `__DATA,__data` | global | hidden | `_simpleTabCommandToResIds` | lies between data placed in this file | 2 functions (`FCCommandTable::UpdateMenuItemsText`, `edlg::AudioClipAttributesBoxProc`): write 4 at +0x1d6 |  |
| `0x102956944` | ≤ 12 | `__DATA,__data` | function-local static | hidden | `FinVector<FCCommandShortcut>::operator[](int) const::dummy` | static in `FinVector<FCCommandShortcut>::operator[](int) const` | 1 function (`FinVector<FCCommandShortcut>::operator[]`): write 8 at +0x0; write 4 at +0x8 |  |
| `0x102956950` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<FCCommandShortcut>::operator[](int) const::dummy` | static in `FinVector<FCCommandShortcut>::operator[](int) const` | 1 function (`FinVector<FCCommandShortcut>::operator[]`) |  |
| `0x102956958` | ≤ 16 | `__DATA,__data` | function-local static | hidden | `FinVector<FCCommandShortcut>::operator[](int)::dummy` | static in `FinVector<FCCommandShortcut>::operator[](int)` | 1 function (`FinVector<FCCommandShortcut>::operator[]`): write 8 at +0x0; write 4 at +0x8 |  |
| `0x102956968` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<FCCommandShortcut>::operator[](int)::dummy` | static in `FinVector<FCCommandShortcut>::operator[](int)` | 1 function (`FinVector<FCCommandShortcut>::operator[]`) |  |
| `0x102bbecc0` | ≤ 16 | `__DATA,__common` | global | hidden | `_systemCommandToResIds` | used by code in this file only | 1 function (`FCCommandTable::UpdateMenuItemsText`) | zero-filled |
| `0x102bbecd0` | ≤ 16 | `__DATA,__common` | global | hidden | `_selToolCommandToResIds` | used by code in this file only | 1 function (`FCCommandTable::UpdateMenuItemsText`) | zero-filled |
| `0x102bbece0` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `MetaTimeSigTags::instance` | used by code in this file only | 1 function (`MetaTimeSigTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbece8` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `METATIMESIG::markupReader` | most functions of `METATIMESIG` are here | 3 functions (`METATIMESIG::CreateMetaTimeSig`, `__GLOBAL__sub_I_MetaTimeSigMarkup.cpp`, …) | zero-filled |
| `0x102bbed30` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `METATIMESIG::markupReaderForTimeSig` | most functions of `METATIMESIG` are here | 4 functions (`METATIMESIG::SetTimeSig`, `METATIMESIG::SetDispSig`, …) | zero-filled |
| `0x102bbed78` | ≤ 24 | `__DATA,__common` | static member | hidden | `METATIMESIG::m_timeSigMarkupMap` | used by code in this file only | 2 functions (`METATIMESIG::GetTimeSigSetterFromTag`, `__GLOBAL__sub_I_MetaTimeSigMarkup.cpp`) | zero-filled |
| `0x102bbed90` | ≤ 24 | `__DATA,__common` | static member | hidden | `METATIMESIG::m_markupMap` | used by code in this file only | 2 functions (`METATIMESIG::GetMetaTimeSigSetterFromTag`, `__GLOBAL__sub_I_MetaTimeSigMarkup.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinVector<FCCommandShortcut>`

Vtable `0x1028e15c0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<FCCommandShortcut>::~FinVector()` | [172](172-MetaTimeSigMarkup.cpp.md) |
| 0 (0) | 1 | function `FinVector<FCCommandShortcut>::~FinVector()` | [172](172-MetaTimeSigMarkup.cpp.md) |
| 0 (0) | 2 | function `FinVector<FCCommandShortcut>::SetSize(int)` | [172](172-MetaTimeSigMarkup.cpp.md) |

</details>
