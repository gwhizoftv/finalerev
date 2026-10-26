# `fcdlg::FCTieContourDlg`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 13, constructor 2, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 234 bytes | |
| Polymorphic | yes: vtable `0x102902468`, 75 slots in its first group | decoded vtable |
| Base classes | `fcdlg::FCFinaleDialog` (public) | typeinfo |
| Functions | 15 in 1 file range | [494](../../source-files/494-PBCNTLS.CPP.md) (15) |
| Declared in the header | 15 functions; 0 commented out with a reason | |
| Fields | 17 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0070` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x0078` | 2 | read 2×1; write 2×2 | 3 | `int16_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x007a` | 2 | read 2×1; write 2×2 | 3 | `int16_t` **slot** | `field_0x007a` **slot** | observed accesses |
| `0x007c` | 2 | read 2×1; write 2×2 | 3 | `int16_t` **slot** | `field_0x007c` **slot** | observed accesses |
| `0x007e` | 1 | read 1×1; write 1×2 | 3 | `uint8_t` **slot** | `field_0x007e` **slot** | observed accesses |
| `0x0080` | 2 | read 2×1; write 2×2 | 3 | `int16_t` **slot** | `field_0x0080` **slot** | observed accesses |
| `0x0082` | 2 | read 2×1; write 2×2 | 3 | `int16_t` **slot** | `field_0x0082` **slot** | observed accesses |
| `0x0084` | 1 | read 1×1; write 1×2 | 3 | `uint8_t` **slot** | `field_0x0084` **slot** | observed accesses |
| `0x0085` | 1 | read 1×1; write 1×2 | 3 | `uint8_t` **slot** | `field_0x0085` **slot** | observed accesses |
| `0x0088` | 8 | read 8×1; write 8×2 | 3 | `int64_t` **slot** | `field_0x0088` **slot** | observed accesses |
| `0x00c0` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x00c0` **slot** | observed accesses |
| `0x00c8` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x00c8` **slot** | observed accesses |
| `0x00d0` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x00d0` **slot** | observed accesses |
| `0x00e0` | 4 | read 4×8; write 4×2; write 8×1 | 4 | `int32_t` **slot** | `field_0x00e0` **slot** | observed accesses |
| `0x00e4` | 2 | read 2×1; write 2×2 | 2 | `int16_t` **slot** | `field_0x00e4` **slot** | observed accesses |
| `0x00e6` | 2 | read 2×1; write 2×1 | 1 | `int16_t` **slot** | `field_0x00e6` **slot** | observed accesses |
| `0x00e8` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x00e8` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `fcdlg::FCTieContourDlg::~FCTieContourDlg()` | [494](../../source-files/494-PBCNTLS.CPP.md) |
| 1 | function `fcdlg::FCTieContourDlg::~FCTieContourDlg()` | [494](../../source-files/494-PBCNTLS.CPP.md) |
| 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 5 | function `fcdlg::FCFinaleDialog::OnCancel()` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 6 | function `fcdlg::FCTieContourDlg::OnOK()` | [494](../../source-files/494-PBCNTLS.CPP.md) |
| 7 | function `fcdlg::FCTieContourDlg::OnInitDialog()` | [494](../../source-files/494-PBCNTLS.CPP.md) |
| 8 | function `fcdlg::FCTieContourDlg::OnWM_COMMAND(int, int, long, long)` | [494](../../source-files/494-PBCNTLS.CPP.md) |
| 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](../../source-files/002-findata.cpp.md) |
| 11 | function `fcdlg::FCTieContourDlg::DoDataExchange(void*)` | [494](../../source-files/494-PBCNTLS.CPP.md) |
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
| `0x10081dab0` | `fcdlg::FCTieContourDlg::FCTieContourDlg(fcdlg::TieContourData const&, EWND)` | constructor | none | `a1`, `a2` **slots** | [494](../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081db2c` | `fcdlg::FCTieContourDlg::DoDataExchange(void*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [494](../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081db30` | `fcdlg::FCTieContourDlg::OnWM_COMMAND(int, int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [494](../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081dc28` | `fcdlg::FCTieContourDlg::OnReset()` | method | `unknown_return_t` **slot** | none | [494](../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081dcd8` | `fcdlg::FCTieContourDlg::OnChangeStylePopup()` | method | `unknown_return_t` **slot** | none | [494](../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081dff8` | `fcdlg::FCTieContourDlg::OnAvoidStaffLinesChk()` | method | `unknown_return_t` **slot** | none | [494](../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081e068` | `fcdlg::FCTieContourDlg::OnChangeUseInset()` | method | `unknown_return_t` **slot** | none | [494](../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081e0d0` | `fcdlg::FCTieContourDlg::SetPictureItem(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [494](../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081e1c4` | `fcdlg::FCTieContourDlg::OnInitDialog()` | method | `unknown_return_t` **slot** | none | [494](../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081e1dc` | `fcdlg::FCTieContourDlg::InstallSettings()` | method | `unknown_return_t` **slot** | none | [494](../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081e56c` | `fcdlg::FCTieContourDlg::OnOK()` | method | `unknown_return_t` **slot** | none | [494](../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081e5e0` | `fcdlg::FCTieContourDlg::ExtractSettings()` | method | `unknown_return_t` **slot** | none | [494](../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081e8fc` | `fcdlg::FCTieContourDlg::CheckDataRange()` | method | `unknown_return_t` **slot** | none | [494](../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081e978` | `fcdlg::FCTieContourDlg::enableInsetControls()` | method | `unknown_return_t` **slot** | none | [494](../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081edc4` | `fcdlg::FCTieContourDlg::~FCTieContourDlg()` | destructor | none | none | [494](../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:494` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/FCTieContourDlg.h`.

<!-- header: fcdlg/FCTieContourDlg.h -->
```cpp
// Draft header for `fcdlg::FCTieContourDlg`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "fcdlg/FCFinaleDialog.h"

namespace fcdlg {
#pragma pack(push, 1)
class FCTieContourDlg : public fcdlg::FCFinaleDialog {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0070;  // +0x70, 8 bytes, observed accesses
    int16_t field_0x0078;  // +0x78, 2 bytes, observed accesses
    int16_t field_0x007a;  // +0x7a, 2 bytes, observed accesses
    int16_t field_0x007c;  // +0x7c, 2 bytes, observed accesses
    uint8_t field_0x007e;  // +0x7e, 1 bytes, observed accesses
    uint8_t unknown_0x007f[1];
    int16_t field_0x0080;  // +0x80, 2 bytes, observed accesses
    int16_t field_0x0082;  // +0x82, 2 bytes, observed accesses
    uint8_t field_0x0084;  // +0x84, 1 bytes, observed accesses
    uint8_t field_0x0085;  // +0x85, 1 bytes, observed accesses
    uint8_t unknown_0x0086[2];
    int64_t field_0x0088;  // +0x88, 8 bytes, observed accesses
    uint8_t unknown_0x0090[48];
    int64_t field_0x00c0;  // +0xc0, 8 bytes, observed accesses
    int64_t field_0x00c8;  // +0xc8, 8 bytes, observed accesses
    int64_t field_0x00d0;  // +0xd0, 8 bytes, observed accesses
    uint8_t unknown_0x00d8[8];
    int32_t field_0x00e0;  // +0xe0, 4 bytes, observed accesses
    int16_t field_0x00e4;  // +0xe4, 2 bytes, observed accesses
    int16_t field_0x00e6;  // +0xe6, 2 bytes, observed accesses
    int16_t field_0x00e8;  // +0xe8, 2 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~FCTieContourDlg();  // slot 0
    virtual unknown_return_t OnOK();  // slot 6
    virtual unknown_return_t OnInitDialog();  // slot 7
    virtual unknown_return_t OnWM_COMMAND(int a1, int a2, long a3, long a4);  // slot 8
    virtual unknown_return_t DoDataExchange(void* a1);  // slot 11
    // Constructors and destructor.
    FCTieContourDlg(fcdlg::TieContourData const& a1, EWND a2);
    // Methods.
    unknown_return_t CheckDataRange();
    unknown_return_t ExtractSettings();
    unknown_return_t InstallSettings();
    unknown_return_t OnAvoidStaffLinesChk();
    unknown_return_t OnChangeStylePopup();
    unknown_return_t OnChangeUseInset();
    unknown_return_t OnReset();
    unknown_return_t SetPictureItem(short a1, bool a2);
    unknown_return_t enableInsetControls();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(fcdlg::FCTieContourDlg, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(fcdlg::FCTieContourDlg, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(fcdlg::FCTieContourDlg, field_0x007a) == 0x7a, "");
static_assert(__builtin_offsetof(fcdlg::FCTieContourDlg, field_0x007c) == 0x7c, "");
static_assert(__builtin_offsetof(fcdlg::FCTieContourDlg, field_0x007e) == 0x7e, "");
static_assert(__builtin_offsetof(fcdlg::FCTieContourDlg, field_0x0080) == 0x80, "");
static_assert(__builtin_offsetof(fcdlg::FCTieContourDlg, field_0x0082) == 0x82, "");
static_assert(__builtin_offsetof(fcdlg::FCTieContourDlg, field_0x0084) == 0x84, "");
static_assert(__builtin_offsetof(fcdlg::FCTieContourDlg, field_0x0085) == 0x85, "");
static_assert(__builtin_offsetof(fcdlg::FCTieContourDlg, field_0x0088) == 0x88, "");
static_assert(__builtin_offsetof(fcdlg::FCTieContourDlg, field_0x00c0) == 0xc0, "");
static_assert(__builtin_offsetof(fcdlg::FCTieContourDlg, field_0x00c8) == 0xc8, "");
static_assert(__builtin_offsetof(fcdlg::FCTieContourDlg, field_0x00d0) == 0xd0, "");
static_assert(__builtin_offsetof(fcdlg::FCTieContourDlg, field_0x00e0) == 0xe0, "");
static_assert(__builtin_offsetof(fcdlg::FCTieContourDlg, field_0x00e4) == 0xe4, "");
static_assert(__builtin_offsetof(fcdlg::FCTieContourDlg, field_0x00e6) == 0xe6, "");
static_assert(__builtin_offsetof(fcdlg::FCTieContourDlg, field_0x00e8) == 0xe8, "");
#pragma clang diagnostic pop
```
