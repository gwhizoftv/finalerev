# `eplay::PlaybackState`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 21, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 261 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 22 in 3 file ranges | [605](../../source-files/605-CLRMIDIM.CPP.md) (20), [2](../../source-files/002-findata.cpp.md) (1), [125](../../source-files/125-PINTPROC.CPP.md) (1) |
| Declared in the header | 22 functions; 0 commented out with a reason | |
| Fields | 26 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×1; read 16×4 | 4 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0020` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | read 8×1; read 16×2 | 2 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0040` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0048` | 8 | read 8×1; read 16×2 | 3 | `int64_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x0050` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0060` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0068` | 8 | read 8×1; read 16×3 | 3 | `int64_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0070` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x0080` | 8 | read 8×2; write 8×1 | 3 | `int64_t` **slot** | `field_0x0080` **slot** | observed accesses |
| `0x0088` | 8 | read 8×1; read 16×2 | 2 | `int64_t` **slot** | `field_0x0088` **slot** | observed accesses |
| `0x0090` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0090` **slot** | observed accesses |
| `0x00a0` | 8 | read 8×2; write 8×1 | 3 | `int64_t` **slot** | `field_0x00a0` **slot** | observed accesses |
| `0x00a8` | 8 | read 8×1; read 16×9 | 9 | `int64_t` **slot** | `field_0x00a8` **slot** | observed accesses |
| `0x00b0` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00b0` **slot** | observed accesses |
| `0x00c0` | 8 | read 8×2; write 8×1 | 3 | `int64_t` **slot** | `field_0x00c0` **slot** | observed accesses |
| `0x00c8` | 8 | read 8×1; read 16×6 | 7 | `int64_t` **slot** | `field_0x00c8` **slot** | observed accesses |
| `0x00d0` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00d0` **slot** | observed accesses |
| `0x00e0` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x00e0` **slot** | observed accesses |
| `0x00e8` | 8 | read 8×1; read 16×4 | 5 | `int64_t` **slot** | `field_0x00e8` **slot** | observed accesses |
| `0x00f0` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00f0` **slot** | observed accesses |
| `0x0100` | 4 | read 4×5; write 4×6 | 2 | `int32_t` **slot** | `field_0x0100` **slot** | observed accesses |
| `0x0104` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0104` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100008e74` | `eplay::PlaybackState::~PlaybackState()` | destructor | none | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1002270e8` | `eplay::PlaybackState::GetPlaybackVolumeLevel(int, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [125](../../source-files/125-PINTPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:125` |
| `0x100a53958` | `eplay::PlaybackState::ResetPlaybackState(VirtualChannel const*, FIN_PATCH const*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [605](../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a55d40` | `eplay::PlaybackState::RestorePlaybackState()` | method | `unknown_return_t` **slot** | none | [605](../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a55fdc` | `eplay::PlaybackState::SavePlaybackState() const` | method | `unknown_return_t` **slot** | none | [605](../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a564a4` | `eplay::PlaybackState::HaveSavedPlaybackState()` | method | `unknown_return_t` **slot** | none | [605](../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a564b4` | `eplay::PlaybackState::AllocPlaybackState()` | method | `unknown_return_t` **slot** | none | [605](../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a56520` | `eplay::PlaybackState::Clear()` | method | `unknown_return_t` **slot** | none | [605](../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a565e0` | `eplay::PlaybackState::IsPlaybackStateAllocated() const` | method | `unknown_return_t` **slot** | none | [605](../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a56604` | `eplay::PlaybackState::SendMidiPatches(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [605](../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a5676c` | `eplay::PlaybackState::GetPlaySpecIndex(short, eplay::PLAY_SPEC_INDEX&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [605](../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a56848` | `eplay::PlaybackState::UpdateStaffPlaySpec(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [605](../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a56c30` | `eplay::PlaybackState::UpdateChannelPlaySpec(short, unsigned char)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [605](../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a56cf0` | `eplay::PlaybackState::UpdateMasterPlaySpec(unsigned char)` | method | `unknown_return_t` **slot** | `a1` **slots** | [605](../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a56e1c` | `eplay::PlaybackState::UpdatePlaySpecForMasterVolChange(short, bool, bool*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [605](../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a56ec4` | `eplay::PlaybackState::UpdateChannelPatch(short, FIN_PATCH const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [605](../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a56f54` | `eplay::PlaybackState::GetSolo(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [605](../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a57190` | `eplay::PlaybackState::GetMute(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [605](../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a57264` | `eplay::PlaybackState::GetPercMapRefID(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [605](../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a572f4` | `eplay::PlaybackState::SetPercMapRefID(short, short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [605](../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a57394` | `eplay::PlaybackState::SendInitialChannelPackets()` | method | `unknown_return_t` **slot** | none | [605](../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a57564` | `eplay::PlaybackState::SendInitialPlaySpecPackets(short, bool, bool*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [605](../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:605` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/eplay/PlaybackState.h`.

<!-- header: eplay/PlaybackState.h -->
```cpp
// Draft header for `eplay::PlaybackState`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace eplay {
#pragma pack(push, 1)
class PlaybackState {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[8];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    uint8_t unknown_0x0038[8];
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    int64_t field_0x0048;  // +0x48, 8 bytes, observed accesses
    int64_t field_0x0050;  // +0x50, 8 bytes, observed accesses
    uint8_t unknown_0x0058[8];
    int64_t field_0x0060;  // +0x60, 8 bytes, observed accesses
    int64_t field_0x0068;  // +0x68, 8 bytes, observed accesses
    int64_t field_0x0070;  // +0x70, 8 bytes, observed accesses
    uint8_t unknown_0x0078[8];
    int64_t field_0x0080;  // +0x80, 8 bytes, observed accesses
    int64_t field_0x0088;  // +0x88, 8 bytes, observed accesses
    int64_t field_0x0090;  // +0x90, 8 bytes, observed accesses
    uint8_t unknown_0x0098[8];
    int64_t field_0x00a0;  // +0xa0, 8 bytes, observed accesses
    int64_t field_0x00a8;  // +0xa8, 8 bytes, observed accesses
    int64_t field_0x00b0;  // +0xb0, 8 bytes, observed accesses
    uint8_t unknown_0x00b8[8];
    int64_t field_0x00c0;  // +0xc0, 8 bytes, observed accesses
    int64_t field_0x00c8;  // +0xc8, 8 bytes, observed accesses
    int64_t field_0x00d0;  // +0xd0, 8 bytes, observed accesses
    uint8_t unknown_0x00d8[8];
    int64_t field_0x00e0;  // +0xe0, 8 bytes, observed accesses
    int64_t field_0x00e8;  // +0xe8, 8 bytes, observed accesses
    int64_t field_0x00f0;  // +0xf0, 8 bytes, observed accesses
    uint8_t unknown_0x00f8[8];
    int32_t field_0x0100;  // +0x100, 4 bytes, observed accesses
    uint8_t field_0x0104;  // +0x104, 1 bytes, observed accesses
    // Constructors and destructor.
    ~PlaybackState();
    // Methods.
    unknown_return_t AllocPlaybackState();
    unknown_return_t Clear();
    unknown_return_t GetMute(short a1, short a2) const;
    unknown_return_t GetPercMapRefID(short a1, short a2) const;
    unknown_return_t GetPlaySpecIndex(short a1, eplay::PLAY_SPEC_INDEX& a2) const;
    unknown_return_t GetPlaybackVolumeLevel(int a1, short a2, short a3);
    unknown_return_t GetSolo(short a1, short a2) const;
    unknown_return_t HaveSavedPlaybackState();
    unknown_return_t IsPlaybackStateAllocated() const;
    unknown_return_t ResetPlaybackState(VirtualChannel const* a1, FIN_PATCH const* a2);
    unknown_return_t RestorePlaybackState();
    unknown_return_t SavePlaybackState() const;
    unknown_return_t SendInitialChannelPackets();
    unknown_return_t SendInitialPlaySpecPackets(short a1, bool a2, bool* a3);
    unknown_return_t SendMidiPatches(bool a1) const;
    unknown_return_t SetPercMapRefID(short a1, short a2, int a3);
    unknown_return_t UpdateChannelPatch(short a1, FIN_PATCH const& a2);
    unknown_return_t UpdateChannelPlaySpec(short a1, unsigned char a2);
    unknown_return_t UpdateMasterPlaySpec(unsigned char a1);
    unknown_return_t UpdatePlaySpecForMasterVolChange(short a1, bool a2, bool* a3);
    unknown_return_t UpdateStaffPlaySpec(short a1);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(eplay::PlaybackState, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(eplay::PlaybackState, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(eplay::PlaybackState, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(eplay::PlaybackState, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(eplay::PlaybackState, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(eplay::PlaybackState, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(eplay::PlaybackState, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(eplay::PlaybackState, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(eplay::PlaybackState, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(eplay::PlaybackState, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(eplay::PlaybackState, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(eplay::PlaybackState, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(eplay::PlaybackState, field_0x0080) == 0x80, "");
static_assert(__builtin_offsetof(eplay::PlaybackState, field_0x0088) == 0x88, "");
static_assert(__builtin_offsetof(eplay::PlaybackState, field_0x0090) == 0x90, "");
static_assert(__builtin_offsetof(eplay::PlaybackState, field_0x00a0) == 0xa0, "");
static_assert(__builtin_offsetof(eplay::PlaybackState, field_0x00a8) == 0xa8, "");
static_assert(__builtin_offsetof(eplay::PlaybackState, field_0x00b0) == 0xb0, "");
static_assert(__builtin_offsetof(eplay::PlaybackState, field_0x00c0) == 0xc0, "");
static_assert(__builtin_offsetof(eplay::PlaybackState, field_0x00c8) == 0xc8, "");
static_assert(__builtin_offsetof(eplay::PlaybackState, field_0x00d0) == 0xd0, "");
static_assert(__builtin_offsetof(eplay::PlaybackState, field_0x00e0) == 0xe0, "");
static_assert(__builtin_offsetof(eplay::PlaybackState, field_0x00e8) == 0xe8, "");
static_assert(__builtin_offsetof(eplay::PlaybackState, field_0x00f0) == 0xf0, "");
static_assert(__builtin_offsetof(eplay::PlaybackState, field_0x0100) == 0x100, "");
static_assert(__builtin_offsetof(eplay::PlaybackState, field_0x0104) == 0x104, "");
#pragma clang diagnostic pop
```
