# WizardPickupMeasure.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 527 of 635 · previous: [PBCTLWND.CPP](526-PBCTLWND.CPP.md) · next: [ApplyHumanPlaybackDlg.cpp](528-ApplyHumanPlaybackDlg.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100889e88` |
| End (exclusive) | `0x10088a3b0` |
| Bytes | 1,320 |
| Functions | 7 (7 names) |
| Static initializer | `__GLOBAL__sub_I_WizardPickupMeasure.cpp` at `0x10088a16c`, 580 bytes |
| Types | static initializer 1, constructor 2, method 2, C++ function 2 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 8 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 6, file-local 1 |
| Main owners | (unqualified) 3, `WizardPickupMeasure` 2, `FinaleSetupPickupMeasInDocTest` 2 |
| Cold parts at the end of the code | 1 (64 bytes) |
| Signatures | parameter types for 7, return types for 3; see [record layouts](record-layouts.md) |
| Data placed here | 23 objects: file-local static 21, global 1, vtable 1 |
| Data bytes | 40 exact, plus at most 360 more |
| Exception tables | 2 (64 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100889e88` | 24 | C++ function | hidden | `CreateEnigmaDatabases()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:527` |
| `0x100889ea0` | 44 | C++ function | hidden | `DestroyEnigmaDatabases()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:527` |
| `0x100889ecc` | 16 | constructor | hidden | `WizardPickupMeasure::WizardPickupMeasure()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:527` |
| `0x100889edc` | 64 | method | hidden | `WizardPickupMeasure::SetupPickupMeasInDoc() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:527` |
| `0x100889f1c` | 484 | method | hidden | `FinaleSetupPickupMeasInDocTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:527` |
| `0x10088a100` | 108 | constructor | hidden | `FinaleSetupPickupMeasInDocTest::FinaleSetupPickupMeasInDocTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:527` |
| `0x10088a16c` | 580 | static initializer | file-local | `__GLOBAL__sub_I_WizardPickupMeasure.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:527` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1b7c4` | 64 | cold clone | file-local | `FinaleSetupPickupMeasInDocTest::run(TestResult&) (.cold.1)`<br>part of `0x100889f1c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100889f1c; range-inference:527` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102904bb0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleSetupPickupMeasInDocTest` | used by code in this file only | 1 function (`FinaleSetupPickupMeasInDocTest::FinaleSetupPickupMeasInDocTest`) | 1 group, 3 slots; see Classes |
| `0x102b94ea8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WizardPickupMeasure.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94eb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WizardPickupMeasure.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94ec8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WizardPickupMeasure.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94ed8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WizardPickupMeasure.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94ee8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WizardPickupMeasure.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94ef8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WizardPickupMeasure.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94f08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WizardPickupMeasure.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94f18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WizardPickupMeasure.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94f28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WizardPickupMeasure.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94f38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WizardPickupMeasure.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94f48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WizardPickupMeasure.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94f58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WizardPickupMeasure.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94f68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WizardPickupMeasure.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94f78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WizardPickupMeasure.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94f88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WizardPickupMeasure.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94f98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WizardPickupMeasure.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94fa8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WizardPickupMeasure.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94fb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WizardPickupMeasure.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94fc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WizardPickupMeasure.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94fd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WizardPickupMeasure.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94fe8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_WizardPickupMeasure.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102bc5c58` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleSetupPickupMeasInDocInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_WizardPickupMeasure.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinaleSetupPickupMeasInDocTest`

Vtable `0x102904bb0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleSetupPickupMeasInDocTest::run(TestResult&)` | [527](527-WizardPickupMeasure.cpp.md) |

</details>
