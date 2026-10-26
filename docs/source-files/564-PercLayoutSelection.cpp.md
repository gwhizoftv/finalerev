# PercLayoutSelection.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 564 of 635 · previous: [EESEARCH.CPP](563-EESEARCH.CPP.md) · next: [HPPrefNameMarkup.cpp](565-HPPrefNameMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100976008` |
| End (exclusive) | `0x1009763c8` |
| Bytes | 960 |
| Functions | 5 (5 names) |
| Static initializer | `__GLOBAL__sub_I_PercLayoutSelection.cpp` at `0x1009761a4`, 548 bytes |
| Types | static initializer 1, method 3, C++ function 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 5 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 4, file-local 1 |
| Main owners | `edlg::DrumLibSelectDialog` 3, (unqualified) 2 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 5, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 21 objects: file-local static 21 |
| Data bytes | 0 exact, plus at most 344 more |
| Exception tables | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100976008` | 180 | C++ function | hidden | `SelectDrumMap(EWND, ENIGMAFONT const&, short, bool, short)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>3. `short`<br>4. `bool`<br>5. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:564` |
| `0x1009760bc` | 200 | method | hidden | `edlg::DrumLibSelectDialog::HandleCreateEdit(SelectionDialogItem&, bool)` | — | 1. `SelectionDialogItem&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:564` |
| `0x100976184` | 16 | method | hidden | `edlg::DrumLibSelectDialog::SetWindowZoom(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:564` |
| `0x100976194` | 16 | method | hidden | `edlg::DrumLibSelectDialog::GetWindowZoom() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:564` |
| `0x1009761a4` | 548 | static initializer | file-local | `__GLOBAL__sub_I_PercLayoutSelection.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:564` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b99038` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercLayoutSelection.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99048` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercLayoutSelection.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99058` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercLayoutSelection.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99068` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercLayoutSelection.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99078` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercLayoutSelection.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99088` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercLayoutSelection.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99098` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercLayoutSelection.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b990a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercLayoutSelection.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b990b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercLayoutSelection.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b990c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercLayoutSelection.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b990d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercLayoutSelection.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b990e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercLayoutSelection.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b990f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercLayoutSelection.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99108` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercLayoutSelection.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99118` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercLayoutSelection.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99128` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercLayoutSelection.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99138` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercLayoutSelection.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99148` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercLayoutSelection.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99158` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercLayoutSelection.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99168` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercLayoutSelection.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99178` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercLayoutSelection.cpp`) | zero-filled |
