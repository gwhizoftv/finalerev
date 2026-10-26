# DCDCARAT.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 158 of 635 · previous: [EnclosureSpecMarkup.cpp](157-EnclosureSpecMarkup.cpp.md) · next: [CHRDPROC.CPP](159-CHRDPROC.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1002e3d64` |
| End (exclusive) | `0x1002e58b8` |
| Bytes | 6,996 |
| Functions | 7 (7 names) |
| Static initializer | `__GLOBAL__sub_I_DCDCARAT.CPP` at `0x1002e56a0`, 536 bytes |
| Types | static initializer 1, constructor 1, method 1, C++ function 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 7 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 6, file-local 1 |
| Main owners | (unqualified) 5, `FinaleDecodeCaretTest` 2 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 7, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 21 objects: file-local static 20, vtable 1 |
| Data bytes | 40 exact, plus at most 320 more |
| Exception tables | 2 (716 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1002e3d64` | 4 | C++ function | hidden | `DecodeCaret(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:158` |
| `0x1002e3d68` | 1,024 | C++ function | hidden | `short DecodeCaret<unsigned char>(unsigned char const*)` | — | 1. `unsigned char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:158` |
| `0x1002e4168` | 4 | C++ function | hidden | `DecodeCaret(unsigned short const*)` | — | 1. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:158` |
| `0x1002e416c` | 1,024 | C++ function | hidden | `short DecodeCaret<unsigned short>(unsigned short const*)` | — | 1. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:158` |
| `0x1002e456c` | 4,296 | method | hidden | `FinaleDecodeCaretTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:158` |
| `0x1002e5634` | 108 | constructor | hidden | `FinaleDecodeCaretTest::FinaleDecodeCaretTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:158` |
| `0x1002e56a0` | 536 | static initializer | file-local | `__GLOBAL__sub_I_DCDCARAT.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:158` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028e0120` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleDecodeCaretTest` | used by code in this file only | 1 function (`FinaleDecodeCaretTest::FinaleDecodeCaretTest`) | 1 group, 3 slots; see Classes |
| `0x1029ebe88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCDCARAT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ebe98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCDCARAT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ebea8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCDCARAT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ebeb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCDCARAT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ebec8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCDCARAT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ebed8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCDCARAT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ebee8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCDCARAT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ebef8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCDCARAT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ebf08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCDCARAT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ebf18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCDCARAT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ebf28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCDCARAT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ebf38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCDCARAT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ebf48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCDCARAT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ebf58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCDCARAT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ebf68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCDCARAT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ebf78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCDCARAT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ebf88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCDCARAT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ebf98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCDCARAT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ebfa8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCDCARAT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ebfb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCDCARAT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinaleDecodeCaretTest`

Vtable `0x1028e0120`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleDecodeCaretTest::run(TestResult&)` | [158](158-DCDCARAT.CPP.md) |

</details>
