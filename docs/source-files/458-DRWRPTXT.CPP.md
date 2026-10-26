# DRWRPTXT.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 458 of 635 · previous: [DRAWKEY.CPP](457-DRAWKEY.CPP.md) · next: [SELECTRO.CPP](459-SELECTRO.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10078f3d4` |
| End (exclusive) | `0x1007916ec` |
| Bytes | 8,984 |
| Functions | 17 (17 names) |
| Static initializer | `__GLOBAL__sub_I_DRWRPTXT.CPP` at `0x1007914c8`, 548 bytes |
| Types | static initializer 1, method 1, namespace function 14, C++ function 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 18 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 14, file-local 3 |
| Main owners | `freg` 14, (unqualified) 2, `TextRepeatAssign` 1 |
| Cold parts at the end of the code | 1 (64 bytes) |
| Signatures | parameter types for 17, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 22 objects: file-local static 21, vtable 1 |
| Data bytes | 616 exact, plus at most 344 more |
| Exception tables | 14 (1,000 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10078f3d4` | 352 | namespace function | hidden | `freg::GetDemDataHFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:458` |
| `0x10078f534` | 300 | namespace function | hidden | `freg::SetRegistrationData(FinString const&, FinUString const&)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:458` |
| `0x10078f660` | 264 | namespace function | hidden | `freg::PopNetworkAuthorizationErrorMessage(freg::NetRegError, FinString const&)` | — | 1. `freg::NetRegError`<br>2. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:458` |
| `0x10078f768` | 192 | namespace function | hidden | `freg::DoFinishAuthorizationWizard(fcdlg::FCWizardPage&)` | — | 1. `fcdlg::FCWizardPage&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:458` |
| `0x10078f828` | 60 | namespace function | hidden | `freg::WantRetryInternetConnection(EWND, int, unsigned short)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `int`<br>3. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:458` |
| `0x10078f864` | 540 | namespace function | hidden | `freg::DoInternetAuthorization(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:458` |
| `0x10078fa80` | 616 | namespace function | hidden | `freg::RequestDealerURL(FinString&, FinString&, FinString&)` | — | 1. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString))<br>3. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:458` |
| `0x10078fce8` | 2,076 | namespace function | file-local | `freg::TransmitAuthorizationQueryToServer(FinString&, FinString&, FinString&)` | — | 1. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString))<br>3. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:458` |
| `0x100790504` | 476 | namespace function | hidden | `freg::MakeURLQueryKeyValuePair(FinString const&, FinString const&, bool)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:458` |
| `0x1007906e0` | 460 | namespace function | hidden | `freg::DownloadDataFromURL(FinString const&, unsigned char*, int, CFStreamError&)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `unsigned char*`<br>3. `int`<br>4. `CFStreamError&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:458` |
| `0x1007908ac` | 808 | namespace function | hidden | `freg::ParseRequestDealerURLResponse(FinString const&, FinString&, FinString&, FinString&)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString))<br>3. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString))<br>4. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:458` |
| `0x100790bd4` | 116 | namespace function | hidden | `freg::MakeURLQueryKeyValuePair(FinString const&, FinUString const&, bool)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:458` |
| `0x100790c48` | 672 | namespace function | hidden | `freg::ParseAuthorizationResponseFromServer(char const*, FinString&)` | — | 1. `char const*`<br>2. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:458` |
| `0x100790ee8` | 272 | namespace function | file-local | `freg::GetXMLTagContents(FinString const&, FinString const&, FinString const&)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>3. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:458` |
| `0x100790ff8` | 348 | C++ function | hidden | `RegisterPerformanceLoggerCategoryEditLabels()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:458` |
| `0x100791154` | 884 | method | hidden | `TextRepeatAssign::DrawRepeatText(short, int, int, ENIGMAFONT const&, bool, bool, short) const` | — | 1. `short`<br>2. `int`<br>3. `int`<br>4. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>5. `bool`<br>6. `bool`<br>7. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:458` |
| `0x1007914c8` | 548 | static initializer | file-local | `__GLOBAL__sub_I_DRWRPTXT.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:458` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b18aec` | 64 | cold clone | file-local | `freg::SetRegistrationData(FinString const&, FinUString const&) (.cold.1)`<br>part of `0x10078f534` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10078f534; range-inference:458` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028fe668` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::RegistrationWizardSuccessDlg` | used by code in this file only | 1 function (`freg::DoFinishAuthorizationWizard`) | 1 group, 75 slots; see Classes |
| `0x102b8e560` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRWRPTXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e570` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRWRPTXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e580` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRWRPTXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e590` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRWRPTXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e5a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRWRPTXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e5b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRWRPTXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e5c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRWRPTXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e5d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRWRPTXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e5e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRWRPTXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e5f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRWRPTXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e600` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRWRPTXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e610` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRWRPTXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e620` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRWRPTXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e630` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRWRPTXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e640` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRWRPTXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e650` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRWRPTXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e660` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRWRPTXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e670` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRWRPTXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e680` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRWRPTXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e690` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRWRPTXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e6a0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DRWRPTXT.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::RegistrationWizardSuccessDlg`

Vtable `0x1028fe668`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 1 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCFinaleDialog::OnCancel()` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 6 | function `fcdlg::FCFinaleDialog::OnOK()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCMacDialog::OnInitDialog()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 12 | function `fcdlg::FCMacDialog::IsCheckboxChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 13 | function `fcdlg::FCMacDialog::IsRadioButtonChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCMacDialog::CheckFCDlgRadioButton(short, short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 16 | function `fcdlg::FCMacDialog::CheckFCDlgButton(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 17 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 18 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 19 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 20 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinUString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 21 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 22 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, icu::UnicodeString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 23 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, __CFString const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 24 | function `fcdlg::FCFinaleDialog::GetFCDlgItem(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 25 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, char*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 26 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 27 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 28 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinUString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 29 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 30 | function `fcdlg::FCFinaleDialog::GetFCDlgItemChar(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 31 | function `fcdlg::FCFinaleDialog::GetFCDlgItemCharForFont(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 32 | function `fcdlg::FCFinaleDialog::SetFCDlgItemChar(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 33 | function `fcdlg::FCFinaleDialog::SetFCDlgItemCharForFont(short, unsigned int, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 34 | function `fcdlg::FCMacDialog::EnableFCDlgItem(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 35 | function `fcdlg::FCFinaleDialog::SetFCDlgItemBlank(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 36 | function `fcdlg::FCFinaleDialog::IsFCDlgItemBlank(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 37 | function `fcdlg::FCFinaleDialog::WhichRadioIsChecked(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 38 | function `fcdlg::FCFinaleDialog::SetFCDlgFocus(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 39 | function `fcdlg::FCFinaleDialog::ResetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 40 | function `fcdlg::FCFinaleDialog::SetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 41 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 42 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTwobyte(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 43 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUtwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 44 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUtwobyte(short, unsigned short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 45 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 46 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFourbyte(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 47 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUfourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 48 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUfourbyte(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 49 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFloat(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 50 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFloat(short, float, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 51 | function `fcdlg::FCFinaleDialog::GetFCDlgItemDouble(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 52 | function `fcdlg::FCFinaleDialog::SetFCDlgItemDouble(short, double, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 53 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTextLength(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 54 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTextLimit(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 55 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUser(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 56 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 57 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 58 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 59 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 60 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUser(short, double, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 61 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 62 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 63 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 64 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 65 | function `fcdlg::FCFinaleDialog::GetControlRect(short, EHRECT&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 66 | function `fcdlg::FCFinaleDialog::ShowFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 67 | function `fcdlg::FCFinaleDialog::HideFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 68 | function `fcdlg::FCFinaleDialog::ShowHideFCDlgControl(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 69 | function `fcdlg::FCFinaleDialog::UpdateFCDlgControl(short, bool, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 70 | function `fcdlg::FCFinaleDialog::DisableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 71 | function `fcdlg::FCFinaleDialog::EnableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 72 | function `fcdlg::FCFinaleDialog::SetFCDlgControlState(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 73 | function `fcdlg::FCFinaleDialog::DestroyFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 74 | function `fcdlg::FCFinaleDialog::IsFCDlgItemEnabled(short)` | [32](032-UDOCUMENT.CPP.md) |

</details>
