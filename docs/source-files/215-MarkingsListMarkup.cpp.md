# MarkingsListMarkup.cpp

[Index](../SOURCE-FILES.md) · range 215 of 635 · previous: [HP_Options_Base.cpp](214-HP_Options_Base.cpp.md) · next: [MergerProgressBar.cpp](216-MergerProgressBar.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1003a53fc` |
| End (exclusive) | `0x1003a62e8` |
| Bytes | 3,820 |
| Functions | 18 (18 names) |
| Static initializer | `__GLOBAL__sub_I_MarkingsListMarkup.cpp` at `0x1003a5f80`, 872 bytes |
| Types | static initializer 1, constructor 1, method 9, operator 1, library 6 |
| Linkage | hidden 13, file-local 5 |
| Main owners | `MarkingsList` 8, `std::__1` 4, `MarkingsListTags` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `FinVector<SelectionDialogItem>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Data placed here | 33 objects: file-local static 22, function-local static 6, guard variable 1, qualified variable 3, static member 1 |
| Data bytes | 0 exact, plus at most 553 more |
| Exception tables | 9 (288 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1003a53fc` | 192 | constructor | hidden | `MarkingsListTags::MarkingsListTags()` |
| `0x1003a54bc` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1003a5558` | 80 | method | hidden | `MarkingsListTags::GetInstance()` |
| `0x1003a55a8` | 68 | method | hidden | `MarkingsList::GetMarkingsListSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1003a55ec` | 360 | method | hidden | `MarkingsList::CreateMarkupMap()` |
| `0x1003a5754` | 96 | method | hidden | `MarkingsList::SetItem(MarkingsList&, MarkupElement const&)` |
| `0x1003a57b4` | 48 | method | hidden | `MarkingsList::SetCmper(MarkingsList&, MarkupElement const&)` |
| `0x1003a57e4` | 144 | method | hidden | `MarkingsList::SetTag(MarkingsList&, MarkupElement const&)` |
| `0x1003a5874` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MarkingsList&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(MarkingsList&, MarkupElement const&)>>>::~map()` |
| `0x1003a589c` | 368 | method | hidden | `MarkingsList::CreateMarkingsList(MarkupElement const&, void*)` |
| `0x1003a5a0c` | 160 | method | hidden | `MarkingsList::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` |
| `0x1003a5aac` | 628 | method | hidden | `MarkingsList::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` |
| `0x1003a5d20` | 132 | operator | hidden | `FinVector<SelectionDialogItem>::operator[](int) const` |
| `0x1003a5da4` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MarkingsList&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MarkingsList&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MarkingsList&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MarkingsList&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MarkingsList&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1003a5e48` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MarkingsList&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MarkingsList&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MarkingsList&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MarkingsList&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MarkingsList&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1003a5eb4` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MarkingsList&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MarkingsList&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x1003a5f00` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1003a5f80` | 872 | static initializer | file-local | `__GLOBAL__sub_I_MarkingsListMarkup.cpp` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028636eb` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`MarkingsList::CreateMarkupMap`) |  |
| `0x102956f68` | ≤ 8 | `__DATA,__data` | function-local static | hidden | `FinVector<SelectionDialogItem>::operator[](int) const::dummy` | static in `FinVector<SelectionDialogItem>::operator[](int) const` | 1 function (`FinVector<SelectionDialogItem>::operator[]`): write 4 at +0x0 |  |
| `0x102956f70` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<SelectionDialogItem>::operator[](int) const::dummy` | static in `FinVector<SelectionDialogItem>::operator[](int) const` | 1 function (`FinVector<SelectionDialogItem>::operator[]`) |  |
| `0x1029f0618` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkingsListMarkup.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029f0628` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkingsListMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0638` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkingsListMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0648` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkingsListMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0658` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkingsListMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0668` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkingsListMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0678` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkingsListMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0688` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkingsListMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0698` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkingsListMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f06a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkingsListMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f06b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkingsListMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f06c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkingsListMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f06d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkingsListMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f06e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkingsListMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f06f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkingsListMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0708` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkingsListMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0718` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkingsListMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0728` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkingsListMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0738` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkingsListMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0748` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkingsListMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0758` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkingsListMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0768` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkingsListMarkup.cpp`) | zero-filled |
| `0x1029f0780` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::TextExprDefValue` | used only by code in this file | 3 functions (`MarkingsList::SetTag`, `MarkingsList::GetMarkupText`, …) | zero-filled |
| `0x1029f07a0` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ShapeExprDefValue` | used only by code in this file | 3 functions (`MarkingsList::SetTag`, `MarkingsList::GetMarkupText`, …) | zero-filled |
| `0x1029f07c0` | ≤ 4 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::selectionItem` | used only by code in this file | 5 functions (`MarkingsList::SetItem`, `MarkingsList::SetCmper`, …): write 2 at +0x0; write 4 at +0x0; write 2 at +0x2 | zero-filled |
| `0x1029f07c4` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::foundCmper` | used only by code in this file | 3 functions (`MarkingsList::SetItem`, `MarkingsList::SetCmper`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029f07c5` | ≤ 3 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::foundTag` | used only by code in this file | 3 functions (`MarkingsList::SetItem`, `MarkingsList::SetTag`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bbfc50` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `MarkingsListTags::instance` | used by code in this file only | 1 function (`MarkingsListTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbfc58` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `MarkingsList::markupReader` | lies between data placed in this file (other evidence, “most functions of `MarkingsList` are here”, pointed to range 501) | 4 functions (`MarkingsList::SetItem`, `MarkingsList::CreateMarkingsList`, …): write 1 at +0x38 | zero-filled |
| `0x102bbfca0` | ≤ 24 | `__DATA,__common` | static member | hidden | `MarkingsList::m_markupMap` | used by code in this file only | 2 functions (`MarkingsList::GetMarkingsListSetterFromTag`, `__GLOBAL__sub_I_MarkingsListMarkup.cpp`) | zero-filled |
