# EDTXMENU.CPP

[Index](../SOURCE-FILES.md) · range 331 of 635 · previous: [ExecListMarkup.cpp](330-ExecListMarkup.cpp.md) · next: [HPAllPreferences.cpp](332-HPAllPreferences.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1005c723c` |
| End (exclusive) | `0x1005d0620` |
| Bytes | 37,860 |
| Functions | 31 (31 names) |
| Static initializer | `__GLOBAL__sub_I_EDTXMENU.CPP` at `0x1005d03a8`, 632 bytes |
| Types | static initializer 1, constructor 1, method 1, namespace function 6, C++ function 18, C function 4 |
| Linkage | hidden 18, file-local 13 |
| Main owners | (unqualified) 23, `edlg` 6, `FinaleHardSpaceAndHardHyphenEncodingTest` 2 |
| Cold parts at the end of the code | 18 (648 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1005c723c` | 340 | C++ function | hidden | `AddTextMenu(bool, int)` |
| `0x1005c7390` | 68 | C++ function | hidden | `DeleteTextMenu(int)` |
| `0x1005c73d4` | 6,132 | C++ function | hidden | `AdjustTextMenu(EDIT_TEXT_BLOCK_SESSION const*, EMENU)` |
| `0x1005c8bc8` | 456 | C++ function | file-local | `CheckJustificationMenuItem(EMENU, JUSTIFY, bool, UFinaleContextMenu const*)` |
| `0x1005c8d90` | 88 | C++ function | hidden | `CheckFontMenuItem(TEXTSTYLE*, TEXT_STYLE_MASK*)` |
| `0x1005c8de8` | 1,808 | C++ function | hidden | `CheckFontSizeMenuItem(EMENU, TEXTSTYLE const&, TEXT_STYLE_MASK const&, UFinaleContextMenu const*)` |
| `0x1005c94f8` | 376 | C++ function | hidden | `CheckFontEFXMenuItem(EMENU, TEXTSTYLE const&, TEXT_STYLE_MASK const&, UFinaleContextMenu const*)` |
| `0x1005c9670` | 360 | C++ function | file-local | `CheckAlignmentMenuItem(EMENU, HRZALIGN, VRTALIGN, bool)` |
| `0x1005c97d8` | 12 | C++ function | hidden | `GetAssignNewTextBlockToMeasure()` |
| `0x1005c97e4` | 192 | C++ function | hidden | `TextMenuGetState(int, MenuState&, EDIT_TEXT_BLOCK_SESSION const*)` |
| `0x1005c98a4` | 3,724 | C++ function | hidden | `AdjustScrollerTextMenu(EDIT_TEXT_BLOCK_SESSION const&, unsigned int, EMENU)` |
| `0x1005ca730` | 32 | C++ function | hidden | `AdjustFontMenuStyleState()` |
| `0x1005ca750` | 3,836 | C++ function | hidden | `AdjustContextMenuTextMenu(EDIT_TEXT_BLOCK_SESSION const&, EMENU, UFinaleContextMenu*)` |
| `0x1005cb64c` | 14,956 | C++ function | hidden | `DoTextMenuCommand(EWND, int, EDIT_TEXT_BLOCK_SESSION*, EFONTIDX)` |
| `0x1005cf0b8` | 136 | namespace function | hidden | `edlg::DoCharacterDialog(EWND, TEXTSTYLE&, TEXT_STYLE_MASK const&, TEXT_STYLE_MASK&, unsigned short const*)` |
| `0x1005cf140` | 100 | C++ function | file-local | `PasteCharacter(EDIT_TEXT_BLOCK_SESSION*, unsigned int)` |
| `0x1005cf1a4` | 428 | C++ function | file-local | `SetEfxBitInStyle(int, TEXT_STYLE_MASK&, EDIT_TEXT_BLOCK_SESSION*, EFONTIDX, TEXTSTYLE&, bool, bool)` |
| `0x1005cf350` | 204 | namespace function | hidden | `edlg::DoOtherSizeDialog(EWND, TEXTSTYLE&, TEXT_STYLE_MASK const&, TEXT_STYLE_MASK&)` |
| `0x1005cf41c` | 12 | C++ function | hidden | `SetAssignNewTextBlockToMeasure(bool)` |
| `0x1005cf428` | 144 | C++ function | hidden | `GetTextBlockID(DeprecatedSelectionHandle const&)` |
| `0x1005cf4b8` | 804 | namespace function | file-local | `edlg::TextValueDialogProc(EDLG, unsigned int, long, long, void*)` |
| `0x1005cf7dc` | 556 | method | hidden | `FinaleHardSpaceAndHardHyphenEncodingTest::run(TestResult&)` |
| `0x1005cfa08` | 608 | namespace function | file-local | `edlg::HyperlinkBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1005cfc68` | 440 | namespace function | file-local | `edlg::EditPageOffsetBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1005cfe20` | 1,260 | namespace function | file-local | `edlg::StandardFrameProc(EDLG, unsigned int, long, long, void*)` |
| `0x1005d030c` | 108 | constructor | hidden | `FinaleHardSpaceAndHardHyphenEncodingTest::FinaleHardSpaceAndHardHyphenEncodingTest()` |
| `0x1005d0378` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1005d0388` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1005d0398` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1005d03a0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1005d03a8` | 632 | static initializer | file-local | `__GLOBAL__sub_I_EDTXMENU.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b13f4c` | 36 | cold clone | file-local | `AdjustTextMenu(EDIT_TEXT_BLOCK_SESSION const*, EMENU) (.cold.1)`<br>part of `0x1005c73d4` |
| `0x100b13f70` | 36 | cold clone | file-local | `AdjustTextMenu(EDIT_TEXT_BLOCK_SESSION const*, EMENU) (.cold.2)`<br>part of `0x1005c73d4` |
| `0x100b13f94` | 36 | cold clone | file-local | `DoTextMenuCommand(EWND, int, EDIT_TEXT_BLOCK_SESSION*, EFONTIDX) (.cold.1)`<br>part of `0x1005cb64c` |
| `0x100b13fb8` | 36 | cold clone | file-local | `DoTextMenuCommand(EWND, int, EDIT_TEXT_BLOCK_SESSION*, EFONTIDX) (.cold.2)`<br>part of `0x1005cb64c` |
| `0x100b13fdc` | 36 | cold clone | file-local | `DoTextMenuCommand(EWND, int, EDIT_TEXT_BLOCK_SESSION*, EFONTIDX) (.cold.3)`<br>part of `0x1005cb64c` |
| `0x100b14000` | 36 | cold clone | file-local | `DoTextMenuCommand(EWND, int, EDIT_TEXT_BLOCK_SESSION*, EFONTIDX) (.cold.4)`<br>part of `0x1005cb64c` |
| `0x100b14024` | 36 | cold clone | file-local | `DoTextMenuCommand(EWND, int, EDIT_TEXT_BLOCK_SESSION*, EFONTIDX) (.cold.5)`<br>part of `0x1005cb64c` |
| `0x100b14048` | 36 | cold clone | file-local | `DoTextMenuCommand(EWND, int, EDIT_TEXT_BLOCK_SESSION*, EFONTIDX) (.cold.6)`<br>part of `0x1005cb64c` |
| `0x100b1406c` | 36 | cold clone | file-local | `DoTextMenuCommand(EWND, int, EDIT_TEXT_BLOCK_SESSION*, EFONTIDX) (.cold.7)`<br>part of `0x1005cb64c` |
| `0x100b14090` | 36 | cold clone | file-local | `DoTextMenuCommand(EWND, int, EDIT_TEXT_BLOCK_SESSION*, EFONTIDX) (.cold.8)`<br>part of `0x1005cb64c` |
| `0x100b140b4` | 36 | cold clone | file-local | `DoTextMenuCommand(EWND, int, EDIT_TEXT_BLOCK_SESSION*, EFONTIDX) (.cold.9)`<br>part of `0x1005cb64c` |
| `0x100b140d8` | 36 | cold clone | file-local | `DoTextMenuCommand(EWND, int, EDIT_TEXT_BLOCK_SESSION*, EFONTIDX) (.cold.10)`<br>part of `0x1005cb64c` |
| `0x100b140fc` | 36 | cold clone | file-local | `DoTextMenuCommand(EWND, int, EDIT_TEXT_BLOCK_SESSION*, EFONTIDX) (.cold.11)`<br>part of `0x1005cb64c` |
| `0x100b14120` | 36 | cold clone | file-local | `DoTextMenuCommand(EWND, int, EDIT_TEXT_BLOCK_SESSION*, EFONTIDX) (.cold.12)`<br>part of `0x1005cb64c` |
| `0x100b14144` | 36 | cold clone | file-local | `DoTextMenuCommand(EWND, int, EDIT_TEXT_BLOCK_SESSION*, EFONTIDX) (.cold.13)`<br>part of `0x1005cb64c` |
| `0x100b14168` | 36 | cold clone | file-local | `DoTextMenuCommand(EWND, int, EDIT_TEXT_BLOCK_SESSION*, EFONTIDX) (.cold.14)`<br>part of `0x1005cb64c` |
| `0x100b1418c` | 36 | cold clone | file-local | `DoTextMenuCommand(EWND, int, EDIT_TEXT_BLOCK_SESSION*, EFONTIDX) (.cold.15)`<br>part of `0x1005cb64c` |
| `0x100b141b0` | 36 | cold clone | file-local | `DoTextMenuCommand(EWND, int, EDIT_TEXT_BLOCK_SESSION*, EFONTIDX) (.cold.16)`<br>part of `0x1005cb64c` |
