# SETUPWIZ.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 623 of 635 · previous: [AugmentationDotOptions.cpp](622-AugmentationDotOptions.cpp.md) · next: [PRNTMNUM.CPP](624-PRNTMNUM.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100ab825c` |
| End (exclusive) | `0x100ab9b54` |
| Bytes | 6,392 |
| Functions | 15 (15 names) |
| Static initializer | `__GLOBAL__sub_I_SETUPWIZ.CPP` at `0x100ab9904`, 592 bytes |
| Types | static initializer 1, constructor 1, destructor 6, method 1, C++ function 4, C function 1, library 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 17 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 11, file-local 4 |
| Main owners | (unqualified) 6, `fcdlg::SetupWizardDialog` 4, `UDurationPalette` 2, `escrb::ScrbList` 1, `fcdlg::SetupWizardScoreSettings` 1 |
| Cold parts at the end of the code | 2 (104 bytes) |
| Signatures | parameter types for 14, return types for 8; see [record layouts](record-layouts.md) |
| Data placed here | 27 objects: file-local static 22, function-local static 1, typeinfo 1, typeinfo name 1, vtable 2 |
| Data bytes | 468 exact, plus at most 368 more |
| Exception tables | 4 (428 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100ab825c` | 500 | method | hidden | `escrb::ScrbList::NextRest(TGRAF&, short, short, int&, int, TIMESIG const&) const` | — | 1. `TGRAF&`<br>2. `short`<br>3. `short`<br>4. `int&`<br>5. `int`<br>6. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:623` |
| `0x100ab8450` | 3,484 | C++ function | hidden | `DoSetupWizard()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:623` |
| `0x100ab91ec` | 4 | destructor | hidden | `fcdlg::SetupWizardDialog::~SetupWizardDialog()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:623` |
| `0x100ab91f0` | 452 | C++ function | hidden | `DoTemplateSetupWizard()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:623` |
| `0x100ab93b4` | 144 | C++ function | file-local | `SetupMeasures(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:623` |
| `0x100ab9444` | 440 | C++ function | file-local | `SetupScoreSettings(fcdlg::SetupWizardDialog&, bool)` | — | 1. `fcdlg::SetupWizardDialog&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:623` |
| `0x100ab95fc` | 300 | constructor | hidden | `fcdlg::SetupWizardDialog::SetupWizardDialog(FinINIFile const&, FinINIFile&, DirectoryContentsList*)` | none (constructor) | 1. `FinINIFile const&`<br>2. `FinINIFile&`<br>3. `DirectoryContentsList*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:623` |
| `0x100ab9728` | 20 | destructor | hidden | `fcdlg::SetupWizardDialog::~SetupWizardDialog()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:623` |
| `0x100ab973c` | 112 | destructor | hidden | `fcdlg::SetupWizardScoreSettings::~SetupWizardScoreSettings()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:623` |
| `0x100ab97ac` | 68 | destructor | hidden | `UDurationPalette::~UDurationPalette()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:623` |
| `0x100ab97f0` | 68 | destructor | hidden | `UDurationPalette::~UDurationPalette()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:623` |
| `0x100ab9834` | 108 | library | hidden | `std::__1::__vector_base<std::__1::map<UDurationPalette::PaletteButtonKey, short, std::__1::less<UDurationPalette::PaletteButtonKey>, std::__1::allocator<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>>, std::__1::allocator<std::__1::map<UDurationPalette::PaletteButtonKey, short, std::__1::less<UDurationPalette::PaletteButtonKey>, std::__1::allocator<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>>>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100ab98a0` | 84 | destructor | hidden | `fcdlg::SetupWizardDialog::~SetupWizardDialog()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:623` |
| `0x100ab98f4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:623` |
| `0x100ab9904` | 592 | static initializer | file-local | `__GLOBAL__sub_I_SETUPWIZ.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:623` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b2506c` | 52 | cold clone | file-local | `DoSetupWizard() (.cold.1)`<br>part of `0x100ab8450` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100ab8450; range-inference:623` |
| `0x100b250a0` | 52 | cold clone | file-local | `DoSetupWizard() (.cold.2)`<br>part of `0x100ab8450` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100ab8450; range-inference:623` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10287aaf9` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::SetupWizardDialog` | most functions of `fcdlg::SetupWizardDialog` are here |  | `N5fcdlg17SetupWizardDialogE` |
| `0x1029130b0` | 384 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::SetupWizardDialog` | used by code in this file only | 2 functions (`fcdlg::SetupWizardDialog::SetupWizardDialog`, `fcdlg::SetupWizardDialog::~SetupWizardDialog`) | 1 group, 46 slots; see Classes |
| `0x102913230` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::SetupWizardDialog` | most functions of `fcdlg::SetupWizardDialog` are here | 4 functions (`fcdlg::SetupWizardTemplate::ResetSelectedEnsemble`, `fcdlg::SetupWizardTemplate::OnSelchangeEnsemble`, …) | single base: `fcdlg::FCFinPropertySheet` (public) |
| `0x102913248` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for UDurationPalette` | virtual functions of `UDurationPalette` are in this file | 12 functions (`edlg::SetPickupsDialog`, `edlg::SetDurationDialog`, …) | 1 group, 2 slots; see Classes |
| `0x102b9d268` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SETUPWIZ.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d278` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SETUPWIZ.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d288` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SETUPWIZ.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d298` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SETUPWIZ.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d2a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SETUPWIZ.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d2b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SETUPWIZ.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d2c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SETUPWIZ.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d2d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SETUPWIZ.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d2e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SETUPWIZ.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d2f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SETUPWIZ.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d308` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SETUPWIZ.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d318` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SETUPWIZ.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d328` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SETUPWIZ.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d338` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SETUPWIZ.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d348` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SETUPWIZ.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d358` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SETUPWIZ.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d368` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SETUPWIZ.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d378` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SETUPWIZ.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d388` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SETUPWIZ.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d398` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SETUPWIZ.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9d3a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SETUPWIZ.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b9d3b8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SETUPWIZ.CPP`) | zero-filled |
| `0x102b9d3d0` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `DoTemplateSetupWizard()::checkedFolder` | static in `DoTemplateSetupWizard()` | 1 function (`DoTemplateSetupWizard`): read 1 at +0x0; write 1 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::SetupWizardDialog`

Vtable `0x1029130b0`, 384 bytes, 1 group(s), 46 slot(s). Typeinfo: single base: `fcdlg::FCFinPropertySheet` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::SetupWizardDialog::~SetupWizardDialog()` | [623](623-SETUPWIZ.CPP.md) |
| 0 (0) | 1 | function `fcdlg::SetupWizardDialog::~SetupWizardDialog()` | [623](623-SETUPWIZ.CPP.md) |
| 0 (0) | 2 | function `fcdlg::FCMacPropertySheet::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacPropertySheet::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacPropertySheet::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacDialog::OnCancel()` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 6 | function `fcdlg::FCMacPropertySheet::OnOK()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 7 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 8 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCMacDialog::DoDataExchange(void*)` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `fcdlg::FCMacDialog::IsCheckboxChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 13 | function `fcdlg::FCMacDialog::IsRadioButtonChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCMacDialog::CheckFCDlgRadioButton(short, short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 16 | function `fcdlg::FCMacDialog::CheckFCDlgButton(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 17 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, char const*)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 18 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, char const*, int)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 19 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, FinString const&)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 20 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, FinUString const&)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 21 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, int)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 22 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, icu::UnicodeString const&)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 23 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, __CFString const*)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 24 | function `fcdlg::FCMacDialog::GetFCDlgItem(short) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 25 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, char*, int) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 26 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 27 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, FinString&, int) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 28 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, FinUString&, int) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 29 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 30 | function `fcdlg::FCMacDialog::GetFCDlgItemChar(short) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 31 | function `fcdlg::FCMacDialog::GetFCDlgItemCharForFont(short, short) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 32 | function `fcdlg::FCMacDialog::SetFCDlgItemChar(short, unsigned int)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 33 | function `fcdlg::FCMacDialog::SetFCDlgItemCharForFont(short, unsigned int, short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 34 | function `fcdlg::FCMacDialog::EnableFCDlgItem(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 35 | function `fcdlg::FCMacPropertySheet::EndDialog(int)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 36 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 37 | function `fcdlg::FCMacPropertySheet::SetActivePage(int)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 38 | function `fcdlg::FCMacPropertySheet::SetActivePage(fcdlg::FCFinPropertyPage*)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 39 | function `fcdlg::FCMacPropertySheet::HideFCDlgControl(short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 40 | function `fcdlg::FCMacPropertySheet::ShowFCDLGControl(short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 41 | function `fcdlg::FCMacPropertySheet::DisableFCDlgControl(short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 42 | function `fcdlg::FCMacPropertySheet::EnableFCDlgControl(short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 43 | function `fcdlg::FCMacPropertySheet::SetFCDlgFocus(short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 44 | function `fcdlg::FCMacPropertySheet::IsFCDlgItemEnabled(short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 45 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `UDurationPalette`

Vtable `0x102913248`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `UDurationPalette::~UDurationPalette()` | [623](623-SETUPWIZ.CPP.md) |
| 0 (0) | 1 | function `UDurationPalette::~UDurationPalette()` | [623](623-SETUPWIZ.CPP.md) |

</details>
