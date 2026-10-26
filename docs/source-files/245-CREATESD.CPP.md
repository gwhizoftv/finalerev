# CREATESD.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 245 of 635 · previous: [StemDefMarkup.cpp](244-StemDefMarkup.cpp.md) · next: [PianoBraceBracketOptions.cpp](246-PianoBraceBracketOptions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1004304c4` |
| End (exclusive) | `0x1004309f4` |
| Bytes | 1,328 |
| Functions | 8 (8 names) |
| Static initializer | `__GLOBAL__sub_I_CREATESD.CPP` at `0x1004307a4`, 592 bytes |
| Types | static initializer 1, method 6, namespace function 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 8 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 7, file-local 1 |
| Main owners | `edlg::ShapeSelectDialog` 3, `edlg::ExecShapeSelectDialog` 3, `edlg` 1, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 8, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 22 objects: file-local static 22 |
| Data bytes | 0 exact, plus at most 360 more |
| Exception tables | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1004304c4` | 204 | namespace function | hidden | `edlg::EditShapeDirect(EWND, short&, SHAPE_TYPE)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short&`<br>3. `SHAPE_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:245` |
| `0x100430590` | 228 | method | hidden | `edlg::ShapeSelectDialog::HandleCreateEdit(SelectionDialogItem&, bool)` | — | 1. `SelectionDialogItem&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:245` |
| `0x100430674` | 240 | method | hidden | `edlg::ExecShapeSelectDialog::HandleCreateEdit(SelectionDialogItem&, bool)` | — | 1. `SelectionDialogItem&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:245` |
| `0x100430764` | 16 | method | hidden | `edlg::ExecShapeSelectDialog::SetWindowZoom(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:245` |
| `0x100430774` | 16 | method | hidden | `edlg::ExecShapeSelectDialog::GetWindowZoom() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:245` |
| `0x100430784` | 16 | method | hidden | `edlg::ShapeSelectDialog::SetWindowZoom(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:245` |
| `0x100430794` | 16 | method | hidden | `edlg::ShapeSelectDialog::GetWindowZoom() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:245` |
| `0x1004307a4` | 592 | static initializer | file-local | `__GLOBAL__sub_I_CREATESD.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:245` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b72a98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CREATESD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72aa8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CREATESD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72ab8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CREATESD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72ac8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CREATESD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72ad8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CREATESD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72ae8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CREATESD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72af8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CREATESD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72b08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CREATESD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72b18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CREATESD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72b28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CREATESD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72b38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CREATESD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72b48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CREATESD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72b58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CREATESD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72b68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CREATESD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72b78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CREATESD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72b88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CREATESD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72b98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CREATESD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72ba8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CREATESD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72bb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CREATESD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72bc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CREATESD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72bd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CREATESD.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b72be8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CREATESD.CPP`) | zero-filled |
