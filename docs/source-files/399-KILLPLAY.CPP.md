# KILLPLAY.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 399 of 635 · previous: [TPrintSettings.cpp](398-TPrintSettings.cpp.md) · next: [DisplayColorsOptionsPage.cpp](400-DisplayColorsOptionsPage.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1006bd9bc` |
| End (exclusive) | `0x1006be1dc` |
| Bytes | 2,080 |
| Functions | 6 (6 names) |
| Static initializer | `__GLOBAL__sub_I_KILLPLAY.CPP` at `0x1006be194`, 72 bytes |
| Types | static initializer 1, constructor 1, destructor 1, method 1, namespace function 2 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 6 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 4, file-local 2 |
| Main owners | `edlg::CHANGE_TIES_STUFF` 3, `edlg` 2, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 6, return types for 3; see [record layouts](record-layouts.md) |
| Data placed here | 1 object: file-local static 1 |
| Data bytes | 0 exact, plus at most 24 more |
| Exception tables | 2 (44 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1006bd9bc` | 208 | namespace function | hidden | `edlg::ChangeTiesDialog(EWND, TieSpec&, TieSpec&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `TieSpec&`<br>3. `TieSpec&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:399` |
| `0x1006bda8c` | 900 | namespace function | file-local | `edlg::ChangeTiesBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:399` |
| `0x1006bde10` | 632 | method | hidden | `edlg::CHANGE_TIES_STUFF::ExtractChangeTiesSettings(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:399` |
| `0x1006be088` | 152 | constructor | hidden | `edlg::CHANGE_TIES_STUFF::CHANGE_TIES_STUFF()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:399` |
| `0x1006be120` | 116 | destructor | hidden | `edlg::CHANGE_TIES_STUFF::~CHANGE_TIES_STUFF()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:399` |
| `0x1006be194` | 72 | static initializer | file-local | `__GLOBAL__sub_I_KILLPLAY.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:399` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b7edb8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_KILLPLAY.CPP`) | zero-filled |
