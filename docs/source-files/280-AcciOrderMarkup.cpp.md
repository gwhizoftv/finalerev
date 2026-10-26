# AcciOrderMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 280 of 635 · previous: [TestHelpersCppUnitLite.cpp](279-TestHelpersCppUnitLite.cpp.md) · next: [KeySignatureMarkup.cpp](281-KeySignatureMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1004c3afc` |
| End (exclusive) | `0x1004c4300` |
| Bytes | 2,052 |
| Functions | 13 (13 names) |
| Static initializer | `__GLOBAL__sub_I_AcciOrderMarkup.cpp` at `0x1004c41f0`, 272 bytes |
| Types | static initializer 1, method 9, qualified function 1, library 2 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 13 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 10, file-local 3 |
| Main owners | `ACCIORDER` 9, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `AcciOrderTags` 1, `std::__1` 1, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 12, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 6 objects: function-local static 1, qualified variable 4, static member 1 |
| Data bytes | 0 exact, plus at most 181 more |
| Exception tables | 7 (164 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1004c3afc` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004c3b98` | 88 | qualified function | hidden | `AcciOrderTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:280` |
| `0x1004c3bf0` | 68 | method | hidden | `ACCIORDER::GetAcciOrderSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:280` |
| `0x1004c3c34` | 72 | method | hidden | `ACCIORDER::SetAcci(short*, MarkupElement const&)` | — | 1. `short*`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:280` |
| `0x1004c3c7c` | 180 | method | hidden | `ACCIORDER::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:280` |
| `0x1004c3d30` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(short*, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(short*, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004c3d58` | 160 | method | hidden | `ACCIORDER::CreateFlatsAcciOrder(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:280` |
| `0x1004c3df8` | 252 | method | hidden | `ACCIORDER::CreateAcciOrder(short, MarkupElement const&, void*)` | — | 1. `short`<br>2. `MarkupElement const&`<br>3. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:280` |
| `0x1004c3ef4` | 160 | method | hidden | `ACCIORDER::CreateSharpsAcciOrder(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:280` |
| `0x1004c3f94` | 60 | method | hidden | `ACCIORDER::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:280` |
| `0x1004c3fd0` | 400 | method | hidden | `ACCIORDER::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, unsigned short, bool) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `short`<br>3. `unsigned short`<br>4. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:280` |
| `0x1004c4160` | 144 | method | hidden | `ACCIORDER::GetMarkupTextForInci(MarkupElement&) const` | — | 1. `MarkupElement&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:280` |
| `0x1004c41f0` | 272 | static initializer | file-local | `__GLOBAL__sub_I_AcciOrderMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:280` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102866d57` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`ACCIORDER::CreateMarkupMap`) |  |
| `0x102b74d68` | ≤ 4 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::numAccis` | used only by code in this file | 2 functions (`ACCIORDER::SetAcci`, `ACCIORDER::CreateAcciOrder`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bc14d8` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `AcciOrderTags::instance` | used by code in this file only | 1 function (`AcciOrderTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc14e0` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `ACCIORDER::markupReaderFlats` | most functions of `ACCIORDER` are here | 3 functions (`ACCIORDER::CreateAcciOrder`, `__GLOBAL__sub_I_AcciOrderMarkup.cpp`, …) | zero-filled |
| `0x102bc1528` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `ACCIORDER::markupReaderSharps` | most functions of `ACCIORDER` are here | 3 functions (`ACCIORDER::CreateAcciOrder`, `__GLOBAL__sub_I_AcciOrderMarkup.cpp`, …) | zero-filled |
| `0x102bc1570` | ≤ 24 | `__DATA,__common` | static member | hidden | `ACCIORDER::m_markupMap` | used by code in this file only | 2 functions (`ACCIORDER::GetAcciOrderSetterFromTag`, `__GLOBAL__sub_I_AcciOrderMarkup.cpp`) | zero-filled |
