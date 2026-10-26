# NoteAlterMarkup.cpp

[Index](../SOURCE-FILES.md) · range 266 of 635 · previous: [DOCUMENT.CPP](265-DOCUMENT.CPP.md) · next: [PlaybackRouteNameMarkup.cpp](267-PlaybackRouteNameMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10047e618` |
| End (exclusive) | `0x100480114` |
| Bytes | 6,908 |
| Functions | 35 (35 names) |
| Static initializer | `__GLOBAL__sub_I_NoteAlterMarkup.cpp` at `0x10048005c`, 184 bytes |
| Types | static initializer 1, constructor 1, method 26, C function 1, library 6 |
| Linkage | hidden 29, file-local 6 |
| Main owners | `NoteAlterBase` 17, `TENTRY` 8, `std::__1` 4, (unqualified) 2, `NoteAlterTags` 2 |
| Cold parts at the end of the code | 2 (104 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10047e618` | 260 | method | hidden | `TENTRY::HighUpstem(int&) const` |
| `0x10047e71c` | 204 | method | hidden | `TENTRY::LowDownstem(int&) const` |
| `0x10047e7e8` | 212 | method | hidden | `TENTRY::LowUpstem(int&) const` |
| `0x10047e8bc` | 264 | method | hidden | `TENTRY::HighDownstem(int&) const` |
| `0x10047e9c4` | 156 | method | hidden | `TENTRY::HighNote(int&) const` |
| `0x10047ea60` | 120 | method | hidden | `TENTRY::LowNote(int&) const` |
| `0x10047ead8` | 300 | method | hidden | `TENTRY::adjstemhi() const` |
| `0x10047ec04` | 300 | method | hidden | `TENTRY::adjstemlo() const` |
| `0x10047ed30` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10047ed40` | 620 | constructor | hidden | `NoteAlterTags::NoteAlterTags()` |
| `0x10047efac` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x10047f048` | 80 | method | hidden | `NoteAlterTags::GetInstance()` |
| `0x10047f098` | 180 | method | hidden | `NoteAlterBase::LoadMask(NoteAlterBase&, int, short, short)` |
| `0x10047f14c` | 108 | method | hidden | `NoteAlterBase::GetNoteAlterSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` |
| `0x10047f1b8` | 68 | method | hidden | `NoteAlterBase::SetNoteID(NoteAlterBase&, NoteAlterBase&, MarkupElement const&)` |
| `0x10047f1fc` | 68 | method | hidden | `NoteAlterBase::SetPercent(NoteAlterBase&, NoteAlterBase&, MarkupElement const&)` |
| `0x10047f240` | 68 | method | hidden | `NoteAlterBase::SetNxdisp(NoteAlterBase&, NoteAlterBase&, MarkupElement const&)` |
| `0x10047f284` | 88 | method | hidden | `NoteAlterBase::SetAltNhead(NoteAlterBase&, NoteAlterBase&, MarkupElement const&)` |
| `0x10047f2dc` | 80 | method | hidden | `NoteAlterBase::SetUseOwnFont(NoteAlterBase&, NoteAlterBase&, MarkupElement const&)` |
| `0x10047f32c` | 80 | method | hidden | `NoteAlterBase::SetAllowVertPos(NoteAlterBase&, NoteAlterBase&, MarkupElement const&)` |
| `0x10047f37c` | 80 | method | hidden | `NoteAlterBase::SetEnharmonic(NoteAlterBase&, NoteAlterBase&, MarkupElement const&)` |
| `0x10047f3cc` | 68 | method | hidden | `NoteAlterBase::SetFontID(NoteAlterBase&, NoteAlterBase&, MarkupElement const&)` |
| `0x10047f410` | 68 | method | hidden | `NoteAlterBase::SetFontSize(NoteAlterBase&, NoteAlterBase&, MarkupElement const&)` |
| `0x10047f454` | 68 | method | hidden | `NoteAlterBase::SetEfx(NoteAlterBase&, NoteAlterBase&, MarkupElement const&)` |
| `0x10047f498` | 68 | method | hidden | `NoteAlterBase::SetNydisp(NoteAlterBase&, NoteAlterBase&, MarkupElement const&)` |
| `0x10047f4dc` | 1,032 | method | hidden | `NoteAlterBase::CreateMarkupMap()` |
| `0x10047f8e4` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NoteAlterBase&, NoteAlterBase&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(NoteAlterBase&, NoteAlterBase&, MarkupElement const&)>>>::~map()` |
| `0x10047f90c` | 384 | method | hidden | `NoteAlterBase::CreateNoteAlter(MarkupElement const&, void*)` |
| `0x10047fa8c` | 160 | method | hidden | `NoteAlterBase::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` |
| `0x10047fb2c` | 852 | method | hidden | `NoteAlterBase::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, int, short, short) const` |
| `0x10047fe80` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x10047ff00` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NoteAlterBase&, NoteAlterBase&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NoteAlterBase&, NoteAlterBase&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NoteAlterBase&, NoteAlterBase&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NoteAlterBase&, NoteAlterBase&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NoteAlterBase&, NoteAlterBase&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x10047ffa4` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NoteAlterBase&, NoteAlterBase&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NoteAlterBase&, NoteAlterBase&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NoteAlterBase&, NoteAlterBase&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NoteAlterBase&, NoteAlterBase&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NoteAlterBase&, NoteAlterBase&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100480010` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NoteAlterBase&, NoteAlterBase&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NoteAlterBase&, NoteAlterBase&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x10048005c` | 184 | static initializer | file-local | `__GLOBAL__sub_I_NoteAlterMarkup.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b113bc` | 52 | cold clone | file-local | `TENTRY::adjstemhi() const (.cold.1)`<br>part of `0x10047ead8` |
| `0x100b113f0` | 52 | cold clone | file-local | `TENTRY::adjstemlo() const (.cold.1)`<br>part of `0x10047ec04` |
