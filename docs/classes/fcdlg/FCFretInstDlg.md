# `fcdlg::FCFretInstDlg`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 24, destructor 3, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 528 bytes | |
| Polymorphic | yes: vtable `0x1028ecb38`, 75 slots in its first group | decoded vtable |
| Base classes | `fcdlg::FCFinaleDialog` (public) | typeinfo |
| Functions | 26 in 1 file range | [286](../../source-files/286-FRETINSTDLG.CPP.md) (26) |
| Declared in the header | 26 functions; 0 commented out with a reason | |
| Fields | 12 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0070` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x0078` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x0080` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0080` **slot** | observed accesses |
| `0x0090` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0090` **slot** | observed accesses |
| `0x0098` | 2 | read 2×16; write 2×10 | 9 | `int16_t` **slot** | `field_0x0098` **slot** | observed accesses |
| `0x009a` | 4 | write 4×5 | 5 | `int32_t` **slot** | `field_0x009a` **slot** | observed accesses |
| `0x009e` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x009e` **slot** | observed accesses |
| `0x00a0` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x00a0` **slot** | observed accesses |
| `0x00a2` | 2 | read 2×1; write 2×1 | 1 | `int16_t` **slot** | `field_0x00a2` **slot** | observed accesses |
| `0x020a` | 2 | read 2×6; write 2×2 | 5 | `int16_t` **slot** | `field_0x020a` **slot** | observed accesses |
| `0x020c` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x020c` **slot** | observed accesses |
| `0x020e` | 2 | read 2×4; write 2×2 | 4 | `int16_t` **slot** | `field_0x020e` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `fcdlg::FCFretInstDlg::~FCFretInstDlg()` | [286](../../source-files/286-FRETINSTDLG.CPP.md) |
| 1 | function `fcdlg::FCFretInstDlg::~FCFretInstDlg()` | [286](../../source-files/286-FRETINSTDLG.CPP.md) |
| 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 5 | function `fcdlg::FCFretInstDlg::OnCancel()` | [286](../../source-files/286-FRETINSTDLG.CPP.md) |
| 6 | function `fcdlg::FCFretInstDlg::OnOK()` | [286](../../source-files/286-FRETINSTDLG.CPP.md) |
| 7 | function `fcdlg::FCFretInstDlg::OnInitDialog()` | [286](../../source-files/286-FRETINSTDLG.CPP.md) |
| 8 | function `fcdlg::FCFretInstDlg::OnWM_COMMAND(int, int, long, long)` | [286](../../source-files/286-FRETINSTDLG.CPP.md) |
| 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](../../source-files/002-findata.cpp.md) |
| 11 | function `fcdlg::FCMacDialog::DoDataExchange(void*)` | [2](../../source-files/002-findata.cpp.md) |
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
| `0x1004d97cc` | `fcdlg::FCFretInstDlg::FCFretInstDlg(EWND)` | constructor | none | `a1` **slots** | [286](../../source-files/286-FRETINSTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004d98ac` | `fcdlg::FCFretInstDlg::OnWM_COMMAND(int, int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [286](../../source-files/286-FRETINSTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004d9a60` | `fcdlg::FCFretInstDlg::OnDelete()` | method | `unknown_return_t` **slot** | none | [286](../../source-files/286-FRETINSTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004d9b64` | `fcdlg::FCFretInstDlg::OnDuplicate()` | method | `unknown_return_t` **slot** | none | [286](../../source-files/286-FRETINSTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004d9cf0` | `fcdlg::FCFretInstDlg::OnListen()` | method | `unknown_return_t` **slot** | none | [286](../../source-files/286-FRETINSTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004d9ddc` | `fcdlg::FCFretInstDlg::OnNew()` | method | `unknown_return_t` **slot** | none | [286](../../source-files/286-FRETINSTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004d9f14` | `fcdlg::FCFretInstDlg::OnSetAsDefault()` | method | `unknown_return_t` **slot** | none | [286](../../source-files/286-FRETINSTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004da0fc` | `fcdlg::FCFretInstDlg::OnDefineDiatonic()` | method | `unknown_return_t` **slot** | none | [286](../../source-files/286-FRETINSTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004da20c` | `fcdlg::FCFretInstDlg::OnPlay()` | method | `unknown_return_t` **slot** | none | [286](../../source-files/286-FRETINSTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004da3c0` | `fcdlg::FCFretInstDlg::OnSelectSpeedyClef()` | method | `unknown_return_t` **slot** | none | [286](../../source-files/286-FRETINSTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004da438` | `fcdlg::FCFretInstDlg::OnCheckDiatonic()` | method | `unknown_return_t` **slot** | none | [286](../../source-files/286-FRETINSTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004da578` | `fcdlg::FCFretInstDlg::OnSelchangeName()` | method | `unknown_return_t` **slot** | none | [286](../../source-files/286-FRETINSTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004da63c` | `fcdlg::FCFretInstDlg::OnEditchangeName()` | method | `unknown_return_t` **slot** | none | [286](../../source-files/286-FRETINSTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004da6dc` | `fcdlg::FCFretInstDlg::OnStringClick(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [286](../../source-files/286-FRETINSTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004da860` | `fcdlg::FCFretInstDlg::OnStringFocus(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [286](../../source-files/286-FRETINSTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004da8dc` | `fcdlg::FCFretInstDlg::OnChangeNumStrings()` | method | `unknown_return_t` **slot** | none | [286](../../source-files/286-FRETINSTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004da954` | `fcdlg::FCFretInstDlg::OnStringEdit(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [286](../../source-files/286-FRETINSTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004daa44` | `fcdlg::FCFretInstDlg::OnInitDialog()` | method | `unknown_return_t` **slot** | none | [286](../../source-files/286-FRETINSTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004dab94` | `fcdlg::FCFretInstDlg::BuildNamePopup()` | method | `unknown_return_t` **slot** | none | [286](../../source-files/286-FRETINSTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004dad7c` | `fcdlg::FCFretInstDlg::LoadInst()` | method | `unknown_return_t` **slot** | none | [286](../../source-files/286-FRETINSTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004daeac` | `fcdlg::FCFretInstDlg::SetStringFocus(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [286](../../source-files/286-FRETINSTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004db004` | `fcdlg::FCFretInstDlg::OnOK()` | method | `unknown_return_t` **slot** | none | [286](../../source-files/286-FRETINSTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004db0d4` | `fcdlg::FCFretInstDlg::CaptureEditControls()` | method | `unknown_return_t` **slot** | none | [286](../../source-files/286-FRETINSTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004db190` | `fcdlg::FCFretInstDlg::OnCancel()` | method | `unknown_return_t` **slot** | none | [286](../../source-files/286-FRETINSTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004db24c` | `fcdlg::FCFretInstDlg::ChangeNumStrings(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [286](../../source-files/286-FRETINSTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:286` |
| `0x1004db914` | `fcdlg::FCFretInstDlg::~FCFretInstDlg()` | destructor | none | none | [286](../../source-files/286-FRETINSTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:286` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc1740` | `fcdlg::FCFretInstDlg::s_kStringIndexToStringControlIDsMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/FCFretInstDlg.h`.

<!-- header: fcdlg/FCFretInstDlg.h -->
```cpp
// Draft header for `fcdlg::FCFretInstDlg`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "fcdlg/FCFinaleDialog.h"

namespace fcdlg {
#pragma pack(push, 1)
class FCFretInstDlg : public fcdlg::FCFinaleDialog {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0070;  // +0x70, 8 bytes, observed accesses
    int64_t field_0x0078;  // +0x78, 8 bytes, observed accesses
    int64_t field_0x0080;  // +0x80, 8 bytes, observed accesses
    uint8_t unknown_0x0088[8];
    int16_t field_0x0090;  // +0x90, 2 bytes, observed accesses
    uint8_t unknown_0x0092[6];
    int16_t field_0x0098;  // +0x98, 2 bytes, observed accesses
    int32_t field_0x009a;  // +0x9a, 4 bytes, observed accesses
    int16_t field_0x009e;  // +0x9e, 2 bytes, observed accesses
    int16_t field_0x00a0;  // +0xa0, 2 bytes, observed accesses
    int16_t field_0x00a2;  // +0xa2, 2 bytes, observed accesses
    uint8_t unknown_0x00a4[358];
    int16_t field_0x020a;  // +0x20a, 2 bytes, observed accesses
    uint8_t field_0x020c;  // +0x20c, 1 bytes, observed accesses
    uint8_t unknown_0x020d[1];
    int16_t field_0x020e;  // +0x20e, 2 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~FCFretInstDlg();  // slot 0
    virtual unknown_return_t OnCancel();  // slot 5
    virtual unknown_return_t OnOK();  // slot 6
    virtual unknown_return_t OnInitDialog();  // slot 7
    virtual unknown_return_t OnWM_COMMAND(int a1, int a2, long a3, long a4);  // slot 8
    // Constructors and destructor.
    FCFretInstDlg(EWND a1);
    // Methods.
    unknown_return_t BuildNamePopup();
    unknown_return_t CaptureEditControls();
    unknown_return_t ChangeNumStrings(short a1);
    unknown_return_t LoadInst();
    unknown_return_t OnChangeNumStrings();
    unknown_return_t OnCheckDiatonic();
    unknown_return_t OnDefineDiatonic();
    unknown_return_t OnDelete();
    unknown_return_t OnDuplicate();
    unknown_return_t OnEditchangeName();
    unknown_return_t OnListen();
    unknown_return_t OnNew();
    unknown_return_t OnPlay();
    unknown_return_t OnSelchangeName();
    unknown_return_t OnSelectSpeedyClef();
    unknown_return_t OnSetAsDefault();
    unknown_return_t OnStringClick(unsigned int a1);
    unknown_return_t OnStringEdit(unsigned int a1);
    unknown_return_t OnStringFocus(unsigned int a1);
    unknown_return_t SetStringFocus(short a1);
    // Static members.
    static uint8_t s_kStringIndexToStringControlIDsMap[24];  // 24 bytes at most, at `0x102bc1740`
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(fcdlg::FCFretInstDlg, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(fcdlg::FCFretInstDlg, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(fcdlg::FCFretInstDlg, field_0x0080) == 0x80, "");
static_assert(__builtin_offsetof(fcdlg::FCFretInstDlg, field_0x0090) == 0x90, "");
static_assert(__builtin_offsetof(fcdlg::FCFretInstDlg, field_0x0098) == 0x98, "");
static_assert(__builtin_offsetof(fcdlg::FCFretInstDlg, field_0x009a) == 0x9a, "");
static_assert(__builtin_offsetof(fcdlg::FCFretInstDlg, field_0x009e) == 0x9e, "");
static_assert(__builtin_offsetof(fcdlg::FCFretInstDlg, field_0x00a0) == 0xa0, "");
static_assert(__builtin_offsetof(fcdlg::FCFretInstDlg, field_0x00a2) == 0xa2, "");
static_assert(__builtin_offsetof(fcdlg::FCFretInstDlg, field_0x020a) == 0x20a, "");
static_assert(__builtin_offsetof(fcdlg::FCFretInstDlg, field_0x020c) == 0x20c, "");
static_assert(__builtin_offsetof(fcdlg::FCFretInstDlg, field_0x020e) == 0x20e, "");
#pragma clang diagnostic pop
```
