# Inserts.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 397 of 635 · previous: [PrintRecordCocoaMarkup.cpp](396-PrintRecordCocoaMarkup.cpp.md) · next: [TPrintSettings.cpp](398-TPrintSettings.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1006b7654` |
| End (exclusive) | `0x1006b7fc0` |
| Bytes | 2,412 |
| Functions | 15 (15 names) |
| Static initializer | `__GLOBAL__sub_I_Inserts.cpp` at `0x1006b7d00`, 704 bytes |
| Types | static initializer 1, method 11, library 3 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 15 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 11, file-local 4 |
| Main owners | `InsertSymbolInfo` 11, `std::__1` 1, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 1, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 14, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 23 objects: file-local static 21, qualified variable 1, static member 1 |
| Data bytes | 0 exact, plus at most 432 more |
| Exception tables | 2 (88 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1006b7654` | 84 | method | hidden | `InsertSymbolInfo::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:397` |
| `0x1006b76a8` | 356 | method | hidden | `InsertSymbolInfo::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:397` |
| `0x1006b780c` | 72 | method | hidden | `InsertSymbolInfo::ResetTextInserts(InsertSymbolInfo*, unsigned long)` | — | 1. `InsertSymbolInfo*`<br>2. `unsigned long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:397` |
| `0x1006b7854` | 48 | method | hidden | `InsertSymbolInfo::SetTrackingBefore(InsertSymbolInfo&, MarkupElement const&)` | — | 1. `InsertSymbolInfo&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:397` |
| `0x1006b7884` | 48 | method | hidden | `InsertSymbolInfo::SetTrackingAfter(InsertSymbolInfo&, MarkupElement const&)` | — | 1. `InsertSymbolInfo&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:397` |
| `0x1006b78b4` | 44 | method | hidden | `InsertSymbolInfo::SetBaselineShiftPerc(InsertSymbolInfo&, MarkupElement const&)` | — | 1. `InsertSymbolInfo&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:397` |
| `0x1006b78e0` | 72 | method | hidden | `InsertSymbolInfo::SetSymbolFont(InsertSymbolInfo&, MarkupElement const&)` | — | 1. `InsertSymbolInfo&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:397` |
| `0x1006b7928` | 44 | method | hidden | `InsertSymbolInfo::SetInsertChar(InsertSymbolInfo&, MarkupElement const&)` | — | 1. `InsertSymbolInfo&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:397` |
| `0x1006b7954` | 528 | method | hidden | `InsertSymbolInfo::CreateInsertSymbolInfoMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:397` |
| `0x1006b7b64` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(InsertSymbolInfo&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(InsertSymbolInfo&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006b7b8c` | 68 | method | hidden | `InsertSymbolInfo::GetInsertSymbolInfoSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:397` |
| `0x1006b7bd0` | 20 | method | hidden | `InsertSymbolInfo::PopulateFromMarkup(MarkupElement const&)` | — | 1. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:397` |
| `0x1006b7be4` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006b7c80` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006b7d00` | 704 | static initializer | file-local | `__GLOBAL__sub_I_Inserts.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:397` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b7ec68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Inserts.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ec78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Inserts.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ec88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Inserts.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ec98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Inserts.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7eca8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Inserts.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ecb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Inserts.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ecc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Inserts.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ecd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Inserts.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ece8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Inserts.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ecf8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Inserts.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ed08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Inserts.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ed18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Inserts.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ed28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Inserts.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ed38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Inserts.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ed48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Inserts.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ed58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Inserts.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ed68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Inserts.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ed78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Inserts.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ed88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Inserts.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ed98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Inserts.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7eda8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Inserts.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102bc3998` | ≤ 24 | `__DATA,__common` | static member | hidden | `InsertSymbolInfo::m_insertSymbolInfoMarkupMap` | used by code in this file only | 2 functions (`InsertSymbolInfo::GetInsertSymbolInfoSetterFromTag`, `__GLOBAL__sub_I_Inserts.cpp`) | zero-filled |
| `0x102bc39b0` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `InsertSymbolInfo::markupReader` | most functions of `InsertSymbolInfo` are here | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `InsertSymbolInfo::PopulateFromMarkup`, …) | zero-filled |
