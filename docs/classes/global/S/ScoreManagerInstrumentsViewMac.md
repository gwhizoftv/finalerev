# `ScoreManagerInstrumentsViewMac`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 26, destructor 3, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 56 bytes (allocation) | `operator new(56)` before its constructor |
| Polymorphic | yes: vtable `0x1028fdb58`, 29 slots in its first group | decoded vtable |
| Base classes | `ScoreManagerInstrumentsView` (public) | typeinfo |
| Functions | 28 in 1 file range | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) (28) |
| Declared in the header | 28 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ScoreManagerInstrumentsViewMac::~ScoreManagerInstrumentsViewMac()` | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) |
| 1 | function `ScoreManagerInstrumentsViewMac::~ScoreManagerInstrumentsViewMac()` | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) |
| 2 | function `ScoreManagerInstrumentsViewMac::RebuildInstrumentList(PlaybackSoundsUpdateType, bool)` | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) |
| 3 | function `ScoreManagerInstrumentsViewMac::ResyncScoreOrderPopup()` | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) |
| 4 | function `ScoreManagerInstrumentsViewMac::GetTreeNodeForRow(int)` | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) |
| 5 | function `ScoreManagerInstrumentsViewMac::RefreshClefs()` | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) |
| 6 | function `ScoreManagerInstrumentsViewMac::RefreshForMIDIOutputDevicesChange()` | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) |
| 7 | function `ScoreManagerInstrumentsViewMac::RefreshForSplitTypeChange()` | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) |
| 8 | function `ScoreManagerInstrumentsViewMac::SyncToVirtInstState()` | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) |
| 9 | function `ScoreManagerInstrumentsViewMac::AddScoreOrderToMenu(FinString const&, int)` | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) |
| 10 | function `ScoreManagerInstrumentsViewMac::AreBankChannelColumnsVisible() const` | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) |
| 11 | function `ScoreManagerInstrumentsViewMac::SaveColumnPreferences() const` | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) |
| 12 | function `ScoreManagerInstrumentsViewMac::SelectStaff(short)` | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) |
| 13 | function `ScoreManagerInstrumentsViewMac::UpdateControlsForPlayState()` | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) |
| 14 | function `ScoreManagerInstrumentsViewMac::UpdateChangeMute(short, short)` | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) |
| 15 | function `ScoreManagerInstrumentsViewMac::UpdateChangeSolo(short, short)` | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) |
| 16 | function `ScoreManagerInstrumentsViewMac::UpdateChangeRecord(short, short)` | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) |
| 17 | function `ScoreManagerInstrumentsViewMac::UpdateChangeChannelSpec(short, short)` | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) |
| 18 | function `ScoreManagerInstrumentsView::CanUpdateUI() const` | [86](../../../source-files/086-ScoreManagerInstrumentsView.cpp.md) |
| 19 | function `ScoreManagerInstrumentsViewMac::ClearInstrumentList()` | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) |
| 20 | function `ScoreManagerInstrumentsViewMac::TreeUpdated(ScoreManagerTreeNode const*)` | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) |
| 21 | function `ScoreManagerInstrumentsViewMac::ShowInsertDeleteColumns(bool)` | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) |
| 22 | function `ScoreManagerInstrumentsViewMac::RefreshInstrumentAttributeControls(FCInstAttsForView)` | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) |
| 23 | function `ScoreManagerInstrumentsViewMac::EnableAttributeControls(bool, bool)` | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) |
| 24 | function `ScoreManagerInstrumentsViewMac::GetSelectedRow()` | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) |
| 25 | function `ScoreManagerInstrumentsViewMac::SetSelectedRow(short)` | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) |
| 26 | function `ScoreManagerInstrumentsView::GetTopIndex(int&)` | [86](../../../source-files/086-ScoreManagerInstrumentsView.cpp.md) |
| 27 | function `ScoreManagerInstrumentsView::SetTopIndex(int)` | [86](../../../source-files/086-ScoreManagerInstrumentsView.cpp.md) |
| 28 | function `ScoreManagerInstrumentsViewMac::GetDisplayName(bool) const` | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100766b28` | `ScoreManagerInstrumentsViewMac::ScoreManagerInstrumentsViewMac()` | constructor | none | none | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100766bf8` | `ScoreManagerInstrumentsViewMac::~ScoreManagerInstrumentsViewMac()` | destructor | none | none | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100766ca4` | `ScoreManagerInstrumentsViewMac::AddScoreOrderToMenu(FinString const&, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100766d34` | `ScoreManagerInstrumentsViewMac::AreBankChannelColumnsVisible() const` | method | `unknown_return_t` **slot** | none | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100766d80` | `ScoreManagerInstrumentsViewMac::UpdateChangeMute(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100766d88` | `ScoreManagerInstrumentsViewMac::UpdateChangeSolo(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100766d90` | `ScoreManagerInstrumentsViewMac::UpdateChangeRecord(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100766d98` | `ScoreManagerInstrumentsViewMac::UpdateChangeChannelSpec(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100766da0` | `ScoreManagerInstrumentsViewMac::RefreshClefs()` | method | `unknown_return_t` **slot** | none | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100766db0` | `ScoreManagerInstrumentsViewMac::RefreshForMIDIOutputDevicesChange()` | method | `unknown_return_t` **slot** | none | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100766dc0` | `ScoreManagerInstrumentsViewMac::RefreshForSplitTypeChange()` | method | `unknown_return_t` **slot** | none | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100766dd0` | `ScoreManagerInstrumentsViewMac::SyncToVirtInstState()` | method | `unknown_return_t` **slot** | none | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100766de0` | `ScoreManagerInstrumentsViewMac::RebuildInstrumentList(PlaybackSoundsUpdateType, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100766f20` | `ScoreManagerInstrumentsViewMac::ResyncScoreOrderPopup()` | method | `unknown_return_t` **slot** | none | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10076700c` | `ScoreManagerInstrumentsViewMac::GetTreeNodeForRow(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x1007670ac` | `ScoreManagerInstrumentsViewMac::ClearInstrumentList()` | method | `unknown_return_t` **slot** | none | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100767130` | `ScoreManagerInstrumentsViewMac::ProcessInstrumentItem(ScoreManagerInstrumentItem*, NSMutableDictionary*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100767338` | `ScoreManagerInstrumentsViewMac::ProcessStaffItem(ScoreManagerStaffItem*, NSMutableDictionary*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10076752c` | `ScoreManagerInstrumentsViewMac::TreeUpdated(ScoreManagerTreeNode const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10076779c` | `ScoreManagerInstrumentsViewMac::ShowInsertDeleteColumns(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100767818` | `ScoreManagerInstrumentsViewMac::RefreshInstrumentAttributeControls(FCInstAttsForView)` | method | `unknown_return_t` **slot** | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100767b08` | `ScoreManagerInstrumentsViewMac::EnableAttributeControls(bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100767e60` | `ScoreManagerInstrumentsViewMac::GetSelectedRow()` | method | `unknown_return_t` **slot** | none | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100767ee4` | `ScoreManagerInstrumentsViewMac::SetSelectedRow(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100767ff0` | `ScoreManagerInstrumentsViewMac::SaveColumnPreferences() const` | method | `unknown_return_t` **slot** | none | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10076802c` | `ScoreManagerInstrumentsViewMac::SelectStaff(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x1007680b8` | `ScoreManagerInstrumentsViewMac::UpdateControlsForPlayState()` | method | `unknown_return_t` **slot** | none | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x1007682e8` | `ScoreManagerInstrumentsViewMac::GetDisplayName(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/ScoreManagerInstrumentsViewMac.h`.

<!-- header: global/S/ScoreManagerInstrumentsViewMac.h -->
```cpp
// Draft header for `ScoreManagerInstrumentsViewMac`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/S/ScoreManagerInstrumentsView.h"

#pragma pack(push, 1)
class ScoreManagerInstrumentsViewMac : public ScoreManagerInstrumentsView {
public:
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~ScoreManagerInstrumentsViewMac();  // slot 0
    virtual unknown_return_t RebuildInstrumentList(PlaybackSoundsUpdateType a1, bool a2);  // slot 2
    virtual unknown_return_t ResyncScoreOrderPopup();  // slot 3
    virtual unknown_return_t GetTreeNodeForRow(int a1);  // slot 4
    virtual unknown_return_t RefreshClefs();  // slot 5
    virtual unknown_return_t RefreshForMIDIOutputDevicesChange();  // slot 6
    virtual unknown_return_t RefreshForSplitTypeChange();  // slot 7
    virtual unknown_return_t SyncToVirtInstState();  // slot 8
    virtual unknown_return_t AddScoreOrderToMenu(FinString const& a1, int a2);  // slot 9
    virtual unknown_return_t AreBankChannelColumnsVisible() const;  // slot 10
    virtual unknown_return_t SaveColumnPreferences() const;  // slot 11
    virtual unknown_return_t SelectStaff(short a1);  // slot 12
    virtual unknown_return_t UpdateControlsForPlayState();  // slot 13
    virtual unknown_return_t UpdateChangeMute(short a1, short a2);  // slot 14
    virtual unknown_return_t UpdateChangeSolo(short a1, short a2);  // slot 15
    virtual unknown_return_t UpdateChangeRecord(short a1, short a2);  // slot 16
    virtual unknown_return_t UpdateChangeChannelSpec(short a1, short a2);  // slot 17
    virtual unknown_return_t ClearInstrumentList();  // slot 19
    virtual unknown_return_t TreeUpdated(ScoreManagerTreeNode const* a1);  // slot 20
    virtual unknown_return_t ShowInsertDeleteColumns(bool a1);  // slot 21
    virtual unknown_return_t RefreshInstrumentAttributeControls(FCInstAttsForView a1);  // slot 22
    virtual unknown_return_t EnableAttributeControls(bool a1, bool a2);  // slot 23
    virtual unknown_return_t GetSelectedRow();  // slot 24
    virtual unknown_return_t SetSelectedRow(short a1);  // slot 25
    virtual unknown_return_t GetDisplayName(bool a1) const;  // slot 28
    // Constructors and destructor.
    ScoreManagerInstrumentsViewMac();
    // Methods.
    unknown_return_t ProcessInstrumentItem(ScoreManagerInstrumentItem* a1, NSMutableDictionary* a2);
    unknown_return_t ProcessStaffItem(ScoreManagerStaffItem* a1, NSMutableDictionary* a2);
};
#pragma pack(pop)
```
