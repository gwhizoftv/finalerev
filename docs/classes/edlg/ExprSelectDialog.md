# `edlg::ExprSelectDialog`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 44, destructor 3, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 361 bytes | |
| Polymorphic | yes: vtable `0x1028f1a38`, 45 slots in its first group | decoded vtable |
| Base classes | `edlg::SelectDialog` (public) | typeinfo |
| Functions | 46 in 2 file ranges | [314](../../source-files/314-SelectDialog.cpp.md) (45), [99](../../source-files/099-CREATEDT.CPP.md) (1) |
| Declared in the header | 46 functions; 0 commented out with a reason | |
| Fields | 8 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 3 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x011a` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x011a` **slot** | observed accesses |
| `0x013e` | 1 | read 1×3 | 3 | `uint8_t` **slot** | `field_0x013e` **slot** | observed accesses |
| `0x0140` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x0140` **slot** | observed accesses |
| `0x0148` | 8 | read 8×10 | 8 | `int64_t` **slot** | `field_0x0148` **slot** | observed accesses |
| `0x0150` | 8 | read 8×5; write 8×1 | 6 | `int64_t` **slot** | `field_0x0150` **slot** | observed accesses |
| `0x0158` | 8 | read 8×5; write 8×1 | 5 | `int64_t` **slot** | `field_0x0158` **slot** | observed accesses |
| `0x0160` | 8 | read 8×10; write 8×1 | 5 | `int64_t` **slot** | `field_0x0160` **slot** | observed accesses |
| `0x0168` | 1 | read 1×1; write 1×2 | 2 | `uint8_t` **slot** | `field_0x0168` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `edlg::ExprSelectDialog::~ExprSelectDialog()` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 1 | function `edlg::ExprSelectDialog::~ExprSelectDialog()` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 2 | function `edlg::ExprSelectDialog::HandleSelectOrCancel(bool)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 3 | function `edlg::ExprSelectDialog::InitControlBindings()` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 4 | function `edlg::ExprSelectDialog::InitZoomSettings()` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 5 | function `edlg::SelectDialog::SetCurrentZoom(int)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 6 | function `edlg::ExprSelectDialog::SetWindowZoom(int)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 7 | function `edlg::ExprSelectDialog::GetWindowZoom() const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 8 | function `edlg::ExprSelectDialog::SaveWindowPos()` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 9 | function `edlg::ExprSelectDialog::SetWindowPos()` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 10 | function `edlg::ExprSelectDialog::InitShSelDlg(EDLG, bool)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 11 | function `edlg::ExprSelectDialog::DrawItems(short, short) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 12 | function `edlg::SelectDialog::SelectItem(EHPOINT const&)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 13 | function `edlg::SelectDialog::CmperExists(SelectionDialogItem const&)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 14 | function `edlg::ExprSelectDialog::HiliteItem(int) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 15 | function `edlg::ExprSelectDialog::CreateCmperListSub()` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 16 | function `edlg::ExprSelectDialog::UpdateCmperListAfterCreate(SelectionDialogItem const&)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 17 | function `edlg::ExprSelectDialog::AddCmperToList(SelectionDialogItem const&, SelectionDialogItem const&)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 18 | function `edlg::SelectDialog::IndexToCMPER(int) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 19 | function `edlg::SelectDialog::CMPERToIndex(SelectionDialogItem const&) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 20 | function `edlg::ExprSelectDialog::SelectionChanged() const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 21 | function `edlg::ExprSelectDialog::UpdateCommonControls(int) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 22 | function `edlg::SelectDialog::HandleMoveItem(bool)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 23 | function `edlg::ExprSelectDialog::PostHandleMoveItem()` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 24 | function `edlg::ExprSelectDialog::HandleSwapItem(SelectionDialogItem const&, SelectionDialogItem const&)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 25 | function `edlg::ExprSelectDialog::HandleDeleteSub(EWND, SelectionDialogItem const&, bool&, DeleteAction&)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 26 | function `edlg::ExprSelectDialog::PostHandleDelete(bool)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 27 | function `edlg::ExprSelectDialog::HandleDuplicateSub(SelectionDialogItem const&, SelectionDialogItem&)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 28 | function `edlg::ExprSelectDialog::PostHandleDuplicate()` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 29 | function `edlg::ExprSelectDialog::HandleCreateEdit(SelectionDialogItem&, bool)` | [99](../../source-files/099-CREATEDT.CPP.md) |
| 30 | function `edlg::ExprSelectDialog::HandleMessage(unsigned int, long, long)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 31 | function `edlg::ExprSelectDialog::HandleCommandMessage(int, int)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 32 | function `edlg::ExprSelectDialog::HandleKeyDown(long, long)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 33 | function `edlg::SelectDialog::GetNumberItemsSelected(bool) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 34 | function `edlg::ExprSelectDialog::GetDialogID() const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 35 | function `Attacher::IsRightPage(short, short) const` | [82](../../source-files/082-PartFormatting.cpp.md) |
| 36 | function `edlg::ExprSelectDialog::GetTag() const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 37 | function `edlg::SelectDialog::InitItemsSub()` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 38 | function `edlg::SelectDialog::GetInitialIndex(SelectionDialogItem const&)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 39 | function `edlg::ExprSelectDialog::DrawObjectInRect(int, SelectionDialogItem const&, EHRECT&) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 40 | function `edlg::ExprSelectDialog::SwapMetaTools(SelectionDialogItem const&, SelectionDialogItem const&) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 41 | function `edlg::ExprSelectDialog::DeleteMetaTool(SelectionDialogItem const&, int) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 42 | function `edlg::ExprSelectDialog::GetGridSize(int&, int&) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 43 | function `edlg::SelectDialog::CountObjects() const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 44 | function `edlg::ExprSelectDialog::SetDescription() const` | [314](../../source-files/314-SelectDialog.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001c3134` | `edlg::ExprSelectDialog::HandleCreateEdit(SelectionDialogItem&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [99](../../source-files/099-CREATEDT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:99` |
| `0x100573eb4` | `edlg::ExprSelectDialog::~ExprSelectDialog()` | destructor | none | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x1005749c0` | `edlg::ExprSelectDialog::HandleKeyDown(long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100575784` | `edlg::ExprSelectDialog::UpdateCmperListAfterCreate(SelectionDialogItem const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100575788` | `edlg::ExprSelectDialog::HandleMessage(unsigned int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100575790` | `edlg::ExprSelectDialog::DoAssignStavesDlg()` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057584c` | `edlg::ExprSelectDialog::AddAssignListsToAssignPopup()` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100575a10` | `edlg::ExprSelectDialog::HandleCommandMessage(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100575b74` | `edlg::ExprSelectDialog::ChangeCategoryView()` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100575e34` | `edlg::ExprSelectDialog::OnEditCategories()` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100575ecc` | `edlg::ExprSelectDialog::OnResetCategory()` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100575f38` | `edlg::ExprSelectDialog::OnResetExpressions()` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x1005760ec` | `edlg::ExprSelectDialog::OnCategoryChange()` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x1005765d4` | `edlg::ExprSelectDialog::GetCommonCategory() const` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100576830` | `edlg::ExprSelectDialog::SetCategorySelection(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x1005771c4` | `edlg::ExprSelectDialog::ExprSelectDialog(EWND, SelectionDialogItem const&, bool, short)` | constructor | none | `a1`, `a2`, `a3`, `a4` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100577410` | `edlg::ExprSelectDialog::InitShSelDlg(EDLG, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x1005777fc` | `edlg::ExprSelectDialog::InitControlBindings()` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100577b98` | `edlg::ExprSelectDialog::HandleDeleteSub(EWND, SelectionDialogItem const&, bool&, DeleteAction&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100577d38` | `edlg::ExprSelectDialog::PostHandleDelete(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100577d4c` | `edlg::ExprSelectDialog::PostHandleDuplicate()` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100577d58` | `edlg::ExprSelectDialog::PostHandleMoveItem()` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100577edc` | `edlg::ExprSelectDialog::HandleDuplicateSub(SelectionDialogItem const&, SelectionDialogItem&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100578bc4` | `edlg::ExprSelectDialog::DrawItems(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100578fb4` | `edlg::ExprSelectDialog::HiliteItem(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100578fb8` | `edlg::ExprSelectDialog::SetDescription() const` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057928c` | `edlg::ExprSelectDialog::DrawShapeObjectInRect(int, SelectionDialogItem const&, EHRECT const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100579454` | `edlg::ExprSelectDialog::DrawTextObjectInRect(int, SelectionDialogItem const&, EHRECT const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057bce0` | `edlg::ExprSelectDialog::DrawObjectInRect(int, SelectionDialogItem const&, EHRECT&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057c744` | `edlg::ExprSelectDialog::CreateCmperListSub()` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057ca48` | `edlg::ExprSelectDialog::AddCmperToList(SelectionDialogItem const&, SelectionDialogItem const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057cca0` | `edlg::ExprSelectDialog::SelectionChanged() const` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057cd48` | `edlg::ExprSelectDialog::SetCreateButtonText(unsigned short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057d240` | `edlg::ExprSelectDialog::UpdateCommonControls(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057dbe4` | `edlg::ExprSelectDialog::GetGridSize(int&, int&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057dcac` | `edlg::ExprSelectDialog::InitZoomSettings()` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e1d4` | `edlg::ExprSelectDialog::HandleSwapItem(SelectionDialogItem const&, SelectionDialogItem const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e2b8` | `edlg::ExprSelectDialog::SwapMetaTools(SelectionDialogItem const&, SelectionDialogItem const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e518` | `edlg::ExprSelectDialog::GetDialogID() const` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e570` | `edlg::ExprSelectDialog::GetTag() const` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e5b8` | `edlg::ExprSelectDialog::DeleteMetaTool(SelectionDialogItem const&, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e694` | `edlg::ExprSelectDialog::HandleSelectOrCancel(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e790` | `edlg::ExprSelectDialog::SaveWindowPos()` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e79c` | `edlg::ExprSelectDialog::SetWindowPos()` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e7f0` | `edlg::ExprSelectDialog::SetWindowZoom(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e7fc` | `edlg::ExprSelectDialog::GetWindowZoom() const` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc2270` | `edlg::ExprSelectDialog::savedCatID` | ≤ 4 | `__DATA,__common` |
| `0x102bc2274` | `edlg::ExprSelectDialog::savedWindowRect` | ≤ 16 | `__DATA,__common` |
| `0x102bc2294` | `edlg::ExprSelectDialog::savedZoom` | ≤ 4 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/ExprSelectDialog.h`.

<!-- header: edlg/ExprSelectDialog.h -->
```cpp
// Draft header for `edlg::ExprSelectDialog`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "edlg/SelectDialog.h"

namespace edlg {
#pragma pack(push, 1)
class ExprSelectDialog : public edlg::SelectDialog {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0119[1];
    int16_t field_0x011a;  // +0x11a, 2 bytes, observed accesses
    uint8_t unknown_0x011c[34];
    uint8_t field_0x013e;  // +0x13e, 1 bytes, observed accesses
    uint8_t unknown_0x013f[1];
    int16_t field_0x0140;  // +0x140, 2 bytes, observed accesses
    uint8_t unknown_0x0142[6];
    int64_t field_0x0148;  // +0x148, 8 bytes, observed accesses
    int64_t field_0x0150;  // +0x150, 8 bytes, observed accesses
    int64_t field_0x0158;  // +0x158, 8 bytes, observed accesses
    int64_t field_0x0160;  // +0x160, 8 bytes, observed accesses
    uint8_t field_0x0168;  // +0x168, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~ExprSelectDialog();  // slot 0
    virtual unknown_return_t HandleSelectOrCancel(bool a1);  // slot 2
    virtual unknown_return_t InitControlBindings();  // slot 3
    virtual unknown_return_t InitZoomSettings();  // slot 4
    virtual unknown_return_t SetWindowZoom(int a1);  // slot 6
    virtual unknown_return_t GetWindowZoom() const;  // slot 7
    virtual unknown_return_t SaveWindowPos();  // slot 8
    virtual unknown_return_t SetWindowPos();  // slot 9
    virtual unknown_return_t InitShSelDlg(EDLG a1, bool a2);  // slot 10
    virtual unknown_return_t DrawItems(short a1, short a2) const;  // slot 11
    virtual unknown_return_t HiliteItem(int a1) const;  // slot 14
    virtual unknown_return_t CreateCmperListSub();  // slot 15
    virtual unknown_return_t UpdateCmperListAfterCreate(SelectionDialogItem const& a1);  // slot 16
    virtual unknown_return_t AddCmperToList(SelectionDialogItem const& a1, SelectionDialogItem const& a2);  // slot 17
    virtual unknown_return_t SelectionChanged() const;  // slot 20
    virtual unknown_return_t UpdateCommonControls(int a1) const;  // slot 21
    virtual unknown_return_t PostHandleMoveItem();  // slot 23
    virtual unknown_return_t HandleSwapItem(SelectionDialogItem const& a1, SelectionDialogItem const& a2);  // slot 24
    virtual unknown_return_t HandleDeleteSub(EWND a1, SelectionDialogItem const& a2, bool& a3, DeleteAction& a4);  // slot 25
    virtual unknown_return_t PostHandleDelete(bool a1);  // slot 26
    virtual unknown_return_t HandleDuplicateSub(SelectionDialogItem const& a1, SelectionDialogItem& a2);  // slot 27
    virtual unknown_return_t PostHandleDuplicate();  // slot 28
    virtual unknown_return_t HandleCreateEdit(SelectionDialogItem& a1, bool a2);  // slot 29
    virtual unknown_return_t HandleMessage(unsigned int a1, long a2, long a3);  // slot 30
    virtual unknown_return_t HandleCommandMessage(int a1, int a2);  // slot 31
    virtual unknown_return_t HandleKeyDown(long a1, long a2);  // slot 32
    virtual unknown_return_t GetDialogID() const;  // slot 34
    virtual unknown_return_t GetTag() const;  // slot 36
    virtual unknown_return_t DrawObjectInRect(int a1, SelectionDialogItem const& a2, EHRECT& a3) const;  // slot 39
    virtual unknown_return_t SwapMetaTools(SelectionDialogItem const& a1, SelectionDialogItem const& a2) const;  // slot 40
    virtual unknown_return_t DeleteMetaTool(SelectionDialogItem const& a1, int a2) const;  // slot 41
    virtual unknown_return_t GetGridSize(int& a1, int& a2) const;  // slot 42
    virtual unknown_return_t SetDescription() const;  // slot 44
    // Constructors and destructor.
    ExprSelectDialog(EWND a1, SelectionDialogItem const& a2, bool a3, short a4);
    // Methods.
    unknown_return_t AddAssignListsToAssignPopup();
    unknown_return_t ChangeCategoryView();
    unknown_return_t DoAssignStavesDlg();
    unknown_return_t DrawShapeObjectInRect(int a1, SelectionDialogItem const& a2, EHRECT const& a3) const;
    unknown_return_t DrawTextObjectInRect(int a1, SelectionDialogItem const& a2, EHRECT const& a3) const;
    unknown_return_t GetCommonCategory() const;
    unknown_return_t OnCategoryChange();
    unknown_return_t OnEditCategories();
    unknown_return_t OnResetCategory();
    unknown_return_t OnResetExpressions();
    unknown_return_t SetCategorySelection(short a1, bool a2);
    unknown_return_t SetCreateButtonText(unsigned short a1) const;
    // Static members.
    static int32_t savedCatID;  // 4 bytes at most, at `0x102bc2270`
    static uint8_t savedWindowRect[16];  // 16 bytes at most, at `0x102bc2274`
    static int32_t savedZoom;  // 4 bytes at most, at `0x102bc2294`
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::ExprSelectDialog, field_0x011a) == 0x11a, "");
static_assert(__builtin_offsetof(edlg::ExprSelectDialog, field_0x013e) == 0x13e, "");
static_assert(__builtin_offsetof(edlg::ExprSelectDialog, field_0x0140) == 0x140, "");
static_assert(__builtin_offsetof(edlg::ExprSelectDialog, field_0x0148) == 0x148, "");
static_assert(__builtin_offsetof(edlg::ExprSelectDialog, field_0x0150) == 0x150, "");
static_assert(__builtin_offsetof(edlg::ExprSelectDialog, field_0x0158) == 0x158, "");
static_assert(__builtin_offsetof(edlg::ExprSelectDialog, field_0x0160) == 0x160, "");
static_assert(__builtin_offsetof(edlg::ExprSelectDialog, field_0x0168) == 0x168, "");
#pragma clang diagnostic pop
```
