# ExpDesignerPage.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 522 of 635 · previous: [ChordSuffixMarkup.cpp](521-ChordSuffixMarkup.cpp.md) · next: [TextRepeatDef.cpp](523-TextRepeatDef.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10087ebf8` |
| End (exclusive) | `0x100883738` |
| Bytes | 19,264 |
| Functions | 50 (50 names) |
| Static initializer | `__GLOBAL__sub_I_ExpDesignerPage.cpp` at `0x1008834e8`, 592 bytes |
| Types | static initializer 1, constructor 2, destructor 3, method 43, namespace function 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 51 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 48, file-local 2 |
| Main owners | `fcdlg::FCMarkingDesignerPage` 47, `fcdlg` 1, `fcdlg::TextExprEnclosureUpdate` 1, (unqualified) 1 |
| Cold parts at the end of the code | 1 (64 bytes) |
| Signatures | parameter types for 50, return types for 6; see [record layouts](record-layouts.md) |
| Data placed here | 26 objects: file-local static 22, typeinfo 1, typeinfo name 1, vtable 2 |
| Data bytes | 792 exact, plus at most 360 more |
| Exception tables | 22 (856 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10087ebf8` | 292 | constructor | hidden | `fcdlg::FCMarkingDesignerPage::FCMarkingDesignerPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x10087ed1c` | 4 | constructor | hidden | `fcdlg::FCMarkingDesignerPage::FCMarkingDesignerPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x10087ed20` | 120 | destructor | hidden | `fcdlg::FCMarkingDesignerPage::~FCMarkingDesignerPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x10087ed98` | 4 | destructor | hidden | `fcdlg::FCMarkingDesignerPage::~FCMarkingDesignerPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x10087ed9c` | 20 | destructor | hidden | `fcdlg::FCMarkingDesignerPage::~FCMarkingDesignerPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x10087edb0` | 12 | method | hidden | `fcdlg::FCMarkingDesignerPage::InitPage(TextExpression&, ShapeExpression&, bool&)` | — | 1. `TextExpression&`<br>2. `ShapeExpression&`<br>3. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x10087edbc` | 736 | method | hidden | `fcdlg::FCMarkingDesignerPage::UpdateFontControls(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x10087f09c` | 1,072 | method | hidden | `fcdlg::FCMarkingDesignerPage::UpdateFontList(bool, TEXTSTYLE const&, bool)` | — | 1. `bool`<br>2. `TEXTSTYLE const&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x10087f4cc` | 4 | method | hidden | `fcdlg::FCMarkingDesignerPage::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x10087f4d0` | 500 | method | hidden | `fcdlg::FCMarkingDesignerPage::OnMSG(unsigned int, long, long)` | — | 1. `unsigned int`<br>2. `long`<br>3. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x10087f6c4` | 520 | method | hidden | `fcdlg::FCMarkingDesignerPage::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x10087f8cc` | 60 | method | hidden | `fcdlg::FCMarkingDesignerPage::OnTextChange()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x10087f908` | 152 | method | hidden | `fcdlg::FCMarkingDesignerPage::OnCategoryFontsCB()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x10087f9a0` | 408 | method | hidden | `fcdlg::FCMarkingDesignerPage::OnFontChange()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x10087fb38` | 320 | method | hidden | `fcdlg::FCMarkingDesignerPage::OnFontSizeChange()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x10087fc78` | 176 | method | hidden | `fcdlg::FCMarkingDesignerPage::OnBoldCB()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x10087fd28` | 188 | method | hidden | `fcdlg::FCMarkingDesignerPage::OnItalicCB()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x10087fde4` | 188 | method | hidden | `fcdlg::FCMarkingDesignerPage::OnUnderlineCB()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x10087fea0` | 188 | method | hidden | `fcdlg::FCMarkingDesignerPage::OnHiddenCB()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x10087ff5c` | 188 | method | hidden | `fcdlg::FCMarkingDesignerPage::OnFixedSizeCB()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x100880018` | 2,464 | method | hidden | `fcdlg::FCMarkingDesignerPage::OnDurationPopup()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x1008809b8` | 220 | method | hidden | `fcdlg::FCMarkingDesignerPage::OnEnclSelchange()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x100880a94` | 112 | method | hidden | `fcdlg::FCMarkingDesignerPage::OnEnclEdit()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x100880b04` | 276 | method | hidden | `fcdlg::FCMarkingDesignerPage::OnCharSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x100880c18` | 144 | method | hidden | `fcdlg::FCMarkingDesignerPage::OnTextRadio()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x100880ca8` | 156 | method | hidden | `fcdlg::FCMarkingDesignerPage::OnShapeRadio()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x100880d44` | 208 | method | hidden | `fcdlg::FCMarkingDesignerPage::OnShapeSelect()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x100880e14` | 136 | method | hidden | `fcdlg::FCMarkingDesignerPage::OnShapeEdit()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x100880e9c` | 128 | method | hidden | `fcdlg::FCMarkingDesignerPage::OnShapeCreate()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x100880f1c` | 124 | method | hidden | `fcdlg::FCMarkingDesignerPage::OnShapeChange()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x100880f98` | 440 | method | hidden | `fcdlg::FCMarkingDesignerPage::OnAutoRehearsalCheckbox()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x100881150` | 312 | method | hidden | `fcdlg::FCMarkingDesignerPage::OnAutoRehearsalStyleChange()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x100881288` | 1,280 | method | hidden | `fcdlg::FCMarkingDesignerPage::OnWM_COMMAND_CATCH_ALL(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x100881788` | 332 | method | hidden | `fcdlg::FCMarkingDesignerPage::OnMenuCommand(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x1008818d4` | 1,004 | method | hidden | `fcdlg::FCMarkingDesignerPage::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x100881cc0` | 268 | namespace function | file-local | `fcdlg::ShapeFrameProc(ECNTL, unsigned int, long, long, void*)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x100881dcc` | 76 | method | hidden | `fcdlg::FCMarkingDesignerPage::GetDescription()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x100881e18` | 788 | method | hidden | `fcdlg::FCMarkingDesignerPage::InitCategoryFontControls()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x10088212c` | 152 | method | hidden | `fcdlg::FCMarkingDesignerPage::ApplyStyle(TEXTSTYLE const&, TEXT_STYLE_MASK const&)` | — | 1. `TEXTSTYLE const&`<br>2. `TEXT_STYLE_MASK const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x1008821c4` | 332 | method | hidden | `fcdlg::FCMarkingDesignerPage::OnKillActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x100882310` | 780 | method | hidden | `fcdlg::FCMarkingDesignerPage::ExtractSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x10088261c` | 912 | method | hidden | `fcdlg::FCMarkingDesignerPage::OnSetActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x1008829ac` | 628 | method | hidden | `fcdlg::FCMarkingDesignerPage::InstallSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x100882c20` | 20 | method | hidden | `fcdlg::FCMarkingDesignerPage::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x100882c34` | 124 | method | hidden | `fcdlg::FCMarkingDesignerPage::ExtractTempoData()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x100882cb0` | 1,332 | method | hidden | `fcdlg::FCMarkingDesignerPage::SetExprTempo(unsigned short const*)` | — | 1. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x1008831e4` | 488 | method | hidden | `fcdlg::FCMarkingDesignerPage::TextExprEnclosureDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x1008833cc` | 68 | method | hidden | `fcdlg::FCMarkingDesignerPage::GetUseCategoryFonts()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x100883410` | 216 | method | hidden | `fcdlg::TextExprEnclosureUpdate::CallBack(int, int, ERECT*) const` | — | 1. `int`<br>2. `int`<br>3. `ERECT*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x1008834e8` | 592 | static initializer | file-local | `__GLOBAL__sub_I_ExpDesignerPage.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:522` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1b6dc` | 64 | cold clone | file-local | `fcdlg::FCMarkingDesignerPage::SetExprTempo(unsigned short const*) (.cold.1)`<br>part of `0x100882cb0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100882cb0; range-inference:522` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10287457a` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCMarkingDesignerPage` | most functions of `fcdlg::FCMarkingDesignerPage` are here |  | `N5fcdlg21FCMarkingDesignerPageE` |
| `0x1029047e8` | 696 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCMarkingDesignerPage` | used by code in this file only | 2 functions (`fcdlg::FCMarkingDesignerPage::FCMarkingDesignerPage`, `fcdlg::FCMarkingDesignerPage::~FCMarkingDesignerPage`) | 1 group, 85 slots; see Classes |
| `0x102904aa0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCMarkingDesignerPage` | most functions of `fcdlg::FCMarkingDesignerPage` are here |  | single base: `fcdlg::FCFinPropertyPage` (public) |
| `0x102904ab8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::TextExprEnclosureUpdate` | used by code in this file only | 1 function (`fcdlg::FCMarkingDesignerPage::TextExprEnclosureDialog`) | 1 group, 3 slots; see Classes |
| `0x102b94908` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExpDesignerPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94918` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExpDesignerPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94928` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExpDesignerPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94938` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExpDesignerPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94948` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExpDesignerPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94958` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExpDesignerPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94968` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExpDesignerPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94978` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExpDesignerPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94988` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExpDesignerPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94998` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExpDesignerPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b949a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExpDesignerPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b949b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExpDesignerPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b949c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExpDesignerPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b949d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExpDesignerPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b949e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExpDesignerPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b949f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExpDesignerPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94a08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExpDesignerPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94a18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExpDesignerPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94a28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExpDesignerPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94a38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExpDesignerPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94a48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExpDesignerPage.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b94a58` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExpDesignerPage.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCMarkingDesignerPage`

Vtable `0x1029047e8`, 696 bytes, 1 group(s), 85 slot(s). Typeinfo: single base: `fcdlg::FCFinPropertyPage` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCMarkingDesignerPage::~FCMarkingDesignerPage()` | [522](522-ExpDesignerPage.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCMarkingDesignerPage::~FCMarkingDesignerPage()` | [522](522-ExpDesignerPage.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCMarkingDesignerPage::OnOK()` | [522](522-ExpDesignerPage.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCMarkingDesignerPage::OnInitDialog()` | [522](522-ExpDesignerPage.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCMarkingDesignerPage::OnWM_COMMAND(int, int, long, long)` | [522](522-ExpDesignerPage.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 10 | function `fcdlg::FCMarkingDesignerPage::OnMSG(unsigned int, long, long)` | [522](522-ExpDesignerPage.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCMarkingDesignerPage::DoDataExchange(void*)` | [522](522-ExpDesignerPage.cpp.md) |
| 0 (0) | 12 | function `fcdlg::FCFinPropertyPage::IsCheckboxChecked(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 13 | function `fcdlg::FCFinPropertyPage::IsRadioButtonChecked(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCFinPropertyPage::CheckFCDlgRadioButton(short, short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 16 | function `fcdlg::FCFinPropertyPage::CheckFCDlgButton(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, char const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, char const*, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, FinString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, FinUString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 21 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 22 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, icu::UnicodeString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 23 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, __CFString const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `fcdlg::FCFinPropertyPage::GetFCDlgItem(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 25 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, char*, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 26 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 27 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, FinString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, FinUString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 29 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 30 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemChar(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 31 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemCharForFont(short, short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 32 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemChar(short, unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemCharForFont(short, unsigned int, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 34 | function `fcdlg::FCFinPropertyPage::EnableFCDlgItem(short, bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `fcdlg::FCMacPropertyPage::OnReset()` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `fcdlg::FCMacPropertyPage::OnApply()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `fcdlg::FCMacPropertyPage::OnQueryCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `fcdlg::FCMarkingDesignerPage::OnKillActive()` | [522](522-ExpDesignerPage.cpp.md) |
| 0 (0) | 39 | function `fcdlg::FCMarkingDesignerPage::OnSetActive()` | [522](522-ExpDesignerPage.cpp.md) |
| 0 (0) | 40 | function `fcdlg::FCMacPropertyPage::OnWizardBack()` | [2](002-findata.cpp.md) |
| 0 (0) | 41 | function `fcdlg::FCMacPropertyPage::OnWizardNext()` | [2](002-findata.cpp.md) |
| 0 (0) | 42 | function `fcdlg::FCMacPropertyPage::OnWizardFinish()` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemBlank(short, bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `fcdlg::FCFinPropertyPage::IsFCDlgItemBlank(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `fcdlg::FCFinPropertyPage::WhichRadioIsChecked(short, short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `fcdlg::FCFinPropertyPage::SetFCDlgFocus(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `fcdlg::FCFinPropertyPage::ResetFCDlgButton(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `fcdlg::FCFinPropertyPage::SetFCDlgButton(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemTwobyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemTwobyte(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUtwobyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUtwobyte(short, unsigned short)` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemFourbyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 54 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemFourbyte(short, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 55 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUfourbyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 56 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUfourbyte(short, unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemFloat(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 58 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemFloat(short, float, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 59 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemDouble(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemDouble(short, double, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemTextLength(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `fcdlg::FCFinPropertyPage::SelectFCDlgText(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 63 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemTextLimit(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 64 | function `fcdlg::FCFinPropertyPage::GetEFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUser(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 67 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEfix32(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEfix16(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUser(short, double, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 73 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 74 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 75 | function `fcdlg::FCFinPropertyPage::GetControlRect(short, EHRECT&)` | [2](002-findata.cpp.md) |
| 0 (0) | 76 | function `fcdlg::FCFinPropertyPage::ShowFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 77 | function `fcdlg::FCFinPropertyPage::HideFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 78 | function `fcdlg::FCFinPropertyPage::ShowHideFCDlgControl(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 79 | function `fcdlg::FCFinPropertyPage::UpdateFCDlgControl(short, bool, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 80 | function `fcdlg::FCFinPropertyPage::DisableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 81 | function `fcdlg::FCFinPropertyPage::EnableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 82 | function `fcdlg::FCFinPropertyPage::DestroyFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 83 | function `fcdlg::FCFinPropertyPage::IsFCDlgItemEnabled(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 84 | function `fcdlg::FCMarkingDesignerPage::OnWM_COMMAND_CATCH_ALL(int, int, long, long)` | [522](522-ExpDesignerPage.cpp.md) |

</details>
### `fcdlg::TextExprEnclosureUpdate`

Vtable `0x102904ab8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `ENCLCALLBACK` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `fcdlg::TextExprEnclosureUpdate::CallBack(int, int, ERECT*) const` | [522](522-ExpDesignerPage.cpp.md) |

</details>
