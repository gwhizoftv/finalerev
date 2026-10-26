# `fcdlg::TextSearchAndReplaceMainDialog`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 20, destructor 3, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 80 bytes (allocation) | `operator new(80)` before its constructor |
| Polymorphic | yes: vtable `0x1028ec050`, 76 slots in its first group | decoded vtable |
| Base classes | `fcdlg::FCFinaleDialog` (public, offset 0); `ProcessObserver` (public, offset 64) | typeinfo |
| Functions | 22 in 1 file range | [276](../../source-files/276-VolumeBehavior.cpp.md) (22) |
| Declared in the header | 22 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 3 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `fcdlg::TextSearchAndReplaceMainDialog::~TextSearchAndReplaceMainDialog()` | [276](../../source-files/276-VolumeBehavior.cpp.md) |
| 1 | function `fcdlg::TextSearchAndReplaceMainDialog::~TextSearchAndReplaceMainDialog()` | [276](../../source-files/276-VolumeBehavior.cpp.md) |
| 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 3 | function `fcdlg::TextSearchAndReplaceMainDialog::DoModeless(EWND)` | [276](../../source-files/276-VolumeBehavior.cpp.md) |
| 4 | function `fcdlg::TextSearchAndReplaceMainDialog::EndModeless()` | [276](../../source-files/276-VolumeBehavior.cpp.md) |
| 5 | function `fcdlg::TextSearchAndReplaceMainDialog::OnCancel()` | [276](../../source-files/276-VolumeBehavior.cpp.md) |
| 6 | function `fcdlg::TextSearchAndReplaceMainDialog::OnOK()` | [276](../../source-files/276-VolumeBehavior.cpp.md) |
| 7 | function `fcdlg::TextSearchAndReplaceMainDialog::OnInitDialog()` | [276](../../source-files/276-VolumeBehavior.cpp.md) |
| 8 | function `fcdlg::TextSearchAndReplaceMainDialog::OnWM_COMMAND(int, int, long, long)` | [276](../../source-files/276-VolumeBehavior.cpp.md) |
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
| 75 | function `fcdlg::TextSearchAndReplaceMainDialog::ProcessUpdateReceived(FinUString const&)` | [276](../../source-files/276-VolumeBehavior.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004b6858` | `fcdlg::TextSearchAndReplaceMainDialog::TextSearchAndReplaceMainDialog(EWND)` | constructor | none | `a1` **slots** | [276](../../source-files/276-VolumeBehavior.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b68dc` | `fcdlg::TextSearchAndReplaceMainDialog::~TextSearchAndReplaceMainDialog()` | destructor | none | none | [276](../../source-files/276-VolumeBehavior.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b69d4` | `fcdlg::TextSearchAndReplaceMainDialog::Open(EWND)` | method | `unknown_return_t` **slot** | `a1` **slots** | [276](../../source-files/276-VolumeBehavior.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b6bcc` | `fcdlg::TextSearchAndReplaceMainDialog::GetInstance(EWND)` | method | `unknown_return_t` **slot** | `a1` **slots** | [276](../../source-files/276-VolumeBehavior.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b6cd8` | `fcdlg::TextSearchAndReplaceMainDialog::DestroyInstance()` | method | `unknown_return_t` **slot** | none | [276](../../source-files/276-VolumeBehavior.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b6d38` | `fcdlg::TextSearchAndReplaceMainDialog::TimerReceiver(__CFRunLoopTimer*, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [276](../../source-files/276-VolumeBehavior.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b6e24` | `fcdlg::TextSearchAndReplaceMainDialog::DoModeless(EWND)` | method | `unknown_return_t` **slot** | `a1` **slots** | [276](../../source-files/276-VolumeBehavior.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b6e4c` | `fcdlg::TextSearchAndReplaceMainDialog::EndModeless()` | method | `unknown_return_t` **slot** | none | [276](../../source-files/276-VolumeBehavior.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b6e50` | `fcdlg::TextSearchAndReplaceMainDialog::OnInitDialog()` | method | `unknown_return_t` **slot** | none | [276](../../source-files/276-VolumeBehavior.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b6e68` | `fcdlg::TextSearchAndReplaceMainDialog::Setup()` | method | `unknown_return_t` **slot** | none | [276](../../source-files/276-VolumeBehavior.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b6ed0` | `fcdlg::TextSearchAndReplaceMainDialog::OnOK()` | method | `unknown_return_t` **slot** | none | [276](../../source-files/276-VolumeBehavior.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b6f34` | `fcdlg::TextSearchAndReplaceMainDialog::OnCancel()` | method | `unknown_return_t` **slot** | none | [276](../../source-files/276-VolumeBehavior.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b6f7c` | `fcdlg::TextSearchAndReplaceMainDialog::ProcessUpdateReceived(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [276](../../source-files/276-VolumeBehavior.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b6fa4` | `fcdlg::TextSearchAndReplaceMainDialog::OnWM_COMMAND(int, int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [276](../../source-files/276-VolumeBehavior.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b7048` | `fcdlg::TextSearchAndReplaceMainDialog::OnReplaceAll()` | method | `unknown_return_t` **slot** | none | [276](../../source-files/276-VolumeBehavior.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b71e8` | `fcdlg::TextSearchAndReplaceMainDialog::OnOpenStyleSearchDialog()` | method | `unknown_return_t` **slot** | none | [276](../../source-files/276-VolumeBehavior.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b7360` | `fcdlg::TextSearchAndReplaceMainDialog::OnOpenStyleReplaceDialog()` | method | `unknown_return_t` **slot** | none | [276](../../source-files/276-VolumeBehavior.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b74d8` | `fcdlg::TextSearchAndReplaceMainDialog::OnToggleInterface()` | method | `unknown_return_t` **slot** | none | [276](../../source-files/276-VolumeBehavior.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b754c` | `fcdlg::TextSearchAndReplaceMainDialog::UpdateInterfaceState()` | method | `unknown_return_t` **slot** | none | [276](../../source-files/276-VolumeBehavior.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b7754` | `fcdlg::TextSearchAndReplaceMainDialog::SetInterfaceFromOptions()` | method | `unknown_return_t` **slot** | none | [276](../../source-files/276-VolumeBehavior.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b7a74` | `fcdlg::TextSearchAndReplaceMainDialog::UpdateStyleStaticTexts()` | method | `unknown_return_t` **slot** | none | [276](../../source-files/276-VolumeBehavior.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:276` |
| `0x1004b7b08` | `fcdlg::TextSearchAndReplaceMainDialog::UpdateOptionsFromInterface()` | method | `unknown_return_t` **slot** | none | [276](../../source-files/276-VolumeBehavior.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:276` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc14c0` | `fcdlg::TextSearchAndReplaceMainDialog::instance_` | ≤ 8 | `__DATA,__common` |
| `0x102bc14c8` | `fcdlg::TextSearchAndReplaceMainDialog::timerRef_` | ≤ 8 | `__DATA,__common` |
| `0x102bc14d0` | `fcdlg::TextSearchAndReplaceMainDialog::timeStamp_` | ≤ 8 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/TextSearchAndReplaceMainDialog.h`.

<!-- header: fcdlg/TextSearchAndReplaceMainDialog.h -->
```cpp
// Draft header for `fcdlg::TextSearchAndReplaceMainDialog`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace fcdlg {
#pragma pack(push, 1)
class TextSearchAndReplaceMainDialog {
public:
    // Bases from typeinfo, not written here: fcdlg::FCFinaleDialog (public, offset 0); ProcessObserver (public, offset 64).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~TextSearchAndReplaceMainDialog();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `fcdlg::FCMacDialog::DoModal()`
    virtual unknown_return_t DoModeless(EWND a1);  // slot 3
    virtual unknown_return_t EndModeless();  // slot 4
    virtual unknown_return_t OnCancel();  // slot 5
    virtual unknown_return_t OnOK();  // slot 6
    virtual unknown_return_t OnInitDialog();  // slot 7
    virtual unknown_return_t OnWM_COMMAND(int a1, int a2, long a3, long a4);  // slot 8
    virtual unknown_return_t vslot_9();  // slot 9: code shared with `fcdlg::FCMacDialog::OnMacPreDestroy(long)`
    virtual unknown_return_t vslot_10();  // slot 10: code shared with `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)`
    virtual unknown_return_t vslot_11();  // slot 11: code shared with `fcdlg::FCMacDialog::DoDataExchange(void*)`
    virtual unknown_return_t vslot_12();  // slot 12: code shared with `fcdlg::FCMacDialog::IsCheckboxChecked(short) const`
    virtual unknown_return_t vslot_13();  // slot 13: code shared with `fcdlg::FCMacDialog::IsRadioButtonChecked(short) const`
    virtual unknown_return_t vslot_14();  // slot 14: code shared with `fcdlg::FCMacDialog::GetFCDlgButton3State(short)`
    virtual unknown_return_t vslot_15();  // slot 15: code shared with `fcdlg::FCMacDialog::CheckFCDlgRadioButton(short, short, short)`
    virtual unknown_return_t vslot_16();  // slot 16: code shared with `fcdlg::FCMacDialog::CheckFCDlgButton(short, short)`
    virtual unknown_return_t vslot_17();  // slot 17: code shared with `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*)`
    virtual unknown_return_t vslot_18();  // slot 18: code shared with `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*, int)`
    virtual unknown_return_t vslot_19();  // slot 19: code shared with `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinString const&)`
    virtual unknown_return_t vslot_20();  // slot 20: code shared with `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinUString const&)`
    virtual unknown_return_t vslot_21();  // slot 21: code shared with `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, int)`
    virtual unknown_return_t vslot_22();  // slot 22: code shared with `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, icu::UnicodeString const&)`
    virtual unknown_return_t vslot_23();  // slot 23: code shared with `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, __CFString const*)`
    virtual unknown_return_t vslot_24();  // slot 24: code shared with `fcdlg::FCFinaleDialog::GetFCDlgItem(short) const`
    virtual unknown_return_t vslot_25();  // slot 25: code shared with `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, char*, int) const`
    virtual unknown_return_t vslot_26();  // slot 26: code shared with `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, unsigned short*, int) const`
    virtual unknown_return_t vslot_27();  // slot 27: code shared with `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinString&, int) const`
    virtual unknown_return_t vslot_28();  // slot 28: code shared with `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinUString&, int) const`
    virtual unknown_return_t vslot_29();  // slot 29: code shared with `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, icu::UnicodeString&, int) const`
    virtual unknown_return_t vslot_30();  // slot 30: code shared with `fcdlg::FCFinaleDialog::GetFCDlgItemChar(short) const`
    virtual unknown_return_t vslot_31();  // slot 31: code shared with `fcdlg::FCFinaleDialog::GetFCDlgItemCharForFont(short, short) const`
    virtual unknown_return_t vslot_32();  // slot 32: code shared with `fcdlg::FCFinaleDialog::SetFCDlgItemChar(short, unsigned int)`
    virtual unknown_return_t vslot_33();  // slot 33: code shared with `fcdlg::FCFinaleDialog::SetFCDlgItemCharForFont(short, unsigned int, short)`
    virtual unknown_return_t vslot_34();  // slot 34: code shared with `fcdlg::FCMacDialog::EnableFCDlgItem(short, bool)`
    virtual unknown_return_t vslot_35();  // slot 35: code shared with `fcdlg::FCFinaleDialog::SetFCDlgItemBlank(short, bool)`
    virtual unknown_return_t vslot_36();  // slot 36: code shared with `fcdlg::FCFinaleDialog::IsFCDlgItemBlank(short)`
    virtual unknown_return_t vslot_37();  // slot 37: code shared with `fcdlg::FCFinaleDialog::WhichRadioIsChecked(short, short) const`
    virtual unknown_return_t vslot_38();  // slot 38: code shared with `fcdlg::FCFinaleDialog::SetFCDlgFocus(short)`
    virtual unknown_return_t vslot_39();  // slot 39: code shared with `fcdlg::FCFinaleDialog::ResetFCDlgButton(short)`
    virtual unknown_return_t vslot_40();  // slot 40: code shared with `fcdlg::FCFinaleDialog::SetFCDlgButton(short)`
    virtual unknown_return_t vslot_41();  // slot 41: code shared with `fcdlg::FCFinaleDialog::GetFCDlgItemTwobyte(short) const`
    virtual unknown_return_t vslot_42();  // slot 42: code shared with `fcdlg::FCFinaleDialog::SetFCDlgItemTwobyte(short, short)`
    virtual unknown_return_t vslot_43();  // slot 43: code shared with `fcdlg::FCFinaleDialog::GetFCDlgItemUtwobyte(short) const`
    virtual unknown_return_t vslot_44();  // slot 44: code shared with `fcdlg::FCFinaleDialog::SetFCDlgItemUtwobyte(short, unsigned short)`
    virtual unknown_return_t vslot_45();  // slot 45: code shared with `fcdlg::FCFinaleDialog::GetFCDlgItemFourbyte(short) const`
    virtual unknown_return_t vslot_46();  // slot 46: code shared with `fcdlg::FCFinaleDialog::SetFCDlgItemFourbyte(short, int)`
    virtual unknown_return_t vslot_47();  // slot 47: code shared with `fcdlg::FCFinaleDialog::GetFCDlgItemUfourbyte(short) const`
    virtual unknown_return_t vslot_48();  // slot 48: code shared with `fcdlg::FCFinaleDialog::SetFCDlgItemUfourbyte(short, unsigned int)`
    virtual unknown_return_t vslot_49();  // slot 49: code shared with `fcdlg::FCFinaleDialog::GetFCDlgItemFloat(short) const`
    virtual unknown_return_t vslot_50();  // slot 50: code shared with `fcdlg::FCFinaleDialog::SetFCDlgItemFloat(short, float, short)`
    virtual unknown_return_t vslot_51();  // slot 51: code shared with `fcdlg::FCFinaleDialog::GetFCDlgItemDouble(short) const`
    virtual unknown_return_t vslot_52();  // slot 52: code shared with `fcdlg::FCFinaleDialog::SetFCDlgItemDouble(short, double, short)`
    virtual unknown_return_t vslot_53();  // slot 53: code shared with `fcdlg::FCFinaleDialog::GetFCDlgItemTextLength(short) const`
    virtual unknown_return_t vslot_54();  // slot 54: code shared with `fcdlg::FCFinaleDialog::SetFCDlgItemTextLimit(short, short)`
    virtual unknown_return_t vslot_55();  // slot 55: code shared with `fcdlg::FCFinaleDialog::GetFCDlgItemUser(short, EUNIT) const`
    virtual unknown_return_t vslot_56();  // slot 56: code shared with `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu32(short, EUNIT) const`
    virtual unknown_return_t vslot_57();  // slot 57: code shared with `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu16(short, EUNIT) const`
    virtual unknown_return_t vslot_58();  // slot 58: code shared with `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix32(short, EUNIT) const`
    virtual unknown_return_t vslot_59();  // slot 59: code shared with `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix16(short, EUNIT) const`
    virtual unknown_return_t vslot_60();  // slot 60: code shared with `fcdlg::FCFinaleDialog::SetFCDlgItemUser(short, double, EUNIT)`
    virtual unknown_return_t vslot_61();  // slot 61: code shared with `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu32(short, int, EUNIT)`
    virtual unknown_return_t vslot_62();  // slot 62: code shared with `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu16(short, short, EUNIT)`
    virtual unknown_return_t vslot_63();  // slot 63: code shared with `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix32(short, int, EUNIT)`
    virtual unknown_return_t vslot_64();  // slot 64: code shared with `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix16(short, short, EUNIT)`
    virtual unknown_return_t vslot_65();  // slot 65: code shared with `fcdlg::FCFinaleDialog::GetControlRect(short, EHRECT&)`
    virtual unknown_return_t vslot_66();  // slot 66: code shared with `fcdlg::FCFinaleDialog::ShowFCDlgControl(short)`
    virtual unknown_return_t vslot_67();  // slot 67: code shared with `fcdlg::FCFinaleDialog::HideFCDlgControl(short)`
    virtual unknown_return_t vslot_68();  // slot 68: code shared with `fcdlg::FCFinaleDialog::ShowHideFCDlgControl(short, bool)`
    virtual unknown_return_t vslot_69();  // slot 69: code shared with `fcdlg::FCFinaleDialog::UpdateFCDlgControl(short, bool, bool)`
    virtual unknown_return_t vslot_70();  // slot 70: code shared with `fcdlg::FCFinaleDialog::DisableFCDlgControl(short)`
    virtual unknown_return_t vslot_71();  // slot 71: code shared with `fcdlg::FCFinaleDialog::EnableFCDlgControl(short)`
    virtual unknown_return_t vslot_72();  // slot 72: code shared with `fcdlg::FCFinaleDialog::SetFCDlgControlState(short, bool)`
    virtual unknown_return_t vslot_73();  // slot 73: code shared with `fcdlg::FCFinaleDialog::DestroyFCDlgControl(short)`
    virtual unknown_return_t vslot_74();  // slot 74: code shared with `fcdlg::FCFinaleDialog::IsFCDlgItemEnabled(short)`
    virtual unknown_return_t ProcessUpdateReceived(FinUString const& a1);  // slot 75
    // Constructors and destructor.
    TextSearchAndReplaceMainDialog(EWND a1);
    // Methods.
    unknown_return_t DestroyInstance();
    unknown_return_t GetInstance(EWND a1);
    unknown_return_t OnOpenStyleReplaceDialog();
    unknown_return_t OnOpenStyleSearchDialog();
    unknown_return_t OnReplaceAll();
    unknown_return_t OnToggleInterface();
    unknown_return_t Open(EWND a1);
    unknown_return_t SetInterfaceFromOptions();
    unknown_return_t Setup();
    unknown_return_t TimerReceiver(__CFRunLoopTimer* a1, void* a2);
    unknown_return_t UpdateInterfaceState();
    unknown_return_t UpdateOptionsFromInterface();
    unknown_return_t UpdateStyleStaticTexts();
    // Static members.
    static int64_t instance_;  // 8 bytes at most, at `0x102bc14c0`
    static int64_t timerRef_;  // 8 bytes at most, at `0x102bc14c8`
    static int64_t timeStamp_;  // 8 bytes at most, at `0x102bc14d0`
};
#pragma pack(pop)
}
```
