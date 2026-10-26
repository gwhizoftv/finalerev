# `fcdlg::StaffListSetupDlg`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 9, destructor 3, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 433 bytes | |
| Polymorphic | yes: vtable `0x1028d5f08`, 75 slots in its first group | decoded vtable |
| Base classes | `fcdlg::FCFinaleDialog` (public) | typeinfo |
| Functions | 11 in 2 file ranges | [82](../../source-files/082-PartFormatting.cpp.md) (10), [149](../../source-files/149-CategoryDesignerDlg.cpp.md) (1) |
| Declared in the header | 11 functions; 0 commented out with a reason | |
| Fields | 18 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x00e8` | 2 | read 2×8 | 3 | `int16_t` **slot** | `field_0x00e8` **slot** | observed accesses |
| `0x00ec` | 2 | read 2×8 | 3 | `int16_t` **slot** | `field_0x00ec` **slot** | observed accesses |
| `0x00f0` | 4 | read 4×4 | 1 | `int32_t` **slot** | `field_0x00f0` **slot** | observed accesses |
| `0x0128` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0128` **slot** | observed accesses |
| `0x0130` | 8 | read 8×1; read 16×2 | 2 | `int64_t` **slot** | `field_0x0130` **slot** | observed accesses |
| `0x0138` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0138` **slot** | observed accesses |
| `0x0148` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0148` **slot** | observed accesses |
| `0x0150` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0150` **slot** | observed accesses |
| `0x0158` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0158` **slot** | observed accesses |
| `0x0168` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0168` **slot** | observed accesses |
| `0x0170` | 8 | read 8×1; read 16×2 | 2 | `int64_t` **slot** | `field_0x0170` **slot** | observed accesses |
| `0x0178` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0178` **slot** | observed accesses |
| `0x0188` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0188` **slot** | observed accesses |
| `0x0190` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0190` **slot** | observed accesses |
| `0x0198` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0198` **slot** | observed accesses |
| `0x01a8` | 4 | read 2×1; read 4×2; write 4×2; write 8×1 | 4 | `int32_t` **slot** | `field_0x01a8` **slot** | observed accesses |
| `0x01ac` | 4 | read 4×2 | 1 | `int32_t` **slot** | `field_0x01ac` **slot** | observed accesses |
| `0x01b0` | 1 | write 1×3 | 2 | `uint8_t` **slot** | `field_0x01b0` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `fcdlg::StaffListSetupDlg::~StaffListSetupDlg()` | [82](../../source-files/082-PartFormatting.cpp.md) |
| 1 | function `fcdlg::StaffListSetupDlg::~StaffListSetupDlg()` | [82](../../source-files/082-PartFormatting.cpp.md) |
| 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 5 | function `fcdlg::FCFinaleDialog::OnCancel()` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 6 | function `fcdlg::StaffListSetupDlg::OnOK()` | [82](../../source-files/082-PartFormatting.cpp.md) |
| 7 | function `fcdlg::StaffListSetupDlg::OnInitDialog()` | [82](../../source-files/082-PartFormatting.cpp.md) |
| 8 | function `fcdlg::StaffListSetupDlg::OnWM_COMMAND(int, int, long, long)` | [82](../../source-files/082-PartFormatting.cpp.md) |
| 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](../../source-files/002-findata.cpp.md) |
| 11 | function `fcdlg::StaffListSetupDlg::DoDataExchange(void*)` | [82](../../source-files/082-PartFormatting.cpp.md) |
| 12 | function `fcdlg::FCMacDialog::IsCheckboxChecked(short) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 13 | function `fcdlg::FCMacDialog::IsRadioButtonChecked(short) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](../../source-files/002-findata.cpp.md) |
| 15 | function `fcdlg::FCMacDialog::CheckFCDlgRadioButton(short, short, short)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 16 | function `fcdlg::FCMacDialog::CheckFCDlgButton(short, short)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 17 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 18 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*, int)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 19 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinString const&)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 20 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinUString const&)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 21 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, int)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 22 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, icu::UnicodeString const&)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 23 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, __CFString const*)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 24 | function `fcdlg::FCFinaleDialog::GetFCDlgItem(short) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 25 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, char*, int) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 26 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 27 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinString&, int) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 28 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinUString&, int) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 29 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 30 | function `fcdlg::FCFinaleDialog::GetFCDlgItemChar(short) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 31 | function `fcdlg::FCFinaleDialog::GetFCDlgItemCharForFont(short, short) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 32 | function `fcdlg::FCFinaleDialog::SetFCDlgItemChar(short, unsigned int)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 33 | function `fcdlg::FCFinaleDialog::SetFCDlgItemCharForFont(short, unsigned int, short)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 34 | function `fcdlg::FCMacDialog::EnableFCDlgItem(short, bool)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 35 | function `fcdlg::FCFinaleDialog::SetFCDlgItemBlank(short, bool)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 36 | function `fcdlg::FCFinaleDialog::IsFCDlgItemBlank(short)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 37 | function `fcdlg::FCFinaleDialog::WhichRadioIsChecked(short, short) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 38 | function `fcdlg::FCFinaleDialog::SetFCDlgFocus(short)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 39 | function `fcdlg::FCFinaleDialog::ResetFCDlgButton(short)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 40 | function `fcdlg::FCFinaleDialog::SetFCDlgButton(short)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 41 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTwobyte(short) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 42 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTwobyte(short, short)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 43 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUtwobyte(short) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 44 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUtwobyte(short, unsigned short)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 45 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFourbyte(short) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 46 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFourbyte(short, int)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 47 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUfourbyte(short) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 48 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUfourbyte(short, unsigned int)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 49 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFloat(short) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 50 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFloat(short, float, short)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 51 | function `fcdlg::FCFinaleDialog::GetFCDlgItemDouble(short) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 52 | function `fcdlg::FCFinaleDialog::SetFCDlgItemDouble(short, double, short)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 53 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTextLength(short) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 54 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTextLimit(short, short)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 55 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUser(short, EUNIT) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 56 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 57 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 58 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix32(short, EUNIT) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 59 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix16(short, EUNIT) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 60 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUser(short, double, EUNIT)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 61 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 62 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 63 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 64 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 65 | function `fcdlg::FCFinaleDialog::GetControlRect(short, EHRECT&)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 66 | function `fcdlg::FCFinaleDialog::ShowFCDlgControl(short)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 67 | function `fcdlg::FCFinaleDialog::HideFCDlgControl(short)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 68 | function `fcdlg::FCFinaleDialog::ShowHideFCDlgControl(short, bool)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 69 | function `fcdlg::FCFinaleDialog::UpdateFCDlgControl(short, bool, bool)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 70 | function `fcdlg::FCFinaleDialog::DisableFCDlgControl(short)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 71 | function `fcdlg::FCFinaleDialog::EnableFCDlgControl(short)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 72 | function `fcdlg::FCFinaleDialog::SetFCDlgControlState(short, bool)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 73 | function `fcdlg::FCFinaleDialog::DestroyFCDlgControl(short)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 74 | function `fcdlg::FCFinaleDialog::IsFCDlgItemEnabled(short)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10017437c` | `fcdlg::StaffListSetupDlg::OnWM_COMMAND(int, int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [82](../../source-files/082-PartFormatting.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x1001743cc` | `fcdlg::StaffListSetupDlg::OnStaffListPopupSelChange()` | method | `unknown_return_t` **slot** | none | [82](../../source-files/082-PartFormatting.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x1001743fc` | `fcdlg::StaffListSetupDlg::DoDataExchange(void*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [82](../../source-files/082-PartFormatting.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x100174400` | `fcdlg::StaffListSetupDlg::OnInitDialog()` | method | `unknown_return_t` **slot** | none | [82](../../source-files/082-PartFormatting.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x100174434` | `fcdlg::StaffListSetupDlg::InitPartsList()` | method | `unknown_return_t` **slot** | none | [82](../../source-files/082-PartFormatting.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x10017476c` | `fcdlg::StaffListSetupDlg::InitStaffListsPopup()` | method | `unknown_return_t` **slot** | none | [82](../../source-files/082-PartFormatting.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x10017482c` | `fcdlg::StaffListSetupDlg::UpdatePartControls()` | method | `unknown_return_t` **slot** | none | [82](../../source-files/082-PartFormatting.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x100174af4` | `fcdlg::StaffListSetupDlg::SaveCurrentStaffList()` | method | `unknown_return_t` **slot** | none | [82](../../source-files/082-PartFormatting.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x100174dbc` | `fcdlg::StaffListSetupDlg::OnOK()` | method | `unknown_return_t` **slot** | none | [82](../../source-files/082-PartFormatting.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x1001758f8` | `fcdlg::StaffListSetupDlg::~StaffListSetupDlg()` | destructor | none | none | [82](../../source-files/082-PartFormatting.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x1002c0350` | `fcdlg::StaffListSetupDlg::StaffListSetupDlg(EWND)` | constructor | none | `a1` **slots** | [149](../../source-files/149-CategoryDesignerDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:149` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/StaffListSetupDlg.h`.

<!-- header: fcdlg/StaffListSetupDlg.h -->
```cpp
// Draft header for `fcdlg::StaffListSetupDlg`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "fcdlg/FCFinaleDialog.h"

namespace fcdlg {
#pragma pack(push, 1)
class StaffListSetupDlg : public fcdlg::FCFinaleDialog {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0070[120];
    int16_t field_0x00e8;  // +0xe8, 2 bytes, observed accesses
    uint8_t unknown_0x00ea[2];
    int16_t field_0x00ec;  // +0xec, 2 bytes, observed accesses
    uint8_t unknown_0x00ee[2];
    int32_t field_0x00f0;  // +0xf0, 4 bytes, observed accesses
    uint8_t unknown_0x00f4[52];
    int64_t field_0x0128;  // +0x128, 8 bytes, observed accesses
    int64_t field_0x0130;  // +0x130, 8 bytes, observed accesses
    int64_t field_0x0138;  // +0x138, 8 bytes, observed accesses
    uint8_t unknown_0x0140[8];
    int64_t field_0x0148;  // +0x148, 8 bytes, observed accesses
    int64_t field_0x0150;  // +0x150, 8 bytes, observed accesses
    int64_t field_0x0158;  // +0x158, 8 bytes, observed accesses
    uint8_t unknown_0x0160[8];
    int64_t field_0x0168;  // +0x168, 8 bytes, observed accesses
    int64_t field_0x0170;  // +0x170, 8 bytes, observed accesses
    int64_t field_0x0178;  // +0x178, 8 bytes, observed accesses
    uint8_t unknown_0x0180[8];
    int64_t field_0x0188;  // +0x188, 8 bytes, observed accesses
    int64_t field_0x0190;  // +0x190, 8 bytes, observed accesses
    int64_t field_0x0198;  // +0x198, 8 bytes, observed accesses
    uint8_t unknown_0x01a0[8];
    int32_t field_0x01a8;  // +0x1a8, 4 bytes, observed accesses
    int32_t field_0x01ac;  // +0x1ac, 4 bytes, observed accesses
    uint8_t field_0x01b0;  // +0x1b0, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~StaffListSetupDlg();  // slot 0
    virtual unknown_return_t OnOK();  // slot 6
    virtual unknown_return_t OnInitDialog();  // slot 7
    virtual unknown_return_t OnWM_COMMAND(int a1, int a2, long a3, long a4);  // slot 8
    virtual unknown_return_t DoDataExchange(void* a1);  // slot 11
    // Constructors and destructor.
    StaffListSetupDlg(EWND a1);
    // Methods.
    unknown_return_t InitPartsList();
    unknown_return_t InitStaffListsPopup();
    unknown_return_t OnStaffListPopupSelChange();
    unknown_return_t SaveCurrentStaffList();
    unknown_return_t UpdatePartControls();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(fcdlg::StaffListSetupDlg, field_0x00e8) == 0xe8, "");
static_assert(__builtin_offsetof(fcdlg::StaffListSetupDlg, field_0x00ec) == 0xec, "");
static_assert(__builtin_offsetof(fcdlg::StaffListSetupDlg, field_0x00f0) == 0xf0, "");
static_assert(__builtin_offsetof(fcdlg::StaffListSetupDlg, field_0x0128) == 0x128, "");
static_assert(__builtin_offsetof(fcdlg::StaffListSetupDlg, field_0x0130) == 0x130, "");
static_assert(__builtin_offsetof(fcdlg::StaffListSetupDlg, field_0x0138) == 0x138, "");
static_assert(__builtin_offsetof(fcdlg::StaffListSetupDlg, field_0x0148) == 0x148, "");
static_assert(__builtin_offsetof(fcdlg::StaffListSetupDlg, field_0x0150) == 0x150, "");
static_assert(__builtin_offsetof(fcdlg::StaffListSetupDlg, field_0x0158) == 0x158, "");
static_assert(__builtin_offsetof(fcdlg::StaffListSetupDlg, field_0x0168) == 0x168, "");
static_assert(__builtin_offsetof(fcdlg::StaffListSetupDlg, field_0x0170) == 0x170, "");
static_assert(__builtin_offsetof(fcdlg::StaffListSetupDlg, field_0x0178) == 0x178, "");
static_assert(__builtin_offsetof(fcdlg::StaffListSetupDlg, field_0x0188) == 0x188, "");
static_assert(__builtin_offsetof(fcdlg::StaffListSetupDlg, field_0x0190) == 0x190, "");
static_assert(__builtin_offsetof(fcdlg::StaffListSetupDlg, field_0x0198) == 0x198, "");
static_assert(__builtin_offsetof(fcdlg::StaffListSetupDlg, field_0x01a8) == 0x1a8, "");
static_assert(__builtin_offsetof(fcdlg::StaffListSetupDlg, field_0x01ac) == 0x1ac, "");
static_assert(__builtin_offsetof(fcdlg::StaffListSetupDlg, field_0x01b0) == 0x1b0, "");
#pragma clang diagnostic pop
```
