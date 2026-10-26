# `fcdlg::CategoryDesignerDlg`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 20, destructor 3, constructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 620 bytes | |
| Polymorphic | yes: vtable `0x1028def20`, 75 slots in its first group | decoded vtable |
| Base classes | `fcdlg::FCFinaleDialog` (public) | typeinfo |
| Functions | 22 in 1 file range | [149](../../source-files/149-CategoryDesignerDlg.cpp.md) (22) |
| Declared in the header | 22 functions; 0 commented out with a reason | |
| Fields | 23 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x00a0` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x00a0` **slot** | observed accesses |
| `0x00a8` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x00a8` **slot** | observed accesses |
| `0x00b0` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x00b0` **slot** | observed accesses |
| `0x00f0` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x00f0` **slot** | observed accesses |
| `0x00f8` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x00f8` **slot** | observed accesses |
| `0x0100` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0100` **slot** | observed accesses |
| `0x0120` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0120` **slot** | observed accesses |
| `0x0138` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0138` **slot** | observed accesses |
| `0x0140` | 2 | read 2×1; write 2×3 | 4 | `int16_t` **slot** | `field_0x0140` **slot** | observed accesses |
| `0x0148` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0148` **slot** | observed accesses |
| `0x0150` | 2 | read 2×2; write 2×3 | 4 | `int16_t` **slot** | `field_0x0150` **slot** | observed accesses |
| `0x0190` | 4 | write 4×3 | 3 | `int32_t` **slot** | `field_0x0190` **slot** | observed accesses |
| `0x01c8` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x01c8` **slot** | observed accesses |
| `0x01d0` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x01d0` **slot** | observed accesses |
| `0x01d8` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x01d8` **slot** | observed accesses |
| `0x01e8` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x01e8` **slot** | observed accesses |
| `0x0220` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0220` **slot** | observed accesses |
| `0x0228` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0228` **slot** | observed accesses |
| `0x0230` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0230` **slot** | observed accesses |
| `0x0240` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0240` **slot** | observed accesses |
| `0x0248` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0248` **slot** | observed accesses |
| `0x0250` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0250` **slot** | observed accesses |
| `0x0268` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0268` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `fcdlg::CategoryDesignerDlg::~CategoryDesignerDlg()` | [149](../../source-files/149-CategoryDesignerDlg.cpp.md) |
| 1 | function `fcdlg::CategoryDesignerDlg::~CategoryDesignerDlg()` | [149](../../source-files/149-CategoryDesignerDlg.cpp.md) |
| 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 5 | function `fcdlg::CategoryDesignerDlg::OnCancel()` | [149](../../source-files/149-CategoryDesignerDlg.cpp.md) |
| 6 | function `fcdlg::CategoryDesignerDlg::OnOK()` | [149](../../source-files/149-CategoryDesignerDlg.cpp.md) |
| 7 | function `fcdlg::CategoryDesignerDlg::OnInitDialog()` | [149](../../source-files/149-CategoryDesignerDlg.cpp.md) |
| 8 | function `fcdlg::CategoryDesignerDlg::OnWM_COMMAND(int, int, long, long)` | [149](../../source-files/149-CategoryDesignerDlg.cpp.md) |
| 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](../../source-files/002-findata.cpp.md) |
| 11 | function `fcdlg::CategoryDesignerDlg::DoDataExchange(void*)` | [149](../../source-files/149-CategoryDesignerDlg.cpp.md) |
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
| `0x1002bdd10` | `fcdlg::CategoryDesignerDlg::CategoryDesignerDlg(EWND)` | constructor | none | `a1` **slots** | [149](../../source-files/149-CategoryDesignerDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002bdeb0` | `fcdlg::CategoryDesignerDlg::~CategoryDesignerDlg()` | destructor | none | none | [149](../../source-files/149-CategoryDesignerDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002bdf74` | `fcdlg::CategoryDesignerDlg::OnWM_COMMAND(int, int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [149](../../source-files/149-CategoryDesignerDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002be090` | `fcdlg::CategoryDesignerDlg::OnCategoryListSelchange()` | method | `unknown_return_t` **slot** | none | [149](../../source-files/149-CategoryDesignerDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002be0d4` | `fcdlg::CategoryDesignerDlg::OnDuplicatePressed()` | method | `unknown_return_t` **slot** | none | [149](../../source-files/149-CategoryDesignerDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002be3d8` | `fcdlg::CategoryDesignerDlg::OnRenamePressed()` | method | `unknown_return_t` **slot** | none | [149](../../source-files/149-CategoryDesignerDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002be5a4` | `fcdlg::CategoryDesignerDlg::OnDeletePressed()` | method | `unknown_return_t` **slot** | none | [149](../../source-files/149-CategoryDesignerDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002be86c` | `fcdlg::CategoryDesignerDlg::OnStaffListSelchange()` | method | `unknown_return_t` **slot** | none | [149](../../source-files/149-CategoryDesignerDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002bea34` | `fcdlg::CategoryDesignerDlg::OnEditStaffList()` | method | `unknown_return_t` **slot** | none | [149](../../source-files/149-CategoryDesignerDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002beb20` | `fcdlg::CategoryDesignerDlg::OnVertAlignPopupSelchange()` | method | `unknown_return_t` **slot** | none | [149](../../source-files/149-CategoryDesignerDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002bec3c` | `fcdlg::CategoryDesignerDlg::UpdateExampleBitmaps()` | method | `unknown_return_t` **slot** | none | [149](../../source-files/149-CategoryDesignerDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002becf0` | `fcdlg::CategoryDesignerDlg::UpdateFontControls()` | method | `unknown_return_t` **slot** | none | [149](../../source-files/149-CategoryDesignerDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002befa0` | `fcdlg::CategoryDesignerDlg::OnFontControlsChanged()` | method | `unknown_return_t` **slot** | none | [149](../../source-files/149-CategoryDesignerDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002bf104` | `fcdlg::CategoryDesignerDlg::OnFontSizeChanged()` | method | `unknown_return_t` **slot** | none | [149](../../source-files/149-CategoryDesignerDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002bf200` | `fcdlg::CategoryDesignerDlg::OnInitDialog()` | method | `unknown_return_t` **slot** | none | [149](../../source-files/149-CategoryDesignerDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002bf414` | `fcdlg::CategoryDesignerDlg::InitFontControls()` | method | `unknown_return_t` **slot** | none | [149](../../source-files/149-CategoryDesignerDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002bf4b8` | `fcdlg::CategoryDesignerDlg::InitPositioningPopups()` | method | `unknown_return_t` **slot** | none | [149](../../source-files/149-CategoryDesignerDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002bf5f8` | `fcdlg::CategoryDesignerDlg::UpdateControls()` | method | `unknown_return_t` **slot** | none | [149](../../source-files/149-CategoryDesignerDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002bf934` | `fcdlg::CategoryDesignerDlg::OnOK()` | method | `unknown_return_t` **slot** | none | [149](../../source-files/149-CategoryDesignerDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002bf9bc` | `fcdlg::CategoryDesignerDlg::UpdateCatPositioning()` | method | `unknown_return_t` **slot** | none | [149](../../source-files/149-CategoryDesignerDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002bfa80` | `fcdlg::CategoryDesignerDlg::OnCancel()` | method | `unknown_return_t` **slot** | none | [149](../../source-files/149-CategoryDesignerDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:149` |
| `0x1002bfae8` | `fcdlg::CategoryDesignerDlg::DoDataExchange(void*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [149](../../source-files/149-CategoryDesignerDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:149` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/CategoryDesignerDlg.h`.

<!-- header: fcdlg/CategoryDesignerDlg.h -->
```cpp
// Draft header for `fcdlg::CategoryDesignerDlg`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "fcdlg/FCFinaleDialog.h"

namespace fcdlg {
#pragma pack(push, 1)
class CategoryDesignerDlg : public fcdlg::FCFinaleDialog {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0070[48];
    int64_t field_0x00a0;  // +0xa0, 8 bytes, observed accesses
    int64_t field_0x00a8;  // +0xa8, 8 bytes, observed accesses
    int64_t field_0x00b0;  // +0xb0, 8 bytes, observed accesses
    uint8_t unknown_0x00b8[56];
    int64_t field_0x00f0;  // +0xf0, 8 bytes, observed accesses
    int64_t field_0x00f8;  // +0xf8, 8 bytes, observed accesses
    int64_t field_0x0100;  // +0x100, 8 bytes, observed accesses
    uint8_t unknown_0x0108[24];
    int64_t field_0x0120;  // +0x120, 8 bytes, observed accesses
    uint8_t unknown_0x0128[16];
    int32_t field_0x0138;  // +0x138, 4 bytes, observed accesses
    uint8_t unknown_0x013c[4];
    int16_t field_0x0140;  // +0x140, 2 bytes, observed accesses
    uint8_t unknown_0x0142[6];
    int64_t field_0x0148;  // +0x148, 8 bytes, observed accesses
    int16_t field_0x0150;  // +0x150, 2 bytes, observed accesses
    uint8_t unknown_0x0152[62];
    int32_t field_0x0190;  // +0x190, 4 bytes, observed accesses
    uint8_t unknown_0x0194[52];
    int64_t field_0x01c8;  // +0x1c8, 8 bytes, observed accesses
    int64_t field_0x01d0;  // +0x1d0, 8 bytes, observed accesses
    int64_t field_0x01d8;  // +0x1d8, 8 bytes, observed accesses
    uint8_t unknown_0x01e0[8];
    uint8_t field_0x01e8;  // +0x1e8, 1 bytes, observed accesses
    uint8_t unknown_0x01e9[55];
    int64_t field_0x0220;  // +0x220, 8 bytes, observed accesses
    int64_t field_0x0228;  // +0x228, 8 bytes, observed accesses
    int64_t field_0x0230;  // +0x230, 8 bytes, observed accesses
    uint8_t unknown_0x0238[8];
    int64_t field_0x0240;  // +0x240, 8 bytes, observed accesses
    int64_t field_0x0248;  // +0x248, 8 bytes, observed accesses
    int64_t field_0x0250;  // +0x250, 8 bytes, observed accesses
    uint8_t unknown_0x0258[16];
    int32_t field_0x0268;  // +0x268, 4 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~CategoryDesignerDlg();  // slot 0
    virtual unknown_return_t OnCancel();  // slot 5
    virtual unknown_return_t OnOK();  // slot 6
    virtual unknown_return_t OnInitDialog();  // slot 7
    virtual unknown_return_t OnWM_COMMAND(int a1, int a2, long a3, long a4);  // slot 8
    virtual unknown_return_t DoDataExchange(void* a1);  // slot 11
    // Constructors and destructor.
    CategoryDesignerDlg(EWND a1);
    // Methods.
    unknown_return_t InitFontControls();
    unknown_return_t InitPositioningPopups();
    unknown_return_t OnCategoryListSelchange();
    unknown_return_t OnDeletePressed();
    unknown_return_t OnDuplicatePressed();
    unknown_return_t OnEditStaffList();
    unknown_return_t OnFontControlsChanged();
    unknown_return_t OnFontSizeChanged();
    unknown_return_t OnRenamePressed();
    unknown_return_t OnStaffListSelchange();
    unknown_return_t OnVertAlignPopupSelchange();
    unknown_return_t UpdateCatPositioning();
    unknown_return_t UpdateControls();
    unknown_return_t UpdateExampleBitmaps();
    unknown_return_t UpdateFontControls();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(fcdlg::CategoryDesignerDlg, field_0x00a0) == 0xa0, "");
static_assert(__builtin_offsetof(fcdlg::CategoryDesignerDlg, field_0x00a8) == 0xa8, "");
static_assert(__builtin_offsetof(fcdlg::CategoryDesignerDlg, field_0x00b0) == 0xb0, "");
static_assert(__builtin_offsetof(fcdlg::CategoryDesignerDlg, field_0x00f0) == 0xf0, "");
static_assert(__builtin_offsetof(fcdlg::CategoryDesignerDlg, field_0x00f8) == 0xf8, "");
static_assert(__builtin_offsetof(fcdlg::CategoryDesignerDlg, field_0x0100) == 0x100, "");
static_assert(__builtin_offsetof(fcdlg::CategoryDesignerDlg, field_0x0120) == 0x120, "");
static_assert(__builtin_offsetof(fcdlg::CategoryDesignerDlg, field_0x0138) == 0x138, "");
static_assert(__builtin_offsetof(fcdlg::CategoryDesignerDlg, field_0x0140) == 0x140, "");
static_assert(__builtin_offsetof(fcdlg::CategoryDesignerDlg, field_0x0148) == 0x148, "");
static_assert(__builtin_offsetof(fcdlg::CategoryDesignerDlg, field_0x0150) == 0x150, "");
static_assert(__builtin_offsetof(fcdlg::CategoryDesignerDlg, field_0x0190) == 0x190, "");
static_assert(__builtin_offsetof(fcdlg::CategoryDesignerDlg, field_0x01c8) == 0x1c8, "");
static_assert(__builtin_offsetof(fcdlg::CategoryDesignerDlg, field_0x01d0) == 0x1d0, "");
static_assert(__builtin_offsetof(fcdlg::CategoryDesignerDlg, field_0x01d8) == 0x1d8, "");
static_assert(__builtin_offsetof(fcdlg::CategoryDesignerDlg, field_0x01e8) == 0x1e8, "");
static_assert(__builtin_offsetof(fcdlg::CategoryDesignerDlg, field_0x0220) == 0x220, "");
static_assert(__builtin_offsetof(fcdlg::CategoryDesignerDlg, field_0x0228) == 0x228, "");
static_assert(__builtin_offsetof(fcdlg::CategoryDesignerDlg, field_0x0230) == 0x230, "");
static_assert(__builtin_offsetof(fcdlg::CategoryDesignerDlg, field_0x0240) == 0x240, "");
static_assert(__builtin_offsetof(fcdlg::CategoryDesignerDlg, field_0x0248) == 0x248, "");
static_assert(__builtin_offsetof(fcdlg::CategoryDesignerDlg, field_0x0250) == 0x250, "");
static_assert(__builtin_offsetof(fcdlg::CategoryDesignerDlg, field_0x0268) == 0x268, "");
#pragma clang diagnostic pop
```
