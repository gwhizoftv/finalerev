# NTSHPDLG.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 380 of 635 · previous: [SMPOptionsMarkup.cpp](379-SMPOptionsMarkup.cpp.md) · next: [TMIDIDLG.CPP](381-TMIDIDLG.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10066fde4` |
| End (exclusive) | `0x100671190` |
| Bytes | 5,036 |
| Functions | 25 (25 names) |
| Static initializer | `__GLOBAL__sub_I_NTSHPDLG.CPP` at `0x100670f6c`, 548 bytes |
| Types | static initializer 1, constructor 1, method 20, namespace function 3 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 25 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 23, file-local 2 |
| Main owners | `edlg::NoteShapeData` 12, `fcdlg::FCMissingFontAnnotationFileDialog` 9, `edlg` 3, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 25, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 24 objects: file-local static 21, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 716 exact, plus at most 344 more |
| Exception tables | 4 (80 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10066fde4` | 152 | method | hidden | `fcdlg::FCMissingFontAnnotationFileDialog::Start(EngineInterface::DialogData*)` | — | 1. `EngineInterface::DialogData*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:380` |
| `0x10066fe7c` | 72 | method | hidden | `fcdlg::FCMissingFontAnnotationFileDialog::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:380` |
| `0x10066fec4` | 72 | method | hidden | `fcdlg::FCMissingFontAnnotationFileDialog::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:380` |
| `0x10066ff0c` | 12 | method | hidden | `fcdlg::FCMissingFontAnnotationFileDialog::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:380` |
| `0x10066ff18` | 164 | method | hidden | `fcdlg::FCMissingFontAnnotationFileDialog::OnAutoGenerate()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:380` |
| `0x10066ffbc` | 120 | method | hidden | `fcdlg::FCMissingFontAnnotationFileDialog::OnSelectFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:380` |
| `0x100670034` | 4 | method | hidden | `fcdlg::FCMissingFontAnnotationFileDialog::OnSaveGeneratedFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:380` |
| `0x100670038` | 12 | method | hidden | `fcdlg::FCMissingFontAnnotationFileDialog::OnCancel()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:380` |
| `0x100670044` | 120 | method | hidden | `fcdlg::FCMissingFontAnnotationFileDialog::OnOpenWithoutFANFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:380` |
| `0x1006700bc` | 288 | namespace function | hidden | `edlg::StaffNoteShapeDialog(EWND, short, ENIGMAFONT const&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short`<br>3. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:380` |
| `0x1006701dc` | 664 | namespace function | file-local | `edlg::StaffNoteShapeBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:380` |
| `0x100670474` | 296 | namespace function | hidden | `edlg::StaffStyleNoteShapeDialog(EWND, short, ENIGMAFONT const&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short`<br>3. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:380` |
| `0x10067059c` | 352 | method | hidden | `edlg::NoteShapeData::InitNoteShapeDialog(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:380` |
| `0x1006706fc` | 244 | method | hidden | `edlg::NoteShapeData::UpdateRadioButtons(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:380` |
| `0x1006707f0` | 536 | method | hidden | `edlg::NoteShapeData::InstallSymbol(EDLG, edlg::NoteheadIdx, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `edlg::NoteheadIdx`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:380` |
| `0x100670a08` | 120 | method | hidden | `edlg::NoteShapeData::DoOKButton(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:380` |
| `0x100670a80` | 164 | method | hidden | `edlg::NoteShapeData::ExtractSymbol(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:380` |
| `0x100670b24` | 128 | method | hidden | `edlg::NoteShapeData::DoNoteheadPopup(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:380` |
| `0x100670ba4` | 260 | method | hidden | `edlg::NoteShapeData::DoScaleDegreeText(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:380` |
| `0x100670ca8` | 160 | method | hidden | `edlg::NoteShapeData::DoSpin(EDLG, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:380` |
| `0x100670d48` | 192 | method | hidden | `edlg::NoteShapeData::DoSymbolButton(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:380` |
| `0x100670e08` | 104 | method | hidden | `edlg::NoteShapeData::GetScaleDegreeFromPitchPopup(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:380` |
| `0x100670e70` | 124 | method | hidden | `edlg::NoteShapeData::DoPitchPopup(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:380` |
| `0x100670eec` | 128 | constructor | hidden | `edlg::NoteShapeData::NoteShapeData()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:380` |
| `0x100670f6c` | 548 | static initializer | file-local | `__GLOBAL__sub_I_NTSHPDLG.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:380` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286cae1` | 44 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCMissingFontAnnotationFileDialog` | most functions of `fcdlg::FCMissingFontAnnotationFileDialog` are here |  | `N5fcdlg33FCMissingFontAnnotationFileDialogE` |
| `0x1028f7d20` | 648 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCMissingFontAnnotationFileDialog` | used by code in this file only | 1 function (`fcdlg::FCMissingFontAnnotationFileDialog::Start`) | 1 group, 79 slots; see Classes |
| `0x1028f7fa8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCMissingFontAnnotationFileDialog` | most functions of `fcdlg::FCMissingFontAnnotationFileDialog` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x102b7da80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NTSHPDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7da90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NTSHPDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7daa0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NTSHPDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7dab0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NTSHPDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7dac0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NTSHPDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7dad0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NTSHPDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7dae0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NTSHPDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7daf0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NTSHPDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7db00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NTSHPDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7db10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NTSHPDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7db20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NTSHPDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7db30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NTSHPDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7db40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NTSHPDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7db50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NTSHPDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7db60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NTSHPDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7db70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NTSHPDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7db80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NTSHPDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7db90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NTSHPDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7dba0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NTSHPDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7dbb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NTSHPDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7dbc0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NTSHPDLG.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCMissingFontAnnotationFileDialog`

Vtable `0x1028f7d20`, 648 bytes, 1 group(s), 79 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 1 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMissingFontAnnotationFileDialog::OnCancel()` | [380](380-NTSHPDLG.CPP.md) |
| 0 (0) | 6 | function `fcdlg::FCMissingFontAnnotationFileDialog::OnOK()` | [380](380-NTSHPDLG.CPP.md) |
| 0 (0) | 7 | function `fcdlg::FCMissingFontAnnotationFileDialog::OnInitDialog()` | [380](380-NTSHPDLG.CPP.md) |
| 0 (0) | 8 | function `fcdlg::FCMissingFontAnnotationFileDialog::OnWM_COMMAND(int, int, long, long)` | [380](380-NTSHPDLG.CPP.md) |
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
| 0 (0) | 75 | function `fcdlg::FCMissingFontAnnotationFileDialog::OnSelectFile()` | [380](380-NTSHPDLG.CPP.md) |
| 0 (0) | 76 | function `fcdlg::FCMissingFontAnnotationFileDialog::OnAutoGenerate()` | [380](380-NTSHPDLG.CPP.md) |
| 0 (0) | 77 | function `fcdlg::FCMissingFontAnnotationFileDialog::OnOpenWithoutFANFile()` | [380](380-NTSHPDLG.CPP.md) |
| 0 (0) | 78 | function `fcdlg::FCMissingFontAnnotationFileDialog::OnSaveGeneratedFile()` | [380](380-NTSHPDLG.CPP.md) |

</details>
