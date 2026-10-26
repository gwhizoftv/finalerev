# SMSTMDLG.CPP

[Index](../SOURCE-FILES.md) · range 240 of 635 · previous: [FileURLBookmark.cpp](239-FileURLBookmark.cpp.md) · next: [LAYERS.CPP](241-LAYERS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100428b4c` |
| End (exclusive) | `0x10042b6f4` |
| Bytes | 11,176 |
| Functions | 26 (26 names) |
| Static initializer | `__GLOBAL__sub_I_SMSTMDLG.CPP` at `0x10042b4a4`, 592 bytes |
| Types | static initializer 1, constructor 1, method 12, namespace function 8, C function 4 |
| Linkage | hidden 14, file-local 12 |
| Main owners | `edlg::StemConnectionEditStuff` 9, `edlg` 8, (unqualified) 5, `edlg::StemConnectionSelectDialog` 3, `StemConnectionList` 1 |
| Cold parts at the end of the code | 12 (432 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100428b4c` | 112 | namespace function | hidden | `edlg::StemConnectionDialog(EWND)` |
| `0x100428bbc` | 424 | method | hidden | `edlg::StemConnectionSelectDialog::HandleCreateEdit(SelectionDialogItem&, bool)` |
| `0x100428d64` | 456 | namespace function | file-local | `edlg::DoBetterStemConnectionsDialog(EWND, short, bool)` |
| `0x100428f2c` | 88 | method | hidden | `StemConnectionList::DuplicateStemConnection(int)` |
| `0x100428f84` | 372 | method | hidden | `edlg::StemConnectionEditStuff::SetStemConnectionDlgItems(int)` |
| `0x1004290f8` | 340 | method | hidden | `edlg::StemConnectionEditStuff::GetStemConnectionDlgItems(int)` |
| `0x10042924c` | 832 | method | hidden | `edlg::StemConnectionEditStuff::InitBetterStemConnectionsDialog()` |
| `0x10042958c` | 372 | namespace function | file-local | `edlg::EditFrameProc(ECNTL, unsigned int, long, long, void*)` |
| `0x100429700` | 200 | method | hidden | `edlg::StemConnectionEditStuff::PaintEditFrame(ECNTL)` |
| `0x1004297c8` | 1,936 | method | hidden | `edlg::StemConnectionEditStuff::PaintEditFrameGuts(ECNTL, EDC)` |
| `0x100429f58` | 1,820 | method | hidden | `edlg::StemConnectionEditStuff::DrawDashedGuidesAndBuildHitTestRects(EHRECT const&, int, int, short)` |
| `0x10042a674` | 280 | namespace function | file-local | `edlg::NoteheadEntryCallBack(int, Efix32BoundRect const&, Efix32BoundRect const&, bool, Efix32BoundRect const*)` |
| `0x10042a78c` | 68 | method | hidden | `edlg::StemConnectionEditStuff::CommitEditText()` |
| `0x10042a7d0` | 152 | method | hidden | `edlg::StemConnectionEditStuff::NewViewPercent(short)` |
| `0x10042a868` | 16 | method | hidden | `edlg::StemConnectionSelectDialog::SetWindowZoom(int)` |
| `0x10042a878` | 16 | method | hidden | `edlg::StemConnectionSelectDialog::GetWindowZoom() const` |
| `0x10042a888` | 2,020 | namespace function | file-local | `edlg::StemConnectionBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x10042b06c` | 192 | constructor | hidden | `edlg::StemConnectionEditStuff::StemConnectionEditStuff()` |
| `0x10042b12c` | 96 | namespace function | file-local | `edlg::StemOriginDragProc(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` |
| `0x10042b18c` | 368 | namespace function | file-local | `edlg::StemUpDragProc(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` |
| `0x10042b2fc` | 376 | namespace function | file-local | `edlg::StemDownDragProc(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` |
| `0x10042b474` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10042b484` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x10042b494` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10042b49c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x10042b4a4` | 592 | static initializer | file-local | `__GLOBAL__sub_I_SMSTMDLG.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b0ffa4` | 36 | cold clone | file-local | `edlg::StemConnectionSelectDialog::HandleCreateEdit(SelectionDialogItem&, bool) (.cold.1)`<br>part of `0x100428bbc` |
| `0x100b0ffc8` | 36 | cold clone | file-local | `edlg::StemConnectionSelectDialog::HandleCreateEdit(SelectionDialogItem&, bool) (.cold.2)`<br>part of `0x100428bbc` |
| `0x100b0ffec` | 36 | cold clone | file-local | `edlg::DoBetterStemConnectionsDialog(EWND, short, bool) (.cold.1)`<br>part of `0x100428d64` |
| `0x100b10010` | 36 | cold clone | file-local | `edlg::StemConnectionEditStuff::InitBetterStemConnectionsDialog() (.cold.1)`<br>part of `0x10042924c` |
| `0x100b10034` | 36 | cold clone | file-local | `edlg::StemConnectionEditStuff::InitBetterStemConnectionsDialog() (.cold.2)`<br>part of `0x10042924c` |
| `0x100b10058` | 36 | cold clone | file-local | `edlg::StemConnectionEditStuff::PaintEditFrameGuts(ECNTL, EDC) (.cold.1)`<br>part of `0x1004297c8` |
| `0x100b1007c` | 36 | cold clone | file-local | `edlg::StemConnectionEditStuff::PaintEditFrameGuts(ECNTL, EDC) (.cold.2)`<br>part of `0x1004297c8` |
| `0x100b100a0` | 36 | cold clone | file-local | `edlg::StemConnectionEditStuff::PaintEditFrameGuts(ECNTL, EDC) (.cold.3)`<br>part of `0x1004297c8` |
| `0x100b100c4` | 36 | cold clone | file-local | `edlg::StemConnectionEditStuff::DrawDashedGuidesAndBuildHitTestRects(EHRECT const&, int, int, short) (.cold.1)`<br>part of `0x100429f58` |
| `0x100b100e8` | 36 | cold clone | file-local | `edlg::StemConnectionBoxProc(EDLG, unsigned int, long, long, void*) (.cold.1)`<br>part of `0x10042a888` |
| `0x100b1010c` | 36 | cold clone | file-local | `edlg::StemConnectionBoxProc(EDLG, unsigned int, long, long, void*) (.cold.2)`<br>part of `0x10042a888` |
| `0x100b10130` | 36 | cold clone | file-local | `edlg::StemConnectionBoxProc(EDLG, unsigned int, long, long, void*) (.cold.3)`<br>part of `0x10042a888` |
