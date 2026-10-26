# FileDescMarkup.cpp

[Index](../SOURCE-FILES.md) · range 543 of 635 · previous: [SADLG.CPP](542-SADLG.CPP.md) · next: [ECOLOR.CPP](544-ECOLOR.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1008e6f04` |
| End (exclusive) | `0x1008e93ec` |
| Bytes | 9,448 |
| Functions | 54 (55 names) |
| Static initializer | `__GLOBAL__sub_I_FileDescMarkup.cpp` at `0x1008e90bc`, 816 bytes |
| Types | static initializer 1, constructor 3, destructor 3, method 34, library 13 |
| Linkage | hidden 47, file-local 7 |
| Main owners | `SmartMusic::AIOLIB` 18, `FILEDESC` 14, `FileDescTags` 6, `std::__1` 4, `std::__1::__tree<std::__1::__value_type<FinString, TPathType>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, TPathType>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, TPathType>>>` 4 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Data placed here | 44 objects: file-local static 1, function-local static 6, qualified variable 30, static member 4, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 70 exact, plus at most 761 more |
| Exception tables | 19 (620 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1008e6f04` | 32 | constructor | hidden | `SmartMusic::AIOLIB::AIOLIB()` |
| `0x1008e6f24` | 32 | constructor | hidden | `SmartMusic::AIOLIB::AIOLIB()` |
| `0x1008e6f44` | 72 | destructor | hidden | `SmartMusic::AIOLIB::~AIOLIB()` |
| `0x1008e6f8c` | 132 | method | hidden | `SmartMusic::AIOLIB::Release()` |
| `0x1008e7010` | 4 | destructor | hidden | `SmartMusic::AIOLIB::~AIOLIB()` |
| `0x1008e7014` | 20 | destructor | hidden | `SmartMusic::AIOLIB::~AIOLIB()` |
| `0x1008e7028` | 456 | method | hidden | `SmartMusic::AIOLIB::Initialize()` |
| `0x1008e71f0` | 200 | method | hidden | `SmartMusic::AIOLIB::LoadLibrary(char const*)` |
| `0x1008e72b8` | 96 | method | hidden | `SmartMusic::AIOLIB::GetProcAddress(__CFBundle*, char const*)` |
| `0x1008e7318` | 268 | method | hidden | `SmartMusic::AIOLIB::LoadNewSoundFont(void*)` |
| `0x1008e7424` | 384 | method | hidden | `SmartMusic::AIOLIB::InitSoftSynth()` |
| `0x1008e75a4` | 24 | method | hidden | `SmartMusic::AIOLIB::FreeSoftSynth(void*)` |
| `0x1008e75bc` | 24 | method | hidden | `SmartMusic::AIOLIB::SetSoftSynthParameter(void*, long, long)` |
| `0x1008e75d4` | 24 | method | hidden | `SmartMusic::AIOLIB::GetSoftSynthParameter(void*, long, long*)` |
| `0x1008e75ec` | 24 | method | hidden | `SmartMusic::AIOLIB::GetSoftSynthSources(void*, long*, long*, char*)` |
| `0x1008e7604` | 24 | method | hidden | `SmartMusic::AIOLIB::GetSoftSynthBankInfo(void*, long, long, long*, long*, char*)` |
| `0x1008e761c` | 24 | method | hidden | `SmartMusic::AIOLIB::SendSoftSynthMessage(void*, unsigned long, unsigned long)` |
| `0x1008e7634` | 20 | method | hidden | `SmartMusic::AIOLIB::GetSystemTime()` |
| `0x1008e7648` | 252 | constructor | hidden | `FileDescTags::FileDescTags()` |
| `0x1008e7744` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1008e77e0` | 80 | method | hidden | `FileDescTags::GetInstance()` |
| `0x1008e7830` | 120 | method | hidden | `FileDescTags::GetTPathTypeForPathID(short)` |
| `0x1008e78a8` | 132 | method | hidden | `FileDescTags::AddEncodingForPathID(short, TPathType, short)` |
| `0x1008e792c` | 52 | method | hidden | `FileDescTags::ClearMap()` |
| `0x1008e7960` | 8 | method | hidden | `FileDescTags::GetPathTypeEncoding(TPathType)` |
| `0x1008e7968` | 332 | method | hidden | `TPathTypeMarkup::CreateMarkupMap()` |
| `0x1008e7ab4` | 40 | library | file-local | `std::__1::map<FinString, TPathType, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, TPathType>>>::~map()` |
| `0x1008e7adc` | 128 | method | hidden | `TPathTypeMarkup::GetMarkupTextFromTPathType(TPathType, bool)` |
| `0x1008e7b5c` | 68 | method | hidden | `FILEDESC::GetFileDescSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1008e7ba0` | 44 | method | hidden | `FILEDESC::SetVersion(FILEDESC&, MarkupElement const&)` |
| `0x1008e7bcc` | 124 | method | hidden | `FILEDESC::SetPathType(FILEDESC&, MarkupElement const&)` |
| `0x1008e7c48` | 44 | method | hidden | `FILEDESC::SetPathID(FILEDESC&, MarkupElement const&)` |
| `0x1008e7c74` | 44 | method | hidden | `FILEDESC::SetVolRefNum(FILEDESC&, MarkupElement const&)` |
| `0x1008e7ca0` | 44 | method | hidden | `FILEDESC::SetDirID(FILEDESC&, MarkupElement const&)` |
| `0x1008e7ccc` | 528 | method | hidden | `FILEDESC::CreateMarkupMap()` |
| `0x1008e7edc` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FILEDESC&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(FILEDESC&, MarkupElement const&)>>>::~map()` |
| `0x1008e7f04` | 160 | method | hidden | `FILEDESC::CreateAudioFileDesc(MarkupElement const&, void*)` |
| `0x1008e7fa4` | 276 | method | hidden | `FILEDESC::CreateFileDesc(short, MarkupElement const&, void*)` |
| `0x1008e80b8` | 160 | method | hidden | `FILEDESC::CreateMidiDeviceFileDesc(MarkupElement const&, void*)` |
| `0x1008e8158` | 160 | method | hidden | `FILEDESC::CreateGraphicsFileDesc(MarkupElement const&, void*)` |
| `0x1008e81f8` | 160 | method | hidden | `FILEDESC::CreateMovieFileDesc(MarkupElement const&, void*)` |
| `0x1008e8298` | 92 | method | hidden | `FILEDESC::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` |
| `0x1008e82f4` | 756 | method | hidden | `FILEDESC::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, unsigned short) const` |
| `0x1008e85e8` | 208 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<short, TPathType>, std::__1::__tree_node<std::__1::__value_type<short, TPathType>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<short, TPathType>, std::__1::__map_value_compare<short, std::__1::__value_type<short, TPathType>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, TPathType>>>::__emplace_unique_key_args<short, std::__1::piecewise_construct_t const&, std::__1::tuple<short const&>, std::__1::tuple<>>(short const&, std::__1::piecewise_construct_t const&, std::__1::tuple<short const&>&&, std::__1::tuple<>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<short, int>, std::__1::__tree_node<std::__1::__value_type<short, int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<short, int>, std::__1::__map_value_compare<short, std::__1::__value_type<short, int>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, int>>>::__emplace_unique_key_args<short, std::__1::piecewise_construct_t const&, std::__1::tuple<short const&>, std::__1::tuple<>>(short const&, std::__1::piecewise_construct_t const&, std::__1::tuple<short const&>&&, std::__1::tuple<>&&)` |
| `0x1008e86b8` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, TPathType>, std::__1::__tree_node<std::__1::__value_type<FinString, TPathType>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, TPathType>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, TPathType>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, TPathType>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x1008e875c` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, TPathType>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, TPathType>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, TPathType>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` |
| `0x1008e8ad8` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, TPathType>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, TPathType>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, TPathType>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, TPathType>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, TPathType>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x1008e8b44` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, TPathType>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, TPathType>, void*>>>>::~unique_ptr()` |
| `0x1008e8b88` | 856 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<FinString, TPathType>, std::__1::__tree_node<std::__1::__value_type<FinString, TPathType>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, TPathType>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, TPathType>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, TPathType>>>::find<FinString>(FinString const&)` |
| `0x1008e8ee0` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FILEDESC&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FILEDESC&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FILEDESC&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FILEDESC&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FILEDESC&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1008e8f84` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FILEDESC&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FILEDESC&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FILEDESC&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FILEDESC&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FILEDESC&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1008e8ff0` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FILEDESC&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FILEDESC&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x1008e903c` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1008e90bc` | 816 | static initializer | file-local | `__GLOBAL__sub_I_FileDescMarkup.cpp` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102875a50` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for SmartMusic::AIOLIB` | most functions of `SmartMusic::AIOLIB` are here |  | `N10SmartMusic6AIOLIBE` |
| `0x102875a6c` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 3 functions (`FileDescTags::AddEncodingForPathID`, `TPathTypeMarkup::CreateMarkupMap`, …) |  |
| `0x102906b70` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for SmartMusic::AIOLIB` | used by code in this file only | 3 functions (`SmartMusic::AIOLIB::AIOLIB`, `SmartMusic::AIOLIB::AIOLIB`, …) | 1 group, 2 slots; see Classes |
| `0x102906b90` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for SmartMusic::AIOLIB` | most functions of `SmartMusic::AIOLIB` are here |  | no base |
| `0x102959bb0` | ≤ 8 | `__DATA,__data` | qualified variable | hidden | `SmartMusic::Str_AIOLib` | used by code in this file only | 1 function (`SmartMusic::AIOLIB::Initialize`): read 8 at +0x0 | 1 pointer: +0x0 string `AIOLib.bundle` |
| `0x102959bb8` | ≤ 8 | `__DATA,__data` | qualified variable | hidden | `SmartMusic::Str_AIOLIB_InitSoftSynth` | used by code in this file only | 1 function (`SmartMusic::AIOLIB::Initialize`): read 8 at +0x0 | 1 pointer: +0x0 string `AIOLIB_InitSoftSynth` |
| `0x102959bc0` | ≤ 8 | `__DATA,__data` | qualified variable | hidden | `SmartMusic::Str_AIOLIB_InitSoftSynthCustom` | used by code in this file only | 1 function (`SmartMusic::AIOLIB::Initialize`): read 8 at +0x0 | 1 pointer: +0x0 string `AIOLIB_InitSoftSynthCustom` |
| `0x102959bc8` | ≤ 8 | `__DATA,__data` | qualified variable | hidden | `SmartMusic::Str_AIOLIB_FreeSoftSynth` | used by code in this file only | 1 function (`SmartMusic::AIOLIB::Initialize`): read 8 at +0x0 | 1 pointer: +0x0 string `AIOLIB_FreeSoftSynth` |
| `0x102959bd0` | ≤ 8 | `__DATA,__data` | qualified variable | hidden | `SmartMusic::Str_AIOLIB_SetSoftSynthParameter` | used by code in this file only | 1 function (`SmartMusic::AIOLIB::Initialize`): read 8 at +0x0 | 1 pointer: +0x0 string `AIOLIB_SetSoftSynthParameter` |
| `0x102959bd8` | ≤ 8 | `__DATA,__data` | qualified variable | hidden | `SmartMusic::Str_AIOLIB_GetSoftSynthParameter` | used by code in this file only | 1 function (`SmartMusic::AIOLIB::Initialize`): read 8 at +0x0 | 1 pointer: +0x0 string `AIOLIB_GetSoftSynthParameter` |
| `0x102959be0` | ≤ 8 | `__DATA,__data` | qualified variable | hidden | `SmartMusic::Str_AIOLIB_GetSoftSynthBankInfo` | used by code in this file only | 1 function (`SmartMusic::AIOLIB::Initialize`): read 8 at +0x0 | 1 pointer: +0x0 string `AIOLIB_GetSoftSynthBankInfo` |
| `0x102959be8` | ≤ 8 | `__DATA,__data` | qualified variable | hidden | `SmartMusic::Str_AIOLIB_GetSoftSynthPatchInfo` | used by code in this file only | 1 function (`SmartMusic::AIOLIB::Initialize`): read 8 at +0x0 | 1 pointer: +0x0 string `AIOLIB_GetSoftSynthPatchInfo` |
| `0x102959bf0` | ≤ 8 | `__DATA,__data` | qualified variable | hidden | `SmartMusic::Str_AIOLIB_GetSoftSynthSources` | used by code in this file only | 1 function (`SmartMusic::AIOLIB::Initialize`): read 8 at +0x0 | 1 pointer: +0x0 string `AIOLIB_GetSoftSynthSources` |
| `0x102959bf8` | ≤ 8 | `__DATA,__data` | qualified variable | hidden | `SmartMusic::Str_AIOLIB_SendSoftSynthMessage` | used by code in this file only | 1 function (`SmartMusic::AIOLIB::Initialize`): read 8 at +0x0 | 1 pointer: +0x0 string `AIOLIB_SendSoftSynthMessage` |
| `0x102959c00` | ≤ 8 | `__DATA,__data` | qualified variable | hidden | `SmartMusic::Str_AIOLIB_GetSystemTime` | used by code in this file only | 1 function (`SmartMusic::AIOLIB::Initialize`): read 8 at +0x0 | 1 pointer: +0x0 string `AIOLIB_GetSystemTime` |
| `0x102959c08` | ≤ 8 | `__DATA,__data` | qualified variable | hidden | `SmartMusic::Str_AIOLIB_LoadSoftSynthBank` | used by code in this file only | 1 function (`SmartMusic::AIOLIB::Initialize`): read 8 at +0x0 | 1 pointer: +0x0 string `AIOLIB_LoadSoftSynthBank` |
| `0x102b974b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FileDescMarkup.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b974c0` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::TPathTypeNone` | used only by code in this file | 3 functions (`TPathTypeMarkup::CreateMarkupMap`, `TPathTypeMarkup::GetMarkupTextFromTPathType`, …) | zero-filled |
| `0x102b974e0` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::TPathTypeDosPath` | used only by code in this file | 3 functions (`TPathTypeMarkup::CreateMarkupMap`, `TPathTypeMarkup::GetMarkupTextFromTPathType`, …) | zero-filled |
| `0x102b97500` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::TPathTypeMacFsSpec` | used only by code in this file | 3 functions (`TPathTypeMarkup::CreateMarkupMap`, `TPathTypeMarkup::GetMarkupTextFromTPathType`, …) | zero-filled |
| `0x102b97520` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::TPathTypeMacAlias` | used only by code in this file | 3 functions (`TPathTypeMarkup::CreateMarkupMap`, `TPathTypeMarkup::GetMarkupTextFromTPathType`, …) | zero-filled |
| `0x102b97540` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::TPathTypeMacPosixPath` | used only by code in this file | 3 functions (`TPathTypeMarkup::CreateMarkupMap`, `TPathTypeMarkup::GetMarkupTextFromTPathType`, …) | zero-filled |
| `0x102b97560` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::TPathTypeMacURLBookmark` | used only by code in this file | 3 functions (`TPathTypeMarkup::CreateMarkupMap`, `TPathTypeMarkup::GetMarkupTextFromTPathType`, …) | zero-filled |
| `0x102bc65f0` | ≤ 8 | `__DATA,__common` | static member | hidden | `SmartMusic::AIOLIB::m_module` | used by code in this file only | 2 functions (`SmartMusic::AIOLIB::Release`, `SmartMusic::AIOLIB::Initialize`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc65f8` | ≤ 8 | `__DATA,__common` | static member | hidden | `SmartMusic::AIOLIB::m_refCount` | used by code in this file only | 3 functions (`SmartMusic::AIOLIB::AIOLIB`, `SmartMusic::AIOLIB::AIOLIB`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bc6600` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `SmartMusic::AIOLIB::lpfnInitSoftSynth` | used by code in this file only | 3 functions (`SmartMusic::AIOLIB::Release`, `SmartMusic::AIOLIB::Initialize`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc6608` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `SmartMusic::AIOLIB::lpfnInitSoftSynthCustom` | used by code in this file only | 2 functions (`SmartMusic::AIOLIB::Release`, `SmartMusic::AIOLIB::Initialize`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc6610` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `SmartMusic::AIOLIB::lpfnFreeSoftSynth` | used by code in this file only | 3 functions (`SmartMusic::AIOLIB::Release`, `SmartMusic::AIOLIB::Initialize`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc6618` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `SmartMusic::AIOLIB::lpfnSetSoftSynthParameter` | used by code in this file only | 3 functions (`SmartMusic::AIOLIB::Release`, `SmartMusic::AIOLIB::Initialize`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc6620` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `SmartMusic::AIOLIB::lpfnGetSoftSynthParameter` | used by code in this file only | 3 functions (`SmartMusic::AIOLIB::Release`, `SmartMusic::AIOLIB::Initialize`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc6628` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `SmartMusic::AIOLIB::lpfnGetSoftSynthSources` | used by code in this file only | 3 functions (`SmartMusic::AIOLIB::Release`, `SmartMusic::AIOLIB::Initialize`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc6630` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `SmartMusic::AIOLIB::lpfnGetSoftSynthBankInfo` | used by code in this file only | 3 functions (`SmartMusic::AIOLIB::Release`, `SmartMusic::AIOLIB::Initialize`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc6638` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `SmartMusic::AIOLIB::lpfnGetSoftSynthPatchInfo` | used by code in this file only | 2 functions (`SmartMusic::AIOLIB::Release`, `SmartMusic::AIOLIB::Initialize`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc6640` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `SmartMusic::AIOLIB::lpfnSendSoftSynthMessage` | used by code in this file only | 3 functions (`SmartMusic::AIOLIB::Release`, `SmartMusic::AIOLIB::Initialize`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc6648` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `SmartMusic::AIOLIB::lpfnGetSystemTime` | used by code in this file only | 3 functions (`SmartMusic::AIOLIB::Release`, `SmartMusic::AIOLIB::Initialize`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc6650` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `SmartMusic::AIOLIB::lpfnLoadSoftSynthBank` | used by code in this file only | 3 functions (`SmartMusic::AIOLIB::Release`, `SmartMusic::AIOLIB::Initialize`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc6658` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `FileDescTags::instance` | used by code in this file only | 1 function (`FileDescTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc6660` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `FileDescTags::mapType` | used by code in this file only | 1 function (`FileDescTags::AddEncodingForPathID`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102bc6668` | ≤ 24 | `__DATA,__common` | static member | hidden | `TPathTypeMarkup::m_markupMap` | used by code in this file only | 2 functions (`FILEDESC::SetPathType`, `__GLOBAL__sub_I_FileDescMarkup.cpp`) | zero-filled |
| `0x102bc6680` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `FILEDESC::markupReaderAudio` | most functions of `FILEDESC` are here | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `FILEDESC::CreateFileDesc`, …) | zero-filled |
| `0x102bc66c8` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `FILEDESC::markupReaderFinnam` | most functions of `FILEDESC` are here | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `FILEDESC::CreateFileDesc`, …) | zero-filled |
| `0x102bc6710` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `FILEDESC::markupReaderGraphics` | most functions of `FILEDESC` are here | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `FILEDESC::CreateFileDesc`, …) | zero-filled |
| `0x102bc6758` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `FILEDESC::markupReaderMovie` | most functions of `FILEDESC` are here | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `FILEDESC::CreateFileDesc`, …) | zero-filled |
| `0x102bc67a0` | ≤ 24 | `__DATA,__common` | static member | hidden | `FILEDESC::m_markupMap` | used by code in this file only | 2 functions (`FILEDESC::GetFileDescSetterFromTag`, `__GLOBAL__sub_I_FileDescMarkup.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `SmartMusic::AIOLIB`

Vtable `0x102906b70`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `SmartMusic::AIOLIB::~AIOLIB()` | [543](543-FileDescMarkup.cpp.md) |
| 0 (0) | 1 | function `SmartMusic::AIOLIB::~AIOLIB()` | [543](543-FileDescMarkup.cpp.md) |

</details>
