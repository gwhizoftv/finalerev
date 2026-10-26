# EDTXMENU.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 331 of 635 · previous: [ExecListMarkup.cpp](330-ExecListMarkup.cpp.md) · next: [HPAllPreferences.cpp](332-HPAllPreferences.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1005c723c` |
| End (exclusive) | `0x1005d0620` |
| Bytes | 37,860 |
| Functions | 31 (31 names) |
| Static initializer | `__GLOBAL__sub_I_EDTXMENU.CPP` at `0x1005d03a8`, 632 bytes |
| Types | static initializer 1, constructor 1, method 1, namespace function 6, C++ function 18, C function 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 49 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 18, file-local 13 |
| Main owners | (unqualified) 23, `edlg` 6, `FinaleHardSpaceAndHardHyphenEncodingTest` 2 |
| Cold parts at the end of the code | 18 (648 bytes) |
| Signatures | parameter types for 27, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 24 objects: file-local static 22, global 1, vtable 1 |
| Data bytes | 40 exact, plus at most 376 more |
| Exception tables | 9 (2,032 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1005c723c` | 340 | C++ function | hidden | `AddTextMenu(bool, int)` | — | 1. `bool`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:331` |
| `0x1005c7390` | 68 | C++ function | hidden | `DeleteTextMenu(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:331` |
| `0x1005c73d4` | 6,132 | C++ function | hidden | `AdjustTextMenu(EDIT_TEXT_BLOCK_SESSION const*, EMENU)` | — | 1. `EDIT_TEXT_BLOCK_SESSION const*`<br>2. `EMENU` (layout: [EMENU](record-layouts.md#layout-EMENU)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:331` |
| `0x1005c8bc8` | 456 | C++ function | file-local | `CheckJustificationMenuItem(EMENU, JUSTIFY, bool, UFinaleContextMenu const*)` | — | 1. `EMENU` (layout: [EMENU](record-layouts.md#layout-EMENU))<br>2. `JUSTIFY`<br>3. `bool`<br>4. `UFinaleContextMenu const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:331` |
| `0x1005c8d90` | 88 | C++ function | hidden | `CheckFontMenuItem(TEXTSTYLE*, TEXT_STYLE_MASK*)` | — | 1. `TEXTSTYLE*`<br>2. `TEXT_STYLE_MASK*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:331` |
| `0x1005c8de8` | 1,808 | C++ function | hidden | `CheckFontSizeMenuItem(EMENU, TEXTSTYLE const&, TEXT_STYLE_MASK const&, UFinaleContextMenu const*)` | — | 1. `EMENU` (layout: [EMENU](record-layouts.md#layout-EMENU))<br>2. `TEXTSTYLE const&`<br>3. `TEXT_STYLE_MASK const&`<br>4. `UFinaleContextMenu const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:331` |
| `0x1005c94f8` | 376 | C++ function | hidden | `CheckFontEFXMenuItem(EMENU, TEXTSTYLE const&, TEXT_STYLE_MASK const&, UFinaleContextMenu const*)` | — | 1. `EMENU` (layout: [EMENU](record-layouts.md#layout-EMENU))<br>2. `TEXTSTYLE const&`<br>3. `TEXT_STYLE_MASK const&`<br>4. `UFinaleContextMenu const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:331` |
| `0x1005c9670` | 360 | C++ function | file-local | `CheckAlignmentMenuItem(EMENU, HRZALIGN, VRTALIGN, bool)` | — | 1. `EMENU` (layout: [EMENU](record-layouts.md#layout-EMENU))<br>2. `HRZALIGN`<br>3. `VRTALIGN`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:331` |
| `0x1005c97d8` | 12 | C++ function | hidden | `GetAssignNewTextBlockToMeasure()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:331` |
| `0x1005c97e4` | 192 | C++ function | hidden | `TextMenuGetState(int, MenuState&, EDIT_TEXT_BLOCK_SESSION const*)` | — | 1. `int`<br>2. `MenuState&`<br>3. `EDIT_TEXT_BLOCK_SESSION const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:331` |
| `0x1005c98a4` | 3,724 | C++ function | hidden | `AdjustScrollerTextMenu(EDIT_TEXT_BLOCK_SESSION const&, unsigned int, EMENU)` | — | 1. `EDIT_TEXT_BLOCK_SESSION const&`<br>2. `unsigned int`<br>3. `EMENU` (layout: [EMENU](record-layouts.md#layout-EMENU)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:331` |
| `0x1005ca730` | 32 | C++ function | hidden | `AdjustFontMenuStyleState()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:331` |
| `0x1005ca750` | 3,836 | C++ function | hidden | `AdjustContextMenuTextMenu(EDIT_TEXT_BLOCK_SESSION const&, EMENU, UFinaleContextMenu*)` | — | 1. `EDIT_TEXT_BLOCK_SESSION const&`<br>2. `EMENU` (layout: [EMENU](record-layouts.md#layout-EMENU))<br>3. `UFinaleContextMenu*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:331` |
| `0x1005cb64c` | 14,956 | C++ function | hidden | `DoTextMenuCommand(EWND, int, EDIT_TEXT_BLOCK_SESSION*, EFONTIDX)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `int`<br>3. `EDIT_TEXT_BLOCK_SESSION*`<br>4. `EFONTIDX` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:331` |
| `0x1005cf0b8` | 136 | namespace function | hidden | `edlg::DoCharacterDialog(EWND, TEXTSTYLE&, TEXT_STYLE_MASK const&, TEXT_STYLE_MASK&, unsigned short const*)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `TEXTSTYLE&`<br>3. `TEXT_STYLE_MASK const&`<br>4. `TEXT_STYLE_MASK&`<br>5. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:331` |
| `0x1005cf140` | 100 | C++ function | file-local | `PasteCharacter(EDIT_TEXT_BLOCK_SESSION*, unsigned int)` | — | 1. `EDIT_TEXT_BLOCK_SESSION*`<br>2. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:331` |
| `0x1005cf1a4` | 428 | C++ function | file-local | `SetEfxBitInStyle(int, TEXT_STYLE_MASK&, EDIT_TEXT_BLOCK_SESSION*, EFONTIDX, TEXTSTYLE&, bool, bool)` | — | 1. `int`<br>2. `TEXT_STYLE_MASK&`<br>3. `EDIT_TEXT_BLOCK_SESSION*`<br>4. `EFONTIDX`<br>5. `TEXTSTYLE&`<br>6. `bool`<br>7. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:331` |
| `0x1005cf350` | 204 | namespace function | hidden | `edlg::DoOtherSizeDialog(EWND, TEXTSTYLE&, TEXT_STYLE_MASK const&, TEXT_STYLE_MASK&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `TEXTSTYLE&`<br>3. `TEXT_STYLE_MASK const&`<br>4. `TEXT_STYLE_MASK&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:331` |
| `0x1005cf41c` | 12 | C++ function | hidden | `SetAssignNewTextBlockToMeasure(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:331` |
| `0x1005cf428` | 144 | C++ function | hidden | `GetTextBlockID(DeprecatedSelectionHandle const&)` | — | 1. `DeprecatedSelectionHandle const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:331` |
| `0x1005cf4b8` | 804 | namespace function | file-local | `edlg::TextValueDialogProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:331` |
| `0x1005cf7dc` | 556 | method | hidden | `FinaleHardSpaceAndHardHyphenEncodingTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:331` |
| `0x1005cfa08` | 608 | namespace function | file-local | `edlg::HyperlinkBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:331` |
| `0x1005cfc68` | 440 | namespace function | file-local | `edlg::EditPageOffsetBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:331` |
| `0x1005cfe20` | 1,260 | namespace function | file-local | `edlg::StandardFrameProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:331` |
| `0x1005d030c` | 108 | constructor | hidden | `FinaleHardSpaceAndHardHyphenEncodingTest::FinaleHardSpaceAndHardHyphenEncodingTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:331` |
| `0x1005d0378` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:331` |
| `0x1005d0388` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:331` |
| `0x1005d0398` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:331` |
| `0x1005d03a0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:331` |
| `0x1005d03a8` | 632 | static initializer | file-local | `__GLOBAL__sub_I_EDTXMENU.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:331` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b13f4c` | 36 | cold clone | file-local | `AdjustTextMenu(EDIT_TEXT_BLOCK_SESSION const*, EMENU) (.cold.1)`<br>part of `0x1005c73d4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005c73d4; range-inference:331` |
| `0x100b13f70` | 36 | cold clone | file-local | `AdjustTextMenu(EDIT_TEXT_BLOCK_SESSION const*, EMENU) (.cold.2)`<br>part of `0x1005c73d4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005c73d4; range-inference:331` |
| `0x100b13f94` | 36 | cold clone | file-local | `DoTextMenuCommand(EWND, int, EDIT_TEXT_BLOCK_SESSION*, EFONTIDX) (.cold.1)`<br>part of `0x1005cb64c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005cb64c; range-inference:331` |
| `0x100b13fb8` | 36 | cold clone | file-local | `DoTextMenuCommand(EWND, int, EDIT_TEXT_BLOCK_SESSION*, EFONTIDX) (.cold.2)`<br>part of `0x1005cb64c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005cb64c; range-inference:331` |
| `0x100b13fdc` | 36 | cold clone | file-local | `DoTextMenuCommand(EWND, int, EDIT_TEXT_BLOCK_SESSION*, EFONTIDX) (.cold.3)`<br>part of `0x1005cb64c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005cb64c; range-inference:331` |
| `0x100b14000` | 36 | cold clone | file-local | `DoTextMenuCommand(EWND, int, EDIT_TEXT_BLOCK_SESSION*, EFONTIDX) (.cold.4)`<br>part of `0x1005cb64c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005cb64c; range-inference:331` |
| `0x100b14024` | 36 | cold clone | file-local | `DoTextMenuCommand(EWND, int, EDIT_TEXT_BLOCK_SESSION*, EFONTIDX) (.cold.5)`<br>part of `0x1005cb64c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005cb64c; range-inference:331` |
| `0x100b14048` | 36 | cold clone | file-local | `DoTextMenuCommand(EWND, int, EDIT_TEXT_BLOCK_SESSION*, EFONTIDX) (.cold.6)`<br>part of `0x1005cb64c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005cb64c; range-inference:331` |
| `0x100b1406c` | 36 | cold clone | file-local | `DoTextMenuCommand(EWND, int, EDIT_TEXT_BLOCK_SESSION*, EFONTIDX) (.cold.7)`<br>part of `0x1005cb64c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005cb64c; range-inference:331` |
| `0x100b14090` | 36 | cold clone | file-local | `DoTextMenuCommand(EWND, int, EDIT_TEXT_BLOCK_SESSION*, EFONTIDX) (.cold.8)`<br>part of `0x1005cb64c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005cb64c; range-inference:331` |
| `0x100b140b4` | 36 | cold clone | file-local | `DoTextMenuCommand(EWND, int, EDIT_TEXT_BLOCK_SESSION*, EFONTIDX) (.cold.9)`<br>part of `0x1005cb64c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005cb64c; range-inference:331` |
| `0x100b140d8` | 36 | cold clone | file-local | `DoTextMenuCommand(EWND, int, EDIT_TEXT_BLOCK_SESSION*, EFONTIDX) (.cold.10)`<br>part of `0x1005cb64c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005cb64c; range-inference:331` |
| `0x100b140fc` | 36 | cold clone | file-local | `DoTextMenuCommand(EWND, int, EDIT_TEXT_BLOCK_SESSION*, EFONTIDX) (.cold.11)`<br>part of `0x1005cb64c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005cb64c; range-inference:331` |
| `0x100b14120` | 36 | cold clone | file-local | `DoTextMenuCommand(EWND, int, EDIT_TEXT_BLOCK_SESSION*, EFONTIDX) (.cold.12)`<br>part of `0x1005cb64c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005cb64c; range-inference:331` |
| `0x100b14144` | 36 | cold clone | file-local | `DoTextMenuCommand(EWND, int, EDIT_TEXT_BLOCK_SESSION*, EFONTIDX) (.cold.13)`<br>part of `0x1005cb64c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005cb64c; range-inference:331` |
| `0x100b14168` | 36 | cold clone | file-local | `DoTextMenuCommand(EWND, int, EDIT_TEXT_BLOCK_SESSION*, EFONTIDX) (.cold.14)`<br>part of `0x1005cb64c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005cb64c; range-inference:331` |
| `0x100b1418c` | 36 | cold clone | file-local | `DoTextMenuCommand(EWND, int, EDIT_TEXT_BLOCK_SESSION*, EFONTIDX) (.cold.15)`<br>part of `0x1005cb64c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005cb64c; range-inference:331` |
| `0x100b141b0` | 36 | cold clone | file-local | `DoTextMenuCommand(EWND, int, EDIT_TEXT_BLOCK_SESSION*, EFONTIDX) (.cold.16)`<br>part of `0x1005cb64c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005cb64c; range-inference:331` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028f2d78` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleHardSpaceAndHardHyphenEncodingTest` | used by code in this file only | 1 function (`FinaleHardSpaceAndHardHyphenEncodingTest::FinaleHardSpaceAndHardHyphenEncodingTest`) | 1 group, 3 slots; see Classes |
| `0x102b790e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDTXMENU.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b790f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDTXMENU.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79108` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDTXMENU.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79118` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDTXMENU.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79128` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDTXMENU.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79138` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDTXMENU.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79148` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDTXMENU.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79158` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDTXMENU.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79168` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDTXMENU.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79178` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDTXMENU.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79188` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDTXMENU.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79198` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDTXMENU.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b791a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDTXMENU.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b791b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDTXMENU.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b791c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDTXMENU.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b791d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDTXMENU.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b791e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDTXMENU.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b791f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDTXMENU.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79208` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDTXMENU.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79218` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 2 functions (`edlg::StandardFrameProc`, `__GLOBAL__sub_I_EDTXMENU.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b79228` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDTXMENU.CPP`) | zero-filled |
| `0x102b79240` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `AssignNewTextBlockToMeasure` | used only by code in this file | 4 functions (`AdjustTextMenu`, `GetAssignNewTextBlockToMeasure`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc2740` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleHardSpaceAndHardHyphenEncodingInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_EDTXMENU.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinaleHardSpaceAndHardHyphenEncodingTest`

Vtable `0x1028f2d78`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleHardSpaceAndHardHyphenEncodingTest::run(TestResult&)` | [331](331-EDTXMENU.CPP.md) |

</details>
