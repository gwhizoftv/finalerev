# `edlg::PresetArrowheadSelectDialog`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 12, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028f1d48`, 44 slots in its first group | decoded vtable |
| Base classes | `edlg::SelectDialog` (public) | typeinfo |
| Functions | 13 in 2 file ranges | [314](../../source-files/314-SelectDialog.cpp.md) (12), [129](../../source-files/129-SMRTROTS.CPP.md) (1) |
| Declared in the header | 13 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `edlg::ArticSelectDialog::~ArticSelectDialog()` | [129](../../source-files/129-SMRTROTS.CPP.md) |
| 1 | function `edlg::ArticSelectDialog::~ArticSelectDialog()` | [129](../../source-files/129-SMRTROTS.CPP.md) |
| 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 3 | function `edlg::SelectDialog::InitControlBindings()` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 5 | function `edlg::SelectDialog::SetCurrentZoom(int)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 6 | function `edlg::PresetArrowheadSelectDialog::SetWindowZoom(int)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 7 | function `edlg::PresetArrowheadSelectDialog::GetWindowZoom() const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 8 | function `edlg::PresetArrowheadSelectDialog::SaveWindowPos()` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 9 | function `edlg::PresetArrowheadSelectDialog::SetWindowPos()` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 10 | function `edlg::PresetArrowheadSelectDialog::InitShSelDlg(EDLG, bool)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 11 | function `edlg::SelectDialog::DrawItems(short, short) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 12 | function `edlg::SelectDialog::SelectItem(EHPOINT const&)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 13 | function `edlg::PresetArrowheadSelectDialog::CmperExists(SelectionDialogItem const&)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 14 | function `edlg::SelectDialog::HiliteItem(int) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 15 | function `edlg::PresetArrowheadSelectDialog::CreateCmperListSub()` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 16 | function `edlg::SelectDialog::UpdateCmperListAfterCreate(SelectionDialogItem const&)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 17 | function `edlg::SelectDialog::AddCmperToList(SelectionDialogItem const&, SelectionDialogItem const&)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 18 | function `edlg::PresetArrowheadSelectDialog::IndexToCMPER(int) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 19 | function `edlg::PresetArrowheadSelectDialog::CMPERToIndex(SelectionDialogItem const&) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 20 | function `edlg::SelectDialog::SelectionChanged() const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 21 | function `edlg::SelectDialog::UpdateCommonControls(int) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 22 | function `edlg::SelectDialog::HandleMoveItem(bool)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 23 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 24 | function `edlg::SelectDialog::HandleSwapItem(SelectionDialogItem const&, SelectionDialogItem const&)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 25 | function `edlg::SelectDialog::HandleDeleteSub(EWND, SelectionDialogItem const&, bool&, DeleteAction&)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 26 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 27 | function `edlg::SelectDialog::HandleDuplicateSub(SelectionDialogItem const&, SelectionDialogItem&)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 28 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 29 | function `Attacher::IsRightPage(short, short) const` | [82](../../source-files/082-PartFormatting.cpp.md) |
| 30 | function `Attacher::IsRightPage(short, short) const` | [82](../../source-files/082-PartFormatting.cpp.md) |
| 31 | function `edlg::SelectDialog::HandleCommandMessage(int, int)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 32 | function `edlg::SelectDialog::HandleKeyDown(long, long)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 33 | function `edlg::SelectDialog::GetNumberItemsSelected(bool) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 34 | function `edlg::SelectDialog::GetDialogID() const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 35 | function `Attacher::IsRightPage(short, short) const` | [82](../../source-files/082-PartFormatting.cpp.md) |
| 36 | function `edlg::PresetArrowheadSelectDialog::GetTag() const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 37 | function `edlg::SelectDialog::InitItemsSub()` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 38 | function `edlg::SelectDialog::GetInitialIndex(SelectionDialogItem const&)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 39 | function `edlg::PresetArrowheadSelectDialog::DrawObjectInRect(int, SelectionDialogItem const&, EHRECT&) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 40 | function `edlg::SelectDialog::SwapMetaTools(SelectionDialogItem const&, SelectionDialogItem const&) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 41 | function `edlg::SelectDialog::DeleteMetaTool(SelectionDialogItem const&, int) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 42 | function `edlg::SelectDialog::GetGridSize(int&, int&) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 43 | function `edlg::PresetArrowheadSelectDialog::CountObjects() const` | [314](../../source-files/314-SelectDialog.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100248e3c` | `edlg::PresetArrowheadSelectDialog::~PresetArrowheadSelectDialog()` | destructor | none | none | [129](../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100577744` | `edlg::PresetArrowheadSelectDialog::InitShSelDlg(EDLG, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100578b28` | `edlg::PresetArrowheadSelectDialog::CmperExists(SelectionDialogItem const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100579a0c` | `edlg::PresetArrowheadSelectDialog::CountObjects() const` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057ae74` | `edlg::PresetArrowheadSelectDialog::DrawObjectInRect(int, SelectionDialogItem const&, EHRECT&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057bf78` | `edlg::PresetArrowheadSelectDialog::IndexToCMPER(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057c13c` | `edlg::PresetArrowheadSelectDialog::CMPERToIndex(SelectionDialogItem const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057c5b0` | `edlg::PresetArrowheadSelectDialog::CreateCmperListSub()` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e558` | `edlg::PresetArrowheadSelectDialog::GetTag() const` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e718` | `edlg::PresetArrowheadSelectDialog::SaveWindowPos()` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e724` | `edlg::PresetArrowheadSelectDialog::SetWindowPos()` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e7c0` | `edlg::PresetArrowheadSelectDialog::SetWindowZoom(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e7cc` | `edlg::PresetArrowheadSelectDialog::GetWindowZoom() const` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc22fc` | `edlg::PresetArrowheadSelectDialog::savedWindowRect` | ≤ 16 | `__DATA,__common` |
| `0x102bc230c` | `edlg::PresetArrowheadSelectDialog::savedZoom` | ≤ 4 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/PresetArrowheadSelectDialog.h`.

<!-- header: edlg/PresetArrowheadSelectDialog.h -->
```cpp
// Draft header for `edlg::PresetArrowheadSelectDialog`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "edlg/SelectDialog.h"

namespace edlg {
#pragma pack(push, 1)
class PresetArrowheadSelectDialog : public edlg::SelectDialog {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~PresetArrowheadSelectDialog();  // slot 0
    virtual unknown_return_t SetWindowZoom(int a1);  // slot 6
    virtual unknown_return_t GetWindowZoom() const;  // slot 7
    virtual unknown_return_t SaveWindowPos();  // slot 8
    virtual unknown_return_t SetWindowPos();  // slot 9
    virtual unknown_return_t InitShSelDlg(EDLG a1, bool a2);  // slot 10
    virtual unknown_return_t CmperExists(SelectionDialogItem const& a1);  // slot 13
    virtual unknown_return_t CreateCmperListSub();  // slot 15
    virtual unknown_return_t IndexToCMPER(int a1) const;  // slot 18
    virtual unknown_return_t CMPERToIndex(SelectionDialogItem const& a1) const;  // slot 19
    virtual unknown_return_t GetTag() const;  // slot 36
    virtual unknown_return_t DrawObjectInRect(int a1, SelectionDialogItem const& a2, EHRECT& a3) const;  // slot 39
    virtual unknown_return_t CountObjects() const;  // slot 43
    // Static members.
    static uint8_t savedWindowRect[16];  // 16 bytes at most, at `0x102bc22fc`
    static int32_t savedZoom;  // 4 bytes at most, at `0x102bc230c`
};
#pragma pack(pop)
}
```
