# `emidi::MTCFrame`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 10 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 8 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 10 in 1 file range | [460](../../source-files/460-PLROTS.CPP.md) (10) |
| Declared in the header | 10 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 1 | read 1×4; write 1×5 | 6 | `uint8_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0001` | 1 | read 1×5; write 1×5 | 6 | `uint8_t` **slot** | `field_0x0001` **slot** | observed accesses |
| `0x0002` | 1 | read 1×5; write 1×5 | 6 | `uint8_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0003` | 1 | read 1×5; write 1×5 | 6 | `uint8_t` **slot** | `field_0x0003` **slot** | observed accesses |
| `0x0004` | 1 | read 1×3; write 1×3 | 5 | `uint8_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0006` | 2 | read 2×4; write 2×3 | 7 | `int16_t` **slot** | `field_0x0006` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1007a1e40` | `emidi::MTCFrame::SetFromMTCMessage(emidi::MIDIPACKET const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a1f24` | `emidi::MTCFrame::SetFromMTCFullFrameMessage(unsigned char, unsigned char, unsigned char, unsigned char)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a1f4c` | `emidi::MTCFrame::SetFromData(unsigned char, unsigned char, unsigned char, unsigned char, emidi::MTCFrame::SMPTE_FRAME_RATE)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a1f6c` | `emidi::MTCFrame::MakeMTCFullFrameMessage(unsigned char*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a1fc4` | `emidi::MTCFrame::GetMTCFormat() const` | method | `unknown_return_t` **slot** | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a1fec` | `emidi::MTCFrame::SetFromTime(int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a21e4` | `emidi::MTCFrame::FramesPerSecond() const` | method | `unknown_return_t` **slot** | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a2208` | `emidi::MTCFrame::IsCompleteMessage() const` | method | `unknown_return_t` **slot** | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a2218` | `emidi::MTCFrame::GetTime() const` | method | `unknown_return_t` **slot** | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a2298` | `emidi::MTCFrame::FormatTime(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/emidi/MTCFrame.h`.

<!-- header: emidi/MTCFrame.h -->
```cpp
// Draft header for `emidi::MTCFrame`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace emidi {
#pragma pack(push, 1)
class MTCFrame {
public:
    // Nested types named in signatures.
    class SMPTE_FRAME_RATE;
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0000;  // +0x0, 1 bytes, observed accesses
    uint8_t field_0x0001;  // +0x1, 1 bytes, observed accesses
    uint8_t field_0x0002;  // +0x2, 1 bytes, observed accesses
    uint8_t field_0x0003;  // +0x3, 1 bytes, observed accesses
    uint8_t field_0x0004;  // +0x4, 1 bytes, observed accesses
    uint8_t unknown_0x0005[1];
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses
    // Methods.
    unknown_return_t FormatTime(bool a1) const;
    unknown_return_t FramesPerSecond() const;
    unknown_return_t GetMTCFormat() const;
    unknown_return_t GetTime() const;
    unknown_return_t IsCompleteMessage() const;
    unknown_return_t MakeMTCFullFrameMessage(unsigned char* a1, int a2);
    unknown_return_t SetFromData(unsigned char a1, unsigned char a2, unsigned char a3, unsigned char a4, emidi::MTCFrame::SMPTE_FRAME_RATE a5);
    unknown_return_t SetFromMTCFullFrameMessage(unsigned char a1, unsigned char a2, unsigned char a3, unsigned char a4);
    unknown_return_t SetFromMTCMessage(emidi::MIDIPACKET const& a1);
    unknown_return_t SetFromTime(int a1, bool a2);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(emidi::MTCFrame, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(emidi::MTCFrame, field_0x0001) == 0x1, "");
static_assert(__builtin_offsetof(emidi::MTCFrame, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(emidi::MTCFrame, field_0x0003) == 0x3, "");
static_assert(__builtin_offsetof(emidi::MTCFrame, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(emidi::MTCFrame, field_0x0006) == 0x6, "");
#pragma clang diagnostic pop
```
