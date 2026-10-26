# `ScoreManagerInstrumentsView`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 20, destructor 3, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028d6ce0`, 28 slots in its first group | decoded vtable |
| Base classes | `MVCViewBase<ScoreManagerInstrumentsView, ScoreManagerInstrumentsController>` (public) | typeinfo |
| Functions | 22 in 1 file range | [86](../../../source-files/086-ScoreManagerInstrumentsView.cpp.md) (22) |
| Declared in the header | 22 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ScoreManagerInstrumentsView::~ScoreManagerInstrumentsView()` | [86](../../../source-files/086-ScoreManagerInstrumentsView.cpp.md) |
| 1 | function `ScoreManagerInstrumentsView::~ScoreManagerInstrumentsView()` | [86](../../../source-files/086-ScoreManagerInstrumentsView.cpp.md) |
| 2 | function `ScoreManagerInstrumentsView::RebuildInstrumentList(PlaybackSoundsUpdateType, bool)` | [86](../../../source-files/086-ScoreManagerInstrumentsView.cpp.md) |
| 3 | external `___cxa_pure_virtual` |  |
| 4 | external `___cxa_pure_virtual` |  |
| 5 | function `ScoreManagerInstrumentsView::RefreshClefs()` | [86](../../../source-files/086-ScoreManagerInstrumentsView.cpp.md) |
| 6 | function `ScoreManagerInstrumentsView::RefreshForMIDIOutputDevicesChange()` | [86](../../../source-files/086-ScoreManagerInstrumentsView.cpp.md) |
| 7 | function `ScoreManagerInstrumentsView::RefreshForSplitTypeChange()` | [86](../../../source-files/086-ScoreManagerInstrumentsView.cpp.md) |
| 8 | external `___cxa_pure_virtual` |  |
| 9 | function `ScoreManagerInstrumentsView::AddScoreOrderToMenu(FinString const&, int)` | [86](../../../source-files/086-ScoreManagerInstrumentsView.cpp.md) |
| 10 | external `___cxa_pure_virtual` |  |
| 11 | external `___cxa_pure_virtual` |  |
| 12 | external `___cxa_pure_virtual` |  |
| 13 | external `___cxa_pure_virtual` |  |
| 14 | external `___cxa_pure_virtual` |  |
| 15 | external `___cxa_pure_virtual` |  |
| 16 | external `___cxa_pure_virtual` |  |
| 17 | external `___cxa_pure_virtual` |  |
| 18 | function `ScoreManagerInstrumentsView::CanUpdateUI() const` | [86](../../../source-files/086-ScoreManagerInstrumentsView.cpp.md) |
| 19 | external `___cxa_pure_virtual` |  |
| 20 | external `___cxa_pure_virtual` |  |
| 21 | external `___cxa_pure_virtual` |  |
| 22 | external `___cxa_pure_virtual` |  |
| 23 | external `___cxa_pure_virtual` |  |
| 24 | external `___cxa_pure_virtual` |  |
| 25 | external `___cxa_pure_virtual` |  |
| 26 | function `ScoreManagerInstrumentsView::GetTopIndex(int&)` | [86](../../../source-files/086-ScoreManagerInstrumentsView.cpp.md) |
| 27 | function `ScoreManagerInstrumentsView::SetTopIndex(int)` | [86](../../../source-files/086-ScoreManagerInstrumentsView.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10017c804` | `ScoreManagerInstrumentsView::ScoreManagerInstrumentsView()` | constructor | none | none | [86](../../../source-files/086-ScoreManagerInstrumentsView.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:86` |
| `0x10017c82c` | `ScoreManagerInstrumentsView::~ScoreManagerInstrumentsView()` | destructor | none | none | [86](../../../source-files/086-ScoreManagerInstrumentsView.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:86` |
| `0x10017c874` | `ScoreManagerInstrumentsView::RefreshClefs()` | method | `unknown_return_t` **slot** | none | [86](../../../source-files/086-ScoreManagerInstrumentsView.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:86` |
| `0x10017c878` | `ScoreManagerInstrumentsView::RefreshForMIDIOutputDevicesChange()` | method | `unknown_return_t` **slot** | none | [86](../../../source-files/086-ScoreManagerInstrumentsView.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:86` |
| `0x10017c87c` | `ScoreManagerInstrumentsView::RefreshForSplitTypeChange()` | method | `unknown_return_t` **slot** | none | [86](../../../source-files/086-ScoreManagerInstrumentsView.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:86` |
| `0x10017c880` | `ScoreManagerInstrumentsView::AddScoreOrderToMenu(FinString const&, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [86](../../../source-files/086-ScoreManagerInstrumentsView.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:86` |
| `0x10017c884` | `ScoreManagerInstrumentsView::CanUpdateUI() const` | method | `unknown_return_t` **slot** | none | [86](../../../source-files/086-ScoreManagerInstrumentsView.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:86` |
| `0x10017c898` | `ScoreManagerInstrumentsView::RefreshInstrumentList()` | method | `unknown_return_t` **slot** | none | [86](../../../source-files/086-ScoreManagerInstrumentsView.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:86` |
| `0x10017c988` | `ScoreManagerInstrumentsView::RebuildInstrumentList(PlaybackSoundsUpdateType, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [86](../../../source-files/086-ScoreManagerInstrumentsView.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:86` |
| `0x10017cd6c` | `ScoreManagerInstrumentsView::AddTreeNodesForInstrument(IULIST const&, short, short&, ScoreManagerTreeNode*, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [86](../../../source-files/086-ScoreManagerInstrumentsView.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:86` |
| `0x10017d180` | `ScoreManagerInstrumentsView::AddStaffToInstrumentNode(ScoreManagerInstrumentNode*, FCInstrumentData const*, short, FinUString const&, FinUString const&, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [86](../../../source-files/086-ScoreManagerInstrumentsView.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:86` |
| `0x10017d4bc` | `ScoreManagerInstrumentsView::GetGroupNameToDisplay(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [86](../../../source-files/086-ScoreManagerInstrumentsView.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:86` |
| `0x10017d5bc` | `ScoreManagerInstrumentsView::AddInstrumentChangeToStaffNode(FCInstrumentData const*, short, short, short, bool, FinUString const&, ScoreManagerStaffNode*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [86](../../../source-files/086-ScoreManagerInstrumentsView.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:86` |
| `0x10017d658` | `ScoreManagerInstrumentsView::RefreshNames()` | method | `unknown_return_t` **slot** | none | [86](../../../source-files/086-ScoreManagerInstrumentsView.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:86` |
| `0x10017d898` | `ScoreManagerInstrumentsView::UpdateNodeDisplayName(ScoreManagerTreeNode*, FinUString const&, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [86](../../../source-files/086-ScoreManagerInstrumentsView.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:86` |
| `0x10017d950` | `ScoreManagerInstrumentsView::RefreshInstrumentAttributes(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [86](../../../source-files/086-ScoreManagerInstrumentsView.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:86` |
| `0x10017dfc8` | `ScoreManagerInstrumentsView::GetTranspositionPopupIndex(STAFF_TRANSPOSITION, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [86](../../../source-files/086-ScoreManagerInstrumentsView.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:86` |
| `0x10017e064` | `ScoreManagerInstrumentsView::ChangedNotationStyle(NOTATIONSTYLE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [86](../../../source-files/086-ScoreManagerInstrumentsView.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:86` |
| `0x10017e07c` | `ScoreManagerInstrumentsView::PopupIndexToNotationStyle(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [86](../../../source-files/086-ScoreManagerInstrumentsView.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:86` |
| `0x10017e094` | `ScoreManagerInstrumentsView::PopupIndexToStaffSetupType(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [86](../../../source-files/086-ScoreManagerInstrumentsView.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:86` |
| `0x10017e0b8` | `ScoreManagerInstrumentsView::GetTopIndex(int&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [86](../../../source-files/086-ScoreManagerInstrumentsView.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:86` |
| `0x10017e0bc` | `ScoreManagerInstrumentsView::SetTopIndex(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [86](../../../source-files/086-ScoreManagerInstrumentsView.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:86` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/ScoreManagerInstrumentsView.h`.

<!-- header: global/S/ScoreManagerInstrumentsView.h -->
```cpp
// Draft header for `ScoreManagerInstrumentsView`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class ScoreManagerInstrumentsView {
public:
    // Bases from typeinfo, not written here: MVCViewBase<ScoreManagerInstrumentsView, ScoreManagerInstrumentsController> (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~ScoreManagerInstrumentsView();  // slot 0
    virtual unknown_return_t RebuildInstrumentList(PlaybackSoundsUpdateType a1, bool a2);  // slot 2
    virtual unknown_return_t pure_slot_3() = 0;  // slot 3: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_4() = 0;  // slot 4: pure virtual, name not recorded
    virtual unknown_return_t RefreshClefs();  // slot 5
    virtual unknown_return_t RefreshForMIDIOutputDevicesChange();  // slot 6
    virtual unknown_return_t RefreshForSplitTypeChange();  // slot 7
    virtual unknown_return_t pure_slot_8() = 0;  // slot 8: pure virtual, name not recorded
    virtual unknown_return_t AddScoreOrderToMenu(FinString const& a1, int a2);  // slot 9
    virtual unknown_return_t pure_slot_10() = 0;  // slot 10: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_11() = 0;  // slot 11: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_12() = 0;  // slot 12: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_13() = 0;  // slot 13: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_14() = 0;  // slot 14: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_15() = 0;  // slot 15: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_16() = 0;  // slot 16: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_17() = 0;  // slot 17: pure virtual, name not recorded
    virtual unknown_return_t CanUpdateUI() const;  // slot 18
    virtual unknown_return_t pure_slot_19() = 0;  // slot 19: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_20() = 0;  // slot 20: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_21() = 0;  // slot 21: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_22() = 0;  // slot 22: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_23() = 0;  // slot 23: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_24() = 0;  // slot 24: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_25() = 0;  // slot 25: pure virtual, name not recorded
    virtual unknown_return_t GetTopIndex(int& a1);  // slot 26
    virtual unknown_return_t SetTopIndex(int a1);  // slot 27
    // Constructors and destructor.
    ScoreManagerInstrumentsView();
    // Methods.
    unknown_return_t AddInstrumentChangeToStaffNode(FCInstrumentData const* a1, short a2, short a3, short a4, bool a5, FinUString const& a6, ScoreManagerStaffNode* a7);
    unknown_return_t AddStaffToInstrumentNode(ScoreManagerInstrumentNode* a1, FCInstrumentData const* a2, short a3, FinUString const& a4, FinUString const& a5, int a6, int a7);
    unknown_return_t AddTreeNodesForInstrument(IULIST const& a1, short a2, short& a3, ScoreManagerTreeNode* a4, int a5, int a6);
    unknown_return_t ChangedNotationStyle(NOTATIONSTYLE a1);
    unknown_return_t GetGroupNameToDisplay(short a1);
    unknown_return_t GetTranspositionPopupIndex(STAFF_TRANSPOSITION a1, short a2);
    unknown_return_t PopupIndexToNotationStyle(int a1);
    unknown_return_t PopupIndexToStaffSetupType(int a1);
    unknown_return_t RefreshInstrumentAttributes(bool a1);
    unknown_return_t RefreshInstrumentList();
    unknown_return_t RefreshNames();
    unknown_return_t UpdateNodeDisplayName(ScoreManagerTreeNode* a1, FinUString const& a2, bool a3, bool a4);
};
#pragma pack(pop)
```
