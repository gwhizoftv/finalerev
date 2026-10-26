# SMSTMDLG.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 240 of 635 · previous: [FileURLBookmark.cpp](239-FileURLBookmark.cpp.md) · next: [LAYERS.CPP](241-LAYERS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100428b4c` |
| End (exclusive) | `0x10042b6f4` |
| Bytes | 11,176 |
| Functions | 26 (26 names) |
| Static initializer | `__GLOBAL__sub_I_SMSTMDLG.CPP` at `0x10042b4a4`, 592 bytes |
| Types | static initializer 1, constructor 1, method 12, namespace function 8, C function 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 38 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 14, file-local 12 |
| Main owners | `edlg::StemConnectionEditStuff` 9, `edlg` 8, (unqualified) 5, `edlg::StemConnectionSelectDialog` 3, `StemConnectionList` 1 |
| Cold parts at the end of the code | 12 (432 bytes) |
| Signatures | parameter types for 22, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 23 objects: file-local static 22, qualified variable 1 |
| Data bytes | 0 exact, plus at most 368 more |
| Exception tables | 8 (632 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100428b4c` | 112 | namespace function | hidden | `edlg::StemConnectionDialog(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:240` |
| `0x100428bbc` | 424 | method | hidden | `edlg::StemConnectionSelectDialog::HandleCreateEdit(SelectionDialogItem&, bool)` | — | 1. `SelectionDialogItem&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:240` |
| `0x100428d64` | 456 | namespace function | file-local | `edlg::DoBetterStemConnectionsDialog(EWND, short, bool)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:240` |
| `0x100428f2c` | 88 | method | hidden | `StemConnectionList::DuplicateStemConnection(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:240` |
| `0x100428f84` | 372 | method | hidden | `edlg::StemConnectionEditStuff::SetStemConnectionDlgItems(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:240` |
| `0x1004290f8` | 340 | method | hidden | `edlg::StemConnectionEditStuff::GetStemConnectionDlgItems(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:240` |
| `0x10042924c` | 832 | method | hidden | `edlg::StemConnectionEditStuff::InitBetterStemConnectionsDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:240` |
| `0x10042958c` | 372 | namespace function | file-local | `edlg::EditFrameProc(ECNTL, unsigned int, long, long, void*)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:240` |
| `0x100429700` | 200 | method | hidden | `edlg::StemConnectionEditStuff::PaintEditFrame(ECNTL)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:240` |
| `0x1004297c8` | 1,936 | method | hidden | `edlg::StemConnectionEditStuff::PaintEditFrameGuts(ECNTL, EDC)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `EDC` (layout: [EDC](record-layouts.md#layout-EDC)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:240` |
| `0x100429f58` | 1,820 | method | hidden | `edlg::StemConnectionEditStuff::DrawDashedGuidesAndBuildHitTestRects(EHRECT const&, int, int, short)` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>2. `int`<br>3. `int`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:240` |
| `0x10042a674` | 280 | namespace function | file-local | `edlg::NoteheadEntryCallBack(int, Efix32BoundRect const&, Efix32BoundRect const&, bool, Efix32BoundRect const*)` | — | 1. `int`<br>2. `Efix32BoundRect const&`<br>3. `Efix32BoundRect const&`<br>4. `bool`<br>5. `Efix32BoundRect const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:240` |
| `0x10042a78c` | 68 | method | hidden | `edlg::StemConnectionEditStuff::CommitEditText()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:240` |
| `0x10042a7d0` | 152 | method | hidden | `edlg::StemConnectionEditStuff::NewViewPercent(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:240` |
| `0x10042a868` | 16 | method | hidden | `edlg::StemConnectionSelectDialog::SetWindowZoom(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:240` |
| `0x10042a878` | 16 | method | hidden | `edlg::StemConnectionSelectDialog::GetWindowZoom() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:240` |
| `0x10042a888` | 2,020 | namespace function | file-local | `edlg::StemConnectionBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:240` |
| `0x10042b06c` | 192 | constructor | hidden | `edlg::StemConnectionEditStuff::StemConnectionEditStuff()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:240` |
| `0x10042b12c` | 96 | namespace function | file-local | `edlg::StemOriginDragProc(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>3. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>4. `int`<br>5. `int`<br>6. `int`<br>7. `int`<br>8. `int`<br>9. `int`<br>10. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>11. `void*`<br>12. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:240` |
| `0x10042b18c` | 368 | namespace function | file-local | `edlg::StemUpDragProc(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>3. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>4. `int`<br>5. `int`<br>6. `int`<br>7. `int`<br>8. `int`<br>9. `int`<br>10. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>11. `void*`<br>12. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:240` |
| `0x10042b2fc` | 376 | namespace function | file-local | `edlg::StemDownDragProc(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>3. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>4. `int`<br>5. `int`<br>6. `int`<br>7. `int`<br>8. `int`<br>9. `int`<br>10. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>11. `void*`<br>12. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:240` |
| `0x10042b474` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:240` |
| `0x10042b484` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:240` |
| `0x10042b494` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:240` |
| `0x10042b49c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:240` |
| `0x10042b4a4` | 592 | static initializer | file-local | `__GLOBAL__sub_I_SMSTMDLG.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:240` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0ffa4` | 36 | cold clone | file-local | `edlg::StemConnectionSelectDialog::HandleCreateEdit(SelectionDialogItem&, bool) (.cold.1)`<br>part of `0x100428bbc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100428bbc; range-inference:240` |
| `0x100b0ffc8` | 36 | cold clone | file-local | `edlg::StemConnectionSelectDialog::HandleCreateEdit(SelectionDialogItem&, bool) (.cold.2)`<br>part of `0x100428bbc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100428bbc; range-inference:240` |
| `0x100b0ffec` | 36 | cold clone | file-local | `edlg::DoBetterStemConnectionsDialog(EWND, short, bool) (.cold.1)`<br>part of `0x100428d64` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100428d64; range-inference:240` |
| `0x100b10010` | 36 | cold clone | file-local | `edlg::StemConnectionEditStuff::InitBetterStemConnectionsDialog() (.cold.1)`<br>part of `0x10042924c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10042924c; range-inference:240` |
| `0x100b10034` | 36 | cold clone | file-local | `edlg::StemConnectionEditStuff::InitBetterStemConnectionsDialog() (.cold.2)`<br>part of `0x10042924c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10042924c; range-inference:240` |
| `0x100b10058` | 36 | cold clone | file-local | `edlg::StemConnectionEditStuff::PaintEditFrameGuts(ECNTL, EDC) (.cold.1)`<br>part of `0x1004297c8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004297c8; range-inference:240` |
| `0x100b1007c` | 36 | cold clone | file-local | `edlg::StemConnectionEditStuff::PaintEditFrameGuts(ECNTL, EDC) (.cold.2)`<br>part of `0x1004297c8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004297c8; range-inference:240` |
| `0x100b100a0` | 36 | cold clone | file-local | `edlg::StemConnectionEditStuff::PaintEditFrameGuts(ECNTL, EDC) (.cold.3)`<br>part of `0x1004297c8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004297c8; range-inference:240` |
| `0x100b100c4` | 36 | cold clone | file-local | `edlg::StemConnectionEditStuff::DrawDashedGuidesAndBuildHitTestRects(EHRECT const&, int, int, short) (.cold.1)`<br>part of `0x100429f58` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100429f58; range-inference:240` |
| `0x100b100e8` | 36 | cold clone | file-local | `edlg::StemConnectionBoxProc(EDLG, unsigned int, long, long, void*) (.cold.1)`<br>part of `0x10042a888` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10042a888; range-inference:240` |
| `0x100b1010c` | 36 | cold clone | file-local | `edlg::StemConnectionBoxProc(EDLG, unsigned int, long, long, void*) (.cold.2)`<br>part of `0x10042a888` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10042a888; range-inference:240` |
| `0x100b10130` | 36 | cold clone | file-local | `edlg::StemConnectionBoxProc(EDLG, unsigned int, long, long, void*) (.cold.3)`<br>part of `0x10042a888` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10042a888; range-inference:240` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b72518` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMSTMDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72528` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMSTMDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72538` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMSTMDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72548` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMSTMDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72558` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMSTMDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72568` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMSTMDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72578` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMSTMDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72588` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMSTMDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72598` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMSTMDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b725a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMSTMDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b725b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMSTMDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b725c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMSTMDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b725d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMSTMDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b725e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMSTMDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b725f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMSTMDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72608` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMSTMDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72618` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMSTMDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72628` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMSTMDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72638` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMSTMDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72648` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMSTMDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72658` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMSTMDLG.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b72668` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMSTMDLG.CPP`) | zero-filled |
| `0x102b72680` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `edlg::DlgDataPtr` | used only by code in this file | 2 functions (`edlg::DoBetterStemConnectionsDialog`, `edlg::NoteheadEntryCallBack`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
