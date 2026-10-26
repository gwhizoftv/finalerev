# MacFontMenu.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 57 of 635 · previous: [SnappyPalette.mm](056-SnappyPalette.mm.md) · next: [DONEW.CPP](058-DONEW.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1000ed7e8` |
| End (exclusive) | `0x1000f19b4` |
| Bytes | 16,844 |
| Functions | 97 (97 names) |
| Static initializer | `__GLOBAL__sub_I_MacFontMenu.cpp` at `0x1000f1740`, 628 bytes |
| Types | static initializer 1, constructor 3, destructor 8, method 33, operator 2, qualified function 1, C++ function 11, template instantiation 6, library 32 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 97 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 88, file-local 9 |
| Main owners | `MacFontMenu` 29, (unqualified) 12, `MacFontInfo` 12, `FinVector<MacFontInfo>` 8, `std::__1::vector<MacFontInfo, std::__1::allocator<MacFontInfo>>` 8 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 97, return types for 16; see [record layouts](record-layouts.md) |
| Data placed here | 34 objects: file-local static 21, function-local static 1, global 1, guard variable 1, qualified variable 1, typeinfo 3, typeinfo name 3, vtable 3 |
| Data bytes | 451 exact, plus at most 536 more |
| Exception tables | 29 (820 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1000ed7e8` | 72 | qualified function | hidden | `TemporaryMusicViewForOpenFile::createTemporaryMusicViewForFileOpen(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000ed830` | 112 | library | hidden | `std::__1::shared_ptr<TemporaryMusicViewForOpenFile>::shared_ptr<TemporaryMusicViewForOpenFile>(TemporaryMusicViewForOpenFile*, std::__1::enable_if<__compatible_with<TemporaryMusicViewForOpenFile, TemporaryMusicViewForOpenFile>::value, std::__1::shared_ptr<TemporaryMusicViewForOpenFile>::__nat>::type)` | — | 1. `TemporaryMusicViewForOpenFile*`<br>2. `std::__1::enable_if<__compatible_with<TemporaryMusicViewForOpenFile, TemporaryMusicViewForOpenFile>::value, std::__1::shared_ptr<TemporaryMusicViewForOpenFile>::__nat>::type` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000ed8a0` | 76 | library | file-local | `std::__1::unique_ptr<TemporaryMusicViewForOpenFile, std::__1::default_delete<TemporaryMusicViewForOpenFile>>::~unique_ptr()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000ed8ec` | 4 | library | hidden | `std::__1::__shared_ptr_pointer<TemporaryMusicViewForOpenFile*, std::__1::shared_ptr<TemporaryMusicViewForOpenFile>::__shared_ptr_default_delete<TemporaryMusicViewForOpenFile, TemporaryMusicViewForOpenFile>, std::__1::allocator<TemporaryMusicViewForOpenFile>>::~__shared_ptr_pointer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000ed8f0` | 20 | library | hidden | `std::__1::__shared_ptr_pointer<TemporaryMusicViewForOpenFile*, std::__1::shared_ptr<TemporaryMusicViewForOpenFile>::__shared_ptr_default_delete<TemporaryMusicViewForOpenFile, TemporaryMusicViewForOpenFile>, std::__1::allocator<TemporaryMusicViewForOpenFile>>::~__shared_ptr_pointer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000ed904` | 72 | library | hidden | `std::__1::__shared_ptr_pointer<TemporaryMusicViewForOpenFile*, std::__1::shared_ptr<TemporaryMusicViewForOpenFile>::__shared_ptr_default_delete<TemporaryMusicViewForOpenFile, TemporaryMusicViewForOpenFile>, std::__1::allocator<TemporaryMusicViewForOpenFile>>::__on_zero_shared()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000ed94c` | 84 | library | hidden | `std::__1::__shared_ptr_pointer<TemporaryMusicViewForOpenFile*, std::__1::shared_ptr<TemporaryMusicViewForOpenFile>::__shared_ptr_default_delete<TemporaryMusicViewForOpenFile, TemporaryMusicViewForOpenFile>, std::__1::allocator<TemporaryMusicViewForOpenFile>>::__get_deleter(std::type_info const&) const` | — | 1. `std::type_info const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000ed9a0` | 4 | library | hidden | `std::__1::__shared_ptr_pointer<TemporaryMusicViewForOpenFile*, std::__1::shared_ptr<TemporaryMusicViewForOpenFile>::__shared_ptr_default_delete<TemporaryMusicViewForOpenFile, TemporaryMusicViewForOpenFile>, std::__1::allocator<TemporaryMusicViewForOpenFile>>::__on_zero_shared_weak()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000ed9a4` | 80 | library | hidden | `std::__1::shared_ptr<FinaleMusicDocument>::~shared_ptr()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000ed9f4` | 4 | destructor | hidden | `MacFontMenu::~MacFontMenu()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000ed9f8` | 12 | C++ function | hidden | `GetSystemFontMenu()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000eda04` | 12 | C++ function | hidden | `BuildActiveSystemFontMenu()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000eda10` | 56 | method | hidden | `MacFontMenu::Init(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000eda48` | 140 | constructor | hidden | `MacFontInfo::MacFontInfo(MacFontInfo const&)` | none (constructor) | 1. `MacFontInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000edad4` | 4 | constructor | hidden | `MacFontInfo::MacFontInfo(MacFontInfo const&)` | none (constructor) | 1. `MacFontInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000edad8` | 140 | operator | hidden | `MacFontInfo::operator=(MacFontInfo const&)` | — | 1. `MacFontInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000edb64` | 528 | constructor | hidden | `MacFontInfo::MacFontInfo(NSString*)` | none (constructor) | 1. `NSString*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000edd74` | 52 | method | hidden | `MacFontInfo::SetPostScriptName(NSString*)` | — | 1. `NSString*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000edda8` | 96 | destructor | hidden | `MacFontInfo::~MacFontInfo()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000ede08` | 4 | destructor | hidden | `MacFontInfo::~MacFontInfo()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000ede0c` | 236 | method | hidden | `MacFontInfo::GetFontNameForEFONTINFO() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000edef8` | 160 | method | hidden | `MacFontInfo::GetDisplayName() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000edf98` | 132 | method | hidden | `MacFontInfo::GetFontNameForEFONTINFO(FinUString&) const` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000ee01c` | 132 | method | hidden | `MacFontInfo::GetDisplayName(FinUString&) const` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000ee0a0` | 124 | method | hidden | `MacFontInfo::GetFamilyName(FinUString&) const` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000ee11c` | 104 | destructor | hidden | `MacFontMenu::~MacFontMenu()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000ee184` | 152 | method | hidden | `MacFontMenu::Dispose()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000ee21c` | 40 | library | file-local | `std::__1::set<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>::~set()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000ee244` | 48 | destructor | hidden | `FinVector<MacFontInfo>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000ee274` | 124 | method | hidden | `MacFontMenu::Build()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000ee2f0` | 204 | method | hidden | `MacFontMenu::AddAllDocFonts()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000ee3bc` | 724 | method | hidden | `MacFontMenu::AddDocFontWithID(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000ee690` | 60 | destructor | hidden | `FinVector<unsigned short>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000ee6cc` | 316 | method | hidden | `MacFontMenu::UpdateZeroFont()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000ee808` | 264 | operator | hidden | `FinVector<MacFontInfo>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000ee910` | 228 | method | hidden | `MacFontMenu::AddFontAlphabetically(MacFontInfo const&)` | — | 1. `MacFontInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000ee9f4` | 1,096 | method | hidden | `MacFontMenu::BuildNSMenuFromFontInfoList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000eee3c` | 192 | template instantiation | hidden | `FinVector<MacFontInfo>::InsertItem(int, MacFontInfo const&)` | — | 1. `int`<br>2. `MacFontInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000eeefc` | 76 | C++ function | hidden | `ResetFontCaches()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000eef48` | 648 | method | hidden | `MacFontMenu::BuildFontInfoListFromSystemFonts()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000ef1d0` | 388 | method | hidden | `MacFontMenu::ResolveEngraverFontNamesWithSpaces()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000ef354` | 200 | method | hidden | `MacFontMenu::RemoveDocAssociationsFromFontList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000ef41c` | 684 | C++ function | hidden | `CreateSortedFontFamiliesByDisplayName(NSArray*)` | — | 1. `NSArray*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000ef6c8` | 180 | template instantiation | hidden | `FinVector<MacFontInfo>::DeleteItem(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000ef77c` | 236 | C++ function | hidden | `ItalicizeFontMenuItem(NSMenuItem*)` | — | 1. `NSMenuItem*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000ef868` | 256 | C++ function | hidden | `AddMissingToFontMenuItem(NSMenuItem*)` | — | 1. `NSMenuItem*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000ef968` | 316 | C++ function | hidden | `MarkFontMenuItemAsDefaultMusicFont(NSMenuItem*)` | — | 1. `NSMenuItem*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000efaa4` | 284 | method | hidden | `MacFontMenu::AddDefaultMusicFontToFontMenu()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000efbc0` | 108 | method | hidden | `MacFontMenu::GetDefaultMusicFont(MacFontInfo&)` | — | 1. `MacFontInfo&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000efc2c` | 120 | method | hidden | `MacFontMenu::SetDefaultMusicFont(MacFontInfo&)` | — | 1. `MacFontInfo&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000efca4` | 92 | method | hidden | `MacFontMenu::RemoveDefaultMusicFontFromFontList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000efd00` | 504 | method | hidden | `MacFontMenu::FindFontInfoByFullFontName(FinUString const&, MacFontInfo&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `MacFontInfo&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000efef8` | 88 | method | hidden | `MacFontMenu::OnFontMenuItemSelected(NSMenuItem*)` | — | 1. `NSMenuItem*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000eff50` | 64 | method | hidden | `MacFontMenu::SetMenuItemToProcess(NSMenuItem*)` | — | 1. `NSMenuItem*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000eff90` | 4 | library | file-local | `std::__1::vector<FinString, std::__1::allocator<FinString>>::~vector()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000eff94` | 48 | method | hidden | `MacFontMenu::DoesInstalledEngraverFontHaveSpaces(FinUString const&) const` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000effc4` | 292 | method | hidden | `MacFontMenu::RemoveDocFont(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000f00e8` | 172 | template instantiation | hidden | `FinVector<MacFontInfo>::FindItem(MacFontInfo const&, MacFontInfo*) const` | — | 1. `MacFontInfo const&`<br>2. `MacFontInfo*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000f0194` | 108 | template instantiation | hidden | `FinVector<MacFontInfo>::DeleteItems(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000f0200` | 4 | method | hidden | `MacFontMenu::UpdateFontsForCurrentDoc()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000f0204` | 228 | method | hidden | `MacFontMenu::FindFontInfoFromEFONTID(short, MacFontInfo&) const` | — | 1. `short`<br>2. `MacFontInfo&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000f02e8` | 500 | method | hidden | `MacFontMenu::CheckFontItem(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000f04dc` | 176 | method | hidden | `MacFontMenu::AddFontToDoc(MacFontInfo&)` | — | 1. `MacFontInfo&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000f058c` | 4 | method | hidden | `MacFontMenu::AdjustMenus()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000f0590` | 232 | method | hidden | `MacFontMenu::GetMenuItemWithFontListID(long) const` | — | 1. `long`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000f0678` | 228 | method | hidden | `MacFontMenu::FindFontInfoFromNSMenuItem(NSMenuItem const*, MacFontInfo*) const` | — | 1. `NSMenuItem const*`<br>2. `MacFontInfo*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000f075c` | 72 | C++ function | hidden | `ResetSystemFontMenu()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000f07a4` | 32 | C++ function | file-local | `ResyncDocFontMenuPtr(void*, void*)` | — | 1. `void*`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000f07c4` | 40 | C++ function | hidden | `UpdateZeroFont()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000f07ec` | 44 | C++ function | hidden | `UpdateFontMenuForCurrentDoc()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000f0818` | 48 | destructor | hidden | `FinVector<MacFontInfo>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000f0848` | 12 | template instantiation | hidden | `FinVector<MacFontInfo>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000f0854` | 132 | library | hidden | `std::__1::vector<MacFontInfo, std::__1::allocator<MacFontInfo>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000f08d8` | 360 | library | hidden | `std::__1::vector<MacFontInfo, std::__1::allocator<MacFontInfo>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000f0a40` | 144 | library | hidden | `std::__1::vector<MacFontInfo, std::__1::allocator<MacFontInfo>>::__swap_out_circular_buffer(std::__1::__split_buffer<MacFontInfo, std::__1::allocator<MacFontInfo>&>&)` | — | 1. `std::__1::__split_buffer<MacFontInfo, std::__1::allocator<MacFontInfo>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000f0ad0` | 124 | library | hidden | `std::__1::__split_buffer<MacFontInfo, std::__1::allocator<MacFontInfo>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<MacFontInfo>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<MacFontInfo>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000f0b4c` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000f0b94` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000f0bc0` | 76 | library | hidden | `std::__1::__split_buffer<MacFontInfo, std::__1::allocator<MacFontInfo>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000f0c0c` | 88 | library | hidden | `std::__1::__vector_base<MacFontInfo, std::__1::allocator<MacFontInfo>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000f0c64` | 80 | library | hidden | `std::__1::__tree<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>::destroy(std::__1::__tree_node<FinUString, void*>*)` | — | 1. `std::__1::__tree_node<FinUString, void*>*` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000f0cb4` | 60 | destructor | hidden | `FinVector<unsigned short>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000f0cf0` | 12 | template instantiation | hidden | `FinVector<unsigned short>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000f0cfc` | 44 | library | hidden | `std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000f0d28` | 260 | library | hidden | `std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000f0e2c` | 276 | library | file-local | `std::__1::vector<MacFontInfo, std::__1::allocator<MacFontInfo>>::push_back(MacFontInfo const&)` | — | 1. `MacFontInfo const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000f0f40` | 776 | library | hidden | `std::__1::vector<MacFontInfo, std::__1::allocator<MacFontInfo>>::insert(std::__1::__wrap_iter<MacFontInfo const*>, MacFontInfo const&)` | — | 1. `std::__1::__wrap_iter<MacFontInfo const*>`<br>2. `MacFontInfo const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000f1248` | 196 | library | hidden | `std::__1::vector<MacFontInfo, std::__1::allocator<MacFontInfo>>::__move_range(MacFontInfo*, MacFontInfo*, MacFontInfo*)` | — | 1. `MacFontInfo*`<br>2. `MacFontInfo*`<br>3. `MacFontInfo*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000f130c` | 224 | library | hidden | `std::__1::vector<MacFontInfo, std::__1::allocator<MacFontInfo>>::__swap_out_circular_buffer(std::__1::__split_buffer<MacFontInfo, std::__1::allocator<MacFontInfo>&>&, MacFontInfo*)` | — | 1. `std::__1::__split_buffer<MacFontInfo, std::__1::allocator<MacFontInfo>&>&`<br>2. `MacFontInfo*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000f13ec` | 124 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<FinUString, std::__1::__tree_node<FinUString, void*>*, long>, bool> std::__1::__tree<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>::__emplace_unique_key_args<FinUString, FinUString const&>(FinUString const&, FinUString const&)` | `std::__1::pair<std::__1::__tree_iterator<FinUString, std::__1::__tree_node<FinUString, void*>*, long>, bool>` (layout: [FinUString](record-layouts.md#layout-FinUString)) | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000f1468` | 164 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>::__find_equal<FinUString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinUString const&)` | `std::__1::__tree_node_base<void*>*&` | 1. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&`<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000f150c` | 100 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<FinUString, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<FinUString, void*>>>> std::__1::__tree<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>::__construct_node<FinUString const&>(FinUString const&)` | `std::__1::unique_ptr<std::__1::__tree_node<FinUString, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<FinUString, void*>>>>` (layout: [FinUString](record-layouts.md#layout-FinUString)) | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000f1570` | 84 | library | hidden | `std::__1::__tree<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>::__insert_node_at(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*, std::__1::__tree_node_base<void*>*&, std::__1::__tree_node_base<void*>*)` | — | 1. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*`<br>2. `std::__1::__tree_node_base<void*>*&`<br>3. `std::__1::__tree_node_base<void*>*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000f15c4` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<FinUString, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<FinUString, void*>>>>::~unique_ptr()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000f1610` | 116 | library | hidden | `std::__1::__tree_const_iterator<FinUString, std::__1::__tree_node<FinUString, void*>*, long> std::__1::__tree<FinUString, std::__1::less<FinUString>, std::__1::allocator<FinUString>>::find<FinUString>(FinUString const&) const` | `std::__1::__tree_const_iterator<FinUString, std::__1::__tree_node<FinUString, void*>*, long>` (layout: [FinUString](record-layouts.md#layout-FinUString)) | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000f1684` | 188 | library | hidden | `std::__1::vector<MacFontInfo, std::__1::allocator<MacFontInfo>>::erase(std::__1::__wrap_iter<MacFontInfo const*>, std::__1::__wrap_iter<MacFontInfo const*>)` | — | 1. `std::__1::__wrap_iter<MacFontInfo const*>`<br>2. `std::__1::__wrap_iter<MacFontInfo const*>` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000f1740` | 628 | static initializer | file-local | `__GLOBAL__sub_I_MacFontMenu.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:57` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100c299b6` | 142 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_pointer<TemporaryMusicViewForOpenFile*, std::__1::shared_ptr<TemporaryMusicViewForOpenFile>::__shared_ptr_default_delete<TemporaryMusicViewForOpenFile, TemporaryMusicViewForOpenFile>, std::__1::allocator<TemporaryMusicViewForOpenFile>>` | most functions of `std::__1::__shared_ptr_pointer<TemporaryMusicViewForOpenFile*, std::__1::shared_ptr<TemporaryMusicViewForOpenFile>::__shared_ptr_default_delete<TemporaryMusicViewForOpenFile, TemporaryMusicViewForOpenFile>, std::__1::allocator<TemporaryMusicViewForOpenFile>>` are here |  | `NSt3__120__shared_ptr_pointerIP29TemporaryMusicViewForOpenFi` |
| `0x100c29a44` | 91 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::shared_ptr<TemporaryMusicViewForOpenFile>::__shared_ptr_default_delete<TemporaryMusicViewForOpenFile, TemporaryMusicViewForOpenFile>` | used by code in this file only | 1 function (`std::__1::__shared_ptr_pointer<TemporaryMusicViewForOpenFile*, std::__1::shared_ptr<TemporaryMusicViewForOpenFile>::__shared_ptr_default_delete<TemporaryMusicViewForOpenFile, TemporaryMusicViewForOpenFile>, std::__1::allocator<TemporaryMusicViewForOpenFile>>::__get_deleter`) | `NSt3__110shared_ptrI29TemporaryMusicViewForOpenFileE27__shar` |
| `0x100c29a9f` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<MacFontInfo>` | most functions of `FinVector<MacFontInfo>` are here |  | `9FinVectorI11MacFontInfoE` |
| `0x1028d1830` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_pointer<TemporaryMusicViewForOpenFile*, std::__1::shared_ptr<TemporaryMusicViewForOpenFile>::__shared_ptr_default_delete<TemporaryMusicViewForOpenFile, TemporaryMusicViewForOpenFile>, std::__1::allocator<TemporaryMusicViewForOpenFile>>` | used by code in this file only | 1 function (`std::__1::shared_ptr<TemporaryMusicViewForOpenFile>::shared_ptr<TemporaryMusicViewForOpenFile>`) | 1 group, 5 slots; see Classes |
| `0x1028d1868` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_pointer<TemporaryMusicViewForOpenFile*, std::__1::shared_ptr<TemporaryMusicViewForOpenFile>::__shared_ptr_default_delete<TemporaryMusicViewForOpenFile, TemporaryMusicViewForOpenFile>, std::__1::allocator<TemporaryMusicViewForOpenFile>>` | most functions of `std::__1::__shared_ptr_pointer<TemporaryMusicViewForOpenFile*, std::__1::shared_ptr<TemporaryMusicViewForOpenFile>::__shared_ptr_default_delete<TemporaryMusicViewForOpenFile, TemporaryMusicViewForOpenFile>, std::__1::allocator<TemporaryMusicViewForOpenFile>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028d1880` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<MacFontInfo>` | used by code in this file only | 4 functions (`MacFontMenu::~MacFontMenu`, `FinVector<MacFontInfo>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028d18a8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<MacFontInfo>` | most functions of `FinVector<MacFontInfo>` are here |  | no base |
| `0x1028d18b8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<unsigned short>` | virtual functions of `FinVector<unsigned short>` are in this file | 52 functions (`MacFontMenu::AddAllDocFonts`, `FinVector<unsigned short>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028d18e0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<unsigned short>` | most functions of `FinVector<unsigned short>` are here |  | no base |
| `0x102954480` | ≤ 8 | `__DATA,__data` | qualified variable | hidden | `MacFontMenu::doAddAndRemoveFonts` | most functions of `MacFontMenu` are here | 3 functions (`MacFontMenu::RemoveDocFont`, `MacFontMenu::AddFontToDoc`, …): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102954488` | ≤ 56 | `__DATA,__data` | function-local static | hidden | `FinVector<MacFontInfo>::operator[](int)::dummy` | static in `FinVector<MacFontInfo>::operator[](int)` | 1 function (`FinVector<MacFontInfo>::operator[]`): write 2 at +0x0; write 16 at +0x8; write 16 at +0x18; write 16 at +0x21 |  |
| `0x1029544c0` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<MacFontInfo>::operator[](int)::dummy` | static in `FinVector<MacFontInfo>::operator[](int)` | 1 function (`FinVector<MacFontInfo>::operator[]`) |  |
| `0x102961ff8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MacFontMenu.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962008` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MacFontMenu.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962018` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MacFontMenu.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962028` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MacFontMenu.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962038` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MacFontMenu.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962048` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MacFontMenu.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962058` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MacFontMenu.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962068` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MacFontMenu.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962078` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MacFontMenu.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962088` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MacFontMenu.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962098` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MacFontMenu.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029620a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MacFontMenu.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029620b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MacFontMenu.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029620c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MacFontMenu.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029620d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MacFontMenu.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029620e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MacFontMenu.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029620f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MacFontMenu.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962108` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MacFontMenu.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962118` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MacFontMenu.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962128` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MacFontMenu.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962138` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MissingFontCache` | used only by code in this file | 3 functions (`MacFontMenu::Build`, `ResetFontCaches`, …): read 16 at +0x0; write 8 at +0x0; write 8 at +0x8; write 16 at +0x8 | zero-filled |
| `0x102bbc038` | ≤ 120 | `__DATA,__common` | global | hidden | `_SystemFontMenu` | used by code in this file only | 5 functions (`GetSystemFontMenu`, `BuildActiveSystemFontMenu`, …): write 16 at +0x30; write 16 at +0x40; write 8 at +0x50; write 4 at +0x58; write 8 at +0x60; write 8 at +0x70 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `std::__1::__shared_ptr_pointer<TemporaryMusicViewForOpenFile*, std::__1::shared_ptr<TemporaryMusicViewForOpenFile>::__shared_ptr_default_delete<TemporaryMusicViewForOpenFile, TemporaryMusicViewForOpenFile>, std::__1::allocator<TemporaryMusicViewForOpenFile>>`

Vtable `0x1028d1830`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_pointer<TemporaryMusicViewForOpenFile*, std::__1::shared_ptr<TemporaryMusicViewForOpenFile>::__shared_ptr_default_delete<TemporaryMusicViewForOpenFile, TemporaryMusicViewForOpenFile>, std::__1::allocator<TemporaryMusicViewForOpenFile>>::~__shared_ptr_pointer()` | [57](057-MacFontMenu.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_pointer<TemporaryMusicViewForOpenFile*, std::__1::shared_ptr<TemporaryMusicViewForOpenFile>::__shared_ptr_default_delete<TemporaryMusicViewForOpenFile, TemporaryMusicViewForOpenFile>, std::__1::allocator<TemporaryMusicViewForOpenFile>>::~__shared_ptr_pointer()` | [57](057-MacFontMenu.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_pointer<TemporaryMusicViewForOpenFile*, std::__1::shared_ptr<TemporaryMusicViewForOpenFile>::__shared_ptr_default_delete<TemporaryMusicViewForOpenFile, TemporaryMusicViewForOpenFile>, std::__1::allocator<TemporaryMusicViewForOpenFile>>::__on_zero_shared()` | [57](057-MacFontMenu.cpp.md) |
| 0 (0) | 3 | function `std::__1::__shared_ptr_pointer<TemporaryMusicViewForOpenFile*, std::__1::shared_ptr<TemporaryMusicViewForOpenFile>::__shared_ptr_default_delete<TemporaryMusicViewForOpenFile, TemporaryMusicViewForOpenFile>, std::__1::allocator<TemporaryMusicViewForOpenFile>>::__get_deleter(std::type_info const&) const` | [57](057-MacFontMenu.cpp.md) |
| 0 (0) | 4 | function `std::__1::__shared_ptr_pointer<TemporaryMusicViewForOpenFile*, std::__1::shared_ptr<TemporaryMusicViewForOpenFile>::__shared_ptr_default_delete<TemporaryMusicViewForOpenFile, TemporaryMusicViewForOpenFile>, std::__1::allocator<TemporaryMusicViewForOpenFile>>::__on_zero_shared_weak()` | [57](057-MacFontMenu.cpp.md) |

</details>
### `FinVector<MacFontInfo>`

Vtable `0x1028d1880`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<MacFontInfo>::~FinVector()` | [57](057-MacFontMenu.cpp.md) |
| 0 (0) | 1 | function `FinVector<MacFontInfo>::~FinVector()` | [57](057-MacFontMenu.cpp.md) |
| 0 (0) | 2 | function `FinVector<MacFontInfo>::SetSize(int)` | [57](057-MacFontMenu.cpp.md) |

</details>
### `FinVector<unsigned short>`

Vtable `0x1028d18b8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<unsigned short>::~FinVector()` | [57](057-MacFontMenu.cpp.md) |
| 0 (0) | 1 | function `FinVector<unsigned short>::~FinVector()` | [57](057-MacFontMenu.cpp.md) |
| 0 (0) | 2 | function `FinVector<unsigned short>::SetSize(int)` | [57](057-MacFontMenu.cpp.md) |

</details>
