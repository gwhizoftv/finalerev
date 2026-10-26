# PaperSizeWarning.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 242 of 635 · previous: [LAYERS.CPP](241-LAYERS.CPP.md) · next: [FretInstMarkup.cpp](243-FretInstMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10042c594` |
| End (exclusive) | `0x10042d0fc` |
| Bytes | 2,920 |
| Functions | 8 (8 names) |
| Static initializer | `__GLOBAL__sub_I_PaperSizeWarning.cpp` at `0x10042cee4`, 536 bytes |
| Types | static initializer 1, constructor 1, method 1, namespace function 1, C++ function 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 8 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 5, file-local 3 |
| Main owners | (unqualified) 5, `FinalePaperSizeWarningTest` 2, `edlg` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 8, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 23 objects: file-local static 21, global 1, vtable 1 |
| Data bytes | 40 exact, plus at most 346 more |
| Exception tables | 3 (232 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10042c594` | 12 | C++ function | hidden | `GetShowPaperSizeWarning()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:242` |
| `0x10042c5a0` | 12 | C++ function | hidden | `SetShowPaperSizeWarning(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:242` |
| `0x10042c5ac` | 216 | C++ function | hidden | `DoPaperSizeWarning(PrinterPaperDims const&)` | — | 1. `PrinterPaperDims const&` (layout: [PrinterPaperDims](record-layouts.md#layout-PrinterPaperDims)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:242` |
| `0x10042c684` | 236 | C++ function | file-local | `PageMatchesPaperSize(double, double, PrinterPaperDims const&, bool*)` | — | 1. `double`<br>2. `double`<br>3. `PrinterPaperDims const&` (layout: [PrinterPaperDims](record-layouts.md#layout-PrinterPaperDims))<br>4. `bool*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:242` |
| `0x10042c770` | 1,576 | method | hidden | `FinalePaperSizeWarningTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:242` |
| `0x10042cd98` | 108 | constructor | hidden | `FinalePaperSizeWarningTest::FinalePaperSizeWarningTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:242` |
| `0x10042ce04` | 224 | namespace function | file-local | `edlg::PaperSizeWarningProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:242` |
| `0x10042cee4` | 536 | static initializer | file-local | `__GLOBAL__sub_I_PaperSizeWarning.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:242` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028e9618` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinalePaperSizeWarningTest` | used by code in this file only | 1 function (`FinalePaperSizeWarningTest::FinalePaperSizeWarningTest`) | 1 group, 3 slots; see Classes |
| `0x102957d86` | ≤ 2 | `__DATA,__data` | file-local static | file-local | `ShowPaperSizeWarning` | used only by code in this file | 4 functions (`GetShowPaperSizeWarning`, `SetShowPaperSizeWarning`, …): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102b727f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PaperSizeWarning.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72808` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PaperSizeWarning.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72818` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PaperSizeWarning.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72828` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PaperSizeWarning.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72838` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PaperSizeWarning.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72848` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PaperSizeWarning.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72858` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PaperSizeWarning.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72868` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PaperSizeWarning.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72878` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PaperSizeWarning.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72888` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PaperSizeWarning.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72898` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PaperSizeWarning.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b728a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PaperSizeWarning.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b728b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PaperSizeWarning.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b728c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PaperSizeWarning.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b728d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PaperSizeWarning.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b728e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PaperSizeWarning.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b728f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PaperSizeWarning.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72908` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PaperSizeWarning.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72918` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PaperSizeWarning.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72928` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PaperSizeWarning.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102bc0810` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinalePaperSizeWarningInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_PaperSizeWarning.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinalePaperSizeWarningTest`

Vtable `0x1028e9618`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinalePaperSizeWarningTest::run(TestResult&)` | [242](242-PaperSizeWarning.cpp.md) |

</details>
