# FRETITEMSDIALOG.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 87 of 635 · previous: [ScoreManagerInstrumentsView.cpp](086-ScoreManagerInstrumentsView.cpp.md) · next: [TextOptionsPage.cpp](088-TextOptionsPage.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10017e368` |
| End (exclusive) | `0x10017ed34` |
| Bytes | 2,508 |
| Functions | 16 (74 names) |
| Static initializer | `__GLOBAL__sub_I_FRETITEMSDIALOG.CPP` at `0x10017eb10`, 548 bytes |
| Types | static initializer 1, constructor 2, destructor 2, method 11 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 16 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 15, file-local 1 |
| Main owners | `fcdlg::FCFretItemsDialog` 13, `fcdlg::AHPWarningMessage` 2, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 16, return types for 5; see [record layouts](record-layouts.md) |
| Data placed here | 24 objects: file-local static 21, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 668 exact, plus at most 344 more |
| Exception tables | 3 (56 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10017e368` | 104 | constructor | hidden | `fcdlg::FCFretItemsDialog::FCFretItemsDialog(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:87` |
| `0x10017e3d0` | 4 | constructor | hidden | `fcdlg::FCFretItemsDialog::FCFretItemsDialog(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:87` |
| `0x10017e3d4` | 156 | method | hidden | `fcdlg::FCFretItemsDialog::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:87` |
| `0x10017e470` | 132 | method | hidden | `fcdlg::FCFretItemsDialog::OnSelectBarre()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:87` |
| `0x10017e4f4` | 132 | method | hidden | `fcdlg::FCFretItemsDialog::OnSelectClosed()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:87` |
| `0x10017e578` | 132 | method | hidden | `fcdlg::FCFretItemsDialog::OnSelectMuted()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:87` |
| `0x10017e5fc` | 132 | method | hidden | `fcdlg::FCFretItemsDialog::OnSelectOpen()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:87` |
| `0x10017e680` | 132 | method | hidden | `fcdlg::FCFretItemsDialog::OnSelectCustom()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:87` |
| `0x10017e704` | 252 | method | hidden | `fcdlg::FCFretItemsDialog::OnSetFingFont()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:87` |
| `0x10017e800` | 244 | method | hidden | `fcdlg::FCFretItemsDialog::OnSetFretFont()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:87` |
| `0x10017e8f4` | 296 | method | hidden | `fcdlg::FCFretItemsDialog::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:87` |
| `0x10017ea1c` | 120 | method | hidden | `fcdlg::FCFretItemsDialog::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:87` |
| `0x10017ea94` | 100 | method | hidden | `fcdlg::FCFretItemsDialog::OnCancel()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:87` |
| `0x10017eaf8` | 4 | destructor | hidden | `fcdlg::AHPWarningMessage::~AHPWarningMessage()`<br>also `fcdlg::FCDataCheckFileMaintDialog::~FCDataCheckFileMaintDialog()`<br>also `fcdlg::FCDiatonicInstDlg::~FCDiatonicInstDlg()`<br>also `fcdlg::FCDocOptLoadLibMessage::~FCDocOptLoadLibMessage()`<br>also `fcdlg::FCExpressionAlignmentWarning::~FCExpressionAlignmentWarning()`<br>also `fcdlg::FCFretItemsDialog::~FCFretItemsDialog()`<br>also `fcdlg::FCHyperLastTempoDlg::~FCHyperLastTempoDlg()`<br>also `fcdlg::FCInsertSystems::~FCInsertSystems()`<br>also `fcdlg::FCMidiTabChannelsDlg::~FCMidiTabChannelsDlg()`<br>also `fcdlg::FCMissingFontAnnotationFileDialog::~FCMissingFontAnnotationFileDialog()`<br>also `fcdlg::FCNewPartPrefsDlg::~FCNewPartPrefsDlg()`<br>also `fcdlg::FCPartVoicingDlg::~FCPartVoicingDlg()`<br>also `fcdlg::FCPgLayoutEditPageMargins::~FCPgLayoutEditPageMargins()`<br>also `fcdlg::FCSaveLibMessage::~FCSaveLibMessage()`<br>also `fcdlg::FCSimpleTupletDialog::~FCSimpleTupletDialog()`<br>also `fcdlg::FCSimpleWaitforKeyDlg::~FCSimpleWaitforKeyDlg()`<br>also `fcdlg::FCSpaceSystemsEvenly::~FCSpaceSystemsEvenly()`<br>also `fcdlg::FCSpacingWidthsDlg::~FCSpacingWidthsDlg()`<br>also `fcdlg::FCStemSettingsDlg::~FCStemSettingsDlg()`<br>also `fcdlg::FCWordExtensionDlg::~FCWordExtensionDlg()`<br>also `fcdlg::HPProgressDlg::~HPProgressDlg()`<br>also `fcdlg::HPWarningMessage::~HPWarningMessage()`<br>also `fcdlg::PlogueEngineFailError::~PlogueEngineFailError()`<br>also `fcdlg::PlogueEngineRateError::~PlogueEngineRateError()`<br>also `fcdlg::RegistrationWizardSerialNumHelp::~RegistrationWizardSerialNumHelp()`<br>also `fcdlg::RegistrationWizardSuccessDlg::~RegistrationWizardSuccessDlg()`<br>also `fcdlg::RehearsalMarkSetDialog::~RehearsalMarkSetDialog()`<br>also `fcdlg::SymbolFontWarningDlg::~SymbolFontWarningDlg()`<br>also `fcdlg::UsageTrackingOptInDlg::~UsageTrackingOptInDlg()`<br>also `freg::FCSavePrintDisabledDialog::~FCSavePrintDisabledDialog()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:87` |
| `0x10017eafc` | 20 | destructor | hidden | `fcdlg::AHPWarningMessage::~AHPWarningMessage()`<br>also `fcdlg::FCDataCheckFileMaintDialog::~FCDataCheckFileMaintDialog()`<br>also `fcdlg::FCDiatonicInstDlg::~FCDiatonicInstDlg()`<br>also `fcdlg::FCDocOptLoadLibMessage::~FCDocOptLoadLibMessage()`<br>also `fcdlg::FCExpressionAlignmentWarning::~FCExpressionAlignmentWarning()`<br>also `fcdlg::FCFretItemsDialog::~FCFretItemsDialog()`<br>also `fcdlg::FCHyperLastTempoDlg::~FCHyperLastTempoDlg()`<br>also `fcdlg::FCInsertSystems::~FCInsertSystems()`<br>also `fcdlg::FCMidiTabChannelsDlg::~FCMidiTabChannelsDlg()`<br>also `fcdlg::FCMissingFontAnnotationFileDialog::~FCMissingFontAnnotationFileDialog()`<br>also `fcdlg::FCNewPartPrefsDlg::~FCNewPartPrefsDlg()`<br>also `fcdlg::FCPartVoicingDlg::~FCPartVoicingDlg()`<br>also `fcdlg::FCPgLayoutEditPageMargins::~FCPgLayoutEditPageMargins()`<br>also `fcdlg::FCSaveLibMessage::~FCSaveLibMessage()`<br>also `fcdlg::FCSimpleTupletDialog::~FCSimpleTupletDialog()`<br>also `fcdlg::FCSimpleWaitforKeyDlg::~FCSimpleWaitforKeyDlg()`<br>also `fcdlg::FCSpaceSystemsEvenly::~FCSpaceSystemsEvenly()`<br>also `fcdlg::FCSpacingWidthsDlg::~FCSpacingWidthsDlg()`<br>also `fcdlg::FCStemSettingsDlg::~FCStemSettingsDlg()`<br>also `fcdlg::FCWordExtensionDlg::~FCWordExtensionDlg()`<br>also `fcdlg::HPProgressDlg::~HPProgressDlg()`<br>also `fcdlg::HPWarningMessage::~HPWarningMessage()`<br>also `fcdlg::PlogueEngineFailError::~PlogueEngineFailError()`<br>also `fcdlg::PlogueEngineRateError::~PlogueEngineRateError()`<br>also `fcdlg::RegistrationWizardSerialNumHelp::~RegistrationWizardSerialNumHelp()`<br>also `fcdlg::RegistrationWizardSuccessDlg::~RegistrationWizardSuccessDlg()`<br>also `fcdlg::RehearsalMarkSetDialog::~RehearsalMarkSetDialog()`<br>also `fcdlg::SymbolFontWarningDlg::~SymbolFontWarningDlg()`<br>also `fcdlg::UsageTrackingOptInDlg::~UsageTrackingOptInDlg()`<br>also `freg::FCSavePrintDisabledDialog::~FCSavePrintDisabledDialog()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:87` |
| `0x10017eb10` | 548 | static initializer | file-local | `__GLOBAL__sub_I_FRETITEMSDIALOG.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:87` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10285967e` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCFretItemsDialog` | most functions of `fcdlg::FCFretItemsDialog` are here |  | `N5fcdlg17FCFretItemsDialogE` |
| `0x1028d6e10` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCFretItemsDialog` | used by code in this file only | 1 function (`fcdlg::FCFretItemsDialog::FCFretItemsDialog`) | 1 group, 75 slots; see Classes |
| `0x1028d7078` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCFretItemsDialog` | most functions of `fcdlg::FCFretItemsDialog` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x1029e4dd0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETITEMSDIALOG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4de0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETITEMSDIALOG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4df0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETITEMSDIALOG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4e00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETITEMSDIALOG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4e10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETITEMSDIALOG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4e20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETITEMSDIALOG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4e30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETITEMSDIALOG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4e40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETITEMSDIALOG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4e50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETITEMSDIALOG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4e60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETITEMSDIALOG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4e70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETITEMSDIALOG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4e80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETITEMSDIALOG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4e90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETITEMSDIALOG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4ea0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETITEMSDIALOG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4eb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETITEMSDIALOG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4ec0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETITEMSDIALOG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4ed0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETITEMSDIALOG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4ee0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETITEMSDIALOG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4ef0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETITEMSDIALOG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4f00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETITEMSDIALOG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4f10` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETITEMSDIALOG.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCFretItemsDialog`

Vtable `0x1028d6e10`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 1 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCFretItemsDialog::OnCancel()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 6 | function `fcdlg::FCFretItemsDialog::OnOK()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 7 | function `fcdlg::FCFretItemsDialog::OnInitDialog()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 8 | function `fcdlg::FCFretItemsDialog::OnWM_COMMAND(int, int, long, long)` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCMacDialog::DoDataExchange(void*)` | [2](002-findata.cpp.md) |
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
