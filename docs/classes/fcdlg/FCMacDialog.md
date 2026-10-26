# `fcdlg::FCMacDialog`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 33, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 64 bytes | |
| Polymorphic | yes: vtable `0x1028e34d0`, 35 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 34 in 5 file ranges | [389](../../source-files/389-FDEBUG.CPP.md) (17), [32](../../source-files/032-UDOCUMENT.CPP.md) (6), [2](../../source-files/002-findata.cpp.md) (5), [188](../../source-files/188-ExprAssignMarkup.cpp.md) (5), [82](../../source-files/082-PartFormatting.cpp.md) (1) |
| Declared in the header | 34 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×26; write 32×3 | 26 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×26 | 26 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | read 8×26 | 26 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0030` | 8 | write 8×3 | 3 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `fcdlg::FCMacDialog::~FCMacDialog()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 1 | function `fcdlg::FCMacDialog::~FCMacDialog()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 5 | function `fcdlg::FCMacDialog::OnCancel()` | [389](../../source-files/389-FDEBUG.CPP.md) |
| 6 | function `fcdlg::FCFinaleDialog::OnOK()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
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

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100007880` | `fcdlg::FCMacDialog::OnInitDialog()` | method | `unknown_return_t` **slot** | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100007888` | `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000078b0` | `fcdlg::FCMacDialog::DoDataExchange(void*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100007964` | `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100007da8` | `fcdlg::FCMacDialog::GetFCDlgItemText(short, unsigned short*, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10008da94` | `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | method | `unknown_return_t` **slot** | `a1` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008da9c` | `fcdlg::FCMacDialog::IsCheckboxChecked(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008dad8` | `fcdlg::FCMacDialog::IsRadioButtonChecked(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008db14` | `fcdlg::FCMacDialog::CheckFCDlgRadioButton(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008db50` | `fcdlg::FCMacDialog::CheckFCDlgButton(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008df90` | `fcdlg::FCMacDialog::EnableFCDlgItem(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x1001758f0` | `fcdlg::FCMacDialog::OnWM_COMMAND(int, int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [82](../../source-files/082-PartFormatting.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x10034261c` | `fcdlg::FCMacDialog::~FCMacDialog()` | destructor | none | none | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100342624` | `fcdlg::FCMacDialog::DoModal()` | method | `unknown_return_t` **slot** | none | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100342780` | `fcdlg::FCMacDialog::DoModeless(EWND)` | method | `unknown_return_t` **slot** | `a1` **slots** | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003427c8` | `fcdlg::FCMacDialog::EndModeless()` | method | `unknown_return_t` **slot** | none | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100342e2c` | `fcdlg::FCMacDialog::OnOK()` | method | `unknown_return_t` **slot** | none | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1006a6ec4` | `fcdlg::FCMacDialog::OnCancel()` | method | `unknown_return_t` **slot** | none | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x1006a6f28` | `fcdlg::FCMacDialog::SetFCDlgItemText(short, char const*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x1006a6f64` | `fcdlg::FCMacDialog::SetFCDlgItemText(short, char const*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x1006a6fa0` | `fcdlg::FCMacDialog::SetFCDlgItemText(short, FinString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x1006a6fdc` | `fcdlg::FCMacDialog::SetFCDlgItemText(short, FinUString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x1006a7018` | `fcdlg::FCMacDialog::SetFCDlgItemText(short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x1006a7054` | `fcdlg::FCMacDialog::SetFCDlgItemText(short, icu::UnicodeString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x1006a7090` | `fcdlg::FCMacDialog::SetFCDlgItemText(short, __CFString const*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x1006a70d4` | `fcdlg::FCMacDialog::GetFCDlgItem(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x1006a7110` | `fcdlg::FCMacDialog::GetFCDlgItemText(short, char*, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x1006a714c` | `fcdlg::FCMacDialog::GetFCDlgItemText(short, FinString&, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x1006a7188` | `fcdlg::FCMacDialog::GetFCDlgItemText(short, FinUString&, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x1006a71c4` | `fcdlg::FCMacDialog::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x1006a7200` | `fcdlg::FCMacDialog::GetFCDlgItemChar(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x1006a723c` | `fcdlg::FCMacDialog::GetFCDlgItemCharForFont(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x1006a7278` | `fcdlg::FCMacDialog::SetFCDlgItemChar(short, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x1006a72b4` | `fcdlg::FCMacDialog::SetFCDlgItemCharForFont(short, unsigned int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/FCMacDialog.h`.

