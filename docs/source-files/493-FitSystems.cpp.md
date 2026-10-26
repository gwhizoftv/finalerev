# FitSystems.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 493 of 635 · previous: [PercMapRefMarkup.cpp](492-PercMapRefMarkup.cpp.md) · next: [PBCNTLS.CPP](494-PBCNTLS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10081c908` |
| End (exclusive) | `0x10081d8f8` |
| Bytes | 4,080 |
| Functions | 11 (11 names) |
| Static initializer | `__GLOBAL__sub_I_FitSystems.cpp` at `0x10081d690`, 616 bytes |
| Types | static initializer 1, constructor 1, method 1, C++ function 4, C function 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 19 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 3, file-local 8 |
| Main owners | (unqualified) 9, `FinaleAutoAdjustStaffSeparTest` 2 |
| Cold parts at the end of the code | 8 (288 bytes) |
| Signatures | parameter types for 7, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 24 objects: file-local static 22, global 1, vtable 1 |
| Data bytes | 40 exact, plus at most 364 more |
| Exception tables | 5 (300 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10081c908` | 820 | C++ function | hidden | `FitSystemsToPage()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:493` |
| `0x10081cc3c` | 1,136 | C++ function | file-local | `GetNeedAdjustment(short&, bool)` | — | 1. `short&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:493` |
| `0x10081d0ac` | 460 | C++ function | file-local | `AdjustStaffSpace()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:493` |
| `0x10081d278` | 668 | method | hidden | `FinaleAutoAdjustStaffSeparTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:493` |
| `0x10081d514` | 224 | C++ function | file-local | `GetNeedAdjustment(PageSpec const&, short&, int, int, int&, bool)` | — | 1. `PageSpec const&`<br>2. `short&`<br>3. `int`<br>4. `int`<br>5. `int&`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:493` |
| `0x10081d5f4` | 108 | constructor | hidden | `FinaleAutoAdjustStaffSeparTest::FinaleAutoAdjustStaffSeparTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:493` |
| `0x10081d660` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:493` |
| `0x10081d670` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:493` |
| `0x10081d680` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:493` |
| `0x10081d688` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:493` |
| `0x10081d690` | 616 | static initializer | file-local | `__GLOBAL__sub_I_FitSystems.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:493` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b19e30` | 36 | cold clone | file-local | `FitSystemsToPage() (.cold.1)`<br>part of `0x10081c908` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10081c908; range-inference:493` |
| `0x100b19e54` | 36 | cold clone | file-local | `FitSystemsToPage() (.cold.2)`<br>part of `0x10081c908` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10081c908; range-inference:493` |
| `0x100b19e78` | 36 | cold clone | file-local | `GetNeedAdjustment(short&, bool) (.cold.1)`<br>part of `0x10081cc3c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10081cc3c; range-inference:493` |
| `0x100b19e9c` | 36 | cold clone | file-local | `GetNeedAdjustment(short&, bool) (.cold.2)`<br>part of `0x10081cc3c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10081cc3c; range-inference:493` |
| `0x100b19ec0` | 36 | cold clone | file-local | `GetNeedAdjustment(short&, bool) (.cold.3)`<br>part of `0x10081cc3c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10081cc3c; range-inference:493` |
| `0x100b19ee4` | 36 | cold clone | file-local | `GetNeedAdjustment(short&, bool) (.cold.4)`<br>part of `0x10081cc3c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10081cc3c; range-inference:493` |
| `0x100b19f08` | 36 | cold clone | file-local | `AdjustStaffSpace() (.cold.1)`<br>part of `0x10081d0ac` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10081d0ac; range-inference:493` |
| `0x100b19f2c` | 36 | cold clone | file-local | `FinaleAutoAdjustStaffSeparTest::run(TestResult&) (.cold.1)`<br>part of `0x10081d278` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10081d278; range-inference:493` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102902428` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleAutoAdjustStaffSeparTest` | used by code in this file only | 1 function (`FinaleAutoAdjustStaffSeparTest::FinaleAutoAdjustStaffSeparTest`) | 1 group, 3 slots; see Classes |
| `0x102b91d88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FitSystems.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91d98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FitSystems.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91da8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FitSystems.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91db8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FitSystems.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91dc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FitSystems.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91dd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FitSystems.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91de8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FitSystems.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91df8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FitSystems.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91e08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FitSystems.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91e18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FitSystems.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91e28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FitSystems.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91e38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FitSystems.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91e48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FitSystems.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91e58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FitSystems.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91e68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FitSystems.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91e78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FitSystems.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91e88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FitSystems.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91e98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FitSystems.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91ea8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FitSystems.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91eb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FitSystems.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91ec8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FitSystems.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b91ed8` | ≤ 4 | `__DATA,__bss` | file-local static | file-local | `MinSpaceBetweenStaves` | used only by code in this file | 2 functions (`AdjustStaffSpace`, `__GLOBAL__sub_I_FitSystems.cpp`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bc5440` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleAutoAdjustStaffSeparInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_FitSystems.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinaleAutoAdjustStaffSeparTest`

Vtable `0x102902428`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleAutoAdjustStaffSeparTest::run(TestResult&)` | [493](493-FitSystems.cpp.md) |

</details>
