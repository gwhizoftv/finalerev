# OssiaBoundsMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 208 of 635 · previous: [ExecShapeMarkup.cpp](207-ExecShapeMarkup.cpp.md) · next: [LOCKSYLL.CPP](209-LOCKSYLL.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1003772e8` |
| End (exclusive) | `0x100377eac` |
| Bytes | 3,012 |
| Functions | 23 (23 names) |
| Static initializer | `__GLOBAL__sub_I_OssiaBoundsMarkup.cpp` at `0x100377df4`, 184 bytes |
| Types | static initializer 1, constructor 1, destructor 1, method 14, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 23 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 18, file-local 5 |
| Main owners | `OssiaBounds` 9, `FolderWatcherMac` 5, `std::__1` 4, `OssiaBoundsTags` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 19, return types for 3; see [record layouts](record-layouts.md) |
| Data placed here | 6 objects: qualified variable 3, static member 1, typeinfo 1, typeinfo name 1 |
| Data bytes | 43 exact, plus at most 105 more |
| Exception tables | 8 (280 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1003772e8` | 24 | method | hidden | `FolderWatcherMac::MyCallback(__FSEventStream const*, void*, unsigned long, void*, unsigned int const*, unsigned long long const*)` | — | 1. `__FSEventStream const*`<br>2. `void*`<br>3. `unsigned long`<br>4. `void*`<br>5. `unsigned int const*`<br>6. `unsigned long long const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:208` |
| `0x100377300` | 308 | method | hidden | `FolderWatcherMac::StartWatching()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:208` |
| `0x100377434` | 16 | method | hidden | `FolderWatcherMac::StopWatching()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:208` |
| `0x100377444` | 56 | method | hidden | `FolderWatcherMac::Cleanup()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:208` |
| `0x10037747c` | 20 | destructor | hidden | `FolderWatcherMac::~FolderWatcherMac()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:208` |
| `0x100377490` | 192 | constructor | hidden | `OssiaBoundsTags::OssiaBoundsTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:208` |
| `0x100377550` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003775ec` | 80 | method | hidden | `OssiaBoundsTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:208` |
| `0x10037763c` | 68 | method | hidden | `OssiaBounds::GetOssiaBoundsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:208` |
| `0x100377680` | 44 | method | hidden | `OssiaBounds::SetTopAdd(OssiaBounds&, MarkupElement const&)` | — | 1. `OssiaBounds&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:208` |
| `0x1003776ac` | 44 | method | hidden | `OssiaBounds::SetLeftAdd(OssiaBounds&, MarkupElement const&)` | — | 1. `OssiaBounds&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:208` |
| `0x1003776d8` | 44 | method | hidden | `OssiaBounds::SetRightAdd(OssiaBounds&, MarkupElement const&)` | — | 1. `OssiaBounds&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:208` |
| `0x100377704` | 44 | method | hidden | `OssiaBounds::SetCenterPull(OssiaBounds&, MarkupElement const&)` | — | 1. `OssiaBounds&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:208` |
| `0x100377730` | 444 | method | hidden | `OssiaBounds::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:208` |
| `0x1003778ec` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaBounds&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(OssiaBounds&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100377914` | 268 | method | hidden | `OssiaBounds::CreateOssiaBounds(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:208` |
| `0x100377a20` | 88 | method | hidden | `OssiaBounds::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:208` |
| `0x100377a78` | 416 | method | hidden | `OssiaBounds::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:208` |
| `0x100377c18` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaBounds&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaBounds&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaBounds&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaBounds&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaBounds&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100377cbc` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaBounds&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaBounds&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaBounds&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaBounds&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaBounds&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100377d28` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaBounds&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaBounds&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100377d74` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100377df4` | 184 | static initializer | file-local | `__GLOBAL__sub_I_OssiaBoundsMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:208` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028619ec` | 19 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FolderWatcherMac` | most functions of `FolderWatcherMac` are here |  | `16FolderWatcherMac` |
| `0x1028619ff` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`OssiaBounds::CreateMarkupMap`) |  |
| `0x1028e4a48` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FolderWatcherMac` | most functions of `FolderWatcherMac` are here |  | single base: `IFolderWatcher` (public) |
| `0x102bbfb50` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `OssiaBoundsTags::instance` | used by code in this file only | 1 function (`OssiaBoundsTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbfb58` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `OssiaBounds::markupReader` | most functions of `OssiaBounds` are here | 3 functions (`OssiaBounds::CreateOssiaBounds`, `__GLOBAL__sub_I_OssiaBoundsMarkup.cpp`, …) | zero-filled |
| `0x102bbfba0` | ≤ 24 | `__DATA,__common` | static member | hidden | `OssiaBounds::m_markupMap` | used by code in this file only | 2 functions (`OssiaBounds::GetOssiaBoundsSetterFromTag`, `__GLOBAL__sub_I_OssiaBoundsMarkup.cpp`) | zero-filled |
