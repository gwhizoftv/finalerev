# SMPOptionsMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 379 of 635 · previous: [MasterVolumeController.cpp](378-MasterVolumeController.cpp.md) · next: [NTSHPDLG.CPP](380-NTSHPDLG.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10066df38` |
| End (exclusive) | `0x10066fde4` |
| Bytes | 7,852 |
| Functions | 38 (38 names) |
| Static initializer | `__GLOBAL__sub_I_SMPOptionsMarkup.cpp` at `0x10066fd2c`, 184 bytes |
| Types | static initializer 1, constructor 3, destructor 1, method 27, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 38 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 33, file-local 5 |
| Main owners | `SMP_OPTIONS` 29, `std::__1` 4, `SMPOptionsTags` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 34, return types for 5; see [record layouts](record-layouts.md) |
| Data placed here | 4 objects: qualified variable 3, static member 1 |
| Data bytes | 0 exact, plus at most 105 more |
| Exception tables | 17 (872 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10066df38` | 1,460 | constructor | hidden | `SMPOptionsTags::SMPOptionsTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066e4ec` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10066e588` | 80 | method | hidden | `SMPOptionsTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066e5d8` | 68 | method | hidden | `SMP_OPTIONS::GetSMPOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066e61c` | 44 | method | hidden | `SMP_OPTIONS::SetSoloStaff(SMP_OPTIONS&, MarkupElement const&)` | — | 1. `SMP_OPTIONS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066e648` | 44 | method | hidden | `SMP_OPTIONS::SetSoloInst(SMP_OPTIONS&, MarkupElement const&)` | — | 1. `SMP_OPTIONS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066e674` | 12 | method | hidden | `SMP_OPTIONS::SetIaEnabled(SMP_OPTIONS&, MarkupElement const&)` | — | 1. `SMP_OPTIONS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066e680` | 12 | method | hidden | `SMP_OPTIONS::SetIncludeMusFile(SMP_OPTIONS&, MarkupElement const&)` | — | 1. `SMP_OPTIONS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066e68c` | 12 | method | hidden | `SMP_OPTIONS::SetIsAssessable(SMP_OPTIONS&, MarkupElement const&)` | — | 1. `SMP_OPTIONS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066e698` | 12 | method | hidden | `SMP_OPTIONS::SetIncludeAudio(SMP_OPTIONS&, MarkupElement const&)` | — | 1. `SMP_OPTIONS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066e6a4` | 12 | method | hidden | `SMP_OPTIONS::SetUseLinkedPartsForSmInsts(SMP_OPTIONS&, MarkupElement const&)` | — | 1. `SMP_OPTIONS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066e6b0` | 44 | method | hidden | `SMP_OPTIONS::SetPartIDForDisplay(SMP_OPTIONS&, MarkupElement const&)` | — | 1. `SMP_OPTIONS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066e6dc` | 64 | method | hidden | `SMP_OPTIONS::SetAccomp(SMP_OPTIONS&, MarkupElement const&)` | — | 1. `SMP_OPTIONS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066e71c` | 88 | method | hidden | `SMP_OPTIONS::SetSmInstName(SMP_OPTIONS&, MarkupElement const&)` | — | 1. `SMP_OPTIONS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066e774` | 88 | method | hidden | `SMP_OPTIONS::SetTitle(SMP_OPTIONS&, MarkupElement const&)` | — | 1. `SMP_OPTIONS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066e7cc` | 88 | method | hidden | `SMP_OPTIONS::SetComposer(SMP_OPTIONS&, MarkupElement const&)` | — | 1. `SMP_OPTIONS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066e824` | 88 | method | hidden | `SMP_OPTIONS::SetCopyright(SMP_OPTIONS&, MarkupElement const&)` | — | 1. `SMP_OPTIONS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066e87c` | 1,200 | method | hidden | `SMP_OPTIONS::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066ed2c` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SMP_OPTIONS&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(SMP_OPTIONS&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10066ed54` | 480 | method | hidden | `SMP_OPTIONS::CreateSMPOptions(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066ef34` | 140 | method | hidden | `SMP_OPTIONS::Exist()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066efc0` | 200 | method | hidden | `SMP_OPTIONS::Load()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066f088` | 220 | method | hidden | `SMP_OPTIONS::Save()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066f164` | 92 | method | hidden | `SMP_OPTIONS::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066f1c0` | 1,012 | method | hidden | `SMP_OPTIONS::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066f5b4` | 236 | method | hidden | `SMP_OPTIONS::ResetDefaults()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066f6a0` | 72 | method | hidden | `SMP_OPTIONS::LoadSMStrings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066f6e8` | 328 | method | hidden | `SMP_OPTIONS::LoadSMString(short, FinUString&)` | — | 1. `short`<br>2. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066f830` | 72 | method | hidden | `SMP_OPTIONS::SaveSMStrings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066f878` | 200 | method | hidden | `SMP_OPTIONS::SaveSMString(short, FinUString const&)` | — | 1. `short`<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066f940` | 208 | constructor | hidden | `SMP_OPTIONS::SMP_OPTIONS(char const*)` | none (constructor) | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066fa10` | 96 | destructor | hidden | `SMP_OPTIONS::~SMP_OPTIONS()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066fa70` | 224 | constructor | hidden | `SMP_OPTIONS::SMP_OPTIONS()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066fb50` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SMP_OPTIONS&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SMP_OPTIONS&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SMP_OPTIONS&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SMP_OPTIONS&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SMP_OPTIONS&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10066fbf4` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SMP_OPTIONS&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SMP_OPTIONS&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SMP_OPTIONS&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SMP_OPTIONS&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SMP_OPTIONS&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10066fc60` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SMP_OPTIONS&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SMP_OPTIONS&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10066fcac` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10066fd2c` | 184 | static initializer | file-local | `__GLOBAL__sub_I_SMPOptionsMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:379` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286cae0` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`SMP_OPTIONS::CreateMarkupMap`) |  |
| `0x102bc35d8` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `SMPOptionsTags::instance` | used by code in this file only | 1 function (`SMPOptionsTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc35e0` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `SMP_OPTIONS::markupReader` | most functions of `SMP_OPTIONS` are here | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `SMP_OPTIONS::CreateSMPOptions`, …) | zero-filled |
| `0x102bc3628` | ≤ 24 | `__DATA,__common` | static member | hidden | `SMP_OPTIONS::m_markupMap` | used by code in this file only | 2 functions (`SMP_OPTIONS::GetSMPOptionsSetterFromTag`, `__GLOBAL__sub_I_SMPOptionsMarkup.cpp`) | zero-filled |
