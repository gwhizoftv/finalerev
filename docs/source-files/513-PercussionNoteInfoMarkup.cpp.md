# PercussionNoteInfoMarkup.cpp

[Index](../SOURCE-FILES.md) · range 513 of 635 · previous: [HPTechniqueNameMarkup.cpp](512-HPTechniqueNameMarkup.cpp.md) · next: [MSATTDLG.CPP](514-MSATTDLG.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10085d1e4` |
| End (exclusive) | `0x10085de1c` |
| Bytes | 3,128 |
| Functions | 20 (20 names) |
| Static initializer | `__GLOBAL__sub_I_PercussionNoteInfoMarkup.cpp` at `0x10085dd64`, 184 bytes |
| Types | static initializer 1, constructor 1, method 12, library 6 |
| Linkage | hidden 15, file-local 5 |
| Main owners | `PercussionNoteInfo` 11, `std::__1` 4, `PercussionNoteInfoTags` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10085d1e4` | 288 | constructor | hidden | `PercussionNoteInfoTags::PercussionNoteInfoTags()` |
| `0x10085d304` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x10085d3a0` | 80 | method | hidden | `PercussionNoteInfoTags::GetInstance()` |
| `0x10085d3f0` | 68 | method | hidden | `PercussionNoteInfo::GetPercussionNoteInfoSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x10085d434` | 56 | method | hidden | `PercussionNoteInfo::SetPercNoteType(PercussionNoteInfo&, MarkupElement const&)` |
| `0x10085d46c` | 44 | method | hidden | `PercussionNoteInfo::SetHarmLev(PercussionNoteInfo&, MarkupElement const&)` |
| `0x10085d498` | 44 | method | hidden | `PercussionNoteInfo::SetClosedNotehead(PercussionNoteInfo&, MarkupElement const&)` |
| `0x10085d4c4` | 44 | method | hidden | `PercussionNoteInfo::SetHalfNotehead(PercussionNoteInfo&, MarkupElement const&)` |
| `0x10085d4f0` | 44 | method | hidden | `PercussionNoteInfo::SetWholeNotehead(PercussionNoteInfo&, MarkupElement const&)` |
| `0x10085d51c` | 44 | method | hidden | `PercussionNoteInfo::SetDwholeNotehead(PercussionNoteInfo&, MarkupElement const&)` |
| `0x10085d548` | 612 | method | hidden | `PercussionNoteInfo::CreateMarkupMap()` |
| `0x10085d7ac` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PercussionNoteInfo&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(PercussionNoteInfo&, MarkupElement const&)>>>::~map()` |
| `0x10085d7d4` | 280 | method | hidden | `PercussionNoteInfo::CreatePercussionNoteInfo(MarkupElement const&, void*)` |
| `0x10085d8ec` | 132 | method | hidden | `PercussionNoteInfo::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` |
| `0x10085d970` | 536 | method | hidden | `PercussionNoteInfo::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, short) const` |
| `0x10085db88` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PercussionNoteInfo&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PercussionNoteInfo&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PercussionNoteInfo&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PercussionNoteInfo&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PercussionNoteInfo&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x10085dc2c` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PercussionNoteInfo&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PercussionNoteInfo&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PercussionNoteInfo&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PercussionNoteInfo&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PercussionNoteInfo&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x10085dc98` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PercussionNoteInfo&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PercussionNoteInfo&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x10085dce4` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x10085dd64` | 184 | static initializer | file-local | `__GLOBAL__sub_I_PercussionNoteInfoMarkup.cpp` |
