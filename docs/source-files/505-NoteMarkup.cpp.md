# NoteMarkup.cpp

[Index](../SOURCE-FILES.md) · range 505 of 635 · previous: [MetaDynamMarkup.cpp](504-MetaDynamMarkup.cpp.md) · next: [HPTechniqueMarkup.cpp](506-HPTechniqueMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10084776c` |
| End (exclusive) | `0x100848a9c` |
| Bytes | 4,912 |
| Functions | 29 (29 names) |
| Static initializer | `__GLOBAL__sub_I_NoteMarkup.cpp` at `0x1008489e4`, 184 bytes |
| Types | static initializer 1, constructor 1, method 21, library 6 |
| Linkage | hidden 24, file-local 5 |
| Main owners | `ENOTE` 20, `std::__1` 4, `NoteTags` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10084776c` | 836 | constructor | hidden | `NoteTags::NoteTags()` |
| `0x100847ab0` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x100847b4c` | 80 | method | hidden | `NoteTags::GetInstance()` |
| `0x100847b9c` | 68 | method | hidden | `ENOTE::GetNoteSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x100847be0` | 48 | method | hidden | `ENOTE::SetHarmLev(ENOTE&, MarkupElement const&)` |
| `0x100847c10` | 48 | method | hidden | `ENOTE::SetHarmAlt(ENOTE&, MarkupElement const&)` |
| `0x100847c40` | 16 | method | hidden | `ENOTE::SetIsValid(ENOTE&, MarkupElement const&)` |
| `0x100847c50` | 16 | method | hidden | `ENOTE::SetTieStart(ENOTE&, MarkupElement const&)` |
| `0x100847c60` | 16 | method | hidden | `ENOTE::SetTieEnd(ENOTE&, MarkupElement const&)` |
| `0x100847c70` | 16 | method | hidden | `ENOTE::SetCrossStaff(ENOTE&, MarkupElement const&)` |
| `0x100847c80` | 16 | method | hidden | `ENOTE::SetUpStemSecond(ENOTE&, MarkupElement const&)` |
| `0x100847c90` | 16 | method | hidden | `ENOTE::SetDownStemSecond(ENOTE&, MarkupElement const&)` |
| `0x100847ca0` | 16 | method | hidden | `ENOTE::SetUpSplitStem(ENOTE&, MarkupElement const&)` |
| `0x100847cb0` | 16 | method | hidden | `ENOTE::SetShowAcci(ENOTE&, MarkupElement const&)` |
| `0x100847cc0` | 16 | method | hidden | `ENOTE::SetParenAcci(ENOTE&, MarkupElement const&)` |
| `0x100847cd0` | 16 | method | hidden | `ENOTE::SetNoPlayback(ENOTE&, MarkupElement const&)` |
| `0x100847ce0` | 16 | method | hidden | `ENOTE::SetNoSpacing(ENOTE&, MarkupElement const&)` |
| `0x100847cf0` | 16 | method | hidden | `ENOTE::SetFreezeAcci(ENOTE&, MarkupElement const&)` |
| `0x100847d00` | 16 | method | hidden | `ENOTE::SetHidden(ENOTE&, MarkupElement const&)` |
| `0x100847d10` | 16 | method | hidden | `ENOTE::SetPlayDisabledByHP(ENOTE&, MarkupElement const&)` |
| `0x100847d20` | 1,452 | method | hidden | `ENOTE::CreateMarkupMap()` |
| `0x1008482cc` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ENOTE&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(ENOTE&, MarkupElement const&)>>>::~map()` |
| `0x1008482f4` | 192 | method | hidden | `ENOTE::CreateFromMarkup(MarkupElement const&)` |
| `0x1008483b4` | 1,108 | method | hidden | `ENOTE::CreateMarkupElement() const` |
| `0x100848808` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ENOTE&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ENOTE&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ENOTE&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ENOTE&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ENOTE&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1008488ac` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ENOTE&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ENOTE&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ENOTE&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ENOTE&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ENOTE&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100848918` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ENOTE&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ENOTE&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x100848964` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1008489e4` | 184 | static initializer | file-local | `__GLOBAL__sub_I_NoteMarkup.cpp` |
