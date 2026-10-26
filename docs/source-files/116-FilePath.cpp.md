# FilePath.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 116 of 635 · previous: [LEGALDUR.CPP](115-LEGALDUR.CPP.md) · next: [ChordOptions.cpp](117-ChordOptions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1001faa18` |
| End (exclusive) | `0x1001fb818` |
| Bytes | 3,584 |
| Functions | 18 (18 names) |
| Static initializer | `__GLOBAL__sub_I_FilePath.cpp` at `0x1001fb658`, 448 bytes |
| Types | static initializer 1, method 10, qualified function 1, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 18 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 13, file-local 5 |
| Main owners | `FilePath` 10, `std::__1` 4, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `FilePathTags` 1, `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 14, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 9 objects: function-local static 3, qualified variable 5, static member 1 |
| Data bytes | 0 exact, plus at most 336 more |
| Exception tables | 12 (352 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1001faa18` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001faab4` | 88 | qualified function | hidden | `FilePathTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:116` |
| `0x1001fab0c` | 68 | method | hidden | `FilePath::GetFilePathSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:116` |
| `0x1001fab50` | 316 | method | hidden | `FilePath::SetPath(FilePath&, MarkupElement const&)` | — | 1. `FilePath&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:116` |
| `0x1001fac8c` | 180 | method | hidden | `FilePath::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:116` |
| `0x1001fad40` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FilePath&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(FilePath&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001fad68` | 160 | method | hidden | `FilePath::CreateAudioFilePath(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:116` |
| `0x1001fae08` | 432 | method | hidden | `FilePath::CreateFilePath(short, MarkupElement const&, void*)` | — | 1. `short`<br>2. `MarkupElement const&`<br>3. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:116` |
| `0x1001fafb8` | 160 | method | hidden | `FilePath::CreateMidiDeviceFilePath(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:116` |
| `0x1001fb058` | 160 | method | hidden | `FilePath::CreateGraphicsFilePath(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:116` |
| `0x1001fb0f8` | 160 | method | hidden | `FilePath::CreateMovieFilePath(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:116` |
| `0x1001fb198` | 244 | method | hidden | `FilePath::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:116` |
| `0x1001fb28c` | 496 | method | hidden | `FilePath::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, unsigned short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `short`<br>3. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:116` |
| `0x1001fb47c` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FilePath&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FilePath&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FilePath&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FilePath&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FilePath&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001fb520` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FilePath&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FilePath&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FilePath&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FilePath&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FilePath&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001fb58c` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FilePath&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FilePath&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001fb5d8` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001fb658` | 448 | static initializer | file-local | `__GLOBAL__sub_I_FilePath.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:116` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1029e79d8` | ≤ 4 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::currentEncoding` | used only by code in this file | 2 functions (`FilePath::SetPath`, `FilePath::CreateFilePath`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x1029e79dc` | ≤ 4 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::currentTPathType` | used only by code in this file | 2 functions (`FilePath::SetPath`, `FilePath::CreateFilePath`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x1029e79e0` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundPath` | used only by code in this file | 2 functions (`FilePath::SetPath`, `FilePath::CreateFilePath`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bbd858` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `FilePathTags::instance` | used by code in this file only | 1 function (`FilePathTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbd860` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `FilePath::markupReaderAudio` | most functions of `FilePath` are here | 3 functions (`FilePath::CreateFilePath`, `__GLOBAL__sub_I_FilePath.cpp`, …) | zero-filled |
| `0x102bbd8a8` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `FilePath::markupReaderGraphics` | most functions of `FilePath` are here | 3 functions (`FilePath::CreateFilePath`, `__GLOBAL__sub_I_FilePath.cpp`, …) | zero-filled |
| `0x102bbd8f0` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `FilePath::markupReaderMIDI` | most functions of `FilePath` are here | 3 functions (`FilePath::CreateFilePath`, `__GLOBAL__sub_I_FilePath.cpp`, …) | zero-filled |
| `0x102bbd938` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `FilePath::markupReaderMovie` | most functions of `FilePath` are here | 3 functions (`FilePath::CreateFilePath`, `__GLOBAL__sub_I_FilePath.cpp`, …) | zero-filled |
| `0x102bbd980` | ≤ 24 | `__DATA,__common` | static member | hidden | `FilePath::m_markupMap` | used by code in this file only | 2 functions (`FilePath::GetFilePathSetterFromTag`, `__GLOBAL__sub_I_FilePath.cpp`) | zero-filled |
