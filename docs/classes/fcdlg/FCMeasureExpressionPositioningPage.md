# `fcdlg::FCMeasureExpressionPositioningPage`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 18, destructor 3, constructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 336 bytes | |
| Polymorphic | yes: vtable `0x1028fb910`, 84 slots in its first group | decoded vtable |
| Base classes | `fcdlg::FCFinPropertyPage` (public) | typeinfo |
| Functions | 20 in 1 file range | [422](../../source-files/422-MeasureExpPositioningPage.cpp.md) (20) |
| Declared in the header | 20 functions; 0 commented out with a reason | |
| Fields | 13 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0059` | 1 | read 1×1; write 1×1 | 1 | `uint8_t` **slot** | `field_0x0059` **slot** | observed accesses |
| `0x005a` | 1 | read 1×2; write 1×2 | 3 | `uint8_t` **slot** | `field_0x005a` **slot** | observed accesses |
| `0x005b` | 1 | write 1×2 | 2 | `uint8_t` **slot** | `field_0x005b` **slot** | observed accesses |
| `0x0060` | 8 | read 8×11; write 16×1 | 8 | `int64_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0068` | 8 | read 8×11 | 5 | `int64_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0070` | 8 | read 8×6; write 8×1 | 6 | `int64_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x00d8` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x00d8` **slot** | observed accesses |
| `0x00e0` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x00e0` **slot** | observed accesses |
| `0x00e8` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x00e8` **slot** | observed accesses |
| `0x0128` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0128` **slot** | observed accesses |
| `0x0130` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0130` **slot** | observed accesses |
| `0x0138` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0138` **slot** | observed accesses |
| `0x0148` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0148` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `fcdlg::FCMeasureExpressionPositioningPage::~FCMeasureExpressionPositioningPage()` | [422](../../source-files/422-MeasureExpPositioningPage.cpp.md) |
| 1 | function `fcdlg::FCMeasureExpressionPositioningPage::~FCMeasureExpressionPositioningPage()` | [422](../../source-files/422-MeasureExpPositioningPage.cpp.md) |
| 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](../../source-files/002-findata.cpp.md) |
| 6 | function `fcdlg::FCMeasureExpressionPositioningPage::OnOK()` | [422](../../source-files/422-MeasureExpPositioningPage.cpp.md) |
| 7 | function `fcdlg::FCMeasureExpressionPositioningPage::OnInitDialog()` | [422](../../source-files/422-MeasureExpPositioningPage.cpp.md) |
| 8 | function `fcdlg::FCMeasureExpressionPositioningPage::OnWM_COMMAND(int, int, long, long)` | [422](../../source-files/422-MeasureExpPositioningPage.cpp.md) |
| 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](../../source-files/002-findata.cpp.md) |
| 11 | function `fcdlg::FCMeasureExpressionPositioningPage::DoDataExchange(void*)` | [422](../../source-files/422-MeasureExpPositioningPage.cpp.md) |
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
| 37 | function `fcdlg::FCMeasureExpressionPositioningPage::OnQueryCancel()` | [422](../../source-files/422-MeasureExpPositioningPage.cpp.md) |
| 38 | function `fcdlg::FCMeasureExpressionPositioningPage::OnKillActive()` | [422](../../source-files/422-MeasureExpPositioningPage.cpp.md) |
| 39 | function `fcdlg::FCMeasureExpressionPositioningPage::OnSetActive()` | [422](../../source-files/422-MeasureExpPositioningPage.cpp.md) |
| 40 | function `fcdlg::FCMacPropertyPage::OnWizardBack()` | [2](../../source-files/002-findata.cpp.md) |
| 41 | function `fcdlg::FCMacPropertyPage::OnWizardNext()` | [2](../../source-files/002-findata.cpp.md) |
| 42 | function `fcdlg::FCMacPropertyPage::OnWizardFinish()` | [2](../../source-files/002-findata.cpp.md) |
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
| `0x10070d70c` | `fcdlg::FCMeasureExpressionPositioningPage::FCMeasureExpressionPositioningPage()` | constructor | none | none | [422](../../source-files/422-MeasureExpPositioningPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070d7d0` | `fcdlg::FCMeasureExpressionPositioningPage::~FCMeasureExpressionPositioningPage()` | destructor | none | none | [422](../../source-files/422-MeasureExpPositioningPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070d848` | `fcdlg::FCMeasureExpressionPositioningPage::InitPage(TextExpression&, ShapeExpression&, bool&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [422](../../source-files/422-MeasureExpPositioningPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070d854` | `fcdlg::FCMeasureExpressionPositioningPage::DoDataExchange(void*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [422](../../source-files/422-MeasureExpPositioningPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070d858` | `fcdlg::FCMeasureExpressionPositioningPage::OnWM_COMMAND(int, int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [422](../../source-files/422-MeasureExpPositioningPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070d8fc` | `fcdlg::FCMeasureExpressionPositioningPage::OnPopupSelchange()` | method | `unknown_return_t` **slot** | none | [422](../../source-files/422-MeasureExpPositioningPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070d938` | `fcdlg::FCMeasureExpressionPositioningPage::OnUseCatPosition()` | method | `unknown_return_t` **slot** | none | [422](../../source-files/422-MeasureExpPositioningPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070da30` | `fcdlg::FCMeasureExpressionPositioningPage::OnOK()` | method | `unknown_return_t` **slot** | none | [422](../../source-files/422-MeasureExpPositioningPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070da34` | `fcdlg::FCMeasureExpressionPositioningPage::OnQueryCancel()` | method | `unknown_return_t` **slot** | none | [422](../../source-files/422-MeasureExpPositioningPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070da48` | `fcdlg::FCMeasureExpressionPositioningPage::OnKillActive()` | method | `unknown_return_t` **slot** | none | [422](../../source-files/422-MeasureExpPositioningPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070da68` | `fcdlg::FCMeasureExpressionPositioningPage::ExtractSettings()` | method | `unknown_return_t` **slot** | none | [422](../../source-files/422-MeasureExpPositioningPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070dcac` | `fcdlg::FCMeasureExpressionPositioningPage::OnSetActive()` | method | `unknown_return_t` **slot** | none | [422](../../source-files/422-MeasureExpPositioningPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070dce4` | `fcdlg::FCMeasureExpressionPositioningPage::InstallSettings()` | method | `unknown_return_t` **slot** | none | [422](../../source-files/422-MeasureExpPositioningPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070df7c` | `fcdlg::FCMeasureExpressionPositioningPage::OnInitDialog()` | method | `unknown_return_t` **slot** | none | [422](../../source-files/422-MeasureExpPositioningPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070e2d8` | `fcdlg::FCMeasureExpressionPositioningPage::GetCategoryID() const` | method | `unknown_return_t` **slot** | none | [422](../../source-files/422-MeasureExpPositioningPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070e2f4` | `fcdlg::FCMeasureExpressionPositioningPage::GetMeasExprAlign() const` | method | `unknown_return_t` **slot** | none | [422](../../source-files/422-MeasureExpPositioningPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070e310` | `fcdlg::FCMeasureExpressionPositioningPage::SetExampleBitmap()` | method | `unknown_return_t` **slot** | none | [422](../../source-files/422-MeasureExpPositioningPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070e4c4` | `fcdlg::FCMeasureExpressionPositioningPage::UpdateControlsFromCatPosCB()` | method | `unknown_return_t` **slot** | none | [422](../../source-files/422-MeasureExpPositioningPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070e640` | `fcdlg::FCMeasureExpressionPositioningPage::GetNewAlignment(MeasExprAlign&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [422](../../source-files/422-MeasureExpPositioningPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070e6f0` | `fcdlg::FCMeasureExpressionPositioningPage::ExpressionExistsInDocument() const` | method | `unknown_return_t` **slot** | none | [422](../../source-files/422-MeasureExpPositioningPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:422` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/FCMeasureExpressionPositioningPage.h`.

<!-- header: fcdlg/FCMeasureExpressionPositioningPage.h -->
```cpp
// Draft header for `fcdlg::FCMeasureExpressionPositioningPage`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "fcdlg/FCFinPropertyPage.h"

namespace fcdlg {
#pragma pack(push, 1)
class FCMeasureExpressionPositioningPage : public fcdlg::FCFinPropertyPage {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0059;  // +0x59, 1 bytes, observed accesses
    uint8_t field_0x005a;  // +0x5a, 1 bytes, observed accesses
    uint8_t field_0x005b;  // +0x5b, 1 bytes, observed accesses
    uint8_t unknown_0x005c[4];
    int64_t field_0x0060;  // +0x60, 8 bytes, observed accesses
    int64_t field_0x0068;  // +0x68, 8 bytes, observed accesses
    int64_t field_0x0070;  // +0x70, 8 bytes, observed accesses
    uint8_t unknown_0x0078[96];
    int64_t field_0x00d8;  // +0xd8, 8 bytes, observed accesses
    int64_t field_0x00e0;  // +0xe0, 8 bytes, observed accesses
    int64_t field_0x00e8;  // +0xe8, 8 bytes, observed accesses
    uint8_t unknown_0x00f0[56];
    int64_t field_0x0128;  // +0x128, 8 bytes, observed accesses
    int64_t field_0x0130;  // +0x130, 8 bytes, observed accesses
    int64_t field_0x0138;  // +0x138, 8 bytes, observed accesses
    uint8_t unknown_0x0140[8];
    int64_t field_0x0148;  // +0x148, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~FCMeasureExpressionPositioningPage();  // slot 0
    virtual unknown_return_t OnOK();  // slot 6
    virtual unknown_return_t OnInitDialog();  // slot 7
    virtual unknown_return_t OnWM_COMMAND(int a1, int a2, long a3, long a4);  // slot 8
    virtual unknown_return_t DoDataExchange(void* a1);  // slot 11
    virtual unknown_return_t OnQueryCancel();  // slot 37
    virtual unknown_return_t OnKillActive();  // slot 38
    virtual unknown_return_t OnSetActive();  // slot 39
    // Constructors and destructor.
    FCMeasureExpressionPositioningPage();
    // Methods.
    unknown_return_t ExpressionExistsInDocument() const;
    unknown_return_t ExtractSettings();
    unknown_return_t GetCategoryID() const;
    unknown_return_t GetMeasExprAlign() const;
    unknown_return_t GetNewAlignment(MeasExprAlign& a1);
    unknown_return_t InitPage(TextExpression& a1, ShapeExpression& a2, bool& a3);
    unknown_return_t InstallSettings();
    unknown_return_t OnPopupSelchange();
    unknown_return_t OnUseCatPosition();
    unknown_return_t SetExampleBitmap();
    unknown_return_t UpdateControlsFromCatPosCB();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(fcdlg::FCMeasureExpressionPositioningPage, field_0x0059) == 0x59, "");
static_assert(__builtin_offsetof(fcdlg::FCMeasureExpressionPositioningPage, field_0x005a) == 0x5a, "");
static_assert(__builtin_offsetof(fcdlg::FCMeasureExpressionPositioningPage, field_0x005b) == 0x5b, "");
static_assert(__builtin_offsetof(fcdlg::FCMeasureExpressionPositioningPage, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(fcdlg::FCMeasureExpressionPositioningPage, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(fcdlg::FCMeasureExpressionPositioningPage, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(fcdlg::FCMeasureExpressionPositioningPage, field_0x00d8) == 0xd8, "");
static_assert(__builtin_offsetof(fcdlg::FCMeasureExpressionPositioningPage, field_0x00e0) == 0xe0, "");
static_assert(__builtin_offsetof(fcdlg::FCMeasureExpressionPositioningPage, field_0x00e8) == 0xe8, "");
static_assert(__builtin_offsetof(fcdlg::FCMeasureExpressionPositioningPage, field_0x0128) == 0x128, "");
static_assert(__builtin_offsetof(fcdlg::FCMeasureExpressionPositioningPage, field_0x0130) == 0x130, "");
static_assert(__builtin_offsetof(fcdlg::FCMeasureExpressionPositioningPage, field_0x0138) == 0x138, "");
static_assert(__builtin_offsetof(fcdlg::FCMeasureExpressionPositioningPage, field_0x0148) == 0x148, "");
#pragma clang diagnostic pop
```
