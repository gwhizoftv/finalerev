# RepeatsPage.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 481 of 635 · previous: [SHDESBOX.CPP](480-SHDESBOX.CPP.md) · next: [EPageMgr.cpp](482-EPageMgr.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1007ed328` |
| End (exclusive) | `0x1007ee81c` |
| Bytes | 5,364 |
| Functions | 29 (29 names) |
| Static initializer | `__GLOBAL__sub_I_RepeatsPage.cpp` at `0x1007ee5cc`, 592 bytes |
| Types | static initializer 1, constructor 2, destructor 3, method 19, C function 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 35 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 24, file-local 5 |
| Main owners | `fcdlg::FCRepeatsPage` 24, (unqualified) 5 |
| Cold parts at the end of the code | 6 (216 bytes) |
| Signatures | parameter types for 25, return types for 6; see [record layouts](record-layouts.md) |
| Data placed here | 25 objects: file-local static 22, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 752 exact, plus at most 360 more |
| Exception tables | 3 (144 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1007ed328` | 172 | constructor | hidden | `fcdlg::FCRepeatsPage::FCRepeatsPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:481` |
| `0x1007ed3d4` | 568 | method | hidden | `fcdlg::FCRepeatsPage::LoadRepeatSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:481` |
| `0x1007ed60c` | 4 | constructor | hidden | `fcdlg::FCRepeatsPage::FCRepeatsPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:481` |
| `0x1007ed610` | 92 | destructor | hidden | `fcdlg::FCRepeatsPage::~FCRepeatsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:481` |
| `0x1007ed66c` | 4 | destructor | hidden | `fcdlg::FCRepeatsPage::~FCRepeatsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:481` |
| `0x1007ed670` | 20 | destructor | hidden | `fcdlg::FCRepeatsPage::~FCRepeatsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:481` |
| `0x1007ed684` | 4 | method | hidden | `fcdlg::FCRepeatsPage::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:481` |
| `0x1007ed688` | 204 | method | hidden | `fcdlg::FCRepeatsPage::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:481` |
| `0x1007ed754` | 192 | method | hidden | `fcdlg::FCRepeatsPage::OnCharSelect()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:481` |
| `0x1007ed814` | 72 | method | hidden | `fcdlg::FCRepeatsPage::OnRepeatEndings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:481` |
| `0x1007ed85c` | 116 | method | hidden | `fcdlg::FCRepeatsPage::wingStyleButtonsHandler(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:481` |
| `0x1007ed8d0` | 116 | method | hidden | `fcdlg::FCRepeatsPage::backToBackStyleButtonsHandler(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:481` |
| `0x1007ed944` | 124 | method | hidden | `fcdlg::FCRepeatsPage::OnDoptShowonChanged()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:481` |
| `0x1007ed9c0` | 156 | method | hidden | `fcdlg::FCRepeatsPage::OnDoptShowonEdit()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:481` |
| `0x1007eda5c` | 164 | method | hidden | `fcdlg::FCRepeatsPage::OnDoptShowonPopup()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:481` |
| `0x1007edb00` | 4 | method | hidden | `fcdlg::FCRepeatsPage::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:481` |
| `0x1007edb04` | 848 | method | hidden | `fcdlg::FCRepeatsPage::SaveSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:481` |
| `0x1007ede54` | 36 | method | hidden | `fcdlg::FCRepeatsPage::OnSetActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:481` |
| `0x1007ede78` | 944 | method | hidden | `fcdlg::FCRepeatsPage::InstallSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:481` |
| `0x1007ee228` | 24 | method | hidden | `fcdlg::FCRepeatsPage::OnKillActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:481` |
| `0x1007ee240` | 512 | method | hidden | `fcdlg::FCRepeatsPage::ExtractSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:481` |
| `0x1007ee440` | 52 | method | hidden | `fcdlg::FCRepeatsPage::OnReset()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:481` |
| `0x1007ee474` | 292 | method | hidden | `fcdlg::FCRepeatsPage::ResetSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:481` |
| `0x1007ee598` | 4 | method | hidden | `fcdlg::FCRepeatsPage::LoadSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:481` |
| `0x1007ee59c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:481` |
| `0x1007ee5ac` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:481` |
| `0x1007ee5bc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:481` |
| `0x1007ee5c4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:481` |
| `0x1007ee5cc` | 592 | static initializer | file-local | `__GLOBAL__sub_I_RepeatsPage.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:481` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b19718` | 36 | cold clone | file-local | `fcdlg::FCRepeatsPage::LoadRepeatSettings() (.cold.1)`<br>part of `0x1007ed3d4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007ed3d4; range-inference:481` |
| `0x100b1973c` | 36 | cold clone | file-local | `fcdlg::FCRepeatsPage::LoadRepeatSettings() (.cold.2)`<br>part of `0x1007ed3d4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007ed3d4; range-inference:481` |
| `0x100b19760` | 36 | cold clone | file-local | `fcdlg::FCRepeatsPage::SaveSettings() (.cold.1)`<br>part of `0x1007edb04` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007edb04; range-inference:481` |
| `0x100b19784` | 36 | cold clone | file-local | `fcdlg::FCRepeatsPage::SaveSettings() (.cold.2)`<br>part of `0x1007edb04` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007edb04; range-inference:481` |
| `0x100b197a8` | 36 | cold clone | file-local | `fcdlg::FCRepeatsPage::SaveSettings() (.cold.3)`<br>part of `0x1007edb04` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007edb04; range-inference:481` |
| `0x100b197cc` | 36 | cold clone | file-local | `fcdlg::FCRepeatsPage::SaveSettings() (.cold.4)`<br>part of `0x1007edb04` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007edb04; range-inference:481` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102871295` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCRepeatsPage` | most functions of `fcdlg::FCRepeatsPage` are here |  | `N5fcdlg13FCRepeatsPageE` |
| `0x102901698` | 704 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCRepeatsPage` | used by code in this file only | 2 functions (`fcdlg::FCRepeatsPage::FCRepeatsPage`, `fcdlg::FCRepeatsPage::~FCRepeatsPage`) | 1 group, 86 slots; see Classes |
| `0x102901958` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCRepeatsPage` | most functions of `fcdlg::FCRepeatsPage` are here |  | single base: `fcdlg::FCFinOptionPropertyPage` (public) |
| `0x102b90e88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RepeatsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90e98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RepeatsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90ea8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RepeatsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90eb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RepeatsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90ec8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RepeatsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90ed8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RepeatsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90ee8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RepeatsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90ef8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RepeatsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90f08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RepeatsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90f18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RepeatsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90f28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RepeatsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90f38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RepeatsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90f48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RepeatsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90f58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RepeatsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90f68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RepeatsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90f78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RepeatsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90f88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RepeatsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90f98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RepeatsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90fa8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RepeatsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90fb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RepeatsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b90fc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RepeatsPage.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b90fd8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RepeatsPage.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCRepeatsPage`

Vtable `0x102901698`, 704 bytes, 1 group(s), 86 slot(s). Typeinfo: single base: `fcdlg::FCFinOptionPropertyPage` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCRepeatsPage::~FCRepeatsPage()` | [481](481-RepeatsPage.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCRepeatsPage::~FCRepeatsPage()` | [481](481-RepeatsPage.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCRepeatsPage::OnOK()` | [481](481-RepeatsPage.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCMacDialog::OnInitDialog()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCRepeatsPage::OnWM_COMMAND(int, int, long, long)` | [481](481-RepeatsPage.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCRepeatsPage::DoDataExchange(void*)` | [481](481-RepeatsPage.cpp.md) |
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
| 0 (0) | 35 | function `fcdlg::FCRepeatsPage::OnReset()` | [481](481-RepeatsPage.cpp.md) |
| 0 (0) | 36 | function `fcdlg::FCMacPropertyPage::OnApply()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `fcdlg::FCMacPropertyPage::OnQueryCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `fcdlg::FCRepeatsPage::OnKillActive()` | [481](481-RepeatsPage.cpp.md) |
| 0 (0) | 39 | function `fcdlg::FCRepeatsPage::OnSetActive()` | [481](481-RepeatsPage.cpp.md) |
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
| 0 (0) | 84 | function `fcdlg::FCRepeatsPage::LoadSettings()` | [481](481-RepeatsPage.cpp.md) |
| 0 (0) | 85 | function `fcdlg::FCFinOptionPropertyPage::OnValueModified()` | [508](508-OptionPage.cpp.md) |

</details>
