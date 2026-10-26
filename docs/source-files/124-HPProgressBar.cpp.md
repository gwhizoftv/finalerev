# HPProgressBar.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 124 of 635 · previous: [RepeatBack.cpp](123-RepeatBack.cpp.md) · next: [PINTPROC.CPP](125-PINTPROC.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1002240e0` |
| End (exclusive) | `0x100225208` |
| Bytes | 4,392 |
| Functions | 12 (12 names) |
| Static initializer | `__GLOBAL__sub_I_HPProgressBar.cpp` at `0x100224b6c`, 1,692 bytes |
| Types | static initializer 1, method 8, C++ function 2, C function 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 12 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 10, file-local 2 |
| Main owners | `fcdlg::HPProgressDlg` 8, (unqualified) 4 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 11, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 29 objects: file-local static 21, function-local static 2, guard variable 2, qualified variable 1, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 664 exact, plus at most 1,072 more |
| Exception tables | 4 (260 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1002240e0` | 160 | C++ function | hidden | `HPProgressCallBack(humanplayback::ProgressStage, double)` | — | 1. `humanplayback::ProgressStage`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:124` |
| `0x100224180` | 148 | method | hidden | `fcdlg::HPProgressDlg::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:124` |
| `0x100224214` | 252 | method | hidden | `fcdlg::HPProgressDlg::ShowWindow(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:124` |
| `0x100224310` | 972 | method | hidden | `fcdlg::HPProgressDlg::SetProgress(humanplayback::ProgressStage, double)` | — | 1. `humanplayback::ProgressStage`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:124` |
| `0x1002246dc` | 216 | method | hidden | `fcdlg::HPProgressDlg::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:124` |
| `0x1002247b4` | 36 | method | hidden | `fcdlg::HPProgressDlg::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:124` |
| `0x1002247d8` | 556 | method | hidden | `fcdlg::HPProgressDlg::SetTextAndPosition(FinUString const&, double)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:124` |
| `0x100224a04` | 188 | method | hidden | `fcdlg::HPProgressDlg::AddToPosition(double)` | — | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:124` |
| `0x100224ac0` | 104 | method | hidden | `fcdlg::HPProgressDlg::UpdateUIElements(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:124` |
| `0x100224b28` | 12 | C++ function | hidden | `GetHPProgCallback()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:124` |
| `0x100224b34` | 56 | C function | file-local | `___cxx_global_array_dtor` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:124` |
| `0x100224b6c` | 1,692 | static initializer | file-local | `__GLOBAL__sub_I_HPProgressBar.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:124` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10285b434` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::HPProgressDlg` | most functions of `fcdlg::HPProgressDlg` are here |  | `N5fcdlg13HPProgressDlgE` |
| `0x1028d9b60` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::HPProgressDlg` | used by code in this file only | 1 function (`fcdlg::HPProgressDlg::GetInstance`) | 1 group, 75 slots; see Classes |
| `0x1028d9dc8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::HPProgressDlg` | most functions of `fcdlg::HPProgressDlg` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x1029e9170` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HPProgressBar.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9180` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HPProgressBar.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9190` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HPProgressBar.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e91a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HPProgressBar.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e91b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HPProgressBar.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e91c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HPProgressBar.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e91d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HPProgressBar.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e91e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HPProgressBar.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e91f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HPProgressBar.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9200` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HPProgressBar.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9210` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HPProgressBar.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9220` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HPProgressBar.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9230` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HPProgressBar.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9240` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HPProgressBar.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9250` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HPProgressBar.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9260` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HPProgressBar.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9270` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HPProgressBar.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9280` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HPProgressBar.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9290` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HPProgressBar.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e92a0` | ≤ 12 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HPProgressBar.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e92ac` | ≤ 692 | `__DATA,__bss` | file-local static | file-local | `_presets` | used only by code in this file | 2 functions (`___cxx_global_array_dtor`, `__GLOBAL__sub_I_HPProgressBar.cpp`) | zero-filled |
| `0x1029e9560` | ≤ 16 | `__DATA,__bss` | function-local static | file-local | `fcdlg::HPProgressDlg::SetTextAndPosition(FinUString const&, double)::limiter` | static in `fcdlg::HPProgressDlg::SetTextAndPosition(FinUString const&, double)` | 1 function (`fcdlg::HPProgressDlg::SetTextAndPosition`): write 16 at +0x0 | zero-filled |
| `0x1029e9570` | ≤ 16 | `__DATA,__bss` | guard variable | file-local | `guard variable for fcdlg::HPProgressDlg::SetTextAndPosition(FinUString const&, double)::limiter` | static in `fcdlg::HPProgressDlg::SetTextAndPosition(FinUString const&, double)` | 1 function (`fcdlg::HPProgressDlg::SetTextAndPosition`) | zero-filled |
| `0x1029e9580` | ≤ 16 | `__DATA,__bss` | function-local static | file-local | `fcdlg::HPProgressDlg::AddToPosition(double)::limiter` | static in `fcdlg::HPProgressDlg::AddToPosition(double)` | 1 function (`fcdlg::HPProgressDlg::AddToPosition`): write 16 at +0x0 | zero-filled |
| `0x1029e9590` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for fcdlg::HPProgressDlg::AddToPosition(double)::limiter` | static in `fcdlg::HPProgressDlg::AddToPosition(double)` | 1 function (`fcdlg::HPProgressDlg::AddToPosition`) | zero-filled |
| `0x102bbdcb8` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `fcdlg::HPProgressDlg::instance_` | used by code in this file only | 2 functions (`HPProgressCallBack`, `fcdlg::HPProgressDlg::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::HPProgressDlg`

Vtable `0x1028d9b60`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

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
| 0 (0) | 7 | function `fcdlg::HPProgressDlg::OnInitDialog()` | [124](124-HPProgressBar.cpp.md) |
| 0 (0) | 8 | function `fcdlg::HPProgressDlg::OnWM_COMMAND(int, int, long, long)` | [124](124-HPProgressBar.cpp.md) |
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
