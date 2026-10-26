# `edlg::DrumLibSelectDialog`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 8, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 294 bytes | |
| Polymorphic | yes: vtable `0x10290c0a0`, 44 slots in its first group | decoded vtable |
| Base classes | `edlg::SelectDialog` (public) | typeinfo |
| Functions | 9 in 3 file ranges | [314](../../source-files/314-SelectDialog.cpp.md) (5), [564](../../source-files/564-PercLayoutSelection.cpp.md) (3), [129](../../source-files/129-SMRTROTS.CPP.md) (1) |
| Declared in the header | 9 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x011a` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x011a` **slot** | observed accesses |
| `0x0122` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0122` **slot** | observed accesses |
| `0x0124` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0124` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `edlg::ArticSelectDialog::~ArticSelectDialog()` | [129](../../source-files/129-SMRTROTS.CPP.md) |
| 1 | function `edlg::ArticSelectDialog::~ArticSelectDialog()` | [129](../../source-files/129-SMRTROTS.CPP.md) |
| 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 3 | function `edlg::SelectDialog::InitControlBindings()` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 5 | function `edlg::SelectDialog::SetCurrentZoom(int)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 6 | function `edlg::DrumLibSelectDialog::SetWindowZoom(int)` | [564](../../source-files/564-PercLayoutSelection.cpp.md) |
| 7 | function `edlg::DrumLibSelectDialog::GetWindowZoom() const` | [564](../../source-files/564-PercLayoutSelection.cpp.md) |
| 8 | function `edlg::DrumLibSelectDialog::SaveWindowPos()` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 9 | function `edlg::DrumLibSelectDialog::SetWindowPos()` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 10 | function `edlg::SelectDialog::InitShSelDlg(EDLG, bool)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 11 | function `edlg::SelectDialog::DrawItems(short, short) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 12 | function `edlg::SelectDialog::SelectItem(EHPOINT const&)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 13 | function `edlg::SelectDialog::CmperExists(SelectionDialogItem const&)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 14 | function `edlg::SelectDialog::HiliteItem(int) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 15 | function `edlg::SelectDialog::CreateCmperListSub()` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 16 | function `edlg::SelectDialog::UpdateCmperListAfterCreate(SelectionDialogItem const&)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 17 | function `edlg::SelectDialog::AddCmperToList(SelectionDialogItem const&, SelectionDialogItem const&)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 18 | function `edlg::SelectDialog::IndexToCMPER(int) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 19 | function `edlg::SelectDialog::CMPERToIndex(SelectionDialogItem const&) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 20 | function `edlg::SelectDialog::SelectionChanged() const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 21 | function `edlg::SelectDialog::UpdateCommonControls(int) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 22 | function `edlg::SelectDialog::HandleMoveItem(bool)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 23 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 24 | function `edlg::SelectDialog::HandleSwapItem(SelectionDialogItem const&, SelectionDialogItem const&)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 25 | function `edlg::SelectDialog::HandleDeleteSub(EWND, SelectionDialogItem const&, bool&, DeleteAction&)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 26 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 27 | function `edlg::SelectDialog::HandleDuplicateSub(SelectionDialogItem const&, SelectionDialogItem&)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 28 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 29 | function `edlg::DrumLibSelectDialog::HandleCreateEdit(SelectionDialogItem&, bool)` | [564](../../source-files/564-PercLayoutSelection.cpp.md) |
| 30 | function `Attacher::IsRightPage(short, short) const` | [82](../../source-files/082-PartFormatting.cpp.md) |
| 31 | function `edlg::SelectDialog::HandleCommandMessage(int, int)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 32 | function `edlg::SelectDialog::HandleKeyDown(long, long)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 33 | function `edlg::SelectDialog::GetNumberItemsSelected(bool) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 34 | function `edlg::SelectDialog::GetDialogID() const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 35 | function `Attacher::IsRightPage(short, short) const` | [82](../../source-files/082-PartFormatting.cpp.md) |
| 36 | function `edlg::DrumLibSelectDialog::GetTag() const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 37 | function `edlg::SelectDialog::InitItemsSub()` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 38 | function `edlg::SelectDialog::GetInitialIndex(SelectionDialogItem const&)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 39 | function `edlg::DrumLibSelectDialog::DrawObjectInRect(int, SelectionDialogItem const&, EHRECT&) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 40 | function `edlg::SelectDialog::SwapMetaTools(SelectionDialogItem const&, SelectionDialogItem const&) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 41 | function `edlg::SelectDialog::DeleteMetaTool(SelectionDialogItem const&, int) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 42 | function `edlg::DrumLibSelectDialog::GetGridSize(int&, int&) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 43 | function `edlg::SelectDialog::CountObjects() const` | [314](../../source-files/314-SelectDialog.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100248e3c` | `edlg::DrumLibSelectDialog::~DrumLibSelectDialog()` | destructor | none | none | [129](../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10057acb0` | `edlg::DrumLibSelectDialog::DrawObjectInRect(int, SelectionDialogItem const&, EHRECT&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057d870` | `edlg::DrumLibSelectDialog::GetGridSize(int&, int&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e540` | `edlg::DrumLibSelectDialog::GetTag() const` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e6d0` | `edlg::DrumLibSelectDialog::SaveWindowPos()` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e6dc` | `edlg::DrumLibSelectDialog::SetWindowPos()` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x1009760bc` | `edlg::DrumLibSelectDialog::HandleCreateEdit(SelectionDialogItem&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [564](../../source-files/564-PercLayoutSelection.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:564` |
| `0x100976184` | `edlg::DrumLibSelectDialog::SetWindowZoom(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [564](../../source-files/564-PercLayoutSelection.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:564` |
| `0x100976194` | `edlg::DrumLibSelectDialog::GetWindowZoom() const` | method | `unknown_return_t` **slot** | none | [564](../../source-files/564-PercLayoutSelection.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:564` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc22c0` | `edlg::DrumLibSelectDialog::savedWindowRect` | ≤ 16 | `__DATA,__common` |
| `0x102bc22d0` | `edlg::DrumLibSelectDialog::savedZoom` | ≤ 4 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/DrumLibSelectDialog.h`.

<!-- header: edlg/DrumLibSelectDialog.h -->
```cpp
// Draft header for `edlg::DrumLibSelectDialog`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "edlg/SelectDialog.h"

namespace edlg {
#pragma pack(push, 1)
class DrumLibSelectDialog : public edlg::SelectDialog {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0119[1];
    int16_t field_0x011a;  // +0x11a, 2 bytes, observed accesses
    uint8_t unknown_0x011c[6];
    uint8_t field_0x0122;  // +0x122, 1 bytes, observed accesses
    uint8_t unknown_0x0123[1];
    int16_t field_0x0124;  // +0x124, 2 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~DrumLibSelectDialog();  // slot 0
    virtual unknown_return_t SetWindowZoom(int a1);  // slot 6
    virtual unknown_return_t GetWindowZoom() const;  // slot 7
    virtual unknown_return_t SaveWindowPos();  // slot 8
    virtual unknown_return_t SetWindowPos();  // slot 9
    virtual unknown_return_t HandleCreateEdit(SelectionDialogItem& a1, bool a2);  // slot 29
    virtual unknown_return_t GetTag() const;  // slot 36
    virtual unknown_return_t DrawObjectInRect(int a1, SelectionDialogItem const& a2, EHRECT& a3) const;  // slot 39
    virtual unknown_return_t GetGridSize(int& a1, int& a2) const;  // slot 42
    // Static members.
    static uint8_t savedWindowRect[16];  // 16 bytes at most, at `0x102bc22c0`
    static int32_t savedZoom;  // 4 bytes at most, at `0x102bc22d0`
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::DrumLibSelectDialog, field_0x011a) == 0x11a, "");
static_assert(__builtin_offsetof(edlg::DrumLibSelectDialog, field_0x0122) == 0x122, "");
static_assert(__builtin_offsetof(edlg::DrumLibSelectDialog, field_0x0124) == 0x124, "");
#pragma clang diagnostic pop
```