<!-- header: fcdlg/FCMacDialog.h -->
```cpp
// Draft header for `fcdlg::FCMacDialog`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/I/icu.h"

namespace fcdlg {
#pragma pack(push, 1)
class FCMacDialog {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    uint8_t unknown_0x000a[6];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    uint8_t unknown_0x0028[8];
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~FCMacDialog();  // slot 0
    virtual unknown_return_t DoModal();  // slot 2
    virtual unknown_return_t DoModeless(EWND a1);  // slot 3
    virtual unknown_return_t EndModeless();  // slot 4
    virtual unknown_return_t OnCancel();  // slot 5
    virtual unknown_return_t OnOK();  // slot 6
    virtual unknown_return_t OnInitDialog();  // slot 7
    virtual unknown_return_t OnWM_COMMAND(int a1, int a2, long a3, long a4);  // slot 8
    virtual unknown_return_t OnMacPreDestroy(long a1);  // slot 9
    virtual unknown_return_t OnMSG(unsigned int a1, long a2, long a3);  // slot 10
    virtual unknown_return_t DoDataExchange(void* a1);  // slot 11
    virtual unknown_return_t IsCheckboxChecked(short a1) const;  // slot 12
    virtual unknown_return_t IsRadioButtonChecked(short a1) const;  // slot 13
    virtual unknown_return_t GetFCDlgButton3State(short a1);  // slot 14
    virtual unknown_return_t CheckFCDlgRadioButton(short a1, short a2, short a3);  // slot 15
    virtual unknown_return_t CheckFCDlgButton(short a1, short a2);  // slot 16
    virtual unknown_return_t SetFCDlgItemText(short a1, char const* a2);  // slot 17
    virtual unknown_return_t SetFCDlgItemText(short a1, char const* a2, int a3);  // slot 18
    virtual unknown_return_t SetFCDlgItemText(short a1, FinString const& a2);  // slot 19
    virtual unknown_return_t SetFCDlgItemText(short a1, FinUString const& a2);  // slot 20
    virtual unknown_return_t SetFCDlgItemText(short a1, int a2);  // slot 21
    virtual unknown_return_t SetFCDlgItemText(short a1, icu::UnicodeString const& a2);  // slot 22
    virtual unknown_return_t SetFCDlgItemText(short a1, __CFString const* a2);  // slot 23
    virtual unknown_return_t GetFCDlgItem(short a1) const;  // slot 24
    virtual unknown_return_t GetFCDlgItemText(short a1, char* a2, int a3) const;  // slot 25
    virtual unknown_return_t GetFCDlgItemText(short a1, unsigned short* a2, int a3) const;  // slot 26
    virtual unknown_return_t GetFCDlgItemText(short a1, FinString& a2, int a3) const;  // slot 27
    virtual unknown_return_t GetFCDlgItemText(short a1, FinUString& a2, int a3) const;  // slot 28
    virtual unknown_return_t GetFCDlgItemText(short a1, icu::UnicodeString& a2, int a3) const;  // slot 29
    virtual unknown_return_t GetFCDlgItemChar(short a1) const;  // slot 30
    virtual unknown_return_t GetFCDlgItemCharForFont(short a1, short a2) const;  // slot 31
    virtual unknown_return_t SetFCDlgItemChar(short a1, unsigned int a2);  // slot 32
    virtual unknown_return_t SetFCDlgItemCharForFont(short a1, unsigned int a2, short a3);  // slot 33
    virtual unknown_return_t EnableFCDlgItem(short a1, bool a2);  // slot 34
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(fcdlg::FCMacDialog, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(fcdlg::FCMacDialog, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(fcdlg::FCMacDialog, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(fcdlg::FCMacDialog, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(fcdlg::FCMacDialog, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(fcdlg::FCMacDialog, field_0x0038) == 0x38, "");
#pragma clang diagnostic pop
```
