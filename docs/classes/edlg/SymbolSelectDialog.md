# `edlg::SymbolSelectDialog`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 34, destructor 3, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 440 bytes | |
| Polymorphic | yes: vtable `0x1028f4ce8`, 44 slots in its first group | decoded vtable |
| Base classes | `edlg::SelectDialog` (public) | typeinfo |
| Functions | 36 in 1 file range | [358](../../source-files/358-SymbolSelectDialog.cpp.md) (36) |
| Declared in the header | 36 functions; 0 commented out with a reason | |
| Fields | 20 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 4 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0119` | 1 | read 1×3 | 3 | `uint8_t` **slot** | `field_0x0119` **slot** | observed accesses |
| `0x011c` | 4 | read 4×7; write 4×2 | 6 | `int32_t` **slot** | `field_0x011c` **slot** | observed accesses |
| `0x0120` | 8 | read 8×1; read 16×3 | 4 | `int64_t` **slot** | `field_0x0120` **slot** | observed accesses |
| `0x0128` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0128` **slot** | observed accesses |
| `0x0138` | 8 | read 8×5; read 16×2; write 16×1 | 7 | `int64_t` **slot** | `field_0x0138` **slot** | observed accesses |
| `0x0140` | 8 | read 16×1; write 8×4 | 3 | `int64_t` **slot** | `field_0x0140` **slot** | observed accesses |
| `0x0148` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0148` **slot** | observed accesses |
| `0x0150` | 1 | read 1×14; write 1×1 | 12 | `uint8_t` **slot** | `field_0x0150` **slot** | observed accesses |
| `0x0151` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x0151` **slot** | observed accesses |
| `0x0158` | 8 | read 8×8; write 8×2 | 5 | `int64_t` **slot** | `field_0x0158` **slot** | observed accesses |
| `0x0160` | 8 | read 8×2; read 16×2 | 4 | `int64_t` **slot** | `field_0x0160` **slot** | observed accesses |
| `0x0168` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0168` **slot** | observed accesses |
| `0x0178` | 8 | read 8×2; read 16×2 | 4 | `int64_t` **slot** | `field_0x0178` **slot** | observed accesses |
| `0x0180` | 8 | read 8×1; write 8×2 | 3 | `int64_t` **slot** | `field_0x0180` **slot** | observed accesses |
| `0x0190` | 4 | read 4×3; write 4×3 | 4 | `int32_t` **slot** | `field_0x0190` **slot** | observed accesses |
| `0x01b0` | 1 | write 1×1; write 2×1 | 2 | `uint8_t` **slot** | `field_0x01b0` **slot** | observed accesses |
| `0x01b1` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x01b1` **slot** | observed accesses |
| `0x01b2` | 2 | read 2×10; write 2×1 | 7 | `int16_t` **slot** | `field_0x01b2` **slot** | observed accesses |
| `0x01b4` | 2 | read 2×7; write 2×1 | 5 | `int16_t` **slot** | `field_0x01b4` **slot** | observed accesses |
| `0x01b6` | 2 | read 2×3; write 2×1 | 4 | `int16_t` **slot** | `field_0x01b6` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `edlg::SymbolSelectDialog::~SymbolSelectDialog()` | [358](../../source-files/358-SymbolSelectDialog.cpp.md) |
| 1 | function `edlg::SymbolSelectDialog::~SymbolSelectDialog()` | [358](../../source-files/358-SymbolSelectDialog.cpp.md) |
| 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 3 | function `edlg::SymbolSelectDialog::InitControlBindings()` | [358](../../source-files/358-SymbolSelectDialog.cpp.md) |
| 4 | function `edlg::SymbolSelectDialog::InitZoomSettings()` | [358](../../source-files/358-SymbolSelectDialog.cpp.md) |
| 5 | function `edlg::SelectDialog::SetCurrentZoom(int)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 6 | function `edlg::SymbolSelectDialog::SetWindowZoom(int)` | [358](../../source-files/358-SymbolSelectDialog.cpp.md) |
| 7 | function `edlg::SymbolSelectDialog::GetWindowZoom() const` | [358](../../source-files/358-SymbolSelectDialog.cpp.md) |
| 8 | function `edlg::SymbolSelectDialog::SaveWindowPos()` | [358](../../source-files/358-SymbolSelectDialog.cpp.md) |
| 9 | function `edlg::SymbolSelectDialog::SetWindowPos()` | [358](../../source-files/358-SymbolSelectDialog.cpp.md) |
| 10 | function `edlg::SymbolSelectDialog::InitShSelDlg(EDLG, bool)` | [358](../../source-files/358-SymbolSelectDialog.cpp.md) |
| 11 | function `edlg::SelectDialog::DrawItems(short, short) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 12 | function `edlg::SelectDialog::SelectItem(EHPOINT const&)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 13 | function `edlg::SymbolSelectDialog::CmperExists(SelectionDialogItem const&)` | [358](../../source-files/358-SymbolSelectDialog.cpp.md) |
| 14 | function `edlg::SelectDialog::HiliteItem(int) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 15 | function `edlg::SymbolSelectDialog::CreateCmperListSub()` | [358](../../source-files/358-SymbolSelectDialog.cpp.md) |
| 16 | function `edlg::SelectDialog::UpdateCmperListAfterCreate(SelectionDialogItem const&)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 17 | function `edlg::SelectDialog::AddCmperToList(SelectionDialogItem const&, SelectionDialogItem const&)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 18 | function `edlg::SymbolSelectDialog::IndexToCMPER(int) const` | [358](../../source-files/358-SymbolSelectDialog.cpp.md) |
| 19 | function `edlg::SymbolSelectDialog::CMPERToIndex(SelectionDialogItem const&) const` | [358](../../source-files/358-SymbolSelectDialog.cpp.md) |
| 20 | function `edlg::SymbolSelectDialog::SelectionChanged() const` | [358](../../source-files/358-SymbolSelectDialog.cpp.md) |
| 21 | function `edlg::SymbolSelectDialog::UpdateCommonControls(int) const` | [358](../../source-files/358-SymbolSelectDialog.cpp.md) |
| 22 | function `edlg::SelectDialog::HandleMoveItem(bool)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 23 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 24 | function `edlg::SelectDialog::HandleSwapItem(SelectionDialogItem const&, SelectionDialogItem const&)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 25 | function `edlg::SelectDialog::HandleDeleteSub(EWND, SelectionDialogItem const&, bool&, DeleteAction&)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 26 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 27 | function `edlg::SelectDialog::HandleDuplicateSub(SelectionDialogItem const&, SelectionDialogItem&)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 28 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 29 | function `Attacher::IsRightPage(short, short) const` | [82](../../source-files/082-PartFormatting.cpp.md) |
| 30 | function `Attacher::IsRightPage(short, short) const` | [82](../../source-files/082-PartFormatting.cpp.md) |
| 31 | function `edlg::SymbolSelectDialog::HandleCommandMessage(int, int)` | [358](../../source-files/358-SymbolSelectDialog.cpp.md) |
| 32 | function `edlg::SelectDialog::HandleKeyDown(long, long)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 33 | function `edlg::SelectDialog::GetNumberItemsSelected(bool) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 34 | function `edlg::SymbolSelectDialog::GetDialogID() const` | [358](../../source-files/358-SymbolSelectDialog.cpp.md) |
| 35 | function `edlg::SymbolSelectDialog::HandleChar(int)` | [358](../../source-files/358-SymbolSelectDialog.cpp.md) |
| 36 | function `edlg::SymbolSelectDialog::GetTag() const` | [358](../../source-files/358-SymbolSelectDialog.cpp.md) |
| 37 | function `edlg::SelectDialog::InitItemsSub()` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 38 | function `edlg::SymbolSelectDialog::GetInitialIndex(SelectionDialogItem const&)` | [358](../../source-files/358-SymbolSelectDialog.cpp.md) |
| 39 | function `edlg::SymbolSelectDialog::DrawObjectInRect(int, SelectionDialogItem const&, EHRECT&) const` | [358](../../source-files/358-SymbolSelectDialog.cpp.md) |
| 40 | function `edlg::SymbolSelectDialog::SwapMetaTools(SelectionDialogItem const&, SelectionDialogItem const&) const` | [358](../../source-files/358-SymbolSelectDialog.cpp.md) |
| 41 | function `edlg::SymbolSelectDialog::DeleteMetaTool(SelectionDialogItem const&, int) const` | [358](../../source-files/358-SymbolSelectDialog.cpp.md) |
| 42 | function `edlg::SymbolSelectDialog::GetGridSize(int&, int&) const` | [358](../../source-files/358-SymbolSelectDialog.cpp.md) |
| 43 | function `edlg::SymbolSelectDialog::CountObjects() const` | [358](../../source-files/358-SymbolSelectDialog.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10062590c` | `edlg::SymbolSelectDialog::~SymbolSelectDialog()` | destructor | none | none | [358](../../source-files/358-SymbolSelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x1006259a4` | `edlg::SymbolSelectDialog::HandleChar(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [358](../../source-files/358-SymbolSelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100625a64` | `edlg::SymbolSelectDialog::DoCharSelect(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [358](../../source-files/358-SymbolSelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100625bf0` | `edlg::SymbolSelectDialog::HandleCommandMessage(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [358](../../source-files/358-SymbolSelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100625d34` | `edlg::SymbolSelectDialog::FilterRangesAndChars()` | method | `unknown_return_t` **slot** | none | [358](../../source-files/358-SymbolSelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100625f78` | `edlg::SymbolSelectDialog::GetSMuFLCharDescription(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [358](../../source-files/358-SymbolSelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100626034` | `edlg::SymbolSelectDialog::CharIsInRange(unsigned int, SMuFLRange)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [358](../../source-files/358-SymbolSelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x1006260a0` | `edlg::SymbolSelectDialog::FilterSymbolChars(SMuFLRange, FinUString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [358](../../source-files/358-SymbolSelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100626454` | `edlg::SymbolSelectDialog::AddListBoxRangesBasedOnChars(std::__1::vector<unsigned int, std::__1::allocator<unsigned int>> const&, std::__1::vector<SMuFLRange, std::__1::allocator<SMuFLRange>>&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [358](../../source-files/358-SymbolSelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100626694` | `edlg::SymbolSelectDialog::OrderListBoxRanges(std::__1::vector<SMuFLRange, std::__1::allocator<SMuFLRange>>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [358](../../source-files/358-SymbolSelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x1006269f8` | `edlg::SymbolSelectDialog::PopulateSMuFLRangeListBox()` | method | `unknown_return_t` **slot** | none | [358](../../source-files/358-SymbolSelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100626b10` | `edlg::SymbolSelectDialog::SetListBoxSelectionToSelectedRange()` | method | `unknown_return_t` **slot** | none | [358](../../source-files/358-SymbolSelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100626bac` | `edlg::SymbolSelectDialog::InitializeSelectedSMuFLRangeBasedOnInputChar()` | method | `unknown_return_t` **slot** | none | [358](../../source-files/358-SymbolSelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100626c54` | `edlg::SymbolSelectDialog::PopulateListBoxRangesComplete()` | method | `unknown_return_t` **slot** | none | [358](../../source-files/358-SymbolSelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100626d44` | `edlg::SymbolSelectDialog::InitShSelDlg(EDLG, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [358](../../source-files/358-SymbolSelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x10062701c` | `edlg::SymbolSelectDialog::InitControlBindings()` | method | `unknown_return_t` **slot** | none | [358](../../source-files/358-SymbolSelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100627020` | `edlg::SymbolSelectDialog::CmperExists(SelectionDialogItem const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [358](../../source-files/358-SymbolSelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100627030` | `edlg::SymbolSelectDialog::GetInitialIndex(SelectionDialogItem const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [358](../../source-files/358-SymbolSelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x1006270a0` | `edlg::SymbolSelectDialog::CountObjects() const` | method | `unknown_return_t` **slot** | none | [358](../../source-files/358-SymbolSelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x1006270c0` | `edlg::SymbolSelectDialog::DrawObjectInRect(int, SelectionDialogItem const&, EHRECT&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [358](../../source-files/358-SymbolSelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100627340` | `edlg::SymbolSelectDialog::CreateCmperListSub()` | method | `unknown_return_t` **slot** | none | [358](../../source-files/358-SymbolSelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100627348` | `edlg::SymbolSelectDialog::IndexToCMPER(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [358](../../source-files/358-SymbolSelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x1006273ac` | `edlg::SymbolSelectDialog::CMPERToIndex(SelectionDialogItem const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [358](../../source-files/358-SymbolSelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x1006273b0` | `edlg::SymbolSelectDialog::SelectionChanged() const` | method | `unknown_return_t` **slot** | none | [358](../../source-files/358-SymbolSelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x1006277a4` | `edlg::SymbolSelectDialog::UpdateCommonControls(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [358](../../source-files/358-SymbolSelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100627808` | `edlg::SymbolSelectDialog::GetGridSize(int&, int&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [358](../../source-files/358-SymbolSelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100627b3c` | `edlg::SymbolSelectDialog::InitZoomSettings()` | method | `unknown_return_t` **slot** | none | [358](../../source-files/358-SymbolSelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100627c48` | `edlg::SymbolSelectDialog::SwapMetaTools(SelectionDialogItem const&, SelectionDialogItem const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [358](../../source-files/358-SymbolSelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100627c4c` | `edlg::SymbolSelectDialog::GetDialogID() const` | method | `unknown_return_t` **slot** | none | [358](../../source-files/358-SymbolSelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100627c64` | `edlg::SymbolSelectDialog::GetTag() const` | method | `unknown_return_t` **slot** | none | [358](../../source-files/358-SymbolSelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100627c6c` | `edlg::SymbolSelectDialog::DeleteMetaTool(SelectionDialogItem const&, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [358](../../source-files/358-SymbolSelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100627c70` | `edlg::SymbolSelectDialog::SaveWindowPos()` | method | `unknown_return_t` **slot** | none | [358](../../source-files/358-SymbolSelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100627c90` | `edlg::SymbolSelectDialog::SetWindowPos()` | method | `unknown_return_t` **slot** | none | [358](../../source-files/358-SymbolSelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100627cb0` | `edlg::SymbolSelectDialog::SetWindowZoom(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [358](../../source-files/358-SymbolSelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100627cd4` | `edlg::SymbolSelectDialog::GetWindowZoom() const` | method | `unknown_return_t` **slot** | none | [358](../../source-files/358-SymbolSelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100627cf8` | `edlg::SymbolSelectDialog::SymbolSelectDialog(EWND, SelectionDialogItem&, ENIGMAFONT const&, bool, unsigned int)` | constructor | none | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [358](../../source-files/358-SymbolSelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:358` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc2fbc` | `edlg::SymbolSelectDialog::s_savedWindowRect` | ≤ 16 | `__DATA,__common` |
| `0x102bc2fcc` | `edlg::SymbolSelectDialog::s_savedZoom` | ≤ 4 | `__DATA,__common` |
| `0x102bc2fd0` | `edlg::SymbolSelectDialog::s_savedWindowRectSMuFL` | ≤ 16 | `__DATA,__common` |
| `0x102bc2fe0` | `edlg::SymbolSelectDialog::s_savedZoomSMuFL` | ≤ 8 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/SymbolSelectDialog.h`.

<!-- header: edlg/SymbolSelectDialog.h -->
```cpp
// Draft header for `edlg::SymbolSelectDialog`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "edlg/SelectDialog.h"

namespace edlg {
#pragma pack(push, 1)
class SymbolSelectDialog : public edlg::SelectDialog {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0119;  // +0x119, 1 bytes, observed accesses
    uint8_t unknown_0x011a[2];
    int32_t field_0x011c;  // +0x11c, 4 bytes, observed accesses
    int64_t field_0x0120;  // +0x120, 8 bytes, observed accesses
    int64_t field_0x0128;  // +0x128, 8 bytes, observed accesses
    uint8_t unknown_0x0130[8];
    int64_t field_0x0138;  // +0x138, 8 bytes, observed accesses
    int64_t field_0x0140;  // +0x140, 8 bytes, observed accesses
    int64_t field_0x0148;  // +0x148, 8 bytes, observed accesses
    uint8_t field_0x0150;  // +0x150, 1 bytes, observed accesses
    uint8_t field_0x0151;  // +0x151, 1 bytes, observed accesses
    uint8_t unknown_0x0152[6];
    int64_t field_0x0158;  // +0x158, 8 bytes, observed accesses
    int64_t field_0x0160;  // +0x160, 8 bytes, observed accesses
    int64_t field_0x0168;  // +0x168, 8 bytes, observed accesses
    uint8_t unknown_0x0170[8];
    int64_t field_0x0178;  // +0x178, 8 bytes, observed accesses
    int64_t field_0x0180;  // +0x180, 8 bytes, observed accesses
    uint8_t unknown_0x0188[8];
    int32_t field_0x0190;  // +0x190, 4 bytes, observed accesses
    uint8_t unknown_0x0194[28];
    uint8_t field_0x01b0;  // +0x1b0, 1 bytes, observed accesses
    uint8_t field_0x01b1;  // +0x1b1, 1 bytes, observed accesses
    int16_t field_0x01b2;  // +0x1b2, 2 bytes, observed accesses
    int16_t field_0x01b4;  // +0x1b4, 2 bytes, observed accesses
    int16_t field_0x01b6;  // +0x1b6, 2 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~SymbolSelectDialog();  // slot 0
    virtual unknown_return_t InitControlBindings();  // slot 3
    virtual unknown_return_t InitZoomSettings();  // slot 4
    virtual unknown_return_t SetWindowZoom(int a1);  // slot 6
    virtual unknown_return_t GetWindowZoom() const;  // slot 7
    virtual unknown_return_t SaveWindowPos();  // slot 8
    virtual unknown_return_t SetWindowPos();  // slot 9
    virtual unknown_return_t InitShSelDlg(EDLG a1, bool a2);  // slot 10
    virtual unknown_return_t CmperExists(SelectionDialogItem const& a1);  // slot 13
    virtual unknown_return_t CreateCmperListSub();  // slot 15
    virtual unknown_return_t IndexToCMPER(int a1) const;  // slot 18
    virtual unknown_return_t CMPERToIndex(SelectionDialogItem const& a1) const;  // slot 19
    virtual unknown_return_t SelectionChanged() const;  // slot 20
    virtual unknown_return_t UpdateCommonControls(int a1) const;  // slot 21
    virtual unknown_return_t HandleCommandMessage(int a1, int a2);  // slot 31
    virtual unknown_return_t GetDialogID() const;  // slot 34
    virtual unknown_return_t HandleChar(int a1);  // slot 35
    virtual unknown_return_t GetTag() const;  // slot 36
    virtual unknown_return_t GetInitialIndex(SelectionDialogItem const& a1);  // slot 38
    virtual unknown_return_t DrawObjectInRect(int a1, SelectionDialogItem const& a2, EHRECT& a3) const;  // slot 39
    virtual unknown_return_t SwapMetaTools(SelectionDialogItem const& a1, SelectionDialogItem const& a2) const;  // slot 40
    virtual unknown_return_t DeleteMetaTool(SelectionDialogItem const& a1, int a2) const;  // slot 41
    virtual unknown_return_t GetGridSize(int& a1, int& a2) const;  // slot 42
    virtual unknown_return_t CountObjects() const;  // slot 43
    // Constructors and destructor.
    SymbolSelectDialog(EWND a1, SelectionDialogItem& a2, ENIGMAFONT const& a3, bool a4, unsigned int a5);
    // Methods.
    unknown_return_t AddListBoxRangesBasedOnChars(std::__1::vector<unsigned int, std::__1::allocator<unsigned int>> const& a1, std::__1::vector<SMuFLRange, std::__1::allocator<SMuFLRange>>& a2);
    unknown_return_t CharIsInRange(unsigned int a1, SMuFLRange a2);
    unknown_return_t DoCharSelect(int a1);
    unknown_return_t FilterRangesAndChars();
    unknown_return_t FilterSymbolChars(SMuFLRange a1, FinUString const& a2);
    unknown_return_t GetSMuFLCharDescription(unsigned int a1);
    unknown_return_t InitializeSelectedSMuFLRangeBasedOnInputChar();
    unknown_return_t OrderListBoxRanges(std::__1::vector<SMuFLRange, std::__1::allocator<SMuFLRange>>& a1);
    unknown_return_t PopulateListBoxRangesComplete();
    unknown_return_t PopulateSMuFLRangeListBox();
    unknown_return_t SetListBoxSelectionToSelectedRange();
    // Static members.
    static uint8_t s_savedWindowRect[16];  // 16 bytes at most, at `0x102bc2fbc`
    static int32_t s_savedZoom;  // 4 bytes at most, at `0x102bc2fcc`
    static uint8_t s_savedWindowRectSMuFL[16];  // 16 bytes at most, at `0x102bc2fd0`
    static int64_t s_savedZoomSMuFL;  // 8 bytes at most, at `0x102bc2fe0`
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::SymbolSelectDialog, field_0x0119) == 0x119, "");
static_assert(__builtin_offsetof(edlg::SymbolSelectDialog, field_0x011c) == 0x11c, "");
static_assert(__builtin_offsetof(edlg::SymbolSelectDialog, field_0x0120) == 0x120, "");
static_assert(__builtin_offsetof(edlg::SymbolSelectDialog, field_0x0128) == 0x128, "");
static_assert(__builtin_offsetof(edlg::SymbolSelectDialog, field_0x0138) == 0x138, "");
static_assert(__builtin_offsetof(edlg::SymbolSelectDialog, field_0x0140) == 0x140, "");
static_assert(__builtin_offsetof(edlg::SymbolSelectDialog, field_0x0148) == 0x148, "");
static_assert(__builtin_offsetof(edlg::SymbolSelectDialog, field_0x0150) == 0x150, "");
static_assert(__builtin_offsetof(edlg::SymbolSelectDialog, field_0x0151) == 0x151, "");
static_assert(__builtin_offsetof(edlg::SymbolSelectDialog, field_0x0158) == 0x158, "");
static_assert(__builtin_offsetof(edlg::SymbolSelectDialog, field_0x0160) == 0x160, "");
static_assert(__builtin_offsetof(edlg::SymbolSelectDialog, field_0x0168) == 0x168, "");
static_assert(__builtin_offsetof(edlg::SymbolSelectDialog, field_0x0178) == 0x178, "");
static_assert(__builtin_offsetof(edlg::SymbolSelectDialog, field_0x0180) == 0x180, "");
static_assert(__builtin_offsetof(edlg::SymbolSelectDialog, field_0x0190) == 0x190, "");
static_assert(__builtin_offsetof(edlg::SymbolSelectDialog, field_0x01b0) == 0x1b0, "");
static_assert(__builtin_offsetof(edlg::SymbolSelectDialog, field_0x01b1) == 0x1b1, "");
static_assert(__builtin_offsetof(edlg::SymbolSelectDialog, field_0x01b2) == 0x1b2, "");
static_assert(__builtin_offsetof(edlg::SymbolSelectDialog, field_0x01b4) == 0x1b4, "");
static_assert(__builtin_offsetof(edlg::SymbolSelectDialog, field_0x01b6) == 0x1b6, "");
#pragma clang diagnostic pop
```
