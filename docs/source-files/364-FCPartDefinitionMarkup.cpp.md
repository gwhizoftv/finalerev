# FCPartDefinitionMarkup.cpp

[Index](../SOURCE-FILES.md) · range 364 of 635 · previous: [PlogueEngineGoverness.cpp](363-PlogueEngineGoverness.cpp.md) · next: [TimeLowerMarkup.cpp](365-TimeLowerMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10063e864` |
| End (exclusive) | `0x10063fcc8` |
| Bytes | 5,220 |
| Functions | 30 (30 names) |
| Static initializer | `__GLOBAL__sub_I_FCPartDefinitionMarkup.cpp` at `0x10063fc10`, 184 bytes |
| Types | static initializer 1, constructor 1, method 22, library 6 |
| Linkage | hidden 25, file-local 5 |
| Main owners | `FCPartDefinition` 21, `std::__1` 4, `FCPartDefinitionTags` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Data placed here | 6 objects: function-local static 3, qualified variable 2, static member 1 |
| Data bytes | 0 exact, plus at most 108 more |
| Exception tables | 7 (608 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10063e864` | 784 | constructor | hidden | `FCPartDefinitionTags::FCPartDefinitionTags()` |
| `0x10063eb74` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x10063ec10` | 80 | method | hidden | `FCPartDefinitionTags::GetInstance()` |
| `0x10063ec60` | 68 | method | hidden | `FCPartDefinition::GetPartDefSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x10063eca4` | 56 | method | hidden | `FCPartDefinition::SetPartNameID(FCPartDefinition&, MarkupElement const&)` |
| `0x10063ecdc` | 56 | method | hidden | `FCPartDefinition::SetPartOrder(FCPartDefinition&, MarkupElement const&)` |
| `0x10063ed14` | 56 | method | hidden | `FCPartDefinition::SetNumCopies(FCPartDefinition&, MarkupElement const&)` |
| `0x10063ed4c` | 16 | method | hidden | `FCPartDefinition::SetDoPrint(FCPartDefinition&, MarkupElement const&)` |
| `0x10063ed5c` | 16 | method | hidden | `FCPartDefinition::SetDoExtract(FCPartDefinition&, MarkupElement const&)` |
| `0x10063ed6c` | 16 | method | hidden | `FCPartDefinition::SetApplyFormat(FCPartDefinition&, MarkupElement const&)` |
| `0x10063ed7c` | 8 | method | hidden | `FCPartDefinition::SetNeedsRecalc(FCPartDefinition&, MarkupElement const&)` |
| `0x10063ed84` | 16 | method | hidden | `FCPartDefinition::SetNeedsSpacing(FCPartDefinition&, MarkupElement const&)` |
| `0x10063ed94` | 16 | method | hidden | `FCPartDefinition::SetIsNewPart(FCPartDefinition&, MarkupElement const&)` |
| `0x10063eda4` | 16 | method | hidden | `FCPartDefinition::SetIsModified(FCPartDefinition&, MarkupElement const&)` |
| `0x10063edb4` | 16 | method | hidden | `FCPartDefinition::SetNameIsDefault(FCPartDefinition&, MarkupElement const&)` |
| `0x10063edc4` | 16 | method | hidden | `FCPartDefinition::SetUseAsSMPInst(FCPartDefinition&, MarkupElement const&)` |
| `0x10063edd4` | 16 | method | hidden | `FCPartDefinition::SetUnlinkInstruments(FCPartDefinition&, MarkupElement const&)` |
| `0x10063ede4` | 44 | method | hidden | `FCPartDefinition::SetSmartMusicInst(FCPartDefinition&, MarkupElement const&)` |
| `0x10063ee10` | 44 | method | hidden | `FCPartDefinition::SetDefaultNameStaff(FCPartDefinition&, MarkupElement const&)` |
| `0x10063ee3c` | 48 | method | hidden | `FCPartDefinition::SetDefaultNameGroup(FCPartDefinition&, MarkupElement const&)` |
| `0x10063ee6c` | 1,452 | method | hidden | `FCPartDefinition::CreateMarkupMap()` |
| `0x10063f418` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCPartDefinition&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(FCPartDefinition&, MarkupElement const&)>>>::~map()` |
| `0x10063f440` | 328 | method | hidden | `FCPartDefinition::CreateFCPartDefinition(MarkupElement const&, void*)` |
| `0x10063f588` | 92 | method | hidden | `FCPartDefinition::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` |
| `0x10063f5e4` | 1,104 | method | hidden | `FCPartDefinition::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short) const` |
| `0x10063fa34` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCPartDefinition&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCPartDefinition&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCPartDefinition&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCPartDefinition&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCPartDefinition&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x10063fad8` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCPartDefinition&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCPartDefinition&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCPartDefinition&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCPartDefinition&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCPartDefinition&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x10063fb44` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCPartDefinition&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCPartDefinition&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x10063fb90` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x10063fc10` | 184 | static initializer | file-local | `__GLOBAL__sub_I_FCPartDefinitionMarkup.cpp` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b7caf8` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundNameID` | used only by code in this file | 2 functions (`FCPartDefinition::SetPartNameID`, `FCPartDefinition::CreateFCPartDefinition`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b7caf9` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundPartOrder` | used only by code in this file | 2 functions (`FCPartDefinition::SetPartOrder`, `FCPartDefinition::CreateFCPartDefinition`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b7cafa` | ≤ 2 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundCopies` | used only by code in this file | 2 functions (`FCPartDefinition::SetNumCopies`, `FCPartDefinition::CreateFCPartDefinition`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc3140` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `FCPartDefinitionTags::instance` | used by code in this file only | 1 function (`FCPartDefinitionTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc3148` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `FCPartDefinition::markupReader` | lies between data placed in this file (other evidence, “most functions of `FCPartDefinition` are here”, pointed to range 431) | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `FCPartDefinition::CreateFCPartDefinition`, …) | zero-filled |
| `0x102bc3190` | ≤ 24 | `__DATA,__common` | static member | hidden | `FCPartDefinition::m_markupMap` | used by code in this file only | 2 functions (`FCPartDefinition::GetPartDefSetterFromTag`, `__GLOBAL__sub_I_FCPartDefinitionMarkup.cpp`) | zero-filled |
