# `ScoreManagerController`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 33, destructor 7, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 40 bytes (allocation) | `operator new(40)` before its constructor |
| Polymorphic | yes: vtable `0x1028f2950`, 22 slots in its first group | decoded vtable |
| Base classes | `MVCControllerBase<ScoreManagerController, ScoreManagerView, true>` (public, offset 8); `FC_PlaySpecHandlerListener` (public, offset 0) | typeinfo |
| Functions | 39 in 2 file ranges | [328](../../../source-files/328-ScoreManagerController.cpp.md) (35), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (4) |
| Declared in the header | 39 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 3 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ScoreManagerController::~ScoreManagerController()` | [328](../../../source-files/328-ScoreManagerController.cpp.md) |
| 1 | function `ScoreManagerController::~ScoreManagerController()` | [328](../../../source-files/328-ScoreManagerController.cpp.md) |
| 2 | function `ScoreManagerController::UpdateChangeStaffVirtChannel(short, short)` | [328](../../../source-files/328-ScoreManagerController.cpp.md) |
| 3 | function `ScoreManagerController::UpdateChangeStaffPatch(short, short)` | [328](../../../source-files/328-ScoreManagerController.cpp.md) |
| 4 | function `ScoreManagerController::UpdateChangeChannelSpec(short, short, unsigned char)` | [328](../../../source-files/328-ScoreManagerController.cpp.md) |
| 5 | function `ScoreManagerController::UpdateChangeMute(short, short)` | [328](../../../source-files/328-ScoreManagerController.cpp.md) |
| 6 | function `ScoreManagerController::UpdateChangeSolo(short, short)` | [328](../../../source-files/328-ScoreManagerController.cpp.md) |
| 7 | function `ScoreManagerController::UpdateChangeRecord(short, short)` | [328](../../../source-files/328-ScoreManagerController.cpp.md) |
| 8 | function `ScoreManagerController::UpdateChangeRecordChan(short, short)` | [328](../../../source-files/328-ScoreManagerController.cpp.md) |
| 9 | function `ScoreManagerController::UpdateChangeStaffInst(short, short)` | [328](../../../source-files/328-ScoreManagerController.cpp.md) |
| 10 | function `ScoreManagerController::UpdateChangeVelocity(short, short)` | [328](../../../source-files/328-ScoreManagerController.cpp.md) |
| 11 | function `ScoreManagerController::UpdateChangeSplitType()` | [328](../../../source-files/328-ScoreManagerController.cpp.md) |
| 12 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 13 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 14 | function `ScoreManagerController::UpdateChangePan(short, short)` | [328](../../../source-files/328-ScoreManagerController.cpp.md) |
| 15 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 16 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 17 | function `ScoreManagerController::UpdateChangeInstVirtChannel()` | [328](../../../source-files/328-ScoreManagerController.cpp.md) |
| 18 | function `ScoreManagerController::UpdateChangeInstPatch()` | [328](../../../source-files/328-ScoreManagerController.cpp.md) |
| 19 | function `ScoreManagerController::UpdateChangeInstPercMap()` | [328](../../../source-files/328-ScoreManagerController.cpp.md) |
| 20 | function `ScoreManagerController::UpdateChangeStaffPercMap(short, short)` | [328](../../../source-files/328-ScoreManagerController.cpp.md) |
| 21 | function `ScoreManagerController::ListenToMessage(BroadcastType, void*)` | [328](../../../source-files/328-ScoreManagerController.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `ScoreManagerController::UpdateChangeMasterMute()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `ScoreManagerController::UpdateChangeMasterReverb()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `ScoreManagerController::UpdateChangeMasterSolo()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `ScoreManagerController::UpdateChangeMasterVolume()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x1005c04e0` | `ScoreManagerController::GetInstance()` | method | `unknown_return_t` **slot** | none | [328](../../../source-files/328-ScoreManagerController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c0568` | `ScoreManagerController::SetView(ScoreManagerView*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [328](../../../source-files/328-ScoreManagerController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c0600` | `ScoreManagerController::DeleteInstance()` | method | `unknown_return_t` **slot** | none | [328](../../../source-files/328-ScoreManagerController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c0634` | `ScoreManagerController::ScoreManagerController()` | constructor | none | none | [328](../../../source-files/328-ScoreManagerController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c07a8` | `ScoreManagerController::~ScoreManagerController()` | destructor | none | none | [328](../../../source-files/328-ScoreManagerController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c085c` | `ScoreManagerController::IsVisibleWhenDocumentsOpen() const` | method | `unknown_return_t` **slot** | none | [328](../../../source-files/328-ScoreManagerController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c0864` | `ScoreManagerController::SetVisibleWhenDocumentsOpen(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [328](../../../source-files/328-ScoreManagerController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c086c` | `ScoreManagerController::SetPlayingFlag(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [328](../../../source-files/328-ScoreManagerController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c08c0` | `ScoreManagerController::SelectStaff(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [328](../../../source-files/328-ScoreManagerController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c0908` | `ScoreManagerController::SetVisible(bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [328](../../../source-files/328-ScoreManagerController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c09b8` | `ScoreManagerController::IsVisible() const` | method | `unknown_return_t` **slot** | none | [328](../../../source-files/328-ScoreManagerController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c09e0` | `ScoreManagerController::RebuildScoreManager(PlaybackSoundsUpdateType, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [328](../../../source-files/328-ScoreManagerController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c0ab4` | `ScoreManagerController::ToggleVisibility()` | method | `unknown_return_t` **slot** | none | [328](../../../source-files/328-ScoreManagerController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c0d60` | `ScoreManagerController::RefreshScoreManager(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [328](../../../source-files/328-ScoreManagerController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c0df8` | `ScoreManagerController::RefreshScoreManagerClefs()` | method | `unknown_return_t` **slot** | none | [328](../../../source-files/328-ScoreManagerController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c0e64` | `ScoreManagerController::RefreshForMIDIOutputDevicesChange()` | method | `unknown_return_t` **slot** | none | [328](../../../source-files/328-ScoreManagerController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c0edc` | `ScoreManagerController::SaveColumnPreferences()` | method | `unknown_return_t` **slot** | none | [328](../../../source-files/328-ScoreManagerController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c0f04` | `ScoreManagerController::RefreshScoreManagerInstrumentList()` | method | `unknown_return_t` **slot** | none | [328](../../../source-files/328-ScoreManagerController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c0f60` | `ScoreManagerController::SetupPlaybackRoute(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [328](../../../source-files/328-ScoreManagerController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c0fec` | `ScoreManagerController::ListenToMessage(BroadcastType, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [328](../../../source-files/328-ScoreManagerController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c1028` | `ScoreManagerController::UpdateChangeStaffVirtChannel(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [328](../../../source-files/328-ScoreManagerController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c1030` | `ScoreManagerController::UpdateChangeStaffPatch(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [328](../../../source-files/328-ScoreManagerController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c1034` | `ScoreManagerController::UpdateChangeChannelSpec(short, short, unsigned char)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [328](../../../source-files/328-ScoreManagerController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c10d8` | `ScoreManagerController::UpdateChangeMute(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [328](../../../source-files/328-ScoreManagerController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c113c` | `ScoreManagerController::UpdateChangeSolo(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [328](../../../source-files/328-ScoreManagerController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c11a0` | `ScoreManagerController::UpdateChangeRecord(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [328](../../../source-files/328-ScoreManagerController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c1204` | `ScoreManagerController::UpdateChangeRecordChan(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [328](../../../source-files/328-ScoreManagerController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c120c` | `ScoreManagerController::UpdateChangeStaffInst(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [328](../../../source-files/328-ScoreManagerController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c1214` | `ScoreManagerController::UpdateChangeVelocity(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [328](../../../source-files/328-ScoreManagerController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c121c` | `ScoreManagerController::UpdateChangeSplitType()` | method | `unknown_return_t` **slot** | none | [328](../../../source-files/328-ScoreManagerController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c1244` | `ScoreManagerController::UpdateChangePan(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [328](../../../source-files/328-ScoreManagerController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c1248` | `ScoreManagerController::UpdateChangeInstVirtChannel()` | method | `unknown_return_t` **slot** | none | [328](../../../source-files/328-ScoreManagerController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c1250` | `ScoreManagerController::UpdateChangeInstPatch()` | method | `unknown_return_t` **slot** | none | [328](../../../source-files/328-ScoreManagerController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c1258` | `ScoreManagerController::UpdateChangeInstPercMap()` | method | `unknown_return_t` **slot** | none | [328](../../../source-files/328-ScoreManagerController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c1260` | `ScoreManagerController::UpdateChangeStaffPercMap(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [328](../../../source-files/328-ScoreManagerController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:328` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc26b8` | `ScoreManagerController::_gInstance` | ≤ 8 | `__DATA,__common` |
| `0x102bc26c0` | `ScoreManagerController::_gDisableScoreManagerForUnitTest` | ≤ 8 | `__DATA,__common` |
| `0x102bc26c8` | `ScoreManagerController::connection` | ≤ 16 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/ScoreManagerController.h`.

<!-- header: global/S/ScoreManagerController.h -->
```cpp
// Draft header for `ScoreManagerController`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class ScoreManagerController {
public:
    // Bases from typeinfo, not written here: MVCControllerBase<ScoreManagerController, ScoreManagerView, true> (public, offset 8); FC_PlaySpecHandlerListener (public, offset 0).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~ScoreManagerController();  // slot 0
    virtual unknown_return_t UpdateChangeStaffVirtChannel(short a1, short a2);  // slot 2
    virtual unknown_return_t UpdateChangeStaffPatch(short a1, short a2);  // slot 3
    virtual unknown_return_t UpdateChangeChannelSpec(short a1, short a2, unsigned char a3);  // slot 4
    virtual unknown_return_t UpdateChangeMute(short a1, short a2);  // slot 5
    virtual unknown_return_t UpdateChangeSolo(short a1, short a2);  // slot 6
    virtual unknown_return_t UpdateChangeRecord(short a1, short a2);  // slot 7
    virtual unknown_return_t UpdateChangeRecordChan(short a1, short a2);  // slot 8
    virtual unknown_return_t UpdateChangeStaffInst(short a1, short a2);  // slot 9
    virtual unknown_return_t UpdateChangeVelocity(short a1, short a2);  // slot 10
    virtual unknown_return_t UpdateChangeSplitType();  // slot 11
    virtual unknown_return_t UpdateChangeMasterMute();  // slot 12
    virtual unknown_return_t UpdateChangeMasterReverb();  // slot 13
    virtual unknown_return_t UpdateChangePan(short a1, short a2);  // slot 14
    virtual unknown_return_t UpdateChangeMasterSolo();  // slot 15
    virtual unknown_return_t UpdateChangeMasterVolume();  // slot 16
    virtual unknown_return_t UpdateChangeInstVirtChannel();  // slot 17
    virtual unknown_return_t UpdateChangeInstPatch();  // slot 18
    virtual unknown_return_t UpdateChangeInstPercMap();  // slot 19
    virtual unknown_return_t UpdateChangeStaffPercMap(short a1, short a2);  // slot 20
    virtual unknown_return_t ListenToMessage(BroadcastType a1, void* a2);  // slot 21
    // Constructors and destructor.
    ScoreManagerController();
    // Methods.
    unknown_return_t DeleteInstance();
    unknown_return_t GetInstance();
    unknown_return_t IsVisible() const;
    unknown_return_t IsVisibleWhenDocumentsOpen() const;
    unknown_return_t RebuildScoreManager(PlaybackSoundsUpdateType a1, bool a2);
    unknown_return_t RefreshForMIDIOutputDevicesChange();
    unknown_return_t RefreshScoreManager(bool a1);
    unknown_return_t RefreshScoreManagerClefs();
    unknown_return_t RefreshScoreManagerInstrumentList();
    unknown_return_t SaveColumnPreferences();
    unknown_return_t SelectStaff(short a1);
    unknown_return_t SetPlayingFlag(bool a1);
    unknown_return_t SetView(ScoreManagerView* a1);
    unknown_return_t SetVisible(bool a1, bool a2);
    unknown_return_t SetVisibleWhenDocumentsOpen(bool a1);
    unknown_return_t SetupPlaybackRoute(short a1, bool a2);
    unknown_return_t ToggleVisibility();
    // Static members.
    static int64_t _gInstance;  // 8 bytes at most, at `0x102bc26b8`
    static int64_t _gDisableScoreManagerForUnitTest;  // 8 bytes at most, at `0x102bc26c0`
    static uint8_t connection[16];  // 16 bytes at most, at `0x102bc26c8`
};
#pragma pack(pop)
```
