# `SPEEDYDRAGSTUFF`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, method 1, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 128 bytes | |
| Polymorphic | yes: vtable `0x102903dc0`, 6 slots in its first group | decoded vtable |
| Base classes | `FinTrackMouse` (public) | typeinfo |
| Functions | 3 in 1 file range | [515](../../../source-files/515-SPWIND.CPP.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 9 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x005e` | 2 | read 2×4 | 1 | `int16_t` **slot** | `field_0x005e` **slot** | observed accesses |
| `0x0060` | 2 | read 2×4 | 1 | `int16_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0062` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0062` **slot** | observed accesses |
| `0x0063` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0063` **slot** | observed accesses |
| `0x0064` | 2 | read 2×2; write 2×2 | 1 | `int16_t` **slot** | `field_0x0064` **slot** | observed accesses |
| `0x0066` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0066` **slot** | observed accesses |
| `0x006e` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x006e` **slot** | observed accesses |
| `0x0076` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0076` **slot** | observed accesses |
| `0x007e` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x007e` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `SPEEDYDRAGSTUFF::~SPEEDYDRAGSTUFF()` | [515](../../../source-files/515-SPWIND.CPP.md) |
| 1 | function `SPEEDYDRAGSTUFF::~SPEEDYDRAGSTUFF()` | [515](../../../source-files/515-SPWIND.CPP.md) |
| 2 | function `FinTrackMouse::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [15](../../../source-files/015-FCMixerWindowController.mm.md) |
| 3 | function `FinTrackMouse::StartDrag()` | [15](../../../source-files/015-FCMixerWindowController.mm.md) |
| 4 | function `FinTrackMouse::EndDrag()` | [15](../../../source-files/015-FCMixerWindowController.mm.md) |
| 5 | function `SPEEDYDRAGSTUFF::TrackCallBack()` | [515](../../../source-files/515-SPWIND.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10086130c` | `SPEEDYDRAGSTUFF::~SPEEDYDRAGSTUFF()` | destructor | none | none | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100867a84` | `SPEEDYDRAGSTUFF::TrackCallBack()` | method | `unknown_return_t` **slot** | none | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086deb8` | `SPEEDYDRAGSTUFF::SPEEDYDRAGSTUFF(ECNTL, EKeySig const&, EKeySig const&)` | constructor | none | `a1`, `a2`, `a3` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SPEEDYDRAGSTUFF.h`.

<!-- header: global/S/SPEEDYDRAGSTUFF.h -->
```cpp
// Draft header for `SPEEDYDRAGSTUFF`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/F/FinTrackMouse.h"

#pragma pack(push, 1)
class SPEEDYDRAGSTUFF : public FinTrackMouse {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x005e;  // +0x5e, 2 bytes, observed accesses
    int16_t field_0x0060;  // +0x60, 2 bytes, observed accesses
    uint8_t field_0x0062;  // +0x62, 1 bytes, observed accesses
    uint8_t field_0x0063;  // +0x63, 1 bytes, observed accesses
    int16_t field_0x0064;  // +0x64, 2 bytes, observed accesses
    int64_t field_0x0066;  // +0x66, 8 bytes, observed accesses
    int64_t field_0x006e;  // +0x6e, 8 bytes, observed accesses
    int64_t field_0x0076;  // +0x76, 8 bytes, observed accesses
    int16_t field_0x007e;  // +0x7e, 2 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~SPEEDYDRAGSTUFF();  // slot 0
    virtual unknown_return_t TrackCallBack();  // slot 5
    // Constructors and destructor.
    SPEEDYDRAGSTUFF(ECNTL a1, EKeySig const& a2, EKeySig const& a3);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(SPEEDYDRAGSTUFF, field_0x005e) == 0x5e, "");
static_assert(__builtin_offsetof(SPEEDYDRAGSTUFF, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(SPEEDYDRAGSTUFF, field_0x0062) == 0x62, "");
static_assert(__builtin_offsetof(SPEEDYDRAGSTUFF, field_0x0063) == 0x63, "");
static_assert(__builtin_offsetof(SPEEDYDRAGSTUFF, field_0x0064) == 0x64, "");
static_assert(__builtin_offsetof(SPEEDYDRAGSTUFF, field_0x0066) == 0x66, "");
static_assert(__builtin_offsetof(SPEEDYDRAGSTUFF, field_0x006e) == 0x6e, "");
static_assert(__builtin_offsetof(SPEEDYDRAGSTUFF, field_0x0076) == 0x76, "");
static_assert(__builtin_offsetof(SPEEDYDRAGSTUFF, field_0x007e) == 0x7e, "");
#pragma clang diagnostic pop
```
