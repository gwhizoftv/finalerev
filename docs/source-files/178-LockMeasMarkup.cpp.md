# LockMeasMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 178 of 635 · previous: [FINLUNDO.CPP](177-FINLUNDO.CPP.md) · next: [TestResult.cpp](179-TestResult.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10032d700` |
| End (exclusive) | `0x10032e060` |
| Bytes | 2,400 |
| Functions | 18 (18 names) |
| Static initializer | `__GLOBAL__sub_I_LockMeasMarkup.cpp` at `0x10032dfa8`, 184 bytes |
| Types | static initializer 1, constructor 1, destructor 2, method 6, qualified function 1, C++ function 1, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 18 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 13, file-local 5 |
| Main owners | `LOCKMEAS` 6, `std::__1` 4, `FCInstrumentFamily` 3, (unqualified) 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 14, return types for 4; see [record layouts](record-layouts.md) |
| Data placed here | 4 objects: qualified variable 3, static member 1 |
| Data bytes | 0 exact, plus at most 105 more |
| Exception tables | 7 (168 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10032d700` | 92 | constructor | hidden | `FCInstrumentFamily::FCInstrumentFamily(FCInstrumentManager&)` | none (constructor) | 1. `FCInstrumentManager&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:178` |
| `0x10032d75c` | 72 | destructor | hidden | `FCInstrumentFamily::~FCInstrumentFamily()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:178` |
| `0x10032d7a4` | 4 | destructor | hidden | `FCInstrumentFamily::~FCInstrumentFamily()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:178` |
| `0x10032d7a8` | 368 | C++ function | hidden | `DoInstFamiliesMatch(boost::uuids::uuid const&, boost::uuids::uuid const&)` | — | 1. `boost::uuids::uuid const&` (layout: [uuid](record-layouts.md#layout-uuid))<br>2. `boost::uuids::uuid const&` (layout: [uuid](record-layouts.md#layout-uuid)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:178` |
| `0x10032d918` | 68 | method | hidden | `LOCKMEAS::GetLockMeasSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:178` |
| `0x10032d95c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10032d9f8` | 88 | qualified function | hidden | `LockMeasTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:178` |
| `0x10032da50` | 44 | method | hidden | `LOCKMEAS::SetEndMeas(LOCKMEAS&, MarkupElement const&)` | — | 1. `LOCKMEAS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:178` |
| `0x10032da7c` | 180 | method | hidden | `LOCKMEAS::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:178` |
| `0x10032db30` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LOCKMEAS&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(LOCKMEAS&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10032db58` | 240 | method | hidden | `LOCKMEAS::CreateLockMeas(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:178` |
| `0x10032dc48` | 104 | method | hidden | `LOCKMEAS::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:178` |
| `0x10032dcb0` | 284 | method | hidden | `LOCKMEAS::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `short`<br>3. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:178` |
| `0x10032ddcc` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LOCKMEAS&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LOCKMEAS&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LOCKMEAS&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LOCKMEAS&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LOCKMEAS&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10032de70` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LOCKMEAS&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LOCKMEAS&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LOCKMEAS&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LOCKMEAS&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LOCKMEAS&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10032dedc` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LOCKMEAS&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LOCKMEAS&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10032df28` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10032dfa8` | 184 | static initializer | file-local | `__GLOBAL__sub_I_LockMeasMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:178` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102860ea6` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`LOCKMEAS::CreateMarkupMap`) |  |
| `0x102bbf210` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `LOCKMEAS::markupReader` | most functions of `LOCKMEAS` are here | 3 functions (`LOCKMEAS::CreateLockMeas`, `__GLOBAL__sub_I_LockMeasMarkup.cpp`, …) | zero-filled |
| `0x102bbf258` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `LockMeasTags::instance` | used by code in this file only | 1 function (`LockMeasTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbf260` | ≤ 24 | `__DATA,__common` | static member | hidden | `LOCKMEAS::m_markupMap` | used by code in this file only | 2 functions (`LOCKMEAS::GetLockMeasSetterFromTag`, `__GLOBAL__sub_I_LockMeasMarkup.cpp`) | zero-filled |
