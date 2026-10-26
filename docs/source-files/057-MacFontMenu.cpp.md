# MacFontMenu.cpp

[Index](../SOURCE-FILES.md) · range 57 of 635 · previous: [SnappyPalette.mm](056-SnappyPalette.mm.md) · next: [DONEW.CPP](058-DONEW.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1000ed7e8` |
| End (exclusive) | `0x1000f19b4` |
| Bytes | 16,844 |
| Functions | 97 (97 names) |
| Static initializer | `__GLOBAL__sub_I_MacFontMenu.cpp` at `0x1000f1740`, 628 bytes |
| Types | static initializer 1, constructor 3, destructor 8, method 33, operator 2, qualified function 1, C++ function 11, template instantiation 6, library 32 |
| Linkage | hidden 88, file-local 9 |
| Main owners | `MacFontMenu` 29, (unqualified) 12, `MacFontInfo` 12, `FinVector<MacFontInfo>` 8, `std::__1::vector<MacFontInfo, std::__1::allocator<MacFontInfo>>` 8 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1000ed7e8` | 72 | qualified function | hidden | `TemporaryMusicViewForOpenFile::createTemporaryMusicViewForFileOpen(unsigned short)` |
| `0x1000ed830` | 112 | library | hidden | `std::__1::shared_ptr<TemporaryMusicViewForOpenFile>::shared_ptr<TemporaryMusicViewForOpenFile>(TemporaryMusicViewForOpenFile*, std::__1::enable_if<__compatible_with<TemporaryMusicViewForOpenFile, TemporaryMusicViewForOpenFile>::value, std::__1::shared_ptr<TemporaryMusicViewForOpenFile>::__nat>::type)` |
| `0x1000ed8a0` | 76 | library | file-local | `std::__1::unique_ptr<TemporaryMusicViewForOpenFile, std::__1::default_delete<TemporaryMusicViewForOpenFile>>::~unique_ptr()` |
| `0x1000ed8ec` | 4 | library | hidden | `std::__1::__shared_ptr_pointer<TemporaryMusicViewForOpenFile*, std::__1::shared_ptr<TemporaryMusicViewForOpenFile>::__shared_ptr_default_delete<TemporaryMusicViewForOpenFile, TemporaryMusicViewForOpenFile>, std::__1::allocator<TemporaryMusicViewForOpenFile>>::~__shared_ptr_pointer()` |
| `0x1000ed8f0` | 20 | library | hidden | `std::__1::__shared_ptr_pointer<TemporaryMusicViewForOpenFile*, std::__1::shared_ptr<TemporaryMusicViewForOpenFile>::__shared_ptr_default_delete<TemporaryMusicViewForOpenFile, TemporaryMusicViewForOpenFile>, std::__1::allocator<TemporaryMusicViewForOpenFile>>::~__shared_ptr_pointer()` |
| `0x1000ed904` | 72 | library | hidden | `std::__1::__shared_ptr_pointer<TemporaryMusicViewForOpenFile*, std::__1::shared_ptr<TemporaryMusicViewForOpenFile>::__shared_ptr_default_delete<TemporaryMusicViewForOpenFile, TemporaryMusicViewForOpenFile>, std::__1::allocator<TemporaryMusicViewForOpenFile>>::__on_zero_shared()` |
| `0x1000ed94c` | 84 | library | hidden | `std::__1::__shared_ptr_pointer<TemporaryMusicViewForOpenFile*, std::__1::shared_ptr<TemporaryMusicViewForOpenFile>::__shared_ptr_default_delete<TemporaryMusicViewForOpenFile, TemporaryMusicViewForOpenFile>, std::__1::allocator<TemporaryMusicViewForOpenFile>>::__get_deleter(std::type_info const&) const` |
| `0x1000ed9a0` | 4 | library | hidden | `std::__1::__shared_ptr_pointer<TemporaryMusicViewForOpenFile*, std::__1::shared_ptr<TemporaryMusicViewForOpenFile>::__shared_ptr_default_delete<TemporaryMusicViewForOpenFile, TemporaryMusicViewForOpenFile>, std::__1::allocator<TemporaryMusicViewForOpenFile>>::__on_zero_shared_weak()` |
| `0x1000ed9a4` | 80 | library | hidden | `std::__1::shared_ptr<FinaleMusicDocument>::~shared_ptr()` |
| `0x1000ed9f4` | 4 | destructor | hidden | `MacFontMenu::~MacFontMenu()` |
| `0x1000ed9f8` | 12 | C++ function | hidden | `GetSystemFontMenu()` |
| `0x1000eda04` | 12 | C++ function | hidden | `BuildActiveSystemFontMenu()` |
| `0x1000eda10` | 56 | method | hidden | `MacFontMenu::Init(bool)` |
| `0x1000eda48` | 140 | constructor | hidden | `MacFontInfo::MacFontInfo(MacFontInfo const&)` |
| `0x1000edad4` | 4 | constructor | hidden | `MacFontInfo::MacFontInfo(MacFontInfo const&)` |
| `0x1000edad8` | 140 | operator | hidden | `MacFontInfo::operator=(MacFontInfo const&)` |
| `0x1000edb64` | 528 | constructor | hidden | `MacFontInfo::MacFontInfo(NSString*)` |
| `0x1000edd74` | 52 | method | hidden | `MacFontInfo::SetPostScriptName(NSString*)` |
| `0x1000edda8` | 96 | destructor | hidden | `MacFontInfo::~MacFontInfo()` |
| `0x1000ede08` | 4 | destructor | hidden | `MacFontInfo::~MacFontInfo()` |
| `0x1000ede0c` | 236 | method | hidden | `MacFontInfo::GetFontNameForEFONTINFO() const` |
| `0x1000edef8` | 160 | method | hidden | `MacFontInfo::GetDisplayName() const` |
| `0x1000edf98` | 132 | method | hidden | `MacFontInfo::GetFontNameForEFONTINFO(FinUString&) const` |
| `0x1000ee01c` | 132 | method | hidden | `MacFontInfo::GetDisplayName(FinUString&) const` |
| `0x1000ee0a0` | 124 | method | hidden | `MacFontInfo::GetFamilyName(FinUString&) const` |
| `0x1000ee11c` | 104 | destructor | hidden | `MacFontMenu::~MacFontMenu()` |
| `0x1000ee184` | 152 | method | hidden | `MacFontMenu::Dispose()` |
| `0x1000ee21c` | 40 | library | file-local | `std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>::~set()` |
| `0x1000ee244` | 48 | destructor | hidden | `FinVector<MacFontInfo>::~FinVector()` |
| `0x1000ee274` | 124 | method | hidden | `MacFontMenu::Build()` |
| `0x1000ee2f0` | 204 | method | hidden | `MacFontMenu::AddAllDocFonts()` |
| `0x1000ee3bc` | 724 | method | hidden | `MacFontMenu::AddDocFontWithID(short, bool)` |
| `0x1000ee690` | 60 | destructor | hidden | `FinVector<unsigned short>::~FinVector()` |
| `0x1000ee6cc` | 316 | method | hidden | `MacFontMenu::UpdateZeroFont()` |
| `0x1000ee808` | 264 | operator | hidden | `FinVector<MacFontInfo>::operator[](int)` |
| `0x1000ee910` | 228 | method | hidden | `MacFontMenu::AddFontAlphabetically(MacFontInfo const&)` |
| `0x1000ee9f4` | 1,096 | method | hidden | `MacFontMenu::BuildNSMenuFromFontInfoList()` |
| `0x1000eee3c` | 192 | template instantiation | hidden | `FinVector<MacFontInfo>::InsertItem(int, MacFontInfo const&)` |
| `0x1000eeefc` | 76 | C++ function | hidden | `ResetFontCaches()` |
| `0x1000eef48` | 648 | method | hidden | `MacFontMenu::BuildFontInfoListFromSystemFonts()` |
| `0x1000ef1d0` | 388 | method | hidden | `MacFontMenu::ResolveEngraverFontNamesWithSpaces()` |
| `0x1000ef354` | 200 | method | hidden | `MacFontMenu::RemoveDocAssociationsFromFontList()` |
| `0x1000ef41c` | 684 | C++ function | hidden | `CreateSortedFontFamiliesByDisplayName(NSArray*)` |
| `0x1000ef6c8` | 180 | template instantiation | hidden | `FinVector<MacFontInfo>::DeleteItem(int)` |
| `0x1000ef77c` | 236 | C++ function | hidden | `ItalicizeFontMenuItem(NSMenuItem*)` |
| `0x1000ef868` | 256 | C++ function | hidden | `AddMissingToFontMenuItem(NSMenuItem*)` |
| `0x1000ef968` | 316 | C++ function | hidden | `MarkFontMenuItemAsDefaultMusicFont(NSMenuItem*)` |
| `0x1000efaa4` | 284 | method | hidden | `MacFontMenu::AddDefaultMusicFontToFontMenu()` |
| `0x1000efbc0` | 108 | method | hidden | `MacFontMenu::GetDefaultMusicFont(MacFontInfo&)` |
| `0x1000efc2c` | 120 | method | hidden | `MacFontMenu::SetDefaultMusicFont(MacFontInfo&)` |
| `0x1000efca4` | 92 | method | hidden | `MacFontMenu::RemoveDefaultMusicFontFromFontList()` |
| `0x1000efd00` | 504 | method | hidden | `MacFontMenu::FindFontInfoByFullFontName(FinUString const&, MacFontInfo&)` |
| `0x1000efef8` | 88 | method | hidden | `MacFontMenu::OnFontMenuItemSelected(NSMenuItem*)` |
| `0x1000eff50` | 64 | method | hidden | `MacFontMenu::SetMenuItemToProcess(NSMenuItem*)` |
| `0x1000eff90` | 4 | library | file-local | `std::__1::vector<FinString, std::__1::allocator<FinString>>::~vector()` |
| `0x1000eff94` | 48 | method | hidden | `MacFontMenu::DoesInstalledEngraverFontHaveSpaces(FinUString const&) const` |
| `0x1000effc4` | 292 | method | hidden | `MacFontMenu::RemoveDocFont(short)` |
| `0x1000f00e8` | 172 | template instantiation | hidden | `FinVector<MacFontInfo>::FindItem(MacFontInfo const&, MacFontInfo*) const` |
| `0x1000f0194` | 108 | template instantiation | hidden | `FinVector<MacFontInfo>::DeleteItems(int, int)` |
| `0x1000f0200` | 4 | method | hidden | `MacFontMenu::UpdateFontsForCurrentDoc()` |
| `0x1000f0204` | 228 | method | hidden | `MacFontMenu::FindFontInfoFromEFONTID(short, MacFontInfo&) const` |
| `0x1000f02e8` | 500 | method | hidden | `MacFontMenu::CheckFontItem(short)` |
| `0x1000f04dc` | 176 | method | hidden | `MacFontMenu::AddFontToDoc(MacFontInfo&)` |
| `0x1000f058c` | 4 | method | hidden | `MacFontMenu::AdjustMenus()` |
| `0x1000f0590` | 232 | method | hidden | `MacFontMenu::GetMenuItemWithFontListID(long) const` |
| `0x1000f0678` | 228 | method | hidden | `MacFontMenu::FindFontInfoFromNSMenuItem(NSMenuItem const*, MacFontInfo*) const` |
| `0x1000f075c` | 72 | C++ function | hidden | `ResetSystemFontMenu()` |
| `0x1000f07a4` | 32 | C++ function | file-local | `ResyncDocFontMenuPtr(void*, void*)` |
| `0x1000f07c4` | 40 | C++ function | hidden | `UpdateZeroFont()` |
| `0x1000f07ec` | 44 | C++ function | hidden | `UpdateFontMenuForCurrentDoc()` |
| `0x1000f0818` | 48 | destructor | hidden | `FinVector<MacFontInfo>::~FinVector()` |
| `0x1000f0848` | 12 | template instantiation | hidden | `FinVector<MacFontInfo>::SetSize(int)` |
| `0x1000f0854` | 132 | library | hidden | `std::__1::vector<MacFontInfo, std::__1::allocator<MacFontInfo>>::resize(unsigned long)` |
| `0x1000f08d8` | 360 | library | hidden | `std::__1::vector<MacFontInfo, std::__1::allocator<MacFontInfo>>::__append(unsigned long)` |
| `0x1000f0a40` | 144 | library | hidden | `std::__1::vector<MacFontInfo, std::__1::allocator<MacFontInfo>>::__swap_out_circular_buffer(std::__1::__split_buffer<MacFontInfo, std::__1::allocator<MacFontInfo>&>&)` |
| `0x1000f0ad0` | 124 | library | hidden | `std::__1::__split_buffer<MacFontInfo, std::__1::allocator<MacFontInfo>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<MacFontInfo>&)` |
| `0x1000f0b4c` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1000f0b94` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1000f0bc0` | 76 | library | hidden | `std::__1::__split_buffer<MacFontInfo, std::__1::allocator<MacFontInfo>&>::~__split_buffer()` |
| `0x1000f0c0c` | 88 | library | hidden | `std::__1::__vector_base<MacFontInfo, std::__1::allocator<MacFontInfo>>::~__vector_base()` |
| `0x1000f0c64` | 80 | library | hidden | `std::__1::__tree<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>::destroy(std::__1::__tree_node<FinUString, void*>*)` |
| `0x1000f0cb4` | 60 | destructor | hidden | `FinVector<unsigned short>::~FinVector()` |
| `0x1000f0cf0` | 12 | template instantiation | hidden | `FinVector<unsigned short>::SetSize(int)` |
| `0x1000f0cfc` | 44 | library | hidden | `std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>::resize(unsigned long)` |
| `0x1000f0d28` | 260 | library | hidden | `std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>::__append(unsigned long)` |
| `0x1000f0e2c` | 276 | library | file-local | `std::__1::vector<MacFontInfo, std::__1::allocator<MacFontInfo>>::push_back(MacFontInfo const&)` |
| `0x1000f0f40` | 776 | library | hidden | `std::__1::vector<MacFontInfo, std::__1::allocator<MacFontInfo>>::insert(std::__1::__wrap_iter<MacFontInfo const*>, MacFontInfo const&)` |
| `0x1000f1248` | 196 | library | hidden | `std::__1::vector<MacFontInfo, std::__1::allocator<MacFontInfo>>::__move_range(MacFontInfo*, MacFontInfo*, MacFontInfo*)` |
| `0x1000f130c` | 224 | library | hidden | `std::__1::vector<MacFontInfo, std::__1::allocator<MacFontInfo>>::__swap_out_circular_buffer(std::__1::__split_buffer<MacFontInfo, std::__1::allocator<MacFontInfo>&>&, MacFontInfo*)` |
| `0x1000f13ec` | 124 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<FinUString, std::__1::__tree_node<FinUString, void*>*, long>, bool> std::__1::__tree<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>::__emplace_unique_key_args<FinUString, FinUString const&>(FinUString const&, FinUString const&)` |
| `0x1000f1468` | 164 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>::__find_equal<FinUString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinUString const&)` |
| `0x1000f150c` | 100 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<FinUString, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<FinUString, void*>>>> std::__1::__tree<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>::__construct_node<FinUString const&>(FinUString const&)` |
| `0x1000f1570` | 84 | library | hidden | `std::__1::__tree<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>::__insert_node_at(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*, std::__1::__tree_node_base<void*>*&, std::__1::__tree_node_base<void*>*)` |
| `0x1000f15c4` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<FinUString, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<FinUString, void*>>>>::~unique_ptr()` |
| `0x1000f1610` | 116 | library | hidden | `std::__1::__tree_const_iterator<FinUString, std::__1::__tree_node<FinUString, void*>*, long> std::__1::__tree<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>::find<FinUString>(FinUString const&) const` |
| `0x1000f1684` | 188 | library | hidden | `std::__1::vector<MacFontInfo, std::__1::allocator<MacFontInfo>>::erase(std::__1::__wrap_iter<MacFontInfo const*>, std::__1::__wrap_iter<MacFontInfo const*>)` |
| `0x1000f1740` | 628 | static initializer | file-local | `__GLOBAL__sub_I_MacFontMenu.cpp` |
