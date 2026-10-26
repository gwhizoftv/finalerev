# `eplay::PLAYBACK_STUFF`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 92 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 5 in 1 file range | [125](../../source-files/125-PINTPROC.CPP.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0004` | 4 | read 4×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0008` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0054` | 4 | read 4×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x0054` **slot** | observed accesses |
| `0x0058` | 4 | read 4×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x0058` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100225598` | `eplay::PLAYBACK_STUFF::GetNextRTU() const` | method | `unknown_return_t` **slot** | none | [125](../../source-files/125-PINTPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:125` |
| `0x1002255a0` | `eplay::PLAYBACK_STUFF::SetLastRTU(int, double)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [125](../../source-files/125-PINTPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:125` |
| `0x1002255b0` | `eplay::PLAYBACK_STUFF::GetLastRTU() const` | method | `unknown_return_t` **slot** | none | [125](../../source-files/125-PINTPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:125` |
| `0x1002255b8` | `eplay::PLAYBACK_STUFF::SetRTUOffsetFromBaseTime(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [125](../../source-files/125-PINTPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:125` |
| `0x1002255c0` | `eplay::PLAYBACK_STUFF::GetRTUOffsetFromBaseTime() const` | method | `unknown_return_t` **slot** | none | [125](../../source-files/125-PINTPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:125` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/eplay/PLAYBACK_STUFF.h`.

<!-- header: eplay/PLAYBACK_STUFF.h -->
```cpp
// Draft header for `eplay::PLAYBACK_STUFF`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace eplay {
#pragma pack(push, 1)
class PLAYBACK_STUFF {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[4];
    int32_t field_0x0004;  // +0x4, 4 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    uint8_t unknown_0x0010[68];
    int32_t field_0x0054;  // +0x54, 4 bytes, observed accesses
    int32_t field_0x0058;  // +0x58, 4 bytes, observed accesses
    // Methods.
    unknown_return_t GetLastRTU() const;
    unknown_return_t GetNextRTU() const;
    unknown_return_t GetRTUOffsetFromBaseTime() const;
    unknown_return_t SetLastRTU(int a1, double a2);
    unknown_return_t SetRTUOffsetFromBaseTime(int a1);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(eplay::PLAYBACK_STUFF, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(eplay::PLAYBACK_STUFF, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(eplay::PLAYBACK_STUFF, field_0x0054) == 0x54, "");
static_assert(__builtin_offsetof(eplay::PLAYBACK_STUFF, field_0x0058) == 0x58, "");
#pragma clang diagnostic pop
```
