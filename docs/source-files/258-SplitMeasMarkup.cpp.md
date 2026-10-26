# SplitMeasMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 258 of 635 · previous: [PerformanceLogger.cpp](257-PerformanceLogger.cpp.md) · next: [GFHoldMarkup.cpp](259-GFHoldMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100451e3c` |
| End (exclusive) | `0x1004525e0` |
| Bytes | 1,956 |
| Functions | 14 (14 names) |
| Static initializer | `__GLOBAL__sub_I_SplitMeasMarkup.cpp` at `0x100452528`, 184 bytes |
| Types | static initializer 1, method 6, qualified function 1, C++ function 4, library 2 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 14 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 11, file-local 3 |
| Main owners | `SPLITMEAS` 6, (unqualified) 5, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `SplitMeasTags` 1, `std::__1` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 13, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 4 objects: function-local static 1, qualified variable 2, static member 1 |
| Data bytes | 0 exact, plus at most 112 more |
| Exception tables | 5 (128 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100451e3c` | 4 | C++ function | hidden | `inttoasc(short, unsigned short*)` | — | 1. `short`<br>2. `unsigned short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:258` |
| `0x100451e40` | 220 | C++ function | hidden | `short inttoasc<unsigned short>(short, unsigned short*)` | — | 1. `short`<br>2. `unsigned short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:258` |
| `0x100451f1c` | 4 | C++ function | hidden | `inttoasc(short, char*)` | — | 1. `short`<br>2. `char*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:258` |
| `0x100451f20` | 216 | C++ function | hidden | `short inttoasc<char>(short, char*)` | — | 1. `short`<br>2. `char*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:258` |
| `0x100451ff8` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100452094` | 88 | qualified function | hidden | `SplitMeasTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:258` |
| `0x1004520ec` | 68 | method | hidden | `SPLITMEAS::GetSplitMeasureSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:258` |
| `0x100452130` | 180 | method | hidden | `SPLITMEAS::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:258` |
| `0x1004521e4` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(short*, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(short*, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10045220c` | 72 | method | hidden | `SPLITMEAS::SetData(short*, MarkupElement const&)` | — | 1. `short*`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:258` |
| `0x100452254` | 280 | method | hidden | `SPLITMEAS::CreateSplitMeas(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:258` |
| `0x10045236c` | 140 | method | hidden | `SPLITMEAS::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:258` |
| `0x1004523f8` | 304 | method | hidden | `SPLITMEAS::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short const*, int)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `short`<br>3. `short const*`<br>4. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:258` |
| `0x100452528` | 184 | static initializer | file-local | `__GLOBAL__sub_I_SplitMeasMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:258` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b73518` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::dataIdx` | used only by code in this file | 2 functions (`SPLITMEAS::SetData`, `SPLITMEAS::CreateSplitMeas`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bc0e48` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `SplitMeasTags::instance` | used by code in this file only | 1 function (`SplitMeasTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc0e50` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `SPLITMEAS::markupReader` | most functions of `SPLITMEAS` are here | 3 functions (`SPLITMEAS::CreateSplitMeas`, `__GLOBAL__sub_I_SplitMeasMarkup.cpp`, …) | zero-filled |
| `0x102bc0e98` | ≤ 24 | `__DATA,__common` | static member | hidden | `SPLITMEAS::m_markupMap` | used by code in this file only | 2 functions (`SPLITMEAS::GetSplitMeasureSetterFromTag`, `__GLOBAL__sub_I_SplitMeasMarkup.cpp`) | zero-filled |
