# `fcdlg::FCFinPropertySheet`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 5, method 1, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028e2f20`, 46 slots in its first group | decoded vtable |
| Base classes | `fcdlg::FCMacPropertySheet` (public) | typeinfo |
| Functions | 5 in 3 file ranges | [72](../../source-files/072-UsageTrackingPref.cpp.md) (2), [188](../../source-files/188-ExprAssignMarkup.cpp.md) (2), [84](../../source-files/084-AudioInputSignalProcessor.cpp.md) (1) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `fcdlg::FCFinPropertySheet::~FCFinPropertySheet()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 1 | function `fcdlg::FCFinPropertySheet::~FCFinPropertySheet()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 2 | function `fcdlg::FCMacPropertySheet::DoModal()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 3 | function `fcdlg::FCMacPropertySheet::DoModeless(EWND)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 4 | function `fcdlg::FCMacPropertySheet::EndModeless()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 5 | function `fcdlg::FCMacDialog::OnCancel()` | [389](../../source-files/389-FDEBUG.CPP.md) |
| 6 | function `fcdlg::FCMacPropertySheet::OnOK()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 7 | function `Attacher::OnPage(short, short) const` | [84](../../source-files/084-AudioInputSignalProcessor.cpp.md) |
| 8 | function `Attacher::IsRightPage(short, short) const` | [82](../../source-files/082-PartFormatting.cpp.md) |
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
| 36 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 37 | function `fcdlg::FCMacPropertySheet::SetActivePage(int)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 38 | function `fcdlg::FCMacPropertySheet::SetActivePage(fcdlg::FCFinPropertyPage*)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 39 | function `fcdlg::FCMacPropertySheet::HideFCDlgControl(short)` | [389](../../source-files/389-FDEBUG.CPP.md) |
| 40 | function `fcdlg::FCMacPropertySheet::ShowFCDLGControl(short)` | [389](../../source-files/389-FDEBUG.CPP.md) |
| 41 | function `fcdlg::FCMacPropertySheet::DisableFCDlgControl(short)` | [389](../../source-files/389-FDEBUG.CPP.md) |
| 42 | function `fcdlg::FCMacPropertySheet::EnableFCDlgControl(short)` | [389](../../source-files/389-FDEBUG.CPP.md) |
| 43 | function `fcdlg::FCMacPropertySheet::SetFCDlgFocus(short)` | [389](../../source-files/389-FDEBUG.CPP.md) |
| 44 | function `fcdlg::FCMacPropertySheet::IsFCDlgItemEnabled(short)` | [389](../../source-files/389-FDEBUG.CPP.md) |
| 45 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `fcdlg::FCFinPropertySheet::OnSelChangePageList()` | destructor | none | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `fcdlg::FCFinPropertySheet::UpdateDialogTitle()` | destructor | none | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10017a180` | `fcdlg::FCFinPropertySheet::OnInitDialog()` | method | `unknown_return_t` **slot** | none | [84](../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:84; folded/shared-origins` |
| `0x100340d40` | `fcdlg::FCFinPropertySheet::FCFinPropertySheet(short)` | constructor | none | `a1` **slots** | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100340db0` | `fcdlg::FCFinPropertySheet::~FCFinPropertySheet()` | destructor | none | none | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbf520` | `fcdlg::FCFinPropertySheet::m_nCurrentHelpPageID` | ≤ 8 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/FCFinPropertySheet.h`.

<!-- header: fcdlg/FCFinPropertySheet.h -->
```cpp
// Draft header for `fcdlg::FCFinPropertySheet`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "fcdlg/FCMacPropertySheet.h"

namespace fcdlg {
#pragma pack(push, 1)
class FCFinPropertySheet : public fcdlg::FCMacPropertySheet {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~FCFinPropertySheet();  // slot 0
    virtual unknown_return_t OnInitDialog();  // slot 7
    virtual unknown_return_t OnSelChangePageList();  // slot 36
    virtual unknown_return_t UpdateDialogTitle();  // slot 45
    // Constructors and destructor.
    FCFinPropertySheet(short a1);
    // Static members.
    static int64_t m_nCurrentHelpPageID;  // 8 bytes at most, at `0x102bbf520`
};
#pragma pack(pop)
}
```
