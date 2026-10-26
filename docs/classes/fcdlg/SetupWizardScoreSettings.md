# `fcdlg::SetupWizardScoreSettings`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 14, destructor 3, constructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 864 bytes | |
| Polymorphic | yes: vtable `0x10290e9c8`, 84 slots in its first group | decoded vtable |
| Base classes | `fcdlg::FCWizardPage` (public) | typeinfo |
| Functions | 16 in 1 file range | [589](../../source-files/589-SetupWizardScoreSettings.cpp.md) (16) |
| Declared in the header | 16 functions; 0 commented out with a reason | |
| Fields | 22 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0062` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0062` **slot** | observed accesses |
| `0x0066` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0066` **slot** | observed accesses |
| `0x02a4` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x02a4` **slot** | observed accesses |
| `0x02b0` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x02b0` **slot** | observed accesses |
| `0x02d4` | 4 | read 2×1; write 4×2 | 3 | `int32_t` **slot** | `field_0x02d4` **slot** | observed accesses |
| `0x02d8` | 1 | read 1×2; write 1×2 | 4 | `uint8_t` **slot** | `field_0x02d8` **slot** | observed accesses |
| `0x02dc` | 4 | read 4×1; write 4×2 | 3 | `int32_t` **slot** | `field_0x02dc` **slot** | observed accesses |
| `0x02e0` | 2 | read 2×1; write 2×2 | 3 | `int16_t` **slot** | `field_0x02e0` **slot** | observed accesses |
| `0x02e8` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x02e8` **slot** | observed accesses |
| `0x02f0` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x02f0` **slot** | observed accesses |
| `0x02f8` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x02f8` **slot** | observed accesses |
| `0x0300` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0300` **slot** | observed accesses |
| `0x0304` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0304` **slot** | observed accesses |
| `0x0310` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0310` **slot** | observed accesses |
| `0x0318` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0318` **slot** | observed accesses |
| `0x0320` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0320` **slot** | observed accesses |
| `0x0328` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0328` **slot** | observed accesses |
| `0x0330` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0330` **slot** | observed accesses |
| `0x0338` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0338` **slot** | observed accesses |
| `0x0340` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0340` **slot** | observed accesses |
| `0x0348` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0348` **slot** | observed accesses |
| `0x0358` | 8 | read 8×3; write 8×3 | 4 | `int64_t` **slot** | `field_0x0358` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `fcdlg::SetupWizardScoreSettings::~SetupWizardScoreSettings()` | [589](../../source-files/589-SetupWizardScoreSettings.cpp.md) |
| 1 | function `fcdlg::SetupWizardScoreSettings::~SetupWizardScoreSettings()` | [589](../../source-files/589-SetupWizardScoreSettings.cpp.md) |
| 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](../../source-files/002-findata.cpp.md) |
| 6 | function `fcdlg::FCMacPropertyPage::OnOK()` | [2](../../source-files/002-findata.cpp.md) |
| 7 | function `fcdlg::FCMacDialog::OnInitDialog()` | [2](../../source-files/002-findata.cpp.md) |
| 8 | function `fcdlg::SetupWizardScoreSettings::OnWM_COMMAND(int, int, long, long)` | [589](../../source-files/589-SetupWizardScoreSettings.cpp.md) |
| 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 10 | function `fcdlg::SetupWizardScoreSettings::OnMSG(unsigned int, long, long)` | [589](../../source-files/589-SetupWizardScoreSettings.cpp.md) |
| 11 | function `fcdlg::SetupWizardScoreSettings::DoDataExchange(void*)` | [589](../../source-files/589-SetupWizardScoreSettings.cpp.md) |
| 12 | function `fcdlg::FCFinPropertyPage::IsCheckboxChecked(short) const` | [2](../../source-files/002-findata.cpp.md) |
| 13 | function `fcdlg::FCFinPropertyPage::IsRadioButtonChecked(short) const` | [2](../../source-files/002-findata.cpp.md) |
| 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](../../source-files/002-findata.cpp.md) |
| 15 | function `fcdlg::FCFinPropertyPage::CheckFCDlgRadioButton(short, short, short)` | [2](../../source-files/002-findata.cpp.md) |
| 16 | function `fcdlg::FCFinPropertyPage::CheckFCDlgButton(short, short)` | [2](../../source-files/002-findata.cpp.md) |
| 17 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, char const*)` | [2](../../source-files/002-findata.cpp.md) |
| 18 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, char const*, int)` | [2](../../source-files/002-findata.cpp.md) |
| 19 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, FinString const&)` | [2](../../source-files/002-findata.cpp.md) |
| 20 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, FinUString const&)` | [2](../../source-files/002-findata.cpp.md) |
| 21 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, int)` | [2](../../source-files/002-findata.cpp.md) |
| 22 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, icu::UnicodeString const&)` | [2](../../source-files/002-findata.cpp.md) |
| 23 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, __CFString const*)` | [2](../../source-files/002-findata.cpp.md) |
| 24 | function `fcdlg::FCFinPropertyPage::GetFCDlgItem(short) const` | [2](../../source-files/002-findata.cpp.md) |
| 25 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, char*, int) const` | [2](../../source-files/002-findata.cpp.md) |
| 26 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [2](../../source-files/002-findata.cpp.md) |
| 27 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, FinString&, int) const` | [2](../../source-files/002-findata.cpp.md) |
| 28 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, FinUString&, int) const` | [2](../../source-files/002-findata.cpp.md) |
| 29 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [2](../../source-files/002-findata.cpp.md) |
| 30 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemChar(short) const` | [2](../../source-files/002-findata.cpp.md) |
| 31 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemCharForFont(short, short) const` | [2](../../source-files/002-findata.cpp.md) |
| 32 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemChar(short, unsigned int)` | [2](../../source-files/002-findata.cpp.md) |
| 33 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemCharForFont(short, unsigned int, short)` | [2](../../source-files/002-findata.cpp.md) |
| 34 | function `fcdlg::FCFinPropertyPage::EnableFCDlgItem(short, bool)` | [2](../../source-files/002-findata.cpp.md) |
| 35 | function `fcdlg::FCMacPropertyPage::OnReset()` | [2](../../source-files/002-findata.cpp.md) |
| 36 | function `fcdlg::FCMacPropertyPage::OnApply()` | [2](../../source-files/002-findata.cpp.md) |
| 37 | function `fcdlg::FCMacPropertyPage::OnQueryCancel()` | [2](../../source-files/002-findata.cpp.md) |
| 38 | function `fcdlg::SetupWizardScoreSettings::OnKillActive()` | [589](../../source-files/589-SetupWizardScoreSettings.cpp.md) |
| 39 | function `fcdlg::SetupWizardScoreSettings::OnSetActive()` | [589](../../source-files/589-SetupWizardScoreSettings.cpp.md) |
| 40 | function `fcdlg::FCMacPropertyPage::OnWizardBack()` | [2](../../source-files/002-findata.cpp.md) |
| 41 | function `fcdlg::FCMacPropertyPage::OnWizardNext()` | [2](../../source-files/002-findata.cpp.md) |
| 42 | function `fcdlg::SetupWizardScoreSettings::OnWizardFinish()` | [589](../../source-files/589-SetupWizardScoreSettings.cpp.md) |
| 43 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemBlank(short, bool)` | [2](../../source-files/002-findata.cpp.md) |
| 44 | function `fcdlg::FCFinPropertyPage::IsFCDlgItemBlank(short)` | [2](../../source-files/002-findata.cpp.md) |
| 45 | function `fcdlg::FCFinPropertyPage::WhichRadioIsChecked(short, short) const` | [2](../../source-files/002-findata.cpp.md) |
| 46 | function `fcdlg::FCFinPropertyPage::SetFCDlgFocus(short)` | [2](../../source-files/002-findata.cpp.md) |
| 47 | function `fcdlg::FCFinPropertyPage::ResetFCDlgButton(short)` | [2](../../source-files/002-findata.cpp.md) |
| 48 | function `fcdlg::FCFinPropertyPage::SetFCDlgButton(short)` | [2](../../source-files/002-findata.cpp.md) |
| 49 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemTwobyte(short) const` | [2](../../source-files/002-findata.cpp.md) |
| 50 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemTwobyte(short, short)` | [2](../../source-files/002-findata.cpp.md) |
| 51 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUtwobyte(short) const` | [2](../../source-files/002-findata.cpp.md) |
| 52 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUtwobyte(short, unsigned short)` | [2](../../source-files/002-findata.cpp.md) |
| 53 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemFourbyte(short) const` | [2](../../source-files/002-findata.cpp.md) |
| 54 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemFourbyte(short, int)` | [2](../../source-files/002-findata.cpp.md) |
| 55 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUfourbyte(short) const` | [2](../../source-files/002-findata.cpp.md) |
| 56 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUfourbyte(short, unsigned int)` | [2](../../source-files/002-findata.cpp.md) |
| 57 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemFloat(short) const` | [2](../../source-files/002-findata.cpp.md) |
| 58 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemFloat(short, float, short)` | [2](../../source-files/002-findata.cpp.md) |
| 59 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemDouble(short) const` | [2](../../source-files/002-findata.cpp.md) |
| 60 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemDouble(short, double, short)` | [2](../../source-files/002-findata.cpp.md) |
| 61 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemTextLength(short) const` | [2](../../source-files/002-findata.cpp.md) |
| 62 | function `fcdlg::FCFinPropertyPage::SelectFCDlgText(short)` | [2](../../source-files/002-findata.cpp.md) |
| 63 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemTextLimit(short, short)` | [2](../../source-files/002-findata.cpp.md) |
| 64 | function `fcdlg::FCFinPropertyPage::GetEFCDlgButton3State(short)` | [2](../../source-files/002-findata.cpp.md) |
| 65 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUser(short, EUNIT) const` | [2](../../source-files/002-findata.cpp.md) |
| 66 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [2](../../source-files/002-findata.cpp.md) |
| 67 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [2](../../source-files/002-findata.cpp.md) |
| 68 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEfix32(short, EUNIT) const` | [2](../../source-files/002-findata.cpp.md) |
| 69 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEfix16(short, EUNIT) const` | [2](../../source-files/002-findata.cpp.md) |
| 70 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUser(short, double, EUNIT)` | [2](../../source-files/002-findata.cpp.md) |
| 71 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [2](../../source-files/002-findata.cpp.md) |
| 72 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [2](../../source-files/002-findata.cpp.md) |
| 73 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [2](../../source-files/002-findata.cpp.md) |
| 74 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [2](../../source-files/002-findata.cpp.md) |
| 75 | function `fcdlg::FCFinPropertyPage::GetControlRect(short, EHRECT&)` | [2](../../source-files/002-findata.cpp.md) |
| 76 | function `fcdlg::FCFinPropertyPage::ShowFCDlgControl(short)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 77 | function `fcdlg::FCFinPropertyPage::HideFCDlgControl(short)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 78 | function `fcdlg::FCFinPropertyPage::ShowHideFCDlgControl(short, bool)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 79 | function `fcdlg::FCFinPropertyPage::UpdateFCDlgControl(short, bool, bool)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 80 | function `fcdlg::FCFinPropertyPage::DisableFCDlgControl(short)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 81 | function `fcdlg::FCFinPropertyPage::EnableFCDlgControl(short)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 82 | function `fcdlg::FCFinPropertyPage::DestroyFCDlgControl(short)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 83 | function `fcdlg::FCFinPropertyPage::IsFCDlgItemEnabled(short)` | [2](../../source-files/002-findata.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1009eafec` | `fcdlg::SetupWizardScoreSettings::SetupWizardScoreSettings()` | constructor | none | none | [589](../../source-files/589-SetupWizardScoreSettings.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:589` |
| `0x1009eb0fc` | `fcdlg::SetupWizardScoreSettings::DoDataExchange(void*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [589](../../source-files/589-SetupWizardScoreSettings.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:589` |
| `0x1009eb100` | `fcdlg::SetupWizardScoreSettings::OnWM_COMMAND(int, int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [589](../../source-files/589-SetupWizardScoreSettings.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:589` |
| `0x1009eb200` | `fcdlg::SetupWizardScoreSettings::OnWM_COMMAND_CATCH_ALL(int, int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [589](../../source-files/589-SetupWizardScoreSettings.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:589` |
| `0x1009eb26c` | `fcdlg::SetupWizardScoreSettings::OnSetupTS(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [589](../../source-files/589-SetupWizardScoreSettings.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:589` |
| `0x1009eb374` | `fcdlg::SetupWizardScoreSettings::OnSelchangeKsMajminPopup()` | method | `unknown_return_t` **slot** | none | [589](../../source-files/589-SetupWizardScoreSettings.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:589` |
| `0x1009eb414` | `fcdlg::SetupWizardScoreSettings::OnSetupTempoBase()` | method | `unknown_return_t` **slot** | none | [589](../../source-files/589-SetupWizardScoreSettings.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:589` |
| `0x1009eb460` | `fcdlg::SetupWizardScoreSettings::OnKillfocusSetupTempoText()` | method | `unknown_return_t` **slot** | none | [589](../../source-files/589-SetupWizardScoreSettings.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:589` |
| `0x1009eb4f4` | `fcdlg::SetupWizardScoreSettings::OnMSG(unsigned int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [589](../../source-files/589-SetupWizardScoreSettings.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:589` |
| `0x1009eb578` | `fcdlg::SetupWizardScoreSettings::UpdatePickupPaletteButtons()` | method | `unknown_return_t` **slot** | none | [589](../../source-files/589-SetupWizardScoreSettings.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:589` |
| `0x1009eb5f8` | `fcdlg::SetupWizardScoreSettings::OnSetActive()` | method | `unknown_return_t` **slot** | none | [589](../../source-files/589-SetupWizardScoreSettings.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:589` |
| `0x1009eb780` | `fcdlg::SetupWizardScoreSettings::InitDurationPalette()` | method | `unknown_return_t` **slot** | none | [589](../../source-files/589-SetupWizardScoreSettings.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:589` |
| `0x1009eb8bc` | `fcdlg::SetupWizardScoreSettings::InitTempoControls()` | method | `unknown_return_t` **slot** | none | [589](../../source-files/589-SetupWizardScoreSettings.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:589` |
| `0x1009eb9d0` | `fcdlg::SetupWizardScoreSettings::OnWizardFinish()` | method | `unknown_return_t` **slot** | none | [589](../../source-files/589-SetupWizardScoreSettings.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:589` |
| `0x1009eb9dc` | `fcdlg::SetupWizardScoreSettings::OnKillActive()` | method | `unknown_return_t` **slot** | none | [589](../../source-files/589-SetupWizardScoreSettings.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:589` |
| `0x1009ebbf8` | `fcdlg::SetupWizardScoreSettings::~SetupWizardScoreSettings()` | destructor | none | none | [589](../../source-files/589-SetupWizardScoreSettings.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:589` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/SetupWizardScoreSettings.h`.

<!-- header: fcdlg/SetupWizardScoreSettings.h -->
```cpp
// Draft header for `fcdlg::SetupWizardScoreSettings`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "fcdlg/FCWizardPage.h"

namespace fcdlg {
#pragma pack(push, 1)
class SetupWizardScoreSettings : public fcdlg::FCWizardPage {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0059[9];
    int32_t field_0x0062;  // +0x62, 4 bytes, observed accesses
    int16_t field_0x0066;  // +0x66, 2 bytes, observed accesses
    uint8_t unknown_0x0068[572];
    int32_t field_0x02a4;  // +0x2a4, 4 bytes, observed accesses
    uint8_t unknown_0x02a8[8];
    uint8_t field_0x02b0;  // +0x2b0, 1 bytes, observed accesses
    uint8_t unknown_0x02b1[35];
    int32_t field_0x02d4;  // +0x2d4, 4 bytes, observed accesses
    uint8_t field_0x02d8;  // +0x2d8, 1 bytes, observed accesses
    uint8_t unknown_0x02d9[3];
    int32_t field_0x02dc;  // +0x2dc, 4 bytes, observed accesses
    int16_t field_0x02e0;  // +0x2e0, 2 bytes, observed accesses
    uint8_t unknown_0x02e2[6];
    int64_t field_0x02e8;  // +0x2e8, 8 bytes, observed accesses
    int64_t field_0x02f0;  // +0x2f0, 8 bytes, observed accesses
    int64_t field_0x02f8;  // +0x2f8, 8 bytes, observed accesses
    int16_t field_0x0300;  // +0x300, 2 bytes, observed accesses
    uint8_t unknown_0x0302[2];
    int32_t field_0x0304;  // +0x304, 4 bytes, observed accesses
    uint8_t unknown_0x0308[8];
    int16_t field_0x0310;  // +0x310, 2 bytes, observed accesses
    uint8_t unknown_0x0312[6];
    int64_t field_0x0318;  // +0x318, 8 bytes, observed accesses
    int64_t field_0x0320;  // +0x320, 8 bytes, observed accesses
    int64_t field_0x0328;  // +0x328, 8 bytes, observed accesses
    int64_t field_0x0330;  // +0x330, 8 bytes, observed accesses
    int64_t field_0x0338;  // +0x338, 8 bytes, observed accesses
    int64_t field_0x0340;  // +0x340, 8 bytes, observed accesses
    int32_t field_0x0348;  // +0x348, 4 bytes, observed accesses
    uint8_t unknown_0x034c[12];
    int64_t field_0x0358;  // +0x358, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~SetupWizardScoreSettings();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `fcdlg::FCMacDialog::DoModal()`
    virtual unknown_return_t vslot_3();  // slot 3: code shared with `fcdlg::FCMacDialog::DoModeless(EWND)`
    virtual unknown_return_t vslot_4();  // slot 4: code shared with `fcdlg::FCMacDialog::EndModeless()`
    virtual unknown_return_t vslot_5();  // slot 5: code shared with `fcdlg::FCMacPropertyPage::OnCancel()`
    virtual unknown_return_t vslot_6();  // slot 6: code shared with `fcdlg::FCMacPropertyPage::OnOK()`
    virtual unknown_return_t vslot_7();  // slot 7: code shared with `fcdlg::FCMacDialog::OnInitDialog()`
    virtual unknown_return_t OnWM_COMMAND(int a1, int a2, long a3, long a4);  // slot 8
    virtual unknown_return_t vslot_9();  // slot 9: code shared with `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)`
    virtual unknown_return_t OnMSG(unsigned int a1, long a2, long a3);  // slot 10
    virtual unknown_return_t DoDataExchange(void* a1);  // slot 11
    virtual unknown_return_t vslot_12();  // slot 12: code shared with `fcdlg::FCFinPropertyPage::IsCheckboxChecked(short) const`
    virtual unknown_return_t vslot_13();  // slot 13: code shared with `fcdlg::FCFinPropertyPage::IsRadioButtonChecked(short) const`
    virtual unknown_return_t vslot_14();  // slot 14: code shared with `fcdlg::FCMacDialog::GetFCDlgButton3State(short)`
    virtual unknown_return_t vslot_15();  // slot 15: code shared with `fcdlg::FCFinPropertyPage::CheckFCDlgRadioButton(short, short, short)`
    virtual unknown_return_t vslot_16();  // slot 16: code shared with `fcdlg::FCFinPropertyPage::CheckFCDlgButton(short, short)`
    virtual unknown_return_t vslot_17();  // slot 17: code shared with `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, char const*)`
    virtual unknown_return_t vslot_18();  // slot 18: code shared with `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, char const*, int)`
    virtual unknown_return_t vslot_19();  // slot 19: code shared with `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, FinString const&)`
    virtual unknown_return_t vslot_20();  // slot 20: code shared with `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, FinUString const&)`
    virtual unknown_return_t vslot_21();  // slot 21: code shared with `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, int)`
    virtual unknown_return_t vslot_22();  // slot 22: code shared with `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, icu::UnicodeString const&)`
    virtual unknown_return_t vslot_23();  // slot 23: code shared with `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, __CFString const*)`
    virtual unknown_return_t vslot_24();  // slot 24: code shared with `fcdlg::FCFinPropertyPage::GetFCDlgItem(short) const`
    virtual unknown_return_t vslot_25();  // slot 25: code shared with `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, char*, int) const`
    virtual unknown_return_t vslot_26();  // slot 26: code shared with `fcdlg::FCMacDialog::GetFCDlgItemText(short, unsigned short*, int) const`
    virtual unknown_return_t vslot_27();  // slot 27: code shared with `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, FinString&, int) const`
    virtual unknown_return_t vslot_28();  // slot 28: code shared with `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, FinUString&, int) const`
    virtual unknown_return_t vslot_29();  // slot 29: code shared with `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, icu::UnicodeString&, int) const`
    virtual unknown_return_t vslot_30();  // slot 30: code shared with `fcdlg::FCFinPropertyPage::GetFCDlgItemChar(short) const`
    virtual unknown_return_t vslot_31();  // slot 31: code shared with `fcdlg::FCFinPropertyPage::GetFCDlgItemCharForFont(short, short) const`
    virtual unknown_return_t vslot_32();  // slot 32: code shared with `fcdlg::FCFinPropertyPage::SetFCDlgItemChar(short, unsigned int)`
    virtual unknown_return_t vslot_33();  // slot 33: code shared with `fcdlg::FCFinPropertyPage::SetFCDlgItemCharForFont(short, unsigned int, short)`
    virtual unknown_return_t vslot_34();  // slot 34: code shared with `fcdlg::FCFinPropertyPage::EnableFCDlgItem(short, bool)`
    virtual unknown_return_t vslot_35();  // slot 35: code shared with `fcdlg::FCMacPropertyPage::OnReset()`
    virtual unknown_return_t vslot_36();  // slot 36: code shared with `fcdlg::FCMacPropertyPage::OnApply()`
    virtual unknown_return_t vslot_37();  // slot 37: code shared with `fcdlg::FCMacPropertyPage::OnQueryCancel()`
    virtual unknown_return_t OnKillActive();  // slot 38
    virtual unknown_return_t OnSetActive();  // slot 39
    virtual unknown_return_t vslot_40();  // slot 40: code shared with `fcdlg::FCMacPropertyPage::OnWizardBack()`
    virtual unknown_return_t vslot_41();  // slot 41: code shared with `fcdlg::FCMacPropertyPage::OnWizardNext()`
    virtual unknown_return_t OnWizardFinish();  // slot 42
    virtual unknown_return_t vslot_43();  // slot 43: code shared with `fcdlg::FCFinPropertyPage::SetFCDlgItemBlank(short, bool)`
    virtual unknown_return_t vslot_44();  // slot 44: code shared with `fcdlg::FCFinPropertyPage::IsFCDlgItemBlank(short)`
    virtual unknown_return_t vslot_45();  // slot 45: code shared with `fcdlg::FCFinPropertyPage::WhichRadioIsChecked(short, short) const`
    virtual unknown_return_t vslot_46();  // slot 46: code shared with `fcdlg::FCFinPropertyPage::SetFCDlgFocus(short)`
    virtual unknown_return_t vslot_47();  // slot 47: code shared with `fcdlg::FCFinPropertyPage::ResetFCDlgButton(short)`
    virtual unknown_return_t vslot_48();  // slot 48: code shared with `fcdlg::FCFinPropertyPage::SetFCDlgButton(short)`
    virtual unknown_return_t vslot_49();  // slot 49: code shared with `fcdlg::FCFinPropertyPage::GetFCDlgItemTwobyte(short) const`
    virtual unknown_return_t vslot_50();  // slot 50: code shared with `fcdlg::FCFinPropertyPage::SetFCDlgItemTwobyte(short, short)`
    virtual unknown_return_t vslot_51();  // slot 51: code shared with `fcdlg::FCFinPropertyPage::GetFCDlgItemUtwobyte(short) const`
    virtual unknown_return_t vslot_52();  // slot 52: code shared with `fcdlg::FCFinPropertyPage::SetFCDlgItemUtwobyte(short, unsigned short)`
    virtual unknown_return_t vslot_53();  // slot 53: code shared with `fcdlg::FCFinPropertyPage::GetFCDlgItemFourbyte(short) const`
    virtual unknown_return_t vslot_54();  // slot 54: code shared with `fcdlg::FCFinPropertyPage::SetFCDlgItemFourbyte(short, int)`
    virtual unknown_return_t vslot_55();  // slot 55: code shared with `fcdlg::FCFinPropertyPage::GetFCDlgItemUfourbyte(short) const`
    virtual unknown_return_t vslot_56();  // slot 56: code shared with `fcdlg::FCFinPropertyPage::SetFCDlgItemUfourbyte(short, unsigned int)`
    virtual unknown_return_t vslot_57();  // slot 57: code shared with `fcdlg::FCFinPropertyPage::GetFCDlgItemFloat(short) const`
    virtual unknown_return_t vslot_58();  // slot 58: code shared with `fcdlg::FCFinPropertyPage::SetFCDlgItemFloat(short, float, short)`
    virtual unknown_return_t vslot_59();  // slot 59: code shared with `fcdlg::FCFinPropertyPage::GetFCDlgItemDouble(short) const`
    virtual unknown_return_t vslot_60();  // slot 60: code shared with `fcdlg::FCFinPropertyPage::SetFCDlgItemDouble(short, double, short)`
    virtual unknown_return_t vslot_61();  // slot 61: code shared with `fcdlg::FCFinPropertyPage::GetFCDlgItemTextLength(short) const`
    virtual unknown_return_t vslot_62();  // slot 62: code shared with `fcdlg::FCFinPropertyPage::SelectFCDlgText(short)`
    virtual unknown_return_t vslot_63();  // slot 63: code shared with `fcdlg::FCFinPropertyPage::SetFCDlgItemTextLimit(short, short)`
    virtual unknown_return_t vslot_64();  // slot 64: code shared with `fcdlg::FCFinPropertyPage::GetEFCDlgButton3State(short)`
    virtual unknown_return_t vslot_65();  // slot 65: code shared with `fcdlg::FCFinPropertyPage::GetFCDlgItemUser(short, EUNIT) const`
    virtual unknown_return_t vslot_66();  // slot 66: code shared with `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEvpu32(short, EUNIT) const`
    virtual unknown_return_t vslot_67();  // slot 67: code shared with `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEvpu16(short, EUNIT) const`
    virtual unknown_return_t vslot_68();  // slot 68: code shared with `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEfix32(short, EUNIT) const`
    virtual unknown_return_t vslot_69();  // slot 69: code shared with `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEfix16(short, EUNIT) const`
    virtual unknown_return_t vslot_70();  // slot 70: code shared with `fcdlg::FCFinPropertyPage::SetFCDlgItemUser(short, double, EUNIT)`
    virtual unknown_return_t vslot_71();  // slot 71: code shared with `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEvpu32(short, int, EUNIT)`
    virtual unknown_return_t vslot_72();  // slot 72: code shared with `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEvpu16(short, short, EUNIT)`
    virtual unknown_return_t vslot_73();  // slot 73: code shared with `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEfix32(short, int, EUNIT)`
    virtual unknown_return_t vslot_74();  // slot 74: code shared with `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEfix16(short, short, EUNIT)`
    virtual unknown_return_t vslot_75();  // slot 75: code shared with `fcdlg::FCFinPropertyPage::GetControlRect(short, EHRECT&)`
    virtual unknown_return_t vslot_76();  // slot 76: code shared with `fcdlg::FCFinPropertyPage::ShowFCDlgControl(short)`
    virtual unknown_return_t vslot_77();  // slot 77: code shared with `fcdlg::FCFinPropertyPage::HideFCDlgControl(short)`
    virtual unknown_return_t vslot_78();  // slot 78: code shared with `fcdlg::FCFinPropertyPage::ShowHideFCDlgControl(short, bool)`
    virtual unknown_return_t vslot_79();  // slot 79: code shared with `fcdlg::FCFinPropertyPage::UpdateFCDlgControl(short, bool, bool)`
    virtual unknown_return_t vslot_80();  // slot 80: code shared with `fcdlg::FCFinPropertyPage::DisableFCDlgControl(short)`
    virtual unknown_return_t vslot_81();  // slot 81: code shared with `fcdlg::FCFinPropertyPage::EnableFCDlgControl(short)`
    virtual unknown_return_t vslot_82();  // slot 82: code shared with `fcdlg::FCFinPropertyPage::DestroyFCDlgControl(short)`
    virtual unknown_return_t vslot_83();  // slot 83: code shared with `fcdlg::FCFinPropertyPage::IsFCDlgItemEnabled(short)`
    // Constructors and destructor.
    SetupWizardScoreSettings();
    // Methods.
    unknown_return_t InitDurationPalette();
    unknown_return_t InitTempoControls();
    unknown_return_t OnKillfocusSetupTempoText();
    unknown_return_t OnSelchangeKsMajminPopup();
    unknown_return_t OnSetupTS(unsigned int a1);
    unknown_return_t OnSetupTempoBase();
    unknown_return_t OnWM_COMMAND_CATCH_ALL(int a1, int a2, long a3, long a4);
    unknown_return_t UpdatePickupPaletteButtons();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(fcdlg::SetupWizardScoreSettings, field_0x0062) == 0x62, "");
static_assert(__builtin_offsetof(fcdlg::SetupWizardScoreSettings, field_0x0066) == 0x66, "");
static_assert(__builtin_offsetof(fcdlg::SetupWizardScoreSettings, field_0x02a4) == 0x2a4, "");
static_assert(__builtin_offsetof(fcdlg::SetupWizardScoreSettings, field_0x02b0) == 0x2b0, "");
static_assert(__builtin_offsetof(fcdlg::SetupWizardScoreSettings, field_0x02d4) == 0x2d4, "");
static_assert(__builtin_offsetof(fcdlg::SetupWizardScoreSettings, field_0x02d8) == 0x2d8, "");
static_assert(__builtin_offsetof(fcdlg::SetupWizardScoreSettings, field_0x02dc) == 0x2dc, "");
static_assert(__builtin_offsetof(fcdlg::SetupWizardScoreSettings, field_0x02e0) == 0x2e0, "");
static_assert(__builtin_offsetof(fcdlg::SetupWizardScoreSettings, field_0x02e8) == 0x2e8, "");
static_assert(__builtin_offsetof(fcdlg::SetupWizardScoreSettings, field_0x02f0) == 0x2f0, "");
static_assert(__builtin_offsetof(fcdlg::SetupWizardScoreSettings, field_0x02f8) == 0x2f8, "");
static_assert(__builtin_offsetof(fcdlg::SetupWizardScoreSettings, field_0x0300) == 0x300, "");
static_assert(__builtin_offsetof(fcdlg::SetupWizardScoreSettings, field_0x0304) == 0x304, "");
static_assert(__builtin_offsetof(fcdlg::SetupWizardScoreSettings, field_0x0310) == 0x310, "");
static_assert(__builtin_offsetof(fcdlg::SetupWizardScoreSettings, field_0x0318) == 0x318, "");
static_assert(__builtin_offsetof(fcdlg::SetupWizardScoreSettings, field_0x0320) == 0x320, "");
static_assert(__builtin_offsetof(fcdlg::SetupWizardScoreSettings, field_0x0328) == 0x328, "");
static_assert(__builtin_offsetof(fcdlg::SetupWizardScoreSettings, field_0x0330) == 0x330, "");
static_assert(__builtin_offsetof(fcdlg::SetupWizardScoreSettings, field_0x0338) == 0x338, "");
static_assert(__builtin_offsetof(fcdlg::SetupWizardScoreSettings, field_0x0340) == 0x340, "");
static_assert(__builtin_offsetof(fcdlg::SetupWizardScoreSettings, field_0x0348) == 0x348, "");
static_assert(__builtin_offsetof(fcdlg::SetupWizardScoreSettings, field_0x0358) == 0x358, "");
#pragma clang diagnostic pop
```
