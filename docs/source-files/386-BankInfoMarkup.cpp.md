# BankInfoMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 386 of 635 · previous: [EntryMarkup.cpp](385-EntryMarkup.cpp.md) · next: [MeasNumbIndivPosMarkup.cpp](387-MeasNumbIndivPosMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100684bec` |
| End (exclusive) | `0x1006857b4` |
| Bytes | 3,016 |
| Functions | 23 (23 names) |
| Static initializer | `__GLOBAL__sub_I_BankInfoMarkup.cpp` at `0x10068561c`, 408 bytes |
| Types | static initializer 1, constructor 1, method 17, library 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 23 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 18, file-local 5 |
| Main owners | `BankInfo` 14, `BankInfoTags` 2, `BankInfoTagMarkup` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, short, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, short>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 22, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 8 objects: function-local static 2, qualified variable 4, static member 2 |
| Data bytes | 0 exact, plus at most 249 more |
| Exception tables | 8 (244 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100684bec` | 140 | constructor | hidden | `BankInfoTags::BankInfoTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:386` |
| `0x100684c78` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100684d14` | 80 | method | hidden | `BankInfoTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:386` |
| `0x100684d64` | 160 | method | hidden | `BankInfoTagMarkup::CreateMarkupTagMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:386` |
| `0x100684e04` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, short, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, short>>>::~map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100684e2c` | 60 | method | hidden | `BankInfoTagMarkup::GetMarkupTextFromBankInfoTag(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:386` |
| `0x100684e68` | 16 | method | hidden | `BankInfo::GetVSTMarkupTagName()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:386` |
| `0x100684e78` | 68 | method | hidden | `BankInfo::GetBankInfoSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:386` |
| `0x100684ebc` | 16 | method | hidden | `BankInfo::GetAudioUnitMarkupTagName()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:386` |
| `0x100684ecc` | 44 | method | hidden | `BankInfo::SetPluginID_Primary(BankInfo&, MarkupElement const&)` | — | 1. `BankInfo&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:386` |
| `0x100684ef8` | 44 | method | hidden | `BankInfo::SetPluginID_Secondary(BankInfo&, MarkupElement const&)` | — | 1. `BankInfo&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:386` |
| `0x100684f24` | 88 | method | hidden | `BankInfo::SetPluginName(BankInfo&, MarkupElement const&)` | — | 1. `BankInfo&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:386` |
| `0x100684f7c` | 360 | method | hidden | `BankInfo::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:386` |
| `0x1006850e4` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BankInfo&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(BankInfo&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10068510c` | 16 | method | hidden | `BankInfo::CreateVSTBankInfo(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:386` |
| `0x10068511c` | 324 | method | hidden | `BankInfo::CreateBankInfo(short, MarkupElement const&, void*)` | — | 1. `short`<br>2. `MarkupElement const&`<br>3. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:386` |
| `0x100685260` | 16 | method | hidden | `BankInfo::CreateAudioUnitBankInfo(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:386` |
| `0x100685270` | 192 | method | hidden | `BankInfo::LoadBankInfo(short, unsigned short)` | — | 1. `short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:386` |
| `0x100685330` | 124 | method | hidden | `BankInfo::SaveBankInfo(short, unsigned short)` | — | 1. `short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:386` |
| `0x1006853ac` | 100 | method | hidden | `BankInfo::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:386` |
| `0x100685410` | 396 | method | hidden | `BankInfo::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, unsigned short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `short`<br>3. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:386` |
| `0x10068559c` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10068561c` | 408 | static initializer | file-local | `__GLOBAL__sub_I_BankInfoMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:386` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286cc1e` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 2 functions (`BankInfoTagMarkup::CreateMarkupTagMap`, `BankInfo::CreateMarkupMap`) |  |
| `0x102b7e1c8` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::VstInfoTag` | used only by code in this file | 4 functions (`BankInfoTagMarkup::CreateMarkupTagMap`, `BankInfoTagMarkup::GetMarkupTextFromBankInfoTag`, …) | zero-filled |
| `0x102b7e1e0` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::AudioUnitInfoTag` | used only by code in this file | 4 functions (`BankInfoTagMarkup::CreateMarkupTagMap`, `BankInfoTagMarkup::GetMarkupTextFromBankInfoTag`, …) | zero-filled |
| `0x102bc3728` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `BankInfoTags::instance` | used by code in this file only | 1 function (`BankInfoTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc3730` | ≤ 24 | `__DATA,__common` | static member | hidden | `BankInfoTagMarkup::m_markupTagMap` | used by code in this file only | 1 function (`__GLOBAL__sub_I_BankInfoMarkup.cpp`) | zero-filled |
| `0x102bc3748` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `BankInfo::markupReaderVST` | most functions of `BankInfo` are here | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `BankInfo::CreateBankInfo`, …) | zero-filled |
| `0x102bc3790` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `BankInfo::markupReaderAudioUnit` | most functions of `BankInfo` are here | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `BankInfo::CreateBankInfo`, …) | zero-filled |
| `0x102bc37d8` | ≤ 24 | `__DATA,__common` | static member | hidden | `BankInfo::m_markupMap` | used by code in this file only | 2 functions (`BankInfo::GetBankInfoSetterFromTag`, `__GLOBAL__sub_I_BankInfoMarkup.cpp`) | zero-filled |
