# `edlg::ChordSelectDialog`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 15, destructor 2, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 314 bytes | |
| Polymorphic | yes: vtable `0x1028e7f08`, 44 slots in its first group | decoded vtable |
| Base classes | `edlg::SelectDialog` (public) | typeinfo |
| Functions | 17 in 3 file ranges | [314](../../source-files/314-SelectDialog.cpp.md) (13), [228](../../source-files/228-CHDEFDLG.CPP.md) (3), [129](../../source-files/129-SMRTROTS.CPP.md) (1) |
| Declared in the header | 17 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x011e` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x011e` **slot** | observed accesses |
| `0x0138` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0138` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `edlg::ArticSelectDialog::~ArticSelectDialog()` | [129](../../source-files/129-SMRTROTS.CPP.md) |
| 1 | function `edlg::ArticSelectDialog::~ArticSelectDialog()` | [129](../../source-files/129-SMRTROTS.CPP.md) |
| 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 3 | function `edlg::SelectDialog::InitControlBindings()` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 4 | function `edlg::ChordSelectDialog::InitZoomSettings()` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 5 | function `edlg::SelectDialog::SetCurrentZoom(int)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 6 | function `edlg::ChordSelectDialog::SetWindowZoom(int)` | [228](../../source-files/228-CHDEFDLG.CPP.md) |
| 7 | function `edlg::ChordSelectDialog::GetWindowZoom() const` | [228](../../source-files/228-CHDEFDLG.CPP.md) |
| 8 | function `edlg::ChordSelectDialog::SaveWindowPos()` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 9 | function `edlg::ChordSelectDialog::SetWindowPos()` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 10 | function `edlg::ChordSelectDialog::InitShSelDlg(EDLG, bool)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 11 | function `edlg::SelectDialog::DrawItems(short, short) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 12 | function `edlg::SelectDialog::SelectItem(EHPOINT const&)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 13 | function `edlg::ChordSelectDialog::CmperExists(SelectionDialogItem const&)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 14 | function `edlg::SelectDialog::HiliteItem(int) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 15 | function `edlg::ChordSelectDialog::CreateCmperListSub()` | [314](../../source-files/314-SelectDialog.cpp.md) |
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
| 29 | function `edlg::ChordSelectDialog::HandleCreateEdit(SelectionDialogItem&, bool)` | [228](../../source-files/228-CHDEFDLG.CPP.md) |
| 30 | function `Attacher::IsRightPage(short, short) const` | [82](../../source-files/082-PartFormatting.cpp.md) |
| 31 | function `edlg::ChordSelectDialog::HandleCommandMessage(int, int)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 32 | function `edlg::SelectDialog::HandleKeyDown(long, long)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 33 | function `edlg::SelectDialog::GetNumberItemsSelected(bool) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 34 | function `edlg::SelectDialog::GetDialogID() const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 35 | function `Attacher::IsRightPage(short, short) const` | [82](../../source-files/082-PartFormatting.cpp.md) |
| 36 | function `edlg::ChordSelectDialog::GetTag() const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 37 | function `edlg::SelectDialog::InitItemsSub()` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 38 | function `edlg::SelectDialog::GetInitialIndex(SelectionDialogItem const&)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 39 | function `edlg::ChordSelectDialog::DrawObjectInRect(int, SelectionDialogItem const&, EHRECT&) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 40 | function `edlg::ChordSelectDialog::SwapMetaTools(SelectionDialogItem const&, SelectionDialogItem const&) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 41 | function `edlg::ChordSelectDialog::DeleteMetaTool(SelectionDialogItem const&, int) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 42 | function `edlg::ChordSelectDialog::GetGridSize(int&, int&) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 43 | function `edlg::SelectDialog::CountObjects() const` | [314](../../source-files/314-SelectDialog.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100248e3c` | `edlg::ChordSelectDialog::~ChordSelectDialog()` | destructor | none | none | [129](../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x1003ff6f8` | `edlg::ChordSelectDialog::HandleCreateEdit(SelectionDialogItem&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [228](../../source-files/228-CHDEFDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003ff9d4` | `edlg::ChordSelectDialog::SetWindowZoom(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [228](../../source-files/228-CHDEFDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003ff9e4` | `edlg::ChordSelectDialog::GetWindowZoom() const` | method | `unknown_return_t` **slot** | none | [228](../../source-files/228-CHDEFDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1005768a0` | `edlg::ChordSelectDialog::HandleCommandMessage(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100576f50` | `edlg::ChordSelectDialog::InitShSelDlg(EDLG, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100578ad4` | `edlg::ChordSelectDialog::CmperExists(SelectionDialogItem const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057aaa8` | `edlg::ChordSelectDialog::DrawObjectInRect(int, SelectionDialogItem const&, EHRECT&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057c34c` | `edlg::ChordSelectDialog::CreateCmperListSub()` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057d81c` | `edlg::ChordSelectDialog::GetGridSize(int&, int&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057d838` | `edlg::ChordSelectDialog::InitZoomSettings()` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e280` | `edlg::ChordSelectDialog::SwapMetaTools(SelectionDialogItem const&, SelectionDialogItem const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e46c` | `edlg::ChordSelectDialog::DeleteMetaTool(SelectionDialogItem const&, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e538` | `edlg::ChordSelectDialog::GetTag() const` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e6b8` | `edlg::ChordSelectDialog::SaveWindowPos()` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e6c4` | `edlg::ChordSelectDialog::SetWindowPos()` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e808` | `edlg::ChordSelectDialog::ChordSelectDialog(EWND, int, SelectionDialogItem&, bool, ChordAssign const&, short)` | constructor | none | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc22ac` | `edlg::ChordSelectDialog::savedWindowRect` | ≤ 16 | `__DATA,__common` |
| `0x102bc22bc` | `edlg::ChordSelectDialog::savedZoom` | ≤ 4 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/ChordSelectDialog.h`.

<!-- header: edlg/ChordSelectDialog.h -->
```cpp
// Draft header for `edlg::ChordSelectDialog`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "edlg/SelectDialog.h"

namespace edlg {
#pragma pack(push, 1)
class ChordSelectDialog : public edlg::SelectDialog {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0119[5];
    int16_t field_0x011e;  // +0x11e, 2 bytes, observed accesses
    uint8_t unknown_0x0120[24];
    int16_t field_0x0138;  // +0x138, 2 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~ChordSelectDialog();  // slot 0
    virtual unknown_return_t InitZoomSettings();  // slot 4
    virtual unknown_return_t SetWindowZoom(int a1);  // slot 6
    virtual unknown_return_t GetWindowZoom() const;  // slot 7
    virtual unknown_return_t SaveWindowPos();  // slot 8
    virtual unknown_return_t SetWindowPos();  // slot 9
    virtual unknown_return_t InitShSelDlg(EDLG a1, bool a2);  // slot 10
    virtual unknown_return_t CmperExists(SelectionDialogItem const& a1);  // slot 13
    virtual unknown_return_t CreateCmperListSub();  // slot 15
    virtual unknown_return_t HandleCreateEdit(SelectionDialogItem& a1, bool a2);  // slot 29
    virtual unknown_return_t HandleCommandMessage(int a1, int a2);  // slot 31
    virtual unknown_return_t GetTag() const;  // slot 36
    virtual unknown_return_t DrawObjectInRect(int a1, SelectionDialogItem const& a2, EHRECT& a3) const;  // slot 39
    virtual unknown_return_t SwapMetaTools(SelectionDialogItem const& a1, SelectionDialogItem const& a2) const;  // slot 40
    virtual unknown_return_t DeleteMetaTool(SelectionDialogItem const& a1, int a2) const;  // slot 41
    virtual unknown_return_t GetGridSize(int& a1, int& a2) const;  // slot 42
    // Constructors and destructor.
    ChordSelectDialog(EWND a1, int a2, SelectionDialogItem& a3, bool a4, ChordAssign const& a5, short a6);
    // Static members.
    static uint8_t savedWindowRect[16];  // 16 bytes at most, at `0x102bc22ac`
    static int32_t savedZoom;  // 4 bytes at most, at `0x102bc22bc`
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::ChordSelectDialog, field_0x011e) == 0x11e, "");
static_assert(__builtin_offsetof(edlg::ChordSelectDialog, field_0x0138) == 0x138, "");
#pragma clang diagnostic pop
```
