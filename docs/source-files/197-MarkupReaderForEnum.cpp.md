# MarkupReaderForEnum.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 197 of 635 · previous: [SSOPTDLG.CPP](196-SSOPTDLG.CPP.md) · next: [StaffStyleAssignMarkup.cpp](198-StaffStyleAssignMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10036125c` |
| End (exclusive) | `0x100361a80` |
| Bytes | 2,084 |
| Functions | 4 (4 names) |
| Static initializer | `__GLOBAL__sub_I_MarkupReaderForEnum.cpp` at `0x100361808`, 632 bytes |
| Types | static initializer 1, constructor 1, method 2 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 4 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 3, file-local 1 |
| Main owners | `MarkupReaderForEnum` 3, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 4, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 23 objects: file-local static 23 |
| Data bytes | 0 exact, plus at most 392 more |
| Exception tables | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10036125c` | 36 | constructor | hidden | `MarkupReaderForEnum::MarkupReaderForEnum(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | none (constructor) | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:197` |
| `0x100361280` | 168 | method | hidden | `MarkupReaderForEnum::PopulateEnumMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:197` |
| `0x100361328` | 1,248 | method | hidden | `MarkupReaderForEnum::PopulateMapsForAllEnumerations()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:197` |
| `0x100361808` | 632 | static initializer | file-local | `__GLOBAL__sub_I_MarkupReaderForEnum.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:197` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1029ef280` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupReaderForEnum.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029ef290` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupReaderForEnum.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef2a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupReaderForEnum.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef2b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupReaderForEnum.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef2c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupReaderForEnum.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef2d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupReaderForEnum.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef2e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupReaderForEnum.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef2f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupReaderForEnum.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef300` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupReaderForEnum.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef310` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupReaderForEnum.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef320` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupReaderForEnum.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef330` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupReaderForEnum.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef340` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupReaderForEnum.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef350` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupReaderForEnum.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef360` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupReaderForEnum.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef370` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupReaderForEnum.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef380` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupReaderForEnum.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef390` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupReaderForEnum.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef3a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupReaderForEnum.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef3b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupReaderForEnum.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef3c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupReaderForEnum.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef3d0` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `NULLDynString` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupReaderForEnum.cpp`) | zero-filled |
| `0x1029ef3f0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupReaderForEnum.cpp`) | zero-filled |
