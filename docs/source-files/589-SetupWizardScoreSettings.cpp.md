# SetupWizardScoreSettings.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 589 of 635 · previous: [EDRAW.CPP](588-EDRAW.CPP.md) · next: [EXUTILS.CPP](590-EXUTILS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1009eafec` |
| End (exclusive) | `0x1009ebe64` |
| Bytes | 3,704 |
| Functions | 20 (20 names) |
| Static initializer | `__GLOBAL__sub_I_SetupWizardScoreSettings.cpp` at `0x1009ebc10`, 596 bytes |
| Types | static initializer 1, constructor 2, destructor 2, method 14, library 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 20 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 18, file-local 2 |
| Main owners | `fcdlg::SetupWizardScoreSettings` 18, `std::__1::map<UDurationPalette::PaletteButtonKey, short, std::__1::less<UDurationPalette::PaletteButtonKey>, std::__1::allocator<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>>` 1, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 20, return types for 5; see [record layouts](record-layouts.md) |
| Data placed here | 25 objects: file-local static 22, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 747 exact, plus at most 360 more |
| Exception tables | 5 (116 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1009eafec` | 268 | constructor | hidden | `fcdlg::SetupWizardScoreSettings::SetupWizardScoreSettings()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:589` |
| `0x1009eb0f8` | 4 | constructor | hidden | `fcdlg::SetupWizardScoreSettings::SetupWizardScoreSettings()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:589` |
| `0x1009eb0fc` | 4 | method | hidden | `fcdlg::SetupWizardScoreSettings::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:589` |
| `0x1009eb100` | 256 | method | hidden | `fcdlg::SetupWizardScoreSettings::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:589` |
| `0x1009eb200` | 108 | method | hidden | `fcdlg::SetupWizardScoreSettings::OnWM_COMMAND_CATCH_ALL(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:589` |
| `0x1009eb26c` | 264 | method | hidden | `fcdlg::SetupWizardScoreSettings::OnSetupTS(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:589` |
| `0x1009eb374` | 160 | method | hidden | `fcdlg::SetupWizardScoreSettings::OnSelchangeKsMajminPopup()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:589` |
| `0x1009eb414` | 76 | method | hidden | `fcdlg::SetupWizardScoreSettings::OnSetupTempoBase()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:589` |
| `0x1009eb460` | 148 | method | hidden | `fcdlg::SetupWizardScoreSettings::OnKillfocusSetupTempoText()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:589` |
| `0x1009eb4f4` | 132 | method | hidden | `fcdlg::SetupWizardScoreSettings::OnMSG(unsigned int, long, long)` | — | 1. `unsigned int`<br>2. `long`<br>3. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:589` |
| `0x1009eb578` | 128 | method | hidden | `fcdlg::SetupWizardScoreSettings::UpdatePickupPaletteButtons()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:589` |
| `0x1009eb5f8` | 392 | method | hidden | `fcdlg::SetupWizardScoreSettings::OnSetActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:589` |
| `0x1009eb780` | 316 | method | hidden | `fcdlg::SetupWizardScoreSettings::InitDurationPalette()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:589` |
| `0x1009eb8bc` | 276 | method | hidden | `fcdlg::SetupWizardScoreSettings::InitTempoControls()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:589` |
| `0x1009eb9d0` | 12 | method | hidden | `fcdlg::SetupWizardScoreSettings::OnWizardFinish()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:589` |
| `0x1009eb9dc` | 416 | method | hidden | `fcdlg::SetupWizardScoreSettings::OnKillActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:589` |
| `0x1009ebb7c` | 124 | library | file-local | `std::__1::map<UDurationPalette::PaletteButtonKey, short, std::__1::less<UDurationPalette::PaletteButtonKey>, std::__1::allocator<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>>::map(std::initializer_list<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>, std::__1::less<UDurationPalette::PaletteButtonKey> const&)` | — | 1. `std::initializer_list<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>`<br>2. `std::__1::less<UDurationPalette::PaletteButtonKey> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009ebbf8` | 4 | destructor | hidden | `fcdlg::SetupWizardScoreSettings::~SetupWizardScoreSettings()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:589` |
| `0x1009ebbfc` | 20 | destructor | hidden | `fcdlg::SetupWizardScoreSettings::~SetupWizardScoreSettings()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:589` |
| `0x1009ebc10` | 596 | static initializer | file-local | `__GLOBAL__sub_I_SetupWizardScoreSettings.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:589` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102878fdc` | 35 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::SetupWizardScoreSettings` | most functions of `fcdlg::SetupWizardScoreSettings` are here |  | `N5fcdlg24SetupWizardScoreSettingsE` |
| `0x10290e9c8` | 688 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::SetupWizardScoreSettings` | virtual functions of `fcdlg::SetupWizardScoreSettings` are in this file | 2 functions (`fcdlg::SetupWizardScoreSettings::SetupWizardScoreSettings`, `fcdlg::SetupWizardScoreSettings::~SetupWizardScoreSettings`) | 1 group, 84 slots; see Classes |
| `0x10290ec78` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::SetupWizardScoreSettings` | most functions of `fcdlg::SetupWizardScoreSettings` are here |  | single base: `fcdlg::FCWizardPage` (public) |
| `0x102b9ae70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SetupWizardScoreSettings.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9ae80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SetupWizardScoreSettings.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9ae90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SetupWizardScoreSettings.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9aea0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SetupWizardScoreSettings.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9aeb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SetupWizardScoreSettings.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9aec0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SetupWizardScoreSettings.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9aed0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SetupWizardScoreSettings.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9aee0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SetupWizardScoreSettings.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9aef0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SetupWizardScoreSettings.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9af00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SetupWizardScoreSettings.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9af10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SetupWizardScoreSettings.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9af20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SetupWizardScoreSettings.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9af30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SetupWizardScoreSettings.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9af40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SetupWizardScoreSettings.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9af50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SetupWizardScoreSettings.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9af60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SetupWizardScoreSettings.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9af70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SetupWizardScoreSettings.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9af80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SetupWizardScoreSettings.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9af90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SetupWizardScoreSettings.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9afa0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SetupWizardScoreSettings.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9afb0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SetupWizardScoreSettings.cpp`) | zero-filled |
| `0x102b9afc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SetupWizardScoreSettings.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::SetupWizardScoreSettings`

Vtable `0x10290e9c8`, 688 bytes, 1 group(s), 84 slot(s). Typeinfo: single base: `fcdlg::FCWizardPage` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::SetupWizardScoreSettings::~SetupWizardScoreSettings()` | [589](589-SetupWizardScoreSettings.cpp.md) |
| 0 (0) | 1 | function `fcdlg::SetupWizardScoreSettings::~SetupWizardScoreSettings()` | [589](589-SetupWizardScoreSettings.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCMacPropertyPage::OnOK()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCMacDialog::OnInitDialog()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `fcdlg::SetupWizardScoreSettings::OnWM_COMMAND(int, int, long, long)` | [589](589-SetupWizardScoreSettings.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 10 | function `fcdlg::SetupWizardScoreSettings::OnMSG(unsigned int, long, long)` | [589](589-SetupWizardScoreSettings.cpp.md) |
| 0 (0) | 11 | function `fcdlg::SetupWizardScoreSettings::DoDataExchange(void*)` | [589](589-SetupWizardScoreSettings.cpp.md) |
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
| 0 (0) | 38 | function `fcdlg::SetupWizardScoreSettings::OnKillActive()` | [589](589-SetupWizardScoreSettings.cpp.md) |
| 0 (0) | 39 | function `fcdlg::SetupWizardScoreSettings::OnSetActive()` | [589](589-SetupWizardScoreSettings.cpp.md) |
| 0 (0) | 40 | function `fcdlg::FCMacPropertyPage::OnWizardBack()` | [2](002-findata.cpp.md) |
| 0 (0) | 41 | function `fcdlg::FCMacPropertyPage::OnWizardNext()` | [2](002-findata.cpp.md) |
| 0 (0) | 42 | function `fcdlg::SetupWizardScoreSettings::OnWizardFinish()` | [589](589-SetupWizardScoreSettings.cpp.md) |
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

</details>
