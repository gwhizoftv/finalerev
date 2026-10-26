# ResourceStringHolder.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 519 of 635 · previous: [MarkupElement.cpp](518-MarkupElement.cpp.md) · next: [BeatChartMarkup.cpp](520-BeatChartMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100878c24` |
| End (exclusive) | `0x100879a94` |
| Bytes | 3,696 |
| Functions | 27 (27 names) |
| Static initializer | `__GLOBAL__sub_I_ResourceStringHolder.cpp` at `0x100879a34`, 96 bytes |
| Types | static initializer 1, constructor 1, destructor 3, method 20, library 2 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 27 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 24, file-local 3 |
| Main owners | `resourcestring::ResourceStringHolder` 20, `resourcestring::EntryContent` 4, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::__1::unique_ptr<resourcestring::ResourceStringHolder, std::__1::default_delete<resourcestring::ResourceStringHolder>>` 1, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 27, return types for 5; see [record layouts](record-layouts.md) |
| Data placed here | 6 objects: file-local static 3, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 89 exact, plus at most 24 more |
| Exception tables | 8 (288 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100878c24` | 120 | constructor | hidden | `resourcestring::ResourceStringHolder::ResourceStringHolder(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | none (constructor) | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:519` |
| `0x100878c9c` | 80 | destructor | hidden | `resourcestring::ResourceStringHolder::~ResourceStringHolder()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:519` |
| `0x100878cec` | 4 | destructor | hidden | `resourcestring::ResourceStringHolder::~ResourceStringHolder()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:519` |
| `0x100878cf0` | 20 | destructor | hidden | `resourcestring::ResourceStringHolder::~ResourceStringHolder()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:519` |
| `0x100878d04` | 8 | method | hidden | `resourcestring::ResourceStringHolder::GetStrings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:519` |
| `0x100878d0c` | 8 | method | hidden | `resourcestring::ResourceStringHolder::GetStringContent(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const*) const` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>2. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>3. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:519` |
| `0x100878d14` | 44 | method | hidden | `resourcestring::ResourceStringHolder::GetSingleStringContent(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const*) const` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>2. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>3. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:519` |
| `0x100878d40` | 92 | method | hidden | `resourcestring::ResourceStringHolder::GetEnumerationKeyByRank(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, unsigned int, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const*) const` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>2. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>3. `unsigned int`<br>4. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:519` |
| `0x100878d9c` | 80 | method | hidden | `resourcestring::EntryContent::getEnumerationKeyByRank(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:519` |
| `0x100878dec` | 64 | method | hidden | `resourcestring::ResourceStringHolder::GetEnumerationRankByKey(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const*) const` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>2. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>3. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>4. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:519` |
| `0x100878e2c` | 272 | method | hidden | `resourcestring::EntryContent::getEnumerationRankByKey(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:519` |
| `0x100878f3c` | 292 | method | hidden | `resourcestring::ResourceStringHolder::QueryNumericTaggedValue(TiXmlElement const*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, short&) const` | — | 1. `TiXmlElement const*`<br>2. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>3. `short&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:519` |
| `0x100879060` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1008790fc` | 280 | method | hidden | `resourcestring::ResourceStringHolder::SetTagFromNumericValue(TiXmlElement*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, short) const` | — | 1. `TiXmlElement*`<br>2. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>3. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:519` |
| `0x100879214` | 416 | method | hidden | `resourcestring::ResourceStringHolder::SetTagFromUniqueId(TiXmlElement*, int, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | 1. `TiXmlElement*`<br>2. `int`<br>3. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>4. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:519` |
| `0x1008793b4` | 92 | method | hidden | `resourcestring::ResourceStringHolder::GetEnumerationKeyById(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, unsigned int) const` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>2. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>3. `unsigned int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:519` |
| `0x100879410` | 60 | method | hidden | `resourcestring::ResourceStringHolder::GetIdFromEnumerationKey(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>2. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>3. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:519` |
| `0x10087944c` | 280 | method | hidden | `resourcestring::EntryContent::getEnumerationIdByKey(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:519` |
| `0x100879564` | 152 | method | hidden | `resourcestring::EntryContent::getEnumerationKeyById(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:519` |
| `0x1008795fc` | 56 | library | file-local | `std::__1::unique_ptr<resourcestring::ResourceStringHolder, std::__1::default_delete<resourcestring::ResourceStringHolder>>::~unique_ptr()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100879634` | 376 | method | hidden | `resourcestring::ResourceStringHolder::GetHPResourceStringHolder()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:519` |
| `0x1008797ac` | 32 | method | hidden | `resourcestring::ResourceStringHolder::DestoryHPResourceStringHolder()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:519` |
| `0x1008797cc` | 308 | method | hidden | `resourcestring::ResourceStringHolder::GetScoreMergerStringHolder()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:519` |
| `0x100879900` | 32 | method | hidden | `resourcestring::ResourceStringHolder::DestoryScoreMergerStringHolder()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:519` |
| `0x100879920` | 244 | method | hidden | `resourcestring::ResourceStringHolder::GetTextSearchReplaceStringHolder()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:519` |
| `0x100879a14` | 32 | method | hidden | `resourcestring::ResourceStringHolder::DestoryTextSearchReplaceStringHolder()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:519` |
| `0x100879a34` | 96 | static initializer | file-local | `__GLOBAL__sub_I_ResourceStringHolder.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:519` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028744e2` | 41 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for resourcestring::ResourceStringHolder` | most functions of `resourcestring::ResourceStringHolder` are here |  | `N14resourcestring20ResourceStringHolderE` |
| `0x1029047b8` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for resourcestring::ResourceStringHolder` | used by code in this file only | 2 functions (`resourcestring::ResourceStringHolder::ResourceStringHolder`, `resourcestring::ResourceStringHolder::~ResourceStringHolder`) | 1 group, 2 slots; see Classes |
| `0x1029047d8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for resourcestring::ResourceStringHolder` | most functions of `resourcestring::ResourceStringHolder` are here |  | no base |
| `0x102b94848` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `HPInstance` | used only by code in this file | 3 functions (`resourcestring::ResourceStringHolder::GetHPResourceStringHolder`, `resourcestring::ResourceStringHolder::DestoryHPResourceStringHolder`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b94850` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `ScoreMergerInstance` | used only by code in this file | 3 functions (`resourcestring::ResourceStringHolder::GetScoreMergerStringHolder`, `resourcestring::ResourceStringHolder::DestoryScoreMergerStringHolder`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b94858` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `TextSearchReplaceInstance` | used only by code in this file | 3 functions (`resourcestring::ResourceStringHolder::GetTextSearchReplaceStringHolder`, `resourcestring::ResourceStringHolder::DestoryTextSearchReplaceStringHolder`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `resourcestring::ResourceStringHolder`

Vtable `0x1029047b8`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `resourcestring::ResourceStringHolder::~ResourceStringHolder()` | [519](519-ResourceStringHolder.cpp.md) |
| 0 (0) | 1 | function `resourcestring::ResourceStringHolder::~ResourceStringHolder()` | [519](519-ResourceStringHolder.cpp.md) |

</details>
