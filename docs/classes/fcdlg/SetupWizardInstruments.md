# `fcdlg::SetupWizardInstruments`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 10, destructor 2, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 452 bytes | |
| Polymorphic | yes: vtable `0x1028e7568`, 85 slots in its first group | decoded vtable |
| Base classes | `fcdlg::WizardChooseInstrumentsPage` (public) | typeinfo |
| Functions | 12 in 1 file range | [222](../../source-files/222-DRUMMAP.CPP.md) (12) |
| Declared in the header | 12 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0198` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0198` **slot** | observed accesses |
| `0x01a0` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x01a0` **slot** | observed accesses |
| `0x01c0` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x01c0` **slot** | observed accesses |
| `0x01c1` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x01c1` **slot** | observed accesses |
| `0x01c2` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x01c2` **slot** | observed accesses |
| `0x01c3` | 1 | read 1×2; write 1×2 | 2 | `uint8_t` **slot** | `field_0x01c3` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `fcdlg::SetupWizardInstruments::~SetupWizardInstruments()` | [222](../../source-files/222-DRUMMAP.CPP.md) |
| 1 | function `fcdlg::SetupWizardInstruments::~SetupWizardInstruments()` | [222](../../source-files/222-DRUMMAP.CPP.md) |
| 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 5 | function `fcdlg::WizardChooseInstrumentsPage::OnCancel()` | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) |
| 6 | function `fcdlg::FCMacPropertyPage::OnOK()` | [2](../../source-files/002-findata.cpp.md) |
| 7 | function `fcdlg::SetupWizardInstruments::OnInitDialog()` | [222](../../source-files/222-DRUMMAP.CPP.md) |
| 8 | function `fcdlg::SetupWizardInstruments::OnWM_COMMAND(int, int, long, long)` | [222](../../source-files/222-DRUMMAP.CPP.md) |
| 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](../../source-files/002-findata.cpp.md) |
| 11 | function `fcdlg::SetupWizardInstruments::DoDataExchange(void*)` | [222](../../source-files/222-DRUMMAP.CPP.md) |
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
| 38 | function `fcdlg::WizardChooseInstrumentsPage::OnKillActive()` | [511](../../source-files/511-RealizedInstalledFontLegacy.cpp.md) |
| 39 | function `fcdlg::SetupWizardInstruments::OnSetActive()` | [222](../../source-files/222-DRUMMAP.CPP.md) |
| 40 | function `fcdlg::FCMacPropertyPage::OnWizardBack()` | [2](../../source-files/002-findata.cpp.md) |
| 41 | function `fcdlg::SetupWizardInstruments::OnWizardNext()` | [222](../../source-files/222-DRUMMAP.CPP.md) |
| 42 | function `fcdlg::SetupWizardInstruments::OnWizardFinish()` | [222](../../source-files/222-DRUMMAP.CPP.md) |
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
| 84 | function `fcdlg::SetupWizardInstruments::EnableScoreListItems()` | [222](../../source-files/222-DRUMMAP.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1003ca09c` | `fcdlg::SetupWizardInstruments::SetupWizardInstruments(FinINIFile&)` | constructor | none | `a1` **slots** | [222](../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ca0f4` | `fcdlg::SetupWizardInstruments::~SetupWizardInstruments()` | destructor | none | none | [222](../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ca180` | `fcdlg::SetupWizardInstruments::DoDataExchange(void*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [222](../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ca184` | `fcdlg::SetupWizardInstruments::OnInitDialog()` | method | `unknown_return_t` **slot** | none | [222](../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ca198` | `fcdlg::SetupWizardInstruments::OnSetActive()` | method | `unknown_return_t` **slot** | none | [222](../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ca298` | `fcdlg::SetupWizardInstruments::OnWizardNext()` | method | `unknown_return_t` **slot** | none | [222](../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ca2cc` | `fcdlg::SetupWizardInstruments::VerifyAutoCreateParts()` | method | `unknown_return_t` **slot** | none | [222](../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ca368` | `fcdlg::SetupWizardInstruments::OnWizardFinish()` | method | `unknown_return_t` **slot** | none | [222](../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ca39c` | `fcdlg::SetupWizardInstruments::OnWM_COMMAND(int, int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [222](../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ca478` | `fcdlg::SetupWizardInstruments::OnSetupWizSaveEnsembleAs()` | method | `unknown_return_t` **slot** | none | [222](../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ca560` | `fcdlg::SetupWizardInstruments::SetEnsemble(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [222](../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ca57c` | `fcdlg::SetupWizardInstruments::EnableScoreListItems()` | method | `unknown_return_t` **slot** | none | [222](../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:222` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102957a32` | `fcdlg::SetupWizardInstruments::separateChannels` | ≤ 6 | `__DATA,__data` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/SetupWizardInstruments.h`.

<!-- header: fcdlg/SetupWizardInstruments.h -->
```cpp
// Draft header for `fcdlg::SetupWizardInstruments`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "fcdlg/WizardChooseInstrumentsPage.h"

namespace fcdlg {
#pragma pack(push, 1)
class SetupWizardInstruments : public fcdlg::WizardChooseInstrumentsPage {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0190[8];
    int32_t field_0x0198;  // +0x198, 4 bytes, observed accesses
    uint8_t unknown_0x019c[4];
    int64_t field_0x01a0;  // +0x1a0, 8 bytes, observed accesses
    uint8_t unknown_0x01a8[24];
    uint8_t field_0x01c0;  // +0x1c0, 1 bytes, observed accesses
    uint8_t field_0x01c1;  // +0x1c1, 1 bytes, observed accesses
    uint8_t field_0x01c2;  // +0x1c2, 1 bytes, observed accesses
    uint8_t field_0x01c3;  // +0x1c3, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~SetupWizardInstruments();  // slot 0
    virtual unknown_return_t OnInitDialog();  // slot 7
    virtual unknown_return_t OnWM_COMMAND(int a1, int a2, long a3, long a4);  // slot 8
    virtual unknown_return_t DoDataExchange(void* a1);  // slot 11
    virtual unknown_return_t OnSetActive();  // slot 39
    virtual unknown_return_t OnWizardNext();  // slot 41
    virtual unknown_return_t OnWizardFinish();  // slot 42
    virtual unknown_return_t EnableScoreListItems();  // slot 84
    // Constructors and destructor.
    SetupWizardInstruments(FinINIFile& a1);
    // Methods.
    unknown_return_t OnSetupWizSaveEnsembleAs();
    unknown_return_t SetEnsemble(int a1);
    unknown_return_t VerifyAutoCreateParts();
    // Static members.
    static uint8_t separateChannels[6];  // 6 bytes at most, at `0x102957a32`
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(fcdlg::SetupWizardInstruments, field_0x0198) == 0x198, "");
static_assert(__builtin_offsetof(fcdlg::SetupWizardInstruments, field_0x01a0) == 0x1a0, "");
static_assert(__builtin_offsetof(fcdlg::SetupWizardInstruments, field_0x01c0) == 0x1c0, "");
static_assert(__builtin_offsetof(fcdlg::SetupWizardInstruments, field_0x01c1) == 0x1c1, "");
static_assert(__builtin_offsetof(fcdlg::SetupWizardInstruments, field_0x01c2) == 0x1c2, "");
static_assert(__builtin_offsetof(fcdlg::SetupWizardInstruments, field_0x01c3) == 0x1c3, "");
#pragma clang diagnostic pop
```
