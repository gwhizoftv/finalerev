# `fcdlg::FCExpressionDesignerDlg`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 7, destructor 3, constructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 2,577 bytes | |
| Polymorphic | yes: vtable `0x1028effb0`, 46 slots in its first group | decoded vtable |
| Base classes | `fcdlg::FCFinPropertySheet` (public) | typeinfo |
| Functions | 9 in 2 file ranges | [312](../../source-files/312-MusicSharingDlg.cpp.md) (8), [297](../../source-files/297-ProgramOptionsDlg.cpp.md) (1) |
| Declared in the header | 9 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0390` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0390` **slot** | observed accesses |
| `0x06e8` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x06e8` **slot** | observed accesses |
| `0x06ea` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x06ea` **slot** | observed accesses |
| `0x06f0` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x06f0` **slot** | observed accesses |
| `0x08f0` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x08f0` **slot** | observed accesses |
| `0x0a10` | 1 | read 1×1; write 1×2 | 3 | `uint8_t` **slot** | `field_0x0a10` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `fcdlg::FCExpressionDesignerDlg::~FCExpressionDesignerDlg()` | [312](../../source-files/312-MusicSharingDlg.cpp.md) |
| 1 | function `fcdlg::FCExpressionDesignerDlg::~FCExpressionDesignerDlg()` | [312](../../source-files/312-MusicSharingDlg.cpp.md) |
| 2 | function `fcdlg::FCMacPropertySheet::DoModal()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 3 | function `fcdlg::FCMacPropertySheet::DoModeless(EWND)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 4 | function `fcdlg::FCMacPropertySheet::EndModeless()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 5 | function `fcdlg::FCMacDialog::OnCancel()` | [389](../../source-files/389-FDEBUG.CPP.md) |
| 6 | function `fcdlg::FCMacPropertySheet::OnOK()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 7 | function `fcdlg::FCExpressionDesignerDlg::OnInitDialog()` | [312](../../source-files/312-MusicSharingDlg.cpp.md) |
| 8 | function `fcdlg::FCExpressionDesignerDlg::OnWM_COMMAND(int, int, long, long)` | [312](../../source-files/312-MusicSharingDlg.cpp.md) |
| 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 10 | function `fcdlg::FCExpressionDesignerDlg::OnMSG(unsigned int, long, long)` | [312](../../source-files/312-MusicSharingDlg.cpp.md) |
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
| 37 | function `fcdlg::FCExpressionDesignerDlg::SetActivePage(int)` | [312](../../source-files/312-MusicSharingDlg.cpp.md) |
| 38 | function `fcdlg::FCDocumentOptionsDlg::SetActivePage(fcdlg::FCFinPropertyPage*)` | [297](../../source-files/297-ProgramOptionsDlg.cpp.md) |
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
| `0x100505f64` | `fcdlg::FCExpressionDesignerDlg::SetActivePage(fcdlg::FCFinPropertyPage*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [297](../../source-files/297-ProgramOptionsDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:297` |
| `0x100564f60` | `fcdlg::FCExpressionDesignerDlg::FCExpressionDesignerDlg(short)` | constructor | none | `a1` **slots** | [312](../../source-files/312-MusicSharingDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x1005650a8` | `fcdlg::FCExpressionDesignerDlg::~FCExpressionDesignerDlg()` | destructor | none | none | [312](../../source-files/312-MusicSharingDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x100565144` | `fcdlg::FCExpressionDesignerDlg::Init(TextExpression const&, ShapeExpression const&, bool const&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [312](../../source-files/312-MusicSharingDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x1005651ec` | `fcdlg::FCExpressionDesignerDlg::OnInitDialog()` | method | `unknown_return_t` **slot** | none | [312](../../source-files/312-MusicSharingDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x100565230` | `fcdlg::FCExpressionDesignerDlg::OnWM_COMMAND(int, int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [312](../../source-files/312-MusicSharingDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x100565264` | `fcdlg::FCExpressionDesignerDlg::OnMSG(unsigned int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [312](../../source-files/312-MusicSharingDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x1005652b0` | `fcdlg::FCExpressionDesignerDlg::SetActivePage(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [312](../../source-files/312-MusicSharingDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x1005652e0` | `fcdlg::FCExpressionDesignerDlg::GetResults(TextExpression&, ShapeExpression&, bool&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [312](../../source-files/312-MusicSharingDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:312` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc2250` | `fcdlg::FCExpressionDesignerDlg::m_nLastActivePage` | ≤ 8 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/FCExpressionDesignerDlg.h`.

<!-- header: fcdlg/FCExpressionDesignerDlg.h -->
```cpp
// Draft header for `fcdlg::FCExpressionDesignerDlg`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "fcdlg/FCFinPropertySheet.h"

namespace fcdlg {
#pragma pack(push, 1)
class FCExpressionDesignerDlg : public fcdlg::FCFinPropertySheet {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0079[791];
    int64_t field_0x0390;  // +0x390, 8 bytes, observed accesses
    uint8_t unknown_0x0398[848];
    int16_t field_0x06e8;  // +0x6e8, 2 bytes, observed accesses
    int16_t field_0x06ea;  // +0x6ea, 2 bytes, observed accesses
    uint8_t unknown_0x06ec[4];
    int64_t field_0x06f0;  // +0x6f0, 8 bytes, observed accesses
    uint8_t unknown_0x06f8[504];
    int64_t field_0x08f0;  // +0x8f0, 8 bytes, observed accesses
    uint8_t unknown_0x08f8[280];
    uint8_t field_0x0a10;  // +0xa10, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~FCExpressionDesignerDlg();  // slot 0
    virtual unknown_return_t OnInitDialog();  // slot 7
    virtual unknown_return_t OnWM_COMMAND(int a1, int a2, long a3, long a4);  // slot 8
    virtual unknown_return_t OnMSG(unsigned int a1, long a2, long a3);  // slot 10
    virtual unknown_return_t SetActivePage(int a1);  // slot 37
    virtual unknown_return_t SetActivePage(fcdlg::FCFinPropertyPage* a1);  // slot 38
    // Constructors and destructor.
    FCExpressionDesignerDlg(short a1);
    // Methods.
    unknown_return_t GetResults(TextExpression& a1, ShapeExpression& a2, bool& a3) const;
    unknown_return_t Init(TextExpression const& a1, ShapeExpression const& a2, bool const& a3, short a4);
    // Static members.
    static int64_t m_nLastActivePage;  // 8 bytes at most, at `0x102bc2250`
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(fcdlg::FCExpressionDesignerDlg, field_0x0390) == 0x390, "");
static_assert(__builtin_offsetof(fcdlg::FCExpressionDesignerDlg, field_0x06e8) == 0x6e8, "");
static_assert(__builtin_offsetof(fcdlg::FCExpressionDesignerDlg, field_0x06ea) == 0x6ea, "");
static_assert(__builtin_offsetof(fcdlg::FCExpressionDesignerDlg, field_0x06f0) == 0x6f0, "");
static_assert(__builtin_offsetof(fcdlg::FCExpressionDesignerDlg, field_0x08f0) == 0x8f0, "");
static_assert(__builtin_offsetof(fcdlg::FCExpressionDesignerDlg, field_0x0a10) == 0xa10, "");
#pragma clang diagnostic pop
```
