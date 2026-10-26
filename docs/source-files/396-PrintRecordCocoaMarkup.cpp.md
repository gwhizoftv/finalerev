# PrintRecordCocoaMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 396 of 635 · previous: [keysigoptions.cpp](395-keysigoptions.cpp.md) · next: [Inserts.cpp](397-Inserts.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1006b6acc` |
| End (exclusive) | `0x1006b7654` |
| Bytes | 2,952 |
| Functions | 18 (18 names) |
| Static initializer | `__GLOBAL__sub_I_PrintRecordCocoaMarkup.cpp` at `0x1006b759c`, 184 bytes |
| Types | static initializer 1, constructor 1, method 10, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 18 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 13, file-local 5 |
| Main owners | `PrintRecordCocoa` 9, `std::__1` 4, `PrintRecordCocoaTags` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 14, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 5 objects: function-local static 2, qualified variable 2, static member 1 |
| Data bytes | 0 exact, plus at most 112 more |
| Exception tables | 10 (260 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1006b6acc` | 88 | constructor | hidden | `PrintRecordCocoaTags::PrintRecordCocoaTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:396` |
| `0x1006b6b24` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006b6bc0` | 80 | method | hidden | `PrintRecordCocoaTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:396` |
| `0x1006b6c10` | 68 | method | hidden | `PrintRecordCocoa::GetPrintRecordCocoaSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:396` |
| `0x1006b6c54` | 56 | method | hidden | `PrintRecordCocoa::SetLength(PrintRecordCocoa&, MarkupElement const&)` | — | 1. `PrintRecordCocoa&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:396` |
| `0x1006b6c8c` | 100 | method | hidden | `PrintRecordCocoa::SetData(PrintRecordCocoa&, MarkupElement const&)` | — | 1. `PrintRecordCocoa&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:396` |
| `0x1006b6cf0` | 276 | method | hidden | `PrintRecordCocoa::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:396` |
| `0x1006b6e04` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PrintRecordCocoa&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(PrintRecordCocoa&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006b6e2c` | 324 | method | hidden | `PrintRecordCocoa::CreatePrintRecordCocoa(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:396` |
| `0x1006b6f70` | 308 | method | hidden | `PrintRecordCocoa::SavePrintRecordCocoa()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:396` |
| `0x1006b70a4` | 332 | method | hidden | `PrintRecordCocoa::LoadPrintRecordCocoa()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:396` |
| `0x1006b71f0` | 120 | method | hidden | `PrintRecordCocoa::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:396` |
| `0x1006b7268` | 344 | method | hidden | `PrintRecordCocoa::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:396` |
| `0x1006b73c0` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PrintRecordCocoa&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PrintRecordCocoa&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PrintRecordCocoa&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PrintRecordCocoa&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PrintRecordCocoa&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006b7464` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PrintRecordCocoa&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PrintRecordCocoa&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PrintRecordCocoa&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PrintRecordCocoa&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PrintRecordCocoa&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006b74d0` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PrintRecordCocoa&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PrintRecordCocoa&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006b751c` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006b759c` | 184 | static initializer | file-local | `__GLOBAL__sub_I_PrintRecordCocoaMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:396` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b7ec60` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundLength` | used only by code in this file | 2 functions (`PrintRecordCocoa::SetLength`, `PrintRecordCocoa::CreatePrintRecordCocoa`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b7ec61` | ≤ 7 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundData` | used only by code in this file | 2 functions (`PrintRecordCocoa::SetData`, `PrintRecordCocoa::CreatePrintRecordCocoa`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc3930` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `PrintRecordCocoaTags::instance` | used by code in this file only | 1 function (`PrintRecordCocoaTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc3938` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `PrintRecordCocoa::markupReader` | most functions of `PrintRecordCocoa` are here | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `PrintRecordCocoa::CreatePrintRecordCocoa`, …) | zero-filled |
| `0x102bc3980` | ≤ 24 | `__DATA,__common` | static member | hidden | `PrintRecordCocoa::m_markupMap` | used by code in this file only | 2 functions (`PrintRecordCocoa::GetPrintRecordCocoaSetterFromTag`, `__GLOBAL__sub_I_PrintRecordCocoaMarkup.cpp`) | zero-filled |
