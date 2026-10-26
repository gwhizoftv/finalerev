# `Mixer`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 35, destructor 7 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028ee0e0`, 22 slots in its first group | decoded vtable |
| Base classes | `FC_PlaySpecHandlerListener` (public) | typeinfo |
| Functions | 40 in 2 file ranges | [293](../../../source-files/293-Mixer.cpp.md) (36), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (4) |
| Declared in the header | 40 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 8 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `Mixer::~Mixer()` | [293](../../../source-files/293-Mixer.cpp.md) |
| 1 | function `Mixer::~Mixer()` | [293](../../../source-files/293-Mixer.cpp.md) |
| 2 | function `Mixer::UpdateChangeStaffVirtChannel(short, short)` | [293](../../../source-files/293-Mixer.cpp.md) |
| 3 | function `Mixer::UpdateChangeStaffPatch(short, short)` | [293](../../../source-files/293-Mixer.cpp.md) |
| 4 | function `Mixer::UpdateChangeChannelSpec(short, short, unsigned char)` | [293](../../../source-files/293-Mixer.cpp.md) |
| 5 | function `Mixer::UpdateChangeMute(short, short)` | [293](../../../source-files/293-Mixer.cpp.md) |
| 6 | function `Mixer::UpdateChangeSolo(short, short)` | [293](../../../source-files/293-Mixer.cpp.md) |
| 7 | function `Mixer::UpdateChangeRecord(short, short)` | [293](../../../source-files/293-Mixer.cpp.md) |
| 8 | function `Mixer::UpdateChangeRecordChan(short, short)` | [293](../../../source-files/293-Mixer.cpp.md) |
| 9 | function `Mixer::UpdateChangeStaffInst(short, short)` | [293](../../../source-files/293-Mixer.cpp.md) |
| 10 | function `Mixer::UpdateChangeVelocity(short, short)` | [293](../../../source-files/293-Mixer.cpp.md) |
| 11 | function `Mixer::UpdateChangeSplitType()` | [293](../../../source-files/293-Mixer.cpp.md) |
| 12 | function `Mixer::UpdateChangeMasterMute()` | [293](../../../source-files/293-Mixer.cpp.md) |
| 13 | function `Mixer::UpdateChangeMasterSolo()` | [293](../../../source-files/293-Mixer.cpp.md) |
| 14 | function `Mixer::UpdateChangePan(short, short)` | [293](../../../source-files/293-Mixer.cpp.md) |
| 15 | function `Mixer::UpdateChangeMasterVolume()` | [293](../../../source-files/293-Mixer.cpp.md) |
| 16 | function `Mixer::UpdateChangeMasterReverb()` | [293](../../../source-files/293-Mixer.cpp.md) |
| 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 18 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 19 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 20 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 21 | function `Mixer::ListenToMessage(BroadcastType, void*)` | [293](../../../source-files/293-Mixer.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `Mixer::UpdateChangeInstPatch()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `Mixer::UpdateChangeInstPercMap()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `Mixer::UpdateChangeInstVirtChannel()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `Mixer::UpdateChangeStaffPercMap(short, short)` | destructor | none | `a1`, `a2` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x1004f2a5c` | `Mixer::Create()` | method | `unknown_return_t` **slot** | none | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f2cb4` | `Mixer::Destroy()` | method | `unknown_return_t` **slot** | none | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f2d14` | `Mixer::InitData(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f3610` | `Mixer::Startup()` | method | `unknown_return_t` **slot** | none | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f36b8` | `Mixer::Shutdown()` | method | `unknown_return_t` **slot** | none | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f36fc` | `Mixer::Show(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f3a54` | `Mixer::IsVisible()` | method | `unknown_return_t` **slot** | none | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f3a60` | `Mixer::GetPatchNameForStaff(int, FIN_PATCH&, short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f3c40` | `Mixer::GetReverbPanAngleFromValue(int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f3c88` | `Mixer::GetReverbPanValueFromXYPos(float, float)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f3d5c` | `Mixer::CountInstruments()` | method | `unknown_return_t` **slot** | none | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f3da4` | `Mixer::GetMixerTrack(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f3fdc` | `Mixer::GetStaffIndexFromChildControl(ECNTL)` | method | `unknown_return_t` **slot** | `a1` **slots** | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f4044` | `Mixer::ListenToMessage(BroadcastType, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f4070` | `Mixer::AdjustSize()` | method | `unknown_return_t` **slot** | none | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f4358` | `Mixer::InstallGlobals(int, bool, CGPoint&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f43d4` | `Mixer::ArchiveGlobals(int&, bool&, CGPoint&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f449c` | `Mixer::UpdateChangeStaffVirtChannel(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f48b0` | `Mixer::UpdateChangeStaffPatch(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f48e4` | `Mixer::UpdateChangeChannelSpec(short, short, unsigned char)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f4d34` | `Mixer::UpdateChangeMute(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f4eb4` | `Mixer::UpdateChangeMasterMute()` | method | `unknown_return_t` **slot** | none | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f4f00` | `Mixer::UpdateChangeSolo(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f5060` | `Mixer::UpdateChangeMasterSolo()` | method | `unknown_return_t` **slot** | none | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f50ac` | `Mixer::UpdateChangeRecord(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f5250` | `Mixer::UpdateChangeRecordChan(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f53a4` | `Mixer::UpdateChangeStaffInst(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f5be0` | `Mixer::UpdateChangeVelocity(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f5be4` | `Mixer::UpdateChangePan(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f5be8` | `Mixer::UpdateChangeSplitType()` | method | `unknown_return_t` **slot** | none | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f5bf8` | `Mixer::SetMasterVolumeSliderPosition(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f5c38` | `Mixer::UpdateChangeMasterVolume()` | method | `unknown_return_t` **slot** | none | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f5ca4` | `Mixer::UpdateChangeMasterReverb()` | method | `unknown_return_t` **slot** | none | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f5f44` | `Mixer::SetPlayingFlag(bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f62b4` | `Mixer::GetEWND()` | method | `unknown_return_t` **slot** | none | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f7250` | `Mixer::~Mixer()` | destructor | none | none | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102958418` | `Mixer::m_bIdealSize` | ≤ 4 | `__DATA,__data` |
| `0x10295841c` | `Mixer::m_nTracksVisible` | ≤ 4 | `__DATA,__data` |
| `0x102bc1b00` | `Mixer::m_pMixer` | ≤ 8 | `__DATA,__common` |
| `0x102bc1b08` | `Mixer::m_bShow` | ≤ 1 | `__DATA,__common` |
| `0x102bc1b09` | `Mixer::m_bNeedsInitData` | ≤ 7 | `__DATA,__common` |
| `0x102bc1b10` | `Mixer::m_origin` | ≤ 16 | `__DATA,__common` |
| `0x102bc1b20` | `Mixer::m_bAdjustSizeOnNextInstallGlobals` | ≤ 8 | `__DATA,__common` |
| `0x102bc1b28` | `Mixer::connection` | ≤ 16 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/Mixer.h`.

<!-- header: global/M/Mixer.h -->
```cpp
// Draft header for `Mixer`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class Mixer {
public:
    // Bases from typeinfo, not written here: FC_PlaySpecHandlerListener (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~Mixer();  // slot 0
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
    virtual unknown_return_t UpdateChangeMasterSolo();  // slot 13
    virtual unknown_return_t UpdateChangePan(short a1, short a2);  // slot 14
    virtual unknown_return_t UpdateChangeMasterVolume();  // slot 15
    virtual unknown_return_t UpdateChangeMasterReverb();  // slot 16
    virtual unknown_return_t UpdateChangeInstPatch();  // slot 17
    virtual unknown_return_t UpdateChangeInstPercMap();  // slot 18
    virtual unknown_return_t UpdateChangeInstVirtChannel();  // slot 19
    virtual unknown_return_t UpdateChangeStaffPercMap(short a1, short a2);  // slot 20
    virtual unknown_return_t ListenToMessage(BroadcastType a1, void* a2);  // slot 21
    // Methods.
    unknown_return_t AdjustSize();
    unknown_return_t ArchiveGlobals(int& a1, bool& a2, CGPoint& a3);
    unknown_return_t CountInstruments();
    unknown_return_t Create();
    unknown_return_t Destroy();
    unknown_return_t GetEWND();
    unknown_return_t GetMixerTrack(short a1);
    unknown_return_t GetPatchNameForStaff(int a1, FIN_PATCH& a2, short& a3, short& a4);
    unknown_return_t GetReverbPanAngleFromValue(int a1, bool a2);
    unknown_return_t GetReverbPanValueFromXYPos(float a1, float a2);
    unknown_return_t GetStaffIndexFromChildControl(ECNTL a1);
    unknown_return_t InitData(bool a1);
    unknown_return_t InstallGlobals(int a1, bool a2, CGPoint& a3);
    unknown_return_t IsVisible();
    unknown_return_t SetMasterVolumeSliderPosition(short a1);
    unknown_return_t SetPlayingFlag(bool a1, bool a2);
    unknown_return_t Show(bool a1);
    unknown_return_t Shutdown();
    unknown_return_t Startup();
    // Static members.
    static int32_t m_bIdealSize;  // 4 bytes at most, at `0x102958418`
    static int32_t m_nTracksVisible;  // 4 bytes at most, at `0x10295841c`
    static int64_t m_pMixer;  // 8 bytes at most, at `0x102bc1b00`
    static uint8_t m_bShow;  // 1 bytes at most, at `0x102bc1b08`
    static uint8_t m_bNeedsInitData[7];  // 7 bytes at most, at `0x102bc1b09`
    static uint8_t m_origin[16];  // 16 bytes at most, at `0x102bc1b10`
    static int64_t m_bAdjustSizeOnNextInstallGlobals;  // 8 bytes at most, at `0x102bc1b20`
    static uint8_t connection[16];  // 16 bytes at most, at `0x102bc1b28`
};
#pragma pack(pop)
```
