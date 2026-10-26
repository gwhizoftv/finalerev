# `fcdlg::FCDocumentOptionsDlg`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 12, destructor 3, constructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028f4050`, 46 slots in its first group | decoded vtable |
| Base classes | `fcdlg::FCFinListPropertySheet` (public) | typeinfo |
| Functions | 14 in 2 file ranges | [353](../../source-files/353-GETKEY.CPP.md) (13), [297](../../source-files/297-ProgramOptionsDlg.cpp.md) (1) |
| Declared in the header | 14 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 3 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `fcdlg::FCDocumentOptionsDlg::~FCDocumentOptionsDlg()` | [353](../../source-files/353-GETKEY.CPP.md) |
| 1 | function `fcdlg::FCDocumentOptionsDlg::~FCDocumentOptionsDlg()` | [353](../../source-files/353-GETKEY.CPP.md) |
| 2 | function `fcdlg::FCMacPropertySheet::DoModal()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 3 | function `fcdlg::FCMacPropertySheet::DoModeless(EWND)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 4 | function `fcdlg::FCMacPropertySheet::EndModeless()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 5 | function `fcdlg::FCMacDialog::OnCancel()` | [389](../../source-files/389-FDEBUG.CPP.md) |
| 6 | function `fcdlg::FCMacPropertySheet::OnOK()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 7 | function `fcdlg::FCDocumentOptionsDlg::OnInitDialog()` | [353](../../source-files/353-GETKEY.CPP.md) |
| 8 | function `fcdlg::FCDocumentOptionsDlg::OnWM_COMMAND(int, int, long, long)` | [353](../../source-files/353-GETKEY.CPP.md) |
| 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](../../source-files/002-findata.cpp.md) |
| 11 | function `fcdlg::FCMacDialog::DoDataExchange(void*)` | [2](../../source-files/002-findata.cpp.md) |
| 12 | function `fcdlg::FCMacDialog::IsCheckboxChecked(short) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 13 | function `fcdlg::FCMacDialog::IsRadioButtonChecked(short) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](../../source-files/002-findata.cpp.md) |
| 15 | function `fcdlg::FCMacDialog::CheckFCDlgRadioButton(short, short, short)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 16 | function `fcdlg::FCMacDialog::CheckFCDlgButton(short, short)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 17 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, char const*)` | [389](../../source-files/389-FDEBUG.CPP.md) |
| 18 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, char const*, int)` | [389](../../source-files/389-FDEBUG.CPP.md) |
| 19 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, FinString const&)` | [389](../../source-files/389-FDEBUG.CPP.md) |
| 20 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, FinUString const&)` | [389](../../source-files/389-FDEBUG.CPP.md) |
| 21 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, int)` | [389](../../source-files/389-FDEBUG.CPP.md) |
| 22 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, icu::UnicodeString const&)` | [389](../../source-files/389-FDEBUG.CPP.md) |
| 23 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, __CFString const*)` | [389](../../source-files/389-FDEBUG.CPP.md) |
| 24 | function `fcdlg::FCMacDialog::GetFCDlgItem(short) const` | [389](../../source-files/389-FDEBUG.CPP.md) |
| 25 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, char*, int) const` | [389](../../source-files/389-FDEBUG.CPP.md) |
| 26 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [2](../../source-files/002-findata.cpp.md) |
| 27 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, FinString&, int) const` | [389](../../source-files/389-FDEBUG.CPP.md) |
| 28 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, FinUString&, int) const` | [389](../../source-files/389-FDEBUG.CPP.md) |
| 29 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [389](../../source-files/389-FDEBUG.CPP.md) |
| 30 | function `fcdlg::FCMacDialog::GetFCDlgItemChar(short) const` | [389](../../source-files/389-FDEBUG.CPP.md) |
| 31 | function `fcdlg::FCMacDialog::GetFCDlgItemCharForFont(short, short) const` | [389](../../source-files/389-FDEBUG.CPP.md) |
| 32 | function `fcdlg::FCMacDialog::SetFCDlgItemChar(short, unsigned int)` | [389](../../source-files/389-FDEBUG.CPP.md) |
| 33 | function `fcdlg::FCMacDialog::SetFCDlgItemCharForFont(short, unsigned int, short)` | [389](../../source-files/389-FDEBUG.CPP.md) |
| 34 | function `fcdlg::FCMacDialog::EnableFCDlgItem(short, bool)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 35 | function `fcdlg::FCMacPropertySheet::EndDialog(int)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 36 | function `fcdlg::FCFinListPropertySheet::UpdateDialogTitle()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 37 | function `fcdlg::FCDocumentOptionsDlg::SetActivePage(int)` | [353](../../source-files/353-GETKEY.CPP.md) |
| 38 | function `fcdlg::FCDocumentOptionsDlg::SetActivePage(fcdlg::FCFinPropertyPage*)` | [297](../../source-files/297-ProgramOptionsDlg.cpp.md) |
| 39 | function `fcdlg::FCMacPropertySheet::HideFCDlgControl(short)` | [389](../../source-files/389-FDEBUG.CPP.md) |
| 40 | function `fcdlg::FCMacPropertySheet::ShowFCDLGControl(short)` | [389](../../source-files/389-FDEBUG.CPP.md) |
| 41 | function `fcdlg::FCMacPropertySheet::DisableFCDlgControl(short)` | [389](../../source-files/389-FDEBUG.CPP.md) |
| 42 | function `fcdlg::FCMacPropertySheet::EnableFCDlgControl(short)` | [389](../../source-files/389-FDEBUG.CPP.md) |
| 43 | function `fcdlg::FCMacPropertySheet::SetFCDlgFocus(short)` | [389](../../source-files/389-FDEBUG.CPP.md) |
| 44 | function `fcdlg::FCMacPropertySheet::IsFCDlgItemEnabled(short)` | [389](../../source-files/389-FDEBUG.CPP.md) |
| 45 | function `fcdlg::FCDocumentOptionsDlg::OnSelChangePageList()` | [353](../../source-files/353-GETKEY.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100505f64` | `fcdlg::FCDocumentOptionsDlg::SetActivePage(fcdlg::FCFinPropertyPage*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [297](../../source-files/297-ProgramOptionsDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:297` |
| `0x10060fe2c` | `fcdlg::FCDocumentOptionsDlg::OnWM_COMMAND(int, int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [353](../../source-files/353-GETKEY.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:353` |
| `0x10060fe94` | `fcdlg::FCDocumentOptionsDlg::OnSelChangeMeasurementUnitsPopup()` | method | `unknown_return_t` **slot** | none | [353](../../source-files/353-GETKEY.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:353` |
| `0x10060ff10` | `fcdlg::FCDocumentOptionsDlg::OnLoadLibrary()` | method | `unknown_return_t` **slot** | none | [353](../../source-files/353-GETKEY.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:353` |
| `0x100610074` | `fcdlg::FCDocumentOptionsDlg::OnSaveLibrary()` | method | `unknown_return_t` **slot** | none | [353](../../source-files/353-GETKEY.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:353` |
| `0x10061012c` | `fcdlg::FCDocumentOptionsDlg::AddPages()` | method | `unknown_return_t` **slot** | none | [353](../../source-files/353-GETKEY.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:353` |
| `0x1006109c4` | `fcdlg::FCDocumentOptionsDlg::FCDocumentOptionsDlg(short)` | constructor | none | `a1` **slots** | [353](../../source-files/353-GETKEY.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:353` |
| `0x100610d68` | `fcdlg::FCDocumentOptionsDlg::~FCDocumentOptionsDlg()` | destructor | none | none | [353](../../source-files/353-GETKEY.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:353` |
| `0x100610e9c` | `fcdlg::FCDocumentOptionsDlg::OnInitDialog()` | method | `unknown_return_t` **slot** | none | [353](../../source-files/353-GETKEY.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:353` |
| `0x100610f78` | `fcdlg::FCDocumentOptionsDlg::OnSelChangePageList()` | method | `unknown_return_t` **slot** | none | [353](../../source-files/353-GETKEY.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:353` |
| `0x100610f7c` | `fcdlg::FCDocumentOptionsDlg::SetActivePage(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [353](../../source-files/353-GETKEY.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:353` |
| `0x100610fac` | `fcdlg::FCDocumentOptionsDlg::HasModifiedValue() const` | method | `unknown_return_t` **slot** | none | [353](../../source-files/353-GETKEY.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:353` |
| `0x100611048` | `fcdlg::FCDocumentOptionsDlg::GetShowLoadLibraryMessage()` | method | `unknown_return_t` **slot** | none | [353](../../source-files/353-GETKEY.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:353` |
| `0x1006110e0` | `fcdlg::FCDocumentOptionsDlg::SetShowLoadLibraryMessage(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [353](../../source-files/353-GETKEY.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:353` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102958e30` | `fcdlg::FCDocumentOptionsDlg::ShowLoadLibraryMessage` | ≤ 8 | `__DATA,__data` |
| `0x102bc2e00` | `fcdlg::FCDocumentOptionsDlg::m_nLastActivePage` | ≤ 4 | `__DATA,__common` |
| `0x102bc2e04` | `fcdlg::FCDocumentOptionsDlg::m_nUnitsOfMeasurement` | ≤ 4 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/FCDocumentOptionsDlg.h`.

<!-- header: fcdlg/FCDocumentOptionsDlg.h -->
```cpp
// Draft header for `fcdlg::FCDocumentOptionsDlg`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "fcdlg/FCFinListPropertySheet.h"

namespace fcdlg {
#pragma pack(push, 1)
class FCDocumentOptionsDlg : public fcdlg::FCFinListPropertySheet {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~FCDocumentOptionsDlg();  // slot 0
    virtual unknown_return_t OnInitDialog();  // slot 7
    virtual unknown_return_t OnWM_COMMAND(int a1, int a2, long a3, long a4);  // slot 8
    virtual unknown_return_t SetActivePage(int a1);  // slot 37
    virtual unknown_return_t SetActivePage(fcdlg::FCFinPropertyPage* a1);  // slot 38
    virtual unknown_return_t OnSelChangePageList();  // slot 45
    // Constructors and destructor.
    FCDocumentOptionsDlg(short a1);
    // Methods.
    unknown_return_t AddPages();
    unknown_return_t GetShowLoadLibraryMessage();
    unknown_return_t HasModifiedValue() const;
    unknown_return_t OnLoadLibrary();
    unknown_return_t OnSaveLibrary();
    unknown_return_t OnSelChangeMeasurementUnitsPopup();
    unknown_return_t SetShowLoadLibraryMessage(bool a1);
    // Static members.
    static int64_t ShowLoadLibraryMessage;  // 8 bytes at most, at `0x102958e30`
    static int32_t m_nLastActivePage;  // 4 bytes at most, at `0x102bc2e00`
    static int32_t m_nUnitsOfMeasurement;  // 4 bytes at most, at `0x102bc2e04`
};
#pragma pack(pop)
}
```
