# IListMarkup.cpp

[Index](../SOURCE-FILES.md) · range 310 of 635 · previous: [BeamAlt.cpp](309-BeamAlt.cpp.md) · next: [RepeatBackMarkup.cpp](311-RepeatBackMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10056229c` |
| End (exclusive) | `0x10056381c` |
| Bytes | 5,504 |
| Functions | 18 (18 names) |
| Static initializer | `__GLOBAL__sub_I_IListMarkup.cpp` at `0x100563378`, 1,188 bytes |
| Types | static initializer 1, constructor 1, method 9, library 7 |
| Linkage | hidden 12, file-local 6 |
| Main owners | `ILIST` 8, `std::__1` 4, `IListTags` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, short, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, short>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 14, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 17 objects: function-local static 1, qualified variable 14, static member 2 |
| Data bytes | 0 exact, plus at most 925 more |
| Exception tables | 9 (532 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x10056229c` | 628 | constructor | hidden | `IListTags::IListTags()` | none (constructor) | none |
| `0x100562510` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` |
| `0x1005625ac` | 80 | method | hidden | `IListTags::GetInstance()` | — | none |
| `0x1005625fc` | 224 | method | hidden | `ILIST::GetMarkupTagName(short)` | — | 1. `short` |
| `0x1005626dc` | 68 | method | hidden | `ILIST::GetIListSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` |
| `0x100562720` | 76 | method | hidden | `ILIST::SetInst(FinVector<short>&, MarkupElement const&)` | — | 1. `FinVector<short>&`<br>2. `MarkupElement const&` |
| `0x10056276c` | 180 | method | hidden | `ILIST::CreateMarkupMap()` | — | none |
| `0x100562820` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FinVector<short>&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(FinVector<short>&, MarkupElement const&)>>>::~map()` | — | — |
| `0x100562848` | 1,068 | method | hidden | `ILIST::CreateMarkupTagMap()` | — | none |
| `0x100562c74` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, short, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, short>>>::~map()` | — | none |
| `0x100562c9c` | 732 | method | hidden | `ILIST::CreateIList(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` |
| `0x100562f78` | 160 | method | hidden | `ILIST::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` |
| `0x100563018` | 388 | method | hidden | `ILIST::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short, FinVector<ILIST> const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `short`<br>3. `short`<br>4. `FinVector<ILIST> const&` |
| `0x10056319c` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FinVector<short>&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FinVector<short>&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FinVector<short>&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FinVector<short>&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FinVector<short>&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — |
| `0x100563240` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FinVector<short>&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FinVector<short>&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FinVector<short>&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FinVector<short>&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FinVector<short>&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — |
| `0x1005632ac` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FinVector<short>&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FinVector<short>&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — |
| `0x1005632f8` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x100563378` | 1,188 | static initializer | file-local | `__GLOBAL__sub_I_IListMarkup.cpp` | `void` | none |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028692ea` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 2 functions (`ILIST::CreateMarkupMap`, `ILIST::CreateMarkupTagMap`) |  |
| `0x102b77304` | ≤ 4 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundInst` | used only by code in this file | 2 functions (`ILIST::SetInst`, `ILIST::CreateIList`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc1e50` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `IListTags::instance` | used by code in this file only | 1 function (`IListTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc1e58` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `ILIST::markupReaderCategoryParts` | most functions of `ILIST` are here | 3 functions (`ILIST::CreateIList`, `__GLOBAL__sub_I_IListMarkup.cpp`, …) | zero-filled |
| `0x102bc1ea0` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `ILIST::markupReaderCategoryPartsOverride` | most functions of `ILIST` are here | 3 functions (`ILIST::CreateIList`, `__GLOBAL__sub_I_IListMarkup.cpp`, …) | zero-filled |
| `0x102bc1ee8` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `ILIST::markupReaderCategoryScore` | most functions of `ILIST` are here | 3 functions (`ILIST::CreateIList`, `__GLOBAL__sub_I_IListMarkup.cpp`, …) | zero-filled |
| `0x102bc1f30` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `ILIST::markupReaderCategoryScoreOverride` | most functions of `ILIST` are here | 3 functions (`ILIST::CreateIList`, `__GLOBAL__sub_I_IListMarkup.cpp`, …) | zero-filled |
| `0x102bc1f78` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `ILIST::markupReaderRepeatParts` | most functions of `ILIST` are here | 3 functions (`ILIST::CreateIList`, `__GLOBAL__sub_I_IListMarkup.cpp`, …) | zero-filled |
| `0x102bc1fc0` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `ILIST::markupReaderRepeatPartsOverride` | most functions of `ILIST` are here | 3 functions (`ILIST::CreateIList`, `__GLOBAL__sub_I_IListMarkup.cpp`, …) | zero-filled |
| `0x102bc2008` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `ILIST::markupReaderRepeatScore` | most functions of `ILIST` are here | 3 functions (`ILIST::CreateIList`, `__GLOBAL__sub_I_IListMarkup.cpp`, …) | zero-filled |
| `0x102bc2050` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `ILIST::markupReaderRepeatScoreOverride` | most functions of `ILIST` are here | 3 functions (`ILIST::CreateIList`, `__GLOBAL__sub_I_IListMarkup.cpp`, …) | zero-filled |
| `0x102bc2098` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `ILIST::markupReaderStaffAssignParts` | most functions of `ILIST` are here | 3 functions (`ILIST::CreateIList`, `__GLOBAL__sub_I_IListMarkup.cpp`, …) | zero-filled |
| `0x102bc20e0` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `ILIST::markupReaderStaffAssignPartsOverride` | most functions of `ILIST` are here | 3 functions (`ILIST::CreateIList`, `__GLOBAL__sub_I_IListMarkup.cpp`, …) | zero-filled |
| `0x102bc2128` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `ILIST::markupReaderStaffAssignScore` | most functions of `ILIST` are here | 3 functions (`ILIST::CreateIList`, `__GLOBAL__sub_I_IListMarkup.cpp`, …) | zero-filled |
| `0x102bc2170` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `ILIST::markupReaderStaffAssignScoreOverride` | most functions of `ILIST` are here | 3 functions (`ILIST::CreateIList`, `__GLOBAL__sub_I_IListMarkup.cpp`, …) | zero-filled |
| `0x102bc21b8` | ≤ 24 | `__DATA,__common` | static member | hidden | `ILIST::m_markupMap` | used by code in this file only | 2 functions (`ILIST::GetIListSetterFromTag`, `__GLOBAL__sub_I_IListMarkup.cpp`) | zero-filled |
| `0x102bc21d0` | ≤ 24 | `__DATA,__common` | static member | hidden | `ILIST::m_markupTagMap` | used by code in this file only | 2 functions (`ILIST::CreateIList`, `__GLOBAL__sub_I_IListMarkup.cpp`) | zero-filled |
