# `MixerTrack`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 19, destructor 3 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 468 bytes | |
| Polymorphic | yes: vtable `0x1028ee060`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 20 in 1 file range | [293](../../../source-files/293-Mixer.cpp.md) (20) |
| Declared in the header | 20 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×2; read 16×11 | 11 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×15 | 12 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×2; write 8×1 | 3 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x01c8` | 8 | read 8×8; write 8×2 | 3 | `int64_t` **slot** | `field_0x01c8` **slot** | observed accesses |
| `0x01d0` | 4 | read 4×8; write 4×1 | 2 | `int32_t` **slot** | `field_0x01d0` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `MixerTrack::~MixerTrack()` | [293](../../../source-files/293-Mixer.cpp.md) |
| 1 | function `MixerTrack::~MixerTrack()` | [293](../../../source-files/293-Mixer.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004f3f88` | `MixerTrack::GetMixerTrackControlProperty(ECNTL)` | method | `unknown_return_t` **slot** | `a1` **slots** | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f4518` | `MixerTrack::InitMidiPatchGroup(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f45b8` | `MixerTrack::SetFinPatch(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f49b0` | `MixerTrack::SetVol(short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f4c88` | `MixerTrack::SetPan(short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f4d84` | `MixerTrack::SetMute(EMUTE_SETTING, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f4f50` | `MixerTrack::SetSolo(ESOLO_SETTING, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f50fc` | `MixerTrack::SetRecord(ERECORD_SETTING, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f52a0` | `MixerTrack::SetRecordVirtChannel(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f53dc` | `MixerTrack::SetData(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f5d2c` | `MixerTrack::SetMasterReverbLevel(short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f5df8` | `MixerTrack::SetMasterReverbRoomSize(short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f613c` | `MixerTrack::SetPlayingFlag(bool, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f62c0` | `MixerTrack::SetMixerTrackControlProperty(ECNTL, MixerTrack*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f6308` | `MixerTrack::~MixerTrack()` | destructor | none | none | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f63e4` | `MixerTrack::PostCreate()` | method | `unknown_return_t` **slot** | none | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f68ac` | `MixerTrack::InitReverbRoomSizePopup(EDLG&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f6d00` | `MixerTrack::SetMeterViewPlaybackRoute(short, short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f6d9c` | `MixerTrack::SetMeterViewStaffIndex(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x1004f6e14` | `MixerTrack::SetStaffName(FinUString const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MixerTrack.h`.

<!-- header: global/M/MixerTrack.h -->
```cpp
// Draft header for `MixerTrack`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MixerTrack {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    uint8_t unknown_0x0020[424];
    int64_t field_0x01c8;  // +0x1c8, 8 bytes, observed accesses
    int32_t field_0x01d0;  // +0x1d0, 4 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~MixerTrack();  // slot 0
    // Methods.
    unknown_return_t GetMixerTrackControlProperty(ECNTL a1);
    unknown_return_t InitMidiPatchGroup(short a1, short a2);
    unknown_return_t InitReverbRoomSizePopup(EDLG& a1);
    unknown_return_t PostCreate();
    unknown_return_t SetData(short a1, bool a2);
    unknown_return_t SetFinPatch(short a1);
    unknown_return_t SetMasterReverbLevel(short a1, short a2, bool a3);
    unknown_return_t SetMasterReverbRoomSize(short a1, short a2, bool a3);
    unknown_return_t SetMeterViewPlaybackRoute(short a1, short a2, int a3);
    unknown_return_t SetMeterViewStaffIndex(int a1, short a2);
    unknown_return_t SetMixerTrackControlProperty(ECNTL a1, MixerTrack* a2);
    unknown_return_t SetMute(EMUTE_SETTING a1, bool a2);
    unknown_return_t SetPan(short a1, short a2, bool a3);
    unknown_return_t SetPlayingFlag(bool a1, bool a2, bool a3);
    unknown_return_t SetRecord(ERECORD_SETTING a1, bool a2);
    unknown_return_t SetRecordVirtChannel(short a1);
    unknown_return_t SetSolo(ESOLO_SETTING a1, bool a2);
    unknown_return_t SetStaffName(FinUString const& a1, bool a2);
    unknown_return_t SetVol(short a1, short a2, bool a3);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MixerTrack, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(MixerTrack, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(MixerTrack, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(MixerTrack, field_0x01c8) == 0x1c8, "");
static_assert(__builtin_offsetof(MixerTrack, field_0x01d0) == 0x1d0, "");
#pragma clang diagnostic pop
```
