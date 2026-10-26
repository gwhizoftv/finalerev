# RepeatBackMarkup.cpp

[Index](../SOURCE-FILES.md) · range 311 of 635 · previous: [IListMarkup.cpp](310-IListMarkup.cpp.md) · next: [MusicSharingDlg.cpp](312-MusicSharingDlg.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10056381c` |
| End (exclusive) | `0x100564f60` |
| Bytes | 5,956 |
| Functions | 28 (28 names) |
| Static initializer | `__GLOBAL__sub_I_RepeatBackMarkup.cpp` at `0x100564e7c`, 228 bytes |
| Types | static initializer 1, constructor 1, method 20, library 6 |
| Linkage | hidden 23, file-local 5 |
| Main owners | `RepeatBack` 19, `std::__1` 4, `RepeatBackTags` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10056381c` | 804 | constructor | hidden | `RepeatBackTags::RepeatBackTags()` |
| `0x100563b40` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x100563bdc` | 80 | method | hidden | `RepeatBackTags::GetInstance()` |
| `0x100563c2c` | 132 | method | hidden | `RepeatBack::LoadMask(RepeatBack&, short, short)` |
| `0x100563cb0` | 108 | method | hidden | `RepeatBack::GetRepeatBackSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` |
| `0x100563d1c` | 64 | method | hidden | `RepeatBack::SetActuate(RepeatBack&, RepeatBack&, MarkupElement const&)` |
| `0x100563d5c` | 72 | method | hidden | `RepeatBack::SetTarget(RepeatBack&, RepeatBack&, MarkupElement const&)` |
| `0x100563da4` | 52 | method | hidden | `RepeatBack::SetPos1(RepeatBack&, RepeatBack&, MarkupElement const&)` |
| `0x100563dd8` | 52 | method | hidden | `RepeatBack::SetLine1(RepeatBack&, RepeatBack&, MarkupElement const&)` |
| `0x100563e0c` | 60 | method | hidden | `RepeatBack::SetIndivPlac(RepeatBack&, RepeatBack&, MarkupElement const&)` |
| `0x100563e48` | 60 | method | hidden | `RepeatBack::SetTopStaffOnly(RepeatBack&, RepeatBack&, MarkupElement const&)` |
| `0x100563e84` | 60 | method | hidden | `RepeatBack::SetClrOnChange(RepeatBack&, RepeatBack&, MarkupElement const&)` |
| `0x100563ec0` | 112 | method | hidden | `RepeatBack::SetAction(RepeatBack&, RepeatBack&, MarkupElement const&)` |
| `0x100563f30` | 112 | method | hidden | `RepeatBack::SetTrigger(RepeatBack&, RepeatBack&, MarkupElement const&)` |
| `0x100563fa0` | 60 | method | hidden | `RepeatBack::SetHidden(RepeatBack&, RepeatBack&, MarkupElement const&)` |
| `0x100563fdc` | 52 | method | hidden | `RepeatBack::SetStaffList(RepeatBack&, RepeatBack&, MarkupElement const&)` |
| `0x100564010` | 52 | method | hidden | `RepeatBack::SetPos2(RepeatBack&, RepeatBack&, MarkupElement const&)` |
| `0x100564044` | 52 | method | hidden | `RepeatBack::SetLine2(RepeatBack&, RepeatBack&, MarkupElement const&)` |
| `0x100564078` | 1,200 | method | hidden | `RepeatBack::CreateMarkupMap()` |
| `0x100564528` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatBack&, RepeatBack&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(RepeatBack&, RepeatBack&, MarkupElement const&)>>>::~map()` |
| `0x100564550` | 492 | method | hidden | `RepeatBack::CreateRepeatBack(MarkupElement const&, void*)` |
| `0x10056473c` | 76 | method | hidden | `RepeatBack::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` |
| `0x100564788` | 1,304 | method | hidden | `RepeatBack::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short) const` |
| `0x100564ca0` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x100564d20` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatBack&, RepeatBack&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatBack&, RepeatBack&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatBack&, RepeatBack&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatBack&, RepeatBack&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatBack&, RepeatBack&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100564dc4` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatBack&, RepeatBack&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatBack&, RepeatBack&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatBack&, RepeatBack&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatBack&, RepeatBack&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatBack&, RepeatBack&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100564e30` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatBack&, RepeatBack&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatBack&, RepeatBack&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x100564e7c` | 228 | static initializer | file-local | `__GLOBAL__sub_I_RepeatBackMarkup.cpp` |
