# `fcdlg::FCFretEditDlg`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 35, destructor 3, constructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 2,506 bytes | |
| Polymorphic | yes: vtable `0x1028ed4d0`, 75 slots in its first group | decoded vtable |
| Base classes | `fcdlg::FCFinaleDialog` (public) | typeinfo |
| Functions | 37 in 1 file range | [287](../../source-files/287-FRETEDITDLG.CPP.md) (37) |
| Declared in the header | 37 functions; 0 commented out with a reason | |
| Fields | 27 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0110` | 8 | read 8×10 | 8 | `int64_t` **slot** | `field_0x0110` **slot** | observed accesses |
| `0x07c2` | 2 | read 2×6; write 2×2 | 6 | `int16_t` **slot** | `field_0x07c2` **slot** | observed accesses |
| `0x07d4` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x07d4` **slot** | observed accesses |
| `0x07e2` | 1 | read 1×1; write 1×2 | 3 | `uint8_t` **slot** | `field_0x07e2` **slot** | observed accesses |
| `0x07e4` | 4 | read 4×3; write 4×4 | 5 | `int32_t` **slot** | `field_0x07e4` **slot** | observed accesses |
| `0x0818` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0818` **slot** | observed accesses |
| `0x0820` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0820` **slot** | observed accesses |
| `0x0828` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0828` **slot** | observed accesses |
| `0x0868` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0868` **slot** | observed accesses |
| `0x0870` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0870` **slot** | observed accesses |
| `0x0878` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0878` **slot** | observed accesses |
| `0x0890` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0890` **slot** | observed accesses |
| `0x0898` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0898` **slot** | observed accesses |
| `0x08a0` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x08a0` **slot** | observed accesses |
| `0x08c0` | 8 | read 8×16; write 8×1; write 16×1 | 15 | `int64_t` **slot** | `field_0x08c0` **slot** | observed accesses |
| `0x08c8` | 8 | read 8×16; write 8×1 | 14 | `int64_t` **slot** | `field_0x08c8` **slot** | observed accesses |
| `0x0990` | 1 | read 1×1; write 1×3 | 3 | `uint8_t` **slot** | `field_0x0990` **slot** | observed accesses |
| `0x0994` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0994` **slot** | observed accesses |
| `0x0998` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0998` **slot** | observed accesses |
| `0x09a0` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x09a0` **slot** | observed accesses |
| `0x09a8` | 8 | read 8×2; write 8×1 | 3 | `int64_t` **slot** | `field_0x09a8` **slot** | observed accesses |
| `0x09b0` | 4 | read 4×2; write 8×1 | 3 | `int32_t` **slot** | `field_0x09b0` **slot** | observed accesses |
| `0x09b4` | 4 | read 4×2 | 2 | `int32_t` **slot** | `field_0x09b4` **slot** | observed accesses |
| `0x09b8` | 4 | read 4×2; write 4×1 | 3 | `int32_t` **slot** | `field_0x09b8` **slot** | observed accesses |
| `0x09c0` | 4 | read 4×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x09c0` **slot** | observed accesses |
| `0x09c4` | 4 | read 4×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x09c4` **slot** | observed accesses |
| `0x09c8` | 2 | read 2×4; write 2×2 | 4 | `int16_t` **slot** | `field_0x09c8` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `fcdlg::FCFretEditDlg::~FCFretEditDlg()` | [287](../../source-files/287-FRETEDITDLG.CPP.md) |
| 1 | function `fcdlg::FCFretEditDlg::~FCFretEditDlg()` | [287](../../source-files/287-FRETEDITDLG.CPP.md) |
| 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 5 | function `fcdlg::FCFretEditDlg::OnCancel()` | [287](../../source-files/287-FRETEDITDLG.CPP.md) |
| 6 | function `fcdlg::FCFretEditDlg::OnOK()` | [287](../../source-files/287-FRETEDITDLG.CPP.md) |
| 7 | function `fcdlg::FCFretEditDlg::OnInitDialog()` | [287](../../source-files/287-FRETEDITDLG.CPP.md) |
| 8 | function `fcdlg::FCFretEditDlg::OnWM_COMMAND(int, int, long, long)` | [287](../../source-files/287-FRETEDITDLG.CPP.md) |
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
| `0x1004df508` | `fcdlg::FCFretEditDlg::FCFretEditDlg(EWND)` | constructor | none | `a1` **slots** | [287](../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004df6a8` | `fcdlg::FCFretEditDlg::OnWM_COMMAND(int, int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [287](../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004df988` | `fcdlg::FCFretEditDlg::ToggleFretEditWndSize()` | method | `unknown_return_t` **slot** | none | [287](../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004dfa20` | `fcdlg::FCFretEditDlg::OnClear()` | method | `unknown_return_t` **slot** | none | [287](../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004dfa90` | `fcdlg::FCFretEditDlg::OnClearAll()` | method | `unknown_return_t` **slot** | none | [287](../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004dfae8` | `fcdlg::FCFretEditDlg::OnEditInstButton()` | method | `unknown_return_t` **slot** | none | [287](../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004dfb78` | `fcdlg::FCFretEditDlg::OnMultItemsCheck()` | method | `unknown_return_t` **slot** | none | [287](../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004dfd00` | `fcdlg::FCFretEditDlg::OnPlay()` | method | `unknown_return_t` **slot** | none | [287](../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004dfeb8` | `fcdlg::FCFretEditDlg::OnShowNum()` | method | `unknown_return_t` **slot** | none | [287](../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004dff68` | `fcdlg::FCFretEditDlg::OnFretLockButton(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [287](../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004dffc0` | `fcdlg::FCFretEditDlg::OnLockAll()` | method | `unknown_return_t` **slot** | none | [287](../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e0014` | `fcdlg::FCFretEditDlg::OnUnlockAll()` | method | `unknown_return_t` **slot** | none | [287](../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e0068` | `fcdlg::FCFretEditDlg::OnChangeName()` | method | `unknown_return_t` **slot** | none | [287](../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e00d8` | `fcdlg::FCFretEditDlg::OnChangeNumFrets()` | method | `unknown_return_t` **slot** | none | [287](../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e0188` | `fcdlg::FCFretEditDlg::OnChangeFretNum()` | method | `unknown_return_t` **slot** | none | [287](../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e0238` | `fcdlg::FCFretEditDlg::OnSelchangeInstList()` | method | `unknown_return_t` **slot** | none | [287](../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e0298` | `fcdlg::FCFretEditDlg::OnSelchangeViewStyle()` | method | `unknown_return_t` **slot** | none | [287](../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e02e8` | `fcdlg::FCFretEditDlg::Init(ChordAssign const&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [287](../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e0370` | `fcdlg::FCFretEditDlg::OnInitDialog()` | method | `unknown_return_t` **slot** | none | [287](../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e0628` | `fcdlg::FCFretEditDlg::BuildStylePopup()` | method | `unknown_return_t` **slot** | none | [287](../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e06dc` | `fcdlg::FCFretEditDlg::SetMode(FRET_TOOL_MODE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [287](../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e0718` | `fcdlg::FCFretEditDlg::InitBitmapButtons()` | method | `unknown_return_t` **slot** | none | [287](../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e0ab4` | `fcdlg::FCFretEditDlg::UpdateFretboardControls(unsigned long)` | method | `unknown_return_t` **slot** | `a1` **slots** | [287](../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e0b38` | `fcdlg::FCFretEditDlg::SetGlobalOffsets()` | method | `unknown_return_t` **slot** | none | [287](../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e0bfc` | `fcdlg::FCFretEditDlg::InitFretboardControls()` | method | `unknown_return_t` **slot** | none | [287](../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e0c70` | `fcdlg::FCFretEditDlg::CenterFretEditWindowImage()` | method | `unknown_return_t` **slot** | none | [287](../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e0d88` | `fcdlg::FCFretEditDlg::UpdateFretEditWindowControls(unsigned long)` | method | `unknown_return_t` **slot** | `a1` **slots** | [287](../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e0f20` | `fcdlg::FCFretEditDlg::OnOK()` | method | `unknown_return_t` **slot** | none | [287](../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e114c` | `fcdlg::FCFretEditDlg::OnCancel()` | method | `unknown_return_t` **slot** | none | [287](../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e1298` | `fcdlg::FCFretEditDlg::SetFretLockBitmap(unsigned long)` | method | `unknown_return_t` **slot** | `a1` **slots** | [287](../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e1394` | `fcdlg::FCFretEditDlg::RedrawAllThumbnails() const` | method | `unknown_return_t` **slot** | none | [287](../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e13e4` | `fcdlg::FCFretEditDlg::GetFredboardIndexFromLockButtonID(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [287](../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e1444` | `fcdlg::FCFretEditDlg::HandleDrag(EHPOINT const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [287](../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e165c` | `fcdlg::FCFretEditDlg::DrawHintBarre() const` | method | `unknown_return_t` **slot** | none | [287](../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e18a0` | `fcdlg::FCFretEditDlg::PaintFretEditWnd()` | method | `unknown_return_t` **slot** | none | [287](../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e19cc` | `fcdlg::FCFretEditDlg::GetFredboardIndexFromThumbnailID(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [287](../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e1a2c` | `fcdlg::FCFretEditDlg::~FCFretEditDlg()` | destructor | none | none | [287](../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:287` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc1758` | `fcdlg::FCFretEditDlg::s_kFretboardIDToLockButtonIDMap` | ≤ 24 | `__DATA,__common` |
| `0x102bc1770` | `fcdlg::FCFretEditDlg::s_kFretboardIDToThumbnailIDMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/FCFretEditDlg.h`.

<!-- header: fcdlg/FCFretEditDlg.h -->
```cpp
// Draft header for `fcdlg::FCFretEditDlg`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "fcdlg/FCFinaleDialog.h"

namespace fcdlg {
#pragma pack(push, 1)
class FCFretEditDlg : public fcdlg::FCFinaleDialog {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0070[160];
    int64_t field_0x0110;  // +0x110, 8 bytes, observed accesses
    uint8_t unknown_0x0118[1706];
    int16_t field_0x07c2;  // +0x7c2, 2 bytes, observed accesses
    uint8_t unknown_0x07c4[16];
    int16_t field_0x07d4;  // +0x7d4, 2 bytes, observed accesses
    uint8_t unknown_0x07d6[12];
    uint8_t field_0x07e2;  // +0x7e2, 1 bytes, observed accesses
    uint8_t unknown_0x07e3[1];
    int32_t field_0x07e4;  // +0x7e4, 4 bytes, observed accesses
    uint8_t unknown_0x07e8[48];
    int64_t field_0x0818;  // +0x818, 8 bytes, observed accesses
    int64_t field_0x0820;  // +0x820, 8 bytes, observed accesses
    int64_t field_0x0828;  // +0x828, 8 bytes, observed accesses
    uint8_t unknown_0x0830[56];
    int64_t field_0x0868;  // +0x868, 8 bytes, observed accesses
    int64_t field_0x0870;  // +0x870, 8 bytes, observed accesses
    int64_t field_0x0878;  // +0x878, 8 bytes, observed accesses
    uint8_t unknown_0x0880[16];
    int64_t field_0x0890;  // +0x890, 8 bytes, observed accesses
    int64_t field_0x0898;  // +0x898, 8 bytes, observed accesses
    int64_t field_0x08a0;  // +0x8a0, 8 bytes, observed accesses
    uint8_t unknown_0x08a8[24];
    int64_t field_0x08c0;  // +0x8c0, 8 bytes, observed accesses
    int64_t field_0x08c8;  // +0x8c8, 8 bytes, observed accesses
    uint8_t unknown_0x08d0[192];
    uint8_t field_0x0990;  // +0x990, 1 bytes, observed accesses
    uint8_t unknown_0x0991[3];
    int32_t field_0x0994;  // +0x994, 4 bytes, observed accesses
    int32_t field_0x0998;  // +0x998, 4 bytes, observed accesses
    uint8_t unknown_0x099c[4];
    int32_t field_0x09a0;  // +0x9a0, 4 bytes, observed accesses
    uint8_t unknown_0x09a4[4];
    int64_t field_0x09a8;  // +0x9a8, 8 bytes, observed accesses
    int32_t field_0x09b0;  // +0x9b0, 4 bytes, observed accesses
    int32_t field_0x09b4;  // +0x9b4, 4 bytes, observed accesses
    int32_t field_0x09b8;  // +0x9b8, 4 bytes, observed accesses
    uint8_t unknown_0x09bc[4];
    int32_t field_0x09c0;  // +0x9c0, 4 bytes, observed accesses
    int32_t field_0x09c4;  // +0x9c4, 4 bytes, observed accesses
    int16_t field_0x09c8;  // +0x9c8, 2 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~FCFretEditDlg();  // slot 0
    virtual unknown_return_t OnCancel();  // slot 5
    virtual unknown_return_t OnOK();  // slot 6
    virtual unknown_return_t OnInitDialog();  // slot 7
    virtual unknown_return_t OnWM_COMMAND(int a1, int a2, long a3, long a4);  // slot 8
    // Constructors and destructor.
    FCFretEditDlg(EWND a1);
    // Methods.
    unknown_return_t BuildStylePopup();
    unknown_return_t CenterFretEditWindowImage();
    unknown_return_t DrawHintBarre() const;
    unknown_return_t GetFredboardIndexFromLockButtonID(short a1) const;
    unknown_return_t GetFredboardIndexFromThumbnailID(short a1) const;
    unknown_return_t HandleDrag(EHPOINT const& a1, bool a2);
    unknown_return_t Init(ChordAssign const& a1, short a2);
    unknown_return_t InitBitmapButtons();
    unknown_return_t InitFretboardControls();
    unknown_return_t OnChangeFretNum();
    unknown_return_t OnChangeName();
    unknown_return_t OnChangeNumFrets();
    unknown_return_t OnClear();
    unknown_return_t OnClearAll();
    unknown_return_t OnEditInstButton();
    unknown_return_t OnFretLockButton(unsigned int a1);
    unknown_return_t OnLockAll();
    unknown_return_t OnMultItemsCheck();
    unknown_return_t OnPlay();
    unknown_return_t OnSelchangeInstList();
    unknown_return_t OnSelchangeViewStyle();
    unknown_return_t OnShowNum();
    unknown_return_t OnUnlockAll();
    unknown_return_t PaintFretEditWnd();
    unknown_return_t RedrawAllThumbnails() const;
    unknown_return_t SetFretLockBitmap(unsigned long a1);
    unknown_return_t SetGlobalOffsets();
    unknown_return_t SetMode(FRET_TOOL_MODE a1);
    unknown_return_t ToggleFretEditWndSize();
    unknown_return_t UpdateFretEditWindowControls(unsigned long a1);
    unknown_return_t UpdateFretboardControls(unsigned long a1);
    // Static members.
    static uint8_t s_kFretboardIDToLockButtonIDMap[24];  // 24 bytes at most, at `0x102bc1758`
    static uint8_t s_kFretboardIDToThumbnailIDMap[24];  // 24 bytes at most, at `0x102bc1770`
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(fcdlg::FCFretEditDlg, field_0x0110) == 0x110, "");
static_assert(__builtin_offsetof(fcdlg::FCFretEditDlg, field_0x07c2) == 0x7c2, "");
static_assert(__builtin_offsetof(fcdlg::FCFretEditDlg, field_0x07d4) == 0x7d4, "");
static_assert(__builtin_offsetof(fcdlg::FCFretEditDlg, field_0x07e2) == 0x7e2, "");
static_assert(__builtin_offsetof(fcdlg::FCFretEditDlg, field_0x07e4) == 0x7e4, "");
static_assert(__builtin_offsetof(fcdlg::FCFretEditDlg, field_0x0818) == 0x818, "");
static_assert(__builtin_offsetof(fcdlg::FCFretEditDlg, field_0x0820) == 0x820, "");
static_assert(__builtin_offsetof(fcdlg::FCFretEditDlg, field_0x0828) == 0x828, "");
static_assert(__builtin_offsetof(fcdlg::FCFretEditDlg, field_0x0868) == 0x868, "");
static_assert(__builtin_offsetof(fcdlg::FCFretEditDlg, field_0x0870) == 0x870, "");
static_assert(__builtin_offsetof(fcdlg::FCFretEditDlg, field_0x0878) == 0x878, "");
static_assert(__builtin_offsetof(fcdlg::FCFretEditDlg, field_0x0890) == 0x890, "");
static_assert(__builtin_offsetof(fcdlg::FCFretEditDlg, field_0x0898) == 0x898, "");
static_assert(__builtin_offsetof(fcdlg::FCFretEditDlg, field_0x08a0) == 0x8a0, "");
static_assert(__builtin_offsetof(fcdlg::FCFretEditDlg, field_0x08c0) == 0x8c0, "");
static_assert(__builtin_offsetof(fcdlg::FCFretEditDlg, field_0x08c8) == 0x8c8, "");
static_assert(__builtin_offsetof(fcdlg::FCFretEditDlg, field_0x0990) == 0x990, "");
static_assert(__builtin_offsetof(fcdlg::FCFretEditDlg, field_0x0994) == 0x994, "");
static_assert(__builtin_offsetof(fcdlg::FCFretEditDlg, field_0x0998) == 0x998, "");
static_assert(__builtin_offsetof(fcdlg::FCFretEditDlg, field_0x09a0) == 0x9a0, "");
static_assert(__builtin_offsetof(fcdlg::FCFretEditDlg, field_0x09a8) == 0x9a8, "");
static_assert(__builtin_offsetof(fcdlg::FCFretEditDlg, field_0x09b0) == 0x9b0, "");
static_assert(__builtin_offsetof(fcdlg::FCFretEditDlg, field_0x09b4) == 0x9b4, "");
static_assert(__builtin_offsetof(fcdlg::FCFretEditDlg, field_0x09b8) == 0x9b8, "");
static_assert(__builtin_offsetof(fcdlg::FCFretEditDlg, field_0x09c0) == 0x9c0, "");
static_assert(__builtin_offsetof(fcdlg::FCFretEditDlg, field_0x09c4) == 0x9c4, "");
static_assert(__builtin_offsetof(fcdlg::FCFretEditDlg, field_0x09c8) == 0x9c8, "");
#pragma clang diagnostic pop
```
