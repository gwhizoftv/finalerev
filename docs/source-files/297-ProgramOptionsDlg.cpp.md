# ProgramOptionsDlg.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 297 of 635 · previous: [DRAWPAGE.CPP](296-DRAWPAGE.CPP.md) · next: [STAFFLST.CPP](298-STAFFLST.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100505bd8` |
| End (exclusive) | `0x10050619c` |
| Bytes | 1,476 |
| Functions | 12 (14 names) |
| Static initializer | `__GLOBAL__sub_I_ProgramOptionsDlg.cpp` at `0x100505f68`, 564 bytes |
| Types | static initializer 1, constructor 2, destructor 3, method 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 12 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 11, file-local 1 |
| Main owners | `fcdlg::FCProgramOptionsDlg` 10, `fcdlg::FCDocumentOptionsDlg` 1, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 12, return types for 6; see [record layouts](record-layouts.md) |
| Data placed here | 27 objects: file-local static 23, static member 1, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 438 exact, plus at most 376 more |
| Exception tables | 1 (68 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100505bd8` | 52 | method | hidden | `fcdlg::FCProgramOptionsDlg::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:297` |
| `0x100505c0c` | 480 | constructor | hidden | `fcdlg::FCProgramOptionsDlg::FCProgramOptionsDlg(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:297` |
| `0x100505dec` | 4 | constructor | hidden | `fcdlg::FCProgramOptionsDlg::FCProgramOptionsDlg(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:297` |
| `0x100505df0` | 120 | destructor | hidden | `fcdlg::FCProgramOptionsDlg::~FCProgramOptionsDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:297` |
| `0x100505e68` | 4 | destructor | hidden | `fcdlg::FCProgramOptionsDlg::~FCProgramOptionsDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:297` |
| `0x100505e6c` | 20 | destructor | hidden | `fcdlg::FCProgramOptionsDlg::~FCProgramOptionsDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:297` |
| `0x100505e80` | 172 | method | hidden | `fcdlg::FCProgramOptionsDlg::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:297` |
| `0x100505f2c` | 4 | method | hidden | `fcdlg::FCProgramOptionsDlg::OnSelChangePageList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:297` |
| `0x100505f30` | 48 | method | hidden | `fcdlg::FCProgramOptionsDlg::SetActivePage(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:297` |
| `0x100505f60` | 4 | method | hidden | `fcdlg::FCProgramOptionsDlg::SaveOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:297` |
| `0x100505f64` | 4 | method | hidden | `fcdlg::FCDocumentOptionsDlg::SetActivePage(fcdlg::FCFinPropertyPage*)`<br>also `fcdlg::FCExpressionDesignerDlg::SetActivePage(fcdlg::FCFinPropertyPage*)`<br>also `fcdlg::FCProgramOptionsDlg::SetActivePage(fcdlg::FCFinPropertyPage*)` | — | 1. `fcdlg::FCFinPropertyPage*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:297` |
| `0x100505f68` | 564 | static initializer | file-local | `__GLOBAL__sub_I_ProgramOptionsDlg.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:297` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102868a39` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCProgramOptionsDlg` | most functions of `fcdlg::FCProgramOptionsDlg` are here |  | `N5fcdlg19FCProgramOptionsDlgE` |
| `0x1028eed88` | 384 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCProgramOptionsDlg` | used by code in this file only | 2 functions (`fcdlg::FCProgramOptionsDlg::FCProgramOptionsDlg`, `fcdlg::FCProgramOptionsDlg::~FCProgramOptionsDlg`) | 1 group, 46 slots; see Classes |
| `0x1028eef08` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCProgramOptionsDlg` | most functions of `fcdlg::FCProgramOptionsDlg` are here |  | single base: `fcdlg::FCFinListPropertySheet` (public) |
| `0x102b75f28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ProgramOptionsDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75f38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ProgramOptionsDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75f48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ProgramOptionsDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75f58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ProgramOptionsDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75f68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ProgramOptionsDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75f78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ProgramOptionsDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75f88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ProgramOptionsDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75f98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ProgramOptionsDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75fa8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ProgramOptionsDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75fb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ProgramOptionsDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75fc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ProgramOptionsDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75fd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ProgramOptionsDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75fe8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ProgramOptionsDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75ff8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ProgramOptionsDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b76008` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ProgramOptionsDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b76018` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ProgramOptionsDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b76028` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ProgramOptionsDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b76038` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ProgramOptionsDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b76048` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ProgramOptionsDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b76058` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ProgramOptionsDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b76068` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `DefWinBackgroundColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ProgramOptionsDlg.cpp`): write 8 at +0x0 | zero-filled |
| `0x102b76070` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `DefPaperBackgroundColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ProgramOptionsDlg.cpp`): write 8 at +0x0 | zero-filled |
| `0x102b76078` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `NULLDynString` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ProgramOptionsDlg.cpp`) | zero-filled |
| `0x102bc1bd8` | ≤ 8 | `__DATA,__common` | static member | hidden | `fcdlg::FCProgramOptionsDlg::m_nLastActivePage` | used by code in this file only | 2 functions (`fcdlg::FCProgramOptionsDlg::OnInitDialog`, `fcdlg::FCProgramOptionsDlg::SetActivePage`): read 4 at +0x0; write 4 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCProgramOptionsDlg`

Vtable `0x1028eed88`, 384 bytes, 1 group(s), 46 slot(s). Typeinfo: single base: `fcdlg::FCFinListPropertySheet` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCProgramOptionsDlg::~FCProgramOptionsDlg()` | [297](297-ProgramOptionsDlg.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCProgramOptionsDlg::~FCProgramOptionsDlg()` | [297](297-ProgramOptionsDlg.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacPropertySheet::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacPropertySheet::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacPropertySheet::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacDialog::OnCancel()` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 6 | function `fcdlg::FCMacPropertySheet::OnOK()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCProgramOptionsDlg::OnInitDialog()` | [297](297-ProgramOptionsDlg.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCProgramOptionsDlg::OnWM_COMMAND(int, int, long, long)` | [297](297-ProgramOptionsDlg.cpp.md) |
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
| 0 (0) | 36 | function `fcdlg::FCFinListPropertySheet::UpdateDialogTitle()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 37 | function `fcdlg::FCProgramOptionsDlg::SetActivePage(int)` | [297](297-ProgramOptionsDlg.cpp.md) |
| 0 (0) | 38 | function `fcdlg::FCDocumentOptionsDlg::SetActivePage(fcdlg::FCFinPropertyPage*)` | [297](297-ProgramOptionsDlg.cpp.md) |
| 0 (0) | 39 | function `fcdlg::FCMacPropertySheet::HideFCDlgControl(short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 40 | function `fcdlg::FCMacPropertySheet::ShowFCDLGControl(short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 41 | function `fcdlg::FCMacPropertySheet::DisableFCDlgControl(short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 42 | function `fcdlg::FCMacPropertySheet::EnableFCDlgControl(short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 43 | function `fcdlg::FCMacPropertySheet::SetFCDlgFocus(short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 44 | function `fcdlg::FCMacPropertySheet::IsFCDlgItemEnabled(short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 45 | function `fcdlg::FCProgramOptionsDlg::OnSelChangePageList()` | [297](297-ProgramOptionsDlg.cpp.md) |

</details>
