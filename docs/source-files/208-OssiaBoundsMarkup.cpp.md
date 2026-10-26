# OssiaBoundsMarkup.cpp

[Index](../SOURCE-FILES.md) · range 208 of 635 · previous: [ExecShapeMarkup.cpp](207-ExecShapeMarkup.cpp.md) · next: [LOCKSYLL.CPP](209-LOCKSYLL.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1003772e8` |
| End (exclusive) | `0x100377eac` |
| Bytes | 3,012 |
| Functions | 23 (23 names) |
| Static initializer | `__GLOBAL__sub_I_OssiaBoundsMarkup.cpp` at `0x100377df4`, 184 bytes |
| Types | static initializer 1, constructor 1, destructor 1, method 14, library 6 |
| Linkage | hidden 18, file-local 5 |
| Main owners | `OssiaBounds` 9, `FolderWatcherMac` 5, `std::__1` 4, `OssiaBoundsTags` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1003772e8` | 24 | method | hidden | `FolderWatcherMac::MyCallback(__FSEventStream const*, void*, unsigned long, void*, unsigned int const*, unsigned long long const*)` |
| `0x100377300` | 308 | method | hidden | `FolderWatcherMac::StartWatching()` |
| `0x100377434` | 16 | method | hidden | `FolderWatcherMac::StopWatching()` |
| `0x100377444` | 56 | method | hidden | `FolderWatcherMac::Cleanup()` |
| `0x10037747c` | 20 | destructor | hidden | `FolderWatcherMac::~FolderWatcherMac()` |
| `0x100377490` | 192 | constructor | hidden | `OssiaBoundsTags::OssiaBoundsTags()` |
| `0x100377550` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1003775ec` | 80 | method | hidden | `OssiaBoundsTags::GetInstance()` |
| `0x10037763c` | 68 | method | hidden | `OssiaBounds::GetOssiaBoundsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x100377680` | 44 | method | hidden | `OssiaBounds::SetTopAdd(OssiaBounds&, MarkupElement const&)` |
| `0x1003776ac` | 44 | method | hidden | `OssiaBounds::SetLeftAdd(OssiaBounds&, MarkupElement const&)` |
| `0x1003776d8` | 44 | method | hidden | `OssiaBounds::SetRightAdd(OssiaBounds&, MarkupElement const&)` |
| `0x100377704` | 44 | method | hidden | `OssiaBounds::SetCenterPull(OssiaBounds&, MarkupElement const&)` |
| `0x100377730` | 444 | method | hidden | `OssiaBounds::CreateMarkupMap()` |
| `0x1003778ec` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaBounds&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(OssiaBounds&, MarkupElement const&)>>>::~map()` |
| `0x100377914` | 268 | method | hidden | `OssiaBounds::CreateOssiaBounds(MarkupElement const&, void*)` |
| `0x100377a20` | 88 | method | hidden | `OssiaBounds::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` |
| `0x100377a78` | 416 | method | hidden | `OssiaBounds::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` |
| `0x100377c18` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaBounds&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaBounds&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaBounds&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaBounds&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaBounds&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100377cbc` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaBounds&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaBounds&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaBounds&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaBounds&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaBounds&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100377d28` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaBounds&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaBounds&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x100377d74` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x100377df4` | 184 | static initializer | file-local | `__GLOBAL__sub_I_OssiaBoundsMarkup.cpp` |
