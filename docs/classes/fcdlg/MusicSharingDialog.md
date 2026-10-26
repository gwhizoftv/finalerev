# `fcdlg::MusicSharingDialog`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 13, destructor 3, constructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 168 bytes | |
| Polymorphic | yes: vtable `0x1028f03c8`, 46 slots in its first group | decoded vtable |
| Base classes | `fcdlg::FCFinPropertySheet` (public) | typeinfo |
| Functions | 15 in 2 file ranges | [312](../../source-files/312-MusicSharingDlg.cpp.md) (14), [509](../../source-files/509-ILACCESS.CPP.md) (1) |
| Declared in the header | 15 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0080` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0080` **slot** | observed accesses |
| `0x0088` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0088` **slot** | observed accesses |
| `0x0098` | 8 | read 8×4; write 16×1 | 4 | `int64_t` **slot** | `field_0x0098` **slot** | observed accesses |
| `0x00a0` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x00a0` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `fcdlg::MusicSharingDialog::~MusicSharingDialog()` | [312](../../source-files/312-MusicSharingDlg.cpp.md) |
| 1 | function `fcdlg::MusicSharingDialog::~MusicSharingDialog()` | [312](../../source-files/312-MusicSharingDlg.cpp.md) |
| 2 | function `fcdlg::FCMacPropertySheet::DoModal()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 3 | function `fcdlg::FCMacPropertySheet::DoModeless(EWND)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 4 | function `fcdlg::FCMacPropertySheet::EndModeless()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 5 | function `fcdlg::FCMacDialog::OnCancel()` | [389](../../source-files/389-FDEBUG.CPP.md) |
| 6 | function `fcdlg::FCMacPropertySheet::OnOK()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 7 | function `fcdlg::MusicSharingDialog::OnInitDialog()` | [312](../../source-files/312-MusicSharingDlg.cpp.md) |
| 8 | function `fcdlg::MusicSharingDialog::OnWM_COMMAND(int, int, long, long)` | [312](../../source-files/312-MusicSharingDlg.cpp.md) |
| 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 10 | function `fcdlg::MusicSharingDialog::OnMSG(unsigned int, long, long)` | [312](../../source-files/312-MusicSharingDlg.cpp.md) |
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
| 35 | function `fcdlg::FCMacPropertySheet::EndDialog(int)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 36 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 37 | function `fcdlg::FCMacPropertySheet::SetActivePage(int)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 38 | function `fcdlg::FCMacPropertySheet::SetActivePage(fcdlg::FCFinPropertyPage*)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 39 | function `fcdlg::FCMacPropertySheet::HideFCDlgControl(short)` | [389](../../source-files/389-FDEBUG.CPP.md) |
| 40 | function `fcdlg::FCMacPropertySheet::ShowFCDLGControl(short)` | [389](../../source-files/389-FDEBUG.CPP.md) |
| 41 | function `fcdlg::FCMacPropertySheet::DisableFCDlgControl(short)` | [389](../../source-files/389-FDEBUG.CPP.md) |
| 42 | function `fcdlg::FCMacPropertySheet::EnableFCDlgControl(short)` | [389](../../source-files/389-FDEBUG.CPP.md) |
| 43 | function `fcdlg::FCMacPropertySheet::SetFCDlgFocus(short)` | [389](../../source-files/389-FDEBUG.CPP.md) |
| 44 | function `fcdlg::FCMacPropertySheet::IsFCDlgItemEnabled(short)` | [389](../../source-files/389-FDEBUG.CPP.md) |
| 45 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100565670` | `fcdlg::MusicSharingDialog::MusicSharingDialog()` | constructor | none | none | [312](../../source-files/312-MusicSharingDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x100565734` | `fcdlg::MusicSharingDialog::InitializePageLayoutMap()` | method | `unknown_return_t` **slot** | none | [312](../../source-files/312-MusicSharingDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x10056619c` | `fcdlg::MusicSharingDialog::AddAllPageLayouts()` | method | `unknown_return_t` **slot** | none | [312](../../source-files/312-MusicSharingDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x1005663bc` | `fcdlg::MusicSharingDialog::OnInitDialog()` | method | `unknown_return_t` **slot** | none | [312](../../source-files/312-MusicSharingDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x100566424` | `fcdlg::MusicSharingDialog::CalcInitialPage()` | method | `unknown_return_t` **slot** | none | [312](../../source-files/312-MusicSharingDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x10056656c` | `fcdlg::MusicSharingDialog::SetMusicSharingActivePage(MSPage)` | method | `unknown_return_t` **slot** | `a1` **slots** | [312](../../source-files/312-MusicSharingDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x100566710` | `fcdlg::MusicSharingDialog::CreateControllerForPage(MSPage)` | method | `unknown_return_t` **slot** | `a1` **slots** | [312](../../source-files/312-MusicSharingDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x100566a84` | `fcdlg::MusicSharingDialog::ShowLogoutButton(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [312](../../source-files/312-MusicSharingDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x100566c24` | `fcdlg::MusicSharingDialog::OnLogout()` | method | `unknown_return_t` **slot** | none | [312](../../source-files/312-MusicSharingDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x100566cd0` | `fcdlg::MusicSharingDialog::HandleLogoutException(std::exception const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [312](../../source-files/312-MusicSharingDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x100566d48` | `fcdlg::MusicSharingDialog::OnMSG(unsigned int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [312](../../source-files/312-MusicSharingDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x100566da8` | `fcdlg::MusicSharingDialog::OnWM_COMMAND(int, int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [312](../../source-files/312-MusicSharingDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x100566dd8` | `fcdlg::MusicSharingDialog::HandleAuthenticationException(std::exception const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [312](../../source-files/312-MusicSharingDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x100566e50` | `fcdlg::MusicSharingDialog::~MusicSharingDialog()` | destructor | none | none | [312](../../source-files/312-MusicSharingDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:312` |
| `0x10085591c` | `fcdlg::MusicSharingDialog::SetMusicSharingInstance(std::__1::shared_ptr<MusicSharing>)` | method | `unknown_return_t` **slot** | `a1` **slots** | [509](../../source-files/509-ILACCESS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:509` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc2258` | `fcdlg::MusicSharingDialog::s_pageToLayout` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/MusicSharingDialog.h`.

<!-- header: fcdlg/MusicSharingDialog.h -->
```cpp
// Draft header for `fcdlg::MusicSharingDialog`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "fcdlg/FCFinPropertySheet.h"

namespace fcdlg {
#pragma pack(push, 1)
class MusicSharingDialog : public fcdlg::FCFinPropertySheet {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0079[7];
    int64_t field_0x0080;  // +0x80, 8 bytes, observed accesses
    int64_t field_0x0088;  // +0x88, 8 bytes, observed accesses
    uint8_t unknown_0x0090[8];
    int64_t field_0x0098;  // +0x98, 8 bytes, observed accesses
    int64_t field_0x00a0;  // +0xa0, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~MusicSharingDialog();  // slot 0
    virtual unknown_return_t OnInitDialog();  // slot 7
    virtual unknown_return_t OnWM_COMMAND(int a1, int a2, long a3, long a4);  // slot 8
    virtual unknown_return_t OnMSG(unsigned int a1, long a2, long a3);  // slot 10
    // Constructors and destructor.
    MusicSharingDialog();
    // Methods.
    unknown_return_t AddAllPageLayouts();
    unknown_return_t CalcInitialPage();
    unknown_return_t CreateControllerForPage(MSPage a1);
    unknown_return_t HandleAuthenticationException(std::exception const& a1);
    unknown_return_t HandleLogoutException(std::exception const& a1);
    unknown_return_t InitializePageLayoutMap();
    unknown_return_t OnLogout();
    unknown_return_t SetMusicSharingActivePage(MSPage a1);
    unknown_return_t SetMusicSharingInstance(std::__1::shared_ptr<MusicSharing> a1);
    unknown_return_t ShowLogoutButton(bool a1);
    // Static members.
    static uint8_t s_pageToLayout[24];  // 24 bytes at most, at `0x102bc2258`
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(fcdlg::MusicSharingDialog, field_0x0080) == 0x80, "");
static_assert(__builtin_offsetof(fcdlg::MusicSharingDialog, field_0x0088) == 0x88, "");
static_assert(__builtin_offsetof(fcdlg::MusicSharingDialog, field_0x0098) == 0x98, "");
static_assert(__builtin_offsetof(fcdlg::MusicSharingDialog, field_0x00a0) == 0xa0, "");
#pragma clang diagnostic pop
```
