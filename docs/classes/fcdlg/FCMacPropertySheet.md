# `fcdlg::FCMacPropertySheet`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 27, destructor 3 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 121 bytes | |
| Polymorphic | yes: vtable `0x1028e3760`, 45 slots in its first group | decoded vtable |
| Base classes | `fcdlg::FCMacDialog` (public) | typeinfo |
| Functions | 29 in 3 file ranges | [188](../../source-files/188-ExprAssignMarkup.cpp.md) (22), [389](../../source-files/389-FDEBUG.CPP.md) (6), [72](../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 29 functions; 0 commented out with a reason | |
| Fields | 8 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0040` | 4 | read 4×7 | 5 | `int32_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0048` | 4 | read 2×1; write 4×2 | 2 | `int32_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x004c` | 4 | read 4×3; write 4×2 | 5 | `int32_t` **slot** | `field_0x004c` **slot** | observed accesses |
| `0x0050` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0058` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x0060` | 8 | read 8×6; read 16×20 | 12 | `int64_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0068` | 8 | write 8×3 | 3 | `int64_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0078` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0078` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `fcdlg::FCMacPropertySheet::~FCMacPropertySheet()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 1 | function `fcdlg::FCMacPropertySheet::~FCMacPropertySheet()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 2 | function `fcdlg::FCMacPropertySheet::DoModal()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 3 | function `fcdlg::FCMacPropertySheet::DoModeless(EWND)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 4 | function `fcdlg::FCMacPropertySheet::EndModeless()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 5 | function `fcdlg::FCMacDialog::OnCancel()` | [389](../../source-files/389-FDEBUG.CPP.md) |
| 6 | function `fcdlg::FCMacPropertySheet::OnOK()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 7 | function `fcdlg::FCMacDialog::OnInitDialog()` | [2](../../source-files/002-findata.cpp.md) |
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

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `fcdlg::FCMacPropertySheet::UpdateDialogTitle()` | destructor | none | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x1003416e0` | `fcdlg::FCMacPropertySheet::SetListMode()` | method | `unknown_return_t` **slot** | none | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100341818` | `fcdlg::FCMacPropertySheet::AddPage(fcdlg::FCFinPropertyPage*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003418d0` | `fcdlg::FCMacPropertySheet::GetPage(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100341918` | `fcdlg::FCMacPropertySheet::SetActivePage(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100342984` | `fcdlg::FCMacPropertySheet::~FCMacPropertySheet()` | destructor | none | none | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100342a1c` | `fcdlg::FCMacPropertySheet::DoModal()` | method | `unknown_return_t` **slot** | none | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100342cac` | `fcdlg::FCMacPropertySheet::DoModeless(EWND)` | method | `unknown_return_t` **slot** | `a1` **slots** | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100342cf4` | `fcdlg::FCMacPropertySheet::EndModeless()` | method | `unknown_return_t` **slot** | none | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100342d54` | `fcdlg::FCMacPropertySheet::EnableApplyButton()` | method | `unknown_return_t` **slot** | none | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100342d64` | `fcdlg::FCMacPropertySheet::OnOK()` | method | `unknown_return_t` **slot** | none | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100342e90` | `fcdlg::FCMacPropertySheet::OnApply()` | method | `unknown_return_t` **slot** | none | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100342f28` | `fcdlg::FCMacPropertySheet::GetActivePage()` | method | `unknown_return_t` **slot** | none | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100342f70` | `fcdlg::FCMacPropertySheet::GetPage(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100342fb8` | `fcdlg::FCMacPropertySheet::FindPageOffset(fcdlg::FCFinPropertyPage*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100343008` | `fcdlg::FCMacPropertySheet::SetupPage()` | method | `unknown_return_t` **slot** | none | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003431d4` | `fcdlg::FCMacPropertySheet::SetupSheet()` | method | `unknown_return_t` **slot** | none | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x10034363c` | `fcdlg::FCMacPropertySheet::SetActivePage(fcdlg::FCFinPropertyPage*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100343680` | `fcdlg::FCMacPropertySheet::SetWizardMode()` | method | `unknown_return_t` **slot** | none | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003436b4` | `fcdlg::FCMacPropertySheet::SetWizardButtons(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100343844` | `fcdlg::FCMacPropertySheet::EndDialog(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100343880` | `fcdlg::FCMacPropertySheet::RemovePage(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x10034391c` | `fcdlg::FCMacPropertySheet::OnHelpButton()` | method | `unknown_return_t` **slot** | none | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1006a72f0` | `fcdlg::FCMacPropertySheet::HideFCDlgControl(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x1006a732c` | `fcdlg::FCMacPropertySheet::ShowFCDLGControl(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x1006a7368` | `fcdlg::FCMacPropertySheet::DisableFCDlgControl(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x1006a73a4` | `fcdlg::FCMacPropertySheet::EnableFCDlgControl(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x1006a73e0` | `fcdlg::FCMacPropertySheet::SetFCDlgFocus(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x1006a7420` | `fcdlg::FCMacPropertySheet::IsFCDlgItemEnabled(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/FCMacPropertySheet.h`.

<!-- header: fcdlg/FCMacPropertySheet.h -->
```cpp
// Draft header for `fcdlg::FCMacPropertySheet`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "fcdlg/FCMacDialog.h"

namespace fcdlg {
#pragma pack(push, 1)
class FCMacPropertySheet : public fcdlg::FCMacDialog {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0040;  // +0x40, 4 bytes, observed accesses
    uint8_t unknown_0x0044[4];
    int32_t field_0x0048;  // +0x48, 4 bytes, observed accesses
    int32_t field_0x004c;  // +0x4c, 4 bytes, observed accesses
    uint8_t field_0x0050;  // +0x50, 1 bytes, observed accesses
    uint8_t unknown_0x0051[7];
    int64_t field_0x0058;  // +0x58, 8 bytes, observed accesses
    int64_t field_0x0060;  // +0x60, 8 bytes, observed accesses
    int64_t field_0x0068;  // +0x68, 8 bytes, observed accesses
    uint8_t unknown_0x0070[8];
    uint8_t field_0x0078;  // +0x78, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~FCMacPropertySheet();  // slot 0
    virtual unknown_return_t DoModal();  // slot 2
    virtual unknown_return_t DoModeless(EWND a1);  // slot 3
    virtual unknown_return_t EndModeless();  // slot 4
    virtual unknown_return_t OnOK();  // slot 6
    virtual unknown_return_t EndDialog(int a1);  // slot 35
    virtual unknown_return_t UpdateDialogTitle();  // slot 36
    virtual unknown_return_t SetActivePage(int a1);  // slot 37
    virtual unknown_return_t SetActivePage(fcdlg::FCFinPropertyPage* a1);  // slot 38
    virtual unknown_return_t HideFCDlgControl(short a1);  // slot 39
    virtual unknown_return_t ShowFCDLGControl(short a1);  // slot 40
    virtual unknown_return_t DisableFCDlgControl(short a1);  // slot 41
    virtual unknown_return_t EnableFCDlgControl(short a1);  // slot 42
    virtual unknown_return_t SetFCDlgFocus(short a1);  // slot 43
    virtual unknown_return_t IsFCDlgItemEnabled(short a1);  // slot 44
    // Methods.
    unknown_return_t AddPage(fcdlg::FCFinPropertyPage* a1);
    unknown_return_t EnableApplyButton();
    unknown_return_t FindPageOffset(fcdlg::FCFinPropertyPage* a1);
    unknown_return_t GetActivePage();
    unknown_return_t GetPage(int a1);
    unknown_return_t GetPage(int a1) const;
    unknown_return_t OnApply();
    unknown_return_t OnHelpButton();
    unknown_return_t RemovePage(int a1);
    unknown_return_t SetListMode();
    unknown_return_t SetWizardButtons(unsigned int a1);
    unknown_return_t SetWizardMode();
    unknown_return_t SetupPage();
    unknown_return_t SetupSheet();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(fcdlg::FCMacPropertySheet, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(fcdlg::FCMacPropertySheet, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(fcdlg::FCMacPropertySheet, field_0x004c) == 0x4c, "");
static_assert(__builtin_offsetof(fcdlg::FCMacPropertySheet, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(fcdlg::FCMacPropertySheet, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(fcdlg::FCMacPropertySheet, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(fcdlg::FCMacPropertySheet, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(fcdlg::FCMacPropertySheet, field_0x0078) == 0x78, "");
#pragma clang diagnostic pop
```
