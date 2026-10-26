# BookmarkMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 611 of 635 · previous: [TabAlterMarkup.cpp](610-TabAlterMarkup.cpp.md) · next: [BEATCHRT.CPP](612-BEATCHRT.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100a777bc` |
| End (exclusive) | `0x100a78f70` |
| Bytes | 6,068 |
| Functions | 31 (31 names) |
| Static initializer | `__GLOBAL__sub_I_BookmarkMarkup.cpp` at `0x100a78eb8`, 184 bytes |
| Types | static initializer 1, constructor 1, method 23, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 31 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 26, file-local 5 |
| Main owners | `BOOKMARK` 21, `std::__1` 4, `BookmarkTags` 2, `TENTRY` 1, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 27, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 6 objects: function-local static 2, qualified variable 3, static member 1 |
| Data bytes | 0 exact, plus at most 113 more |
| Exception tables | 9 (628 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100a777bc` | 800 | method | hidden | `TENTRY::SaveTENTRY(int, int, int, EntryUnlinkableItems) const` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `EntryUnlinkableItems`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:611` |
| `0x100a77adc` | 732 | constructor | hidden | `BookmarkTags::BookmarkTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:611` |
| `0x100a77db8` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a77e54` | 80 | method | hidden | `BookmarkTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:611` |
| `0x100a77ea4` | 68 | method | hidden | `BOOKMARK::GetBookmarkSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:611` |
| `0x100a77ee8` | 40 | method | hidden | `BOOKMARK::SetPageViewStyle(BOOKMARK&, MarkupElement const&)` | — | 1. `BOOKMARK&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:611` |
| `0x100a77f10` | 40 | method | hidden | `BOOKMARK::SetScrollViewStyle(BOOKMARK&, MarkupElement const&)` | — | 1. `BOOKMARK&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:611` |
| `0x100a77f38` | 44 | method | hidden | `BOOKMARK::SetViewPerc(BOOKMARK&, MarkupElement const&)` | — | 1. `BOOKMARK&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:611` |
| `0x100a77f64` | 16 | method | hidden | `BOOKMARK::SetChangePercent(BOOKMARK&, MarkupElement const&)` | — | 1. `BOOKMARK&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:611` |
| `0x100a77f74` | 44 | method | hidden | `BOOKMARK::SetNameRawTextID(BOOKMARK&, MarkupElement const&)` | — | 1. `BOOKMARK&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:611` |
| `0x100a77fa0` | 44 | method | hidden | `BOOKMARK::SetPage(BOOKMARK&, MarkupElement const&)` | — | 1. `BOOKMARK&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:611` |
| `0x100a77fcc` | 44 | method | hidden | `BOOKMARK::SetHorz(BOOKMARK&, MarkupElement const&)` | — | 1. `BOOKMARK&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:611` |
| `0x100a77ff8` | 44 | method | hidden | `BOOKMARK::SetVert(BOOKMARK&, MarkupElement const&)` | — | 1. `BOOKMARK&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:611` |
| `0x100a78024` | 16 | method | hidden | `BOOKMARK::SetChangeHorz(BOOKMARK&, MarkupElement const&)` | — | 1. `BOOKMARK&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:611` |
| `0x100a78034` | 16 | method | hidden | `BOOKMARK::SetChangeVert(BOOKMARK&, MarkupElement const&)` | — | 1. `BOOKMARK&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:611` |
| `0x100a78044` | 44 | method | hidden | `BOOKMARK::SetMeas(BOOKMARK&, MarkupElement const&)` | — | 1. `BOOKMARK&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:611` |
| `0x100a78070` | 44 | method | hidden | `BOOKMARK::SetInst(BOOKMARK&, MarkupElement const&)` | — | 1. `BOOKMARK&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:611` |
| `0x100a7809c` | 44 | method | hidden | `BOOKMARK::SetStaffSet(BOOKMARK&, MarkupElement const&)` | — | 1. `BOOKMARK&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:611` |
| `0x100a780c8` | 16 | method | hidden | `BOOKMARK::SetChangeInst(BOOKMARK&, MarkupElement const&)` | — | 1. `BOOKMARK&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:611` |
| `0x100a780d8` | 16 | method | hidden | `BOOKMARK::SetChangeSset(BOOKMARK&, MarkupElement const&)` | — | 1. `BOOKMARK&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:611` |
| `0x100a780e8` | 1,368 | method | hidden | `BOOKMARK::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:611` |
| `0x100a78640` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BOOKMARK&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(BOOKMARK&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a78668` | 352 | method | hidden | `BOOKMARK::CreateBookmark(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:611` |
| `0x100a787c8` | 108 | method | hidden | `BOOKMARK::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:611` |
| `0x100a78834` | 380 | method | hidden | `BOOKMARK::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:611` |
| `0x100a789b0` | 812 | method | hidden | `BOOKMARK::AddBookmarkTypeMarkup(MarkupElement&) const` | — | 1. `MarkupElement&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:611` |
| `0x100a78cdc` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BOOKMARK&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BOOKMARK&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BOOKMARK&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BOOKMARK&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BOOKMARK&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a78d80` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BOOKMARK&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BOOKMARK&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BOOKMARK&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BOOKMARK&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BOOKMARK&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a78dec` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BOOKMARK&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BOOKMARK&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a78e38` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a78eb8` | 184 | static initializer | file-local | `__GLOBAL__sub_I_BookmarkMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:611` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10287a3b9` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`BOOKMARK::CreateMarkupMap`) |  |
| `0x102b9c768` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundScrollViewStyle` | used only by code in this file | 3 functions (`BOOKMARK::SetPageViewStyle`, `BOOKMARK::SetScrollViewStyle`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b9c769` | ≤ 7 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundPageViewStyle` | used only by code in this file | 3 functions (`BOOKMARK::SetPageViewStyle`, `BOOKMARK::SetScrollViewStyle`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc7dd0` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `BookmarkTags::instance` | used by code in this file only | 1 function (`BookmarkTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc7dd8` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `BOOKMARK::markupReader` | most functions of `BOOKMARK` are here | 5 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `BOOKMARK::SetPageViewStyle`, …): write 1 at +0x38 | zero-filled |
| `0x102bc7e20` | ≤ 24 | `__DATA,__common` | static member | hidden | `BOOKMARK::m_markupMap` | used by code in this file only | 2 functions (`BOOKMARK::GetBookmarkSetterFromTag`, `__GLOBAL__sub_I_BookmarkMarkup.cpp`) | zero-filled |
