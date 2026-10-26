# LayerAttsMarkup.cpp

[Index](../SOURCE-FILES.md) · range 383 of 635 · previous: [MARKERS.CPP](382-MARKERS.CPP.md) · next: [DRAWFRBR.CPP](384-DRAWFRBR.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10067b388` |
| End (exclusive) | `0x10067c2e4` |
| Bytes | 3,932 |
| Functions | 25 (25 names) |
| Static initializer | `__GLOBAL__sub_I_LayerAttsMarkup.cpp` at `0x10067c22c`, 184 bytes |
| Types | static initializer 1, constructor 1, method 17, library 6 |
| Linkage | hidden 20, file-local 5 |
| Main owners | `LAYERATTS` 16, `std::__1` 4, `LayerAttsTags` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10067b388` | 68 | method | hidden | `LAYERATTS::GetLayerAttsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x10067b3cc` | 524 | constructor | hidden | `LayerAttsTags::LayerAttsTags()` |
| `0x10067b5d8` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x10067b674` | 80 | method | hidden | `LayerAttsTags::GetInstance()` |
| `0x10067b6c4` | 44 | method | hidden | `LAYERATTS::SetRestOffset(LAYERATTS&, MarkupElement const&)` |
| `0x10067b6f0` | 16 | method | hidden | `LAYERATTS::SetIgnoreHiddenLayers(LAYERATTS&, MarkupElement const&)` |
| `0x10067b700` | 16 | method | hidden | `LAYERATTS::SetHideLayer(LAYERATTS&, MarkupElement const&)` |
| `0x10067b710` | 16 | method | hidden | `LAYERATTS::SetFreezeTiesWithStems(LAYERATTS&, MarkupElement const&)` |
| `0x10067b720` | 16 | method | hidden | `LAYERATTS::SetFloatLayer(LAYERATTS&, MarkupElement const&)` |
| `0x10067b730` | 16 | method | hidden | `LAYERATTS::SetUseRestOffset(LAYERATTS&, MarkupElement const&)` |
| `0x10067b740` | 16 | method | hidden | `LAYERATTS::SetFreezeDirUp(LAYERATTS&, MarkupElement const&)` |
| `0x10067b750` | 16 | method | hidden | `LAYERATTS::SetFreezeStems(LAYERATTS&, MarkupElement const&)` |
| `0x10067b760` | 16 | method | hidden | `LAYERATTS::SetDoPlayback(LAYERATTS&, MarkupElement const&)` |
| `0x10067b770` | 16 | method | hidden | `LAYERATTS::SetUseInSpacing(LAYERATTS&, MarkupElement const&)` |
| `0x10067b780` | 16 | method | hidden | `LAYERATTS::SetIgnoreLayersWithHiddenNotes(LAYERATTS&, MarkupElement const&)` |
| `0x10067b790` | 1,032 | method | hidden | `LAYERATTS::CreateMarkupMap()` |
| `0x10067bb98` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LAYERATTS&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(LAYERATTS&, MarkupElement const&)>>>::~map()` |
| `0x10067bbc0` | 248 | method | hidden | `LAYERATTS::CreateLayerAtts(MarkupElement const&, void*)` |
| `0x10067bcb8` | 72 | method | hidden | `LAYERATTS::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` |
| `0x10067bd00` | 848 | method | hidden | `LAYERATTS::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, short) const` |
| `0x10067c050` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LAYERATTS&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LAYERATTS&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LAYERATTS&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LAYERATTS&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LAYERATTS&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x10067c0f4` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LAYERATTS&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LAYERATTS&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LAYERATTS&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LAYERATTS&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LAYERATTS&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x10067c160` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LAYERATTS&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LAYERATTS&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x10067c1ac` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x10067c22c` | 184 | static initializer | file-local | `__GLOBAL__sub_I_LayerAttsMarkup.cpp` |
