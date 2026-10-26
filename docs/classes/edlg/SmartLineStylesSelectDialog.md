# `edlg::SmartLineStylesSelectDialog`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 11, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 288 bytes | |
| Polymorphic | yes: vtable `0x1028da958`, 44 slots in its first group | decoded vtable |
| Base classes | `edlg::SelectDialog` (public) | typeinfo |
| Functions | 12 in 2 file ranges | [314](../../source-files/314-SelectDialog.cpp.md) (8), [129](../../source-files/129-SMRTROTS.CPP.md) (4) |
| Declared in the header | 12 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x011c` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x011c` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `edlg::ArticSelectDialog::~ArticSelectDialog()` | [129](../../source-files/129-SMRTROTS.CPP.md) |
| 1 | function `edlg::ArticSelectDialog::~ArticSelectDialog()` | [129](../../source-files/129-SMRTROTS.CPP.md) |
| 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 3 | function `edlg::SelectDialog::InitControlBindings()` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 4 | function `edlg::SmartLineStylesSelectDialog::InitZoomSettings()` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 5 | function `edlg::SelectDialog::SetCurrentZoom(int)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 6 | function `edlg::SmartLineStylesSelectDialog::SetWindowZoom(int)` | [129](../../source-files/129-SMRTROTS.CPP.md) |
| 7 | function `edlg::SmartLineStylesSelectDialog::GetWindowZoom() const` | [129](../../source-files/129-SMRTROTS.CPP.md) |
| 8 | function `edlg::SmartLineStylesSelectDialog::SaveWindowPos()` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 9 | function `edlg::SmartLineStylesSelectDialog::SetWindowPos()` | [314](../../source-files/314-SelectDialog.cpp.md) |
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
| 29 | function `edlg::SmartLineStylesSelectDialog::HandleCreateEdit(SelectionDialogItem&, bool)` | [129](../../source-files/129-SMRTROTS.CPP.md) |
| 30 | function `Attacher::IsRightPage(short, short) const` | [82](../../source-files/082-PartFormatting.cpp.md) |
| 31 | function `edlg::SelectDialog::HandleCommandMessage(int, int)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 32 | function `edlg::SelectDialog::HandleKeyDown(long, long)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 33 | function `edlg::SelectDialog::GetNumberItemsSelected(bool) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 34 | function `edlg::SelectDialog::GetDialogID() const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 35 | function `Attacher::IsRightPage(short, short) const` | [82](../../source-files/082-PartFormatting.cpp.md) |
| 36 | function `edlg::SmartLineStylesSelectDialog::GetTag() const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 37 | function `edlg::SelectDialog::InitItemsSub()` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 38 | function `edlg::SelectDialog::GetInitialIndex(SelectionDialogItem const&)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 39 | function `edlg::SmartLineStylesSelectDialog::DrawObjectInRect(int, SelectionDialogItem const&, EHRECT&) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 40 | function `edlg::SmartLineStylesSelectDialog::SwapMetaTools(SelectionDialogItem const&, SelectionDialogItem const&) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 41 | function `edlg::SmartLineStylesSelectDialog::DeleteMetaTool(SelectionDialogItem const&, int) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 42 | function `edlg::SmartLineStylesSelectDialog::GetGridSize(int&, int&) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 43 | function `edlg::SelectDialog::CountObjects() const` | [314](../../source-files/314-SelectDialog.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10023cc34` | `edlg::SmartLineStylesSelectDialog::HandleCreateEdit(SelectionDialogItem&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [129](../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100248e3c` | `edlg::SmartLineStylesSelectDialog::~SmartLineStylesSelectDialog()` | destructor | none | none | [129](../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100248e54` | `edlg::SmartLineStylesSelectDialog::SetWindowZoom(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [129](../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100248e64` | `edlg::SmartLineStylesSelectDialog::GetWindowZoom() const` | method | `unknown_return_t` **slot** | none | [129](../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10057b764` | `edlg::SmartLineStylesSelectDialog::DrawObjectInRect(int, SelectionDialogItem const&, EHRECT&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057d9d0` | `edlg::SmartLineStylesSelectDialog::GetGridSize(int&, int&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057d9ec` | `edlg::SmartLineStylesSelectDialog::InitZoomSettings()` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e2ac` | `edlg::SmartLineStylesSelectDialog::SwapMetaTools(SelectionDialogItem const&, SelectionDialogItem const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e4d8` | `edlg::SmartLineStylesSelectDialog::DeleteMetaTool(SelectionDialogItem const&, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e560` | `edlg::SmartLineStylesSelectDialog::GetTag() const` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e760` | `edlg::SmartLineStylesSelectDialog::SaveWindowPos()` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e76c` | `edlg::SmartLineStylesSelectDialog::SetWindowPos()` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc2338` | `edlg::SmartLineStylesSelectDialog::savedWindowRect` | ≤ 16 | `__DATA,__common` |
| `0x102bc2348` | `edlg::SmartLineStylesSelectDialog::savedZoom` | ≤ 4 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/SmartLineStylesSelectDialog.h`.

<!-- header: edlg/SmartLineStylesSelectDialog.h -->
```cpp
// Draft header for `edlg::SmartLineStylesSelectDialog`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "edlg/SelectDialog.h"

namespace edlg {
#pragma pack(push, 1)
class SmartLineStylesSelectDialog : public edlg::SelectDialog {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0119[3];
    int32_t field_0x011c;  // +0x11c, 4 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~SmartLineStylesSelectDialog();  // slot 0
    virtual unknown_return_t InitZoomSettings();  // slot 4
    virtual unknown_return_t SetWindowZoom(int a1);  // slot 6
    virtual unknown_return_t GetWindowZoom() const;  // slot 7
    virtual unknown_return_t SaveWindowPos();  // slot 8
    virtual unknown_return_t SetWindowPos();  // slot 9
    virtual unknown_return_t HandleCreateEdit(SelectionDialogItem& a1, bool a2);  // slot 29
    virtual unknown_return_t GetTag() const;  // slot 36
    virtual unknown_return_t DrawObjectInRect(int a1, SelectionDialogItem const& a2, EHRECT& a3) const;  // slot 39
    virtual unknown_return_t SwapMetaTools(SelectionDialogItem const& a1, SelectionDialogItem const& a2) const;  // slot 40
    virtual unknown_return_t DeleteMetaTool(SelectionDialogItem const& a1, int a2) const;  // slot 41
    virtual unknown_return_t GetGridSize(int& a1, int& a2) const;  // slot 42
    // Static members.
    static uint8_t savedWindowRect[16];  // 16 bytes at most, at `0x102bc2338`
    static int32_t savedZoom;  // 4 bytes at most, at `0x102bc2348`
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::SmartLineStylesSelectDialog, field_0x011c) == 0x11c, "");
#pragma clang diagnostic pop
```
