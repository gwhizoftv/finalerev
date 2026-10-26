# FileAlias.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 372 of 635 · previous: [StaffGroupMarkup.cpp](371-StaffGroupMarkup.cpp.md) · next: [Chris.cpp](373-Chris.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10065adf8` |
| End (exclusive) | `0x10065be24` |
| Bytes | 4,140 |
| Functions | 22 (22 names) |
| Static initializer | `__GLOBAL__sub_I_FileAlias.cpp` at `0x10065bc64`, 448 bytes |
| Types | static initializer 1, constructor 1, method 14, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 22 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 17, file-local 5 |
| Main owners | `FileAlias` 13, `std::__1` 4, `FileAliasTags` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 18, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 9 objects: function-local static 2, qualified variable 6, static member 1 |
| Data bytes | 0 exact, plus at most 325 more |
| Exception tables | 14 (392 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10065adf8` | 88 | constructor | hidden | `FileAliasTags::FileAliasTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:372` |
| `0x10065ae50` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10065aeec` | 80 | method | hidden | `FileAliasTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:372` |
| `0x10065af3c` | 68 | method | hidden | `FileAlias::GetFileAliasSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:372` |
| `0x10065af80` | 320 | method | hidden | `FileAlias::Load(short, unsigned short)` | — | 1. `short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:372` |
| `0x10065b0c0` | 316 | method | hidden | `FileAlias::Save(short, unsigned short)` | — | 1. `short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:372` |
| `0x10065b1fc` | 56 | method | hidden | `FileAlias::SetLength(FileAlias&, MarkupElement const&)` | — | 1. `FileAlias&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:372` |
| `0x10065b234` | 100 | method | hidden | `FileAlias::SetAliasHandle(FileAlias&, MarkupElement const&)` | — | 1. `FileAlias&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:372` |
| `0x10065b298` | 276 | method | hidden | `FileAlias::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:372` |
| `0x10065b3ac` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileAlias&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(FileAlias&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10065b3d4` | 160 | method | hidden | `FileAlias::CreateAudioFileAlias(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:372` |
| `0x10065b474` | 364 | method | hidden | `FileAlias::CreateFileAlias(short, MarkupElement const&, void*)` | — | 1. `short`<br>2. `MarkupElement const&`<br>3. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:372` |
| `0x10065b5e0` | 160 | method | hidden | `FileAlias::CreateMidiDeviceFileAlias(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:372` |
| `0x10065b680` | 160 | method | hidden | `FileAlias::CreateGraphicsFileAlias(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:372` |
| `0x10065b720` | 160 | method | hidden | `FileAlias::CreateMovieFileAlias(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:372` |
| `0x10065b7c0` | 144 | method | hidden | `FileAlias::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:372` |
| `0x10065b850` | 568 | method | hidden | `FileAlias::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, unsigned short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `short`<br>3. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:372` |
| `0x10065ba88` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileAlias&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileAlias&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileAlias&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileAlias&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileAlias&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10065bb2c` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileAlias&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileAlias&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileAlias&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileAlias&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileAlias&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10065bb98` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileAlias&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileAlias&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10065bbe4` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10065bc64` | 448 | static initializer | file-local | `__GLOBAL__sub_I_FileAlias.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:372` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286c7db` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`FileAlias::CreateMarkupMap`) |  |
| `0x102b7d48c` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundLength` | used only by code in this file | 2 functions (`FileAlias::SetLength`, `FileAlias::CreateFileAlias`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b7d48d` | ≤ 3 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundAlias` | used only by code in this file | 2 functions (`FileAlias::SetAliasHandle`, `FileAlias::CreateFileAlias`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc3368` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `FileAliasTags::instance` | used by code in this file only | 1 function (`FileAliasTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc3370` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `FileAlias::audioMarkupReader` | most functions of `FileAlias` are here | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `FileAlias::CreateFileAlias`, …) | zero-filled |
| `0x102bc33b8` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `FileAlias::finnamMarkupReader` | most functions of `FileAlias` are here | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `FileAlias::CreateFileAlias`, …) | zero-filled |
| `0x102bc3400` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `FileAlias::graphicsMarkupReader` | most functions of `FileAlias` are here | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `FileAlias::CreateFileAlias`, …) | zero-filled |
| `0x102bc3448` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `FileAlias::movieMarkupReader` | most functions of `FileAlias` are here | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `FileAlias::CreateFileAlias`, …) | zero-filled |
| `0x102bc3490` | ≤ 24 | `__DATA,__common` | static member | hidden | `FileAlias::m_markupMap` | used by code in this file only | 2 functions (`FileAlias::GetFileAliasSetterFromTag`, `__GLOBAL__sub_I_FileAlias.cpp`) | zero-filled |
