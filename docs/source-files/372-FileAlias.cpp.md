# FileAlias.cpp

[Index](../SOURCE-FILES.md) · range 372 of 635 · previous: [StaffGroupMarkup.cpp](371-StaffGroupMarkup.cpp.md) · next: [Chris.cpp](373-Chris.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10065adf8` |
| End (exclusive) | `0x10065be24` |
| Bytes | 4,140 |
| Functions | 22 (22 names) |
| Static initializer | `__GLOBAL__sub_I_FileAlias.cpp` at `0x10065bc64`, 448 bytes |
| Types | static initializer 1, constructor 1, method 14, library 6 |
| Linkage | hidden 17, file-local 5 |
| Main owners | `FileAlias` 13, `std::__1` 4, `FileAliasTags` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10065adf8` | 88 | constructor | hidden | `FileAliasTags::FileAliasTags()` |
| `0x10065ae50` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x10065aeec` | 80 | method | hidden | `FileAliasTags::GetInstance()` |
| `0x10065af3c` | 68 | method | hidden | `FileAlias::GetFileAliasSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x10065af80` | 320 | method | hidden | `FileAlias::Load(short, unsigned short)` |
| `0x10065b0c0` | 316 | method | hidden | `FileAlias::Save(short, unsigned short)` |
| `0x10065b1fc` | 56 | method | hidden | `FileAlias::SetLength(FileAlias&, MarkupElement const&)` |
| `0x10065b234` | 100 | method | hidden | `FileAlias::SetAliasHandle(FileAlias&, MarkupElement const&)` |
| `0x10065b298` | 276 | method | hidden | `FileAlias::CreateMarkupMap()` |
| `0x10065b3ac` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileAlias&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(FileAlias&, MarkupElement const&)>>>::~map()` |
| `0x10065b3d4` | 160 | method | hidden | `FileAlias::CreateAudioFileAlias(MarkupElement const&, void*)` |
| `0x10065b474` | 364 | method | hidden | `FileAlias::CreateFileAlias(short, MarkupElement const&, void*)` |
| `0x10065b5e0` | 160 | method | hidden | `FileAlias::CreateMidiDeviceFileAlias(MarkupElement const&, void*)` |
| `0x10065b680` | 160 | method | hidden | `FileAlias::CreateGraphicsFileAlias(MarkupElement const&, void*)` |
| `0x10065b720` | 160 | method | hidden | `FileAlias::CreateMovieFileAlias(MarkupElement const&, void*)` |
| `0x10065b7c0` | 144 | method | hidden | `FileAlias::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` |
| `0x10065b850` | 568 | method | hidden | `FileAlias::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, unsigned short) const` |
| `0x10065ba88` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileAlias&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileAlias&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileAlias&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileAlias&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileAlias&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x10065bb2c` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileAlias&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileAlias&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileAlias&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileAlias&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileAlias&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x10065bb98` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileAlias&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileAlias&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x10065bbe4` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x10065bc64` | 448 | static initializer | file-local | `__GLOBAL__sub_I_FileAlias.cpp` |
