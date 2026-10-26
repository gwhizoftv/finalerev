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
