# AudioPlayDataMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 133 of 635 · previous: [VirtualInstrumentHost.cpp](132-VirtualInstrumentHost.cpp.md) · next: [UniversalString.cpp](134-UniversalString.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100256918` |
| End (exclusive) | `0x100257514` |
| Bytes | 3,068 |
| Functions | 16 (16 names) |
| Static initializer | `__GLOBAL__sub_I_AudioPlayDataMarkup.cpp` at `0x10025745c`, 184 bytes |
| Types | static initializer 1, constructor 1, method 11, library 3 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 16 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 12, file-local 4 |
| Main owners | `FC_AudioPlayData` 9, `AudioPlayDataTags` 2, `ScoreManagerFileInfoView` 1, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::__1` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 15, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 3 objects: qualified variable 2, static member 1 |
| Data bytes | 0 exact, plus at most 104 more |
| Exception tables | 7 (344 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100256918` | 876 | method | hidden | `ScoreManagerFileInfoView::RefreshFileInfoStrings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:133` |
| `0x100256c84` | 192 | constructor | hidden | `AudioPlayDataTags::AudioPlayDataTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:133` |
| `0x100256d44` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100256de0` | 80 | method | hidden | `AudioPlayDataTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:133` |
| `0x100256e30` | 68 | method | hidden | `FC_AudioPlayData::GetAudioPlayDataSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:133` |
| `0x100256e74` | 44 | method | hidden | `FC_AudioPlayData::SetOutputLevel(FC_AudioPlayData&, MarkupElement const&)` | — | 1. `FC_AudioPlayData&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:133` |
| `0x100256ea0` | 44 | method | hidden | `FC_AudioPlayData::SetPan(FC_AudioPlayData&, MarkupElement const&)` | — | 1. `FC_AudioPlayData&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:133` |
| `0x100256ecc` | 16 | method | hidden | `FC_AudioPlayData::SetPlay(FC_AudioPlayData&, MarkupElement const&)` | — | 1. `FC_AudioPlayData&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:133` |
| `0x100256edc` | 16 | method | hidden | `FC_AudioPlayData::SetSolo(FC_AudioPlayData&, MarkupElement const&)` | — | 1. `FC_AudioPlayData&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:133` |
| `0x100256eec` | 444 | method | hidden | `FC_AudioPlayData::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:133` |
| `0x1002570a8` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FC_AudioPlayData&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(FC_AudioPlayData&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002570d0` | 268 | method | hidden | `FC_AudioPlayData::CreateAudioPlayData(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:133` |
| `0x1002571dc` | 88 | method | hidden | `FC_AudioPlayData::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:133` |
| `0x100257234` | 424 | method | hidden | `FC_AudioPlayData::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:133` |
| `0x1002573dc` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10025745c` | 184 | static initializer | file-local | `__GLOBAL__sub_I_AudioPlayDataMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:133` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102bbdd00` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `AudioPlayDataTags::instance` | used by code in this file only | 1 function (`AudioPlayDataTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbdd08` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `FC_AudioPlayData::markupReader` | most functions of `FC_AudioPlayData` are here | 3 functions (`FC_AudioPlayData::CreateAudioPlayData`, `__GLOBAL__sub_I_AudioPlayDataMarkup.cpp`, …) | zero-filled |
| `0x102bbdd50` | ≤ 24 | `__DATA,__common` | static member | hidden | `FC_AudioPlayData::m_markupMap` | used by code in this file only | 2 functions (`FC_AudioPlayData::GetAudioPlayDataSetterFromTag`, `__GLOBAL__sub_I_AudioPlayDataMarkup.cpp`) | zero-filled |
