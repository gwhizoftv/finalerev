# `FinTrackMouse`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 94 bytes | |
| Polymorphic | yes: vtable `0x1028ce248`, 6 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 6 in 1 file range | [15](../../../source-files/015-FCMixerWindowController.mm.md) (6) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 12 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×2; write 8×1 | 2 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | write 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | read 4×1; read 8×1; write 8×3 | 1 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | read 8×3; write 4×1; write 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 8 | read 4×2; write 8×2 | 1 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 4 | write 4×2; write 16×2 | 2 | `int32_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x003c` | 4 | write 4×2 | 1 | `int32_t` **slot** | `field_0x003c` **slot** | observed accesses |
| `0x0040` | 4 | write 4×2 | 1 | `int32_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0044` | 4 | write 4×2 | 1 | `int32_t` **slot** | `field_0x0044` **slot** | observed accesses |
| `0x0057` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0057` **slot** | observed accesses |
| `0x005c` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x005c` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FinTrackMouse::~FinTrackMouse()` | [15](../../../source-files/015-FCMixerWindowController.mm.md) |
| 1 | function `FinTrackMouse::~FinTrackMouse()` | [15](../../../source-files/015-FCMixerWindowController.mm.md) |
| 2 | function `FinTrackMouse::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [15](../../../source-files/015-FCMixerWindowController.mm.md) |
| 3 | function `FinTrackMouse::StartDrag()` | [15](../../../source-files/015-FCMixerWindowController.mm.md) |
| 4 | function `FinTrackMouse::EndDrag()` | [15](../../../source-files/015-FCMixerWindowController.mm.md) |
| 5 | function `FinTrackMouse::TrackCallBack()` | [15](../../../source-files/015-FCMixerWindowController.mm.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100039cd4` | `FinTrackMouse::FinTrackMouse(ECNTL)` | constructor | none | `a1` **slots** | [15](../../../source-files/015-FCMixerWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x100039d10` | `FinTrackMouse::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [15](../../../source-files/015-FCMixerWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003aaf4` | `FinTrackMouse::~FinTrackMouse()` | destructor | none | none | [15](../../../source-files/015-FCMixerWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003aafc` | `FinTrackMouse::StartDrag()` | method | `unknown_return_t` **slot** | none | [15](../../../source-files/015-FCMixerWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003ab04` | `FinTrackMouse::EndDrag()` | method | `unknown_return_t` **slot** | none | [15](../../../source-files/015-FCMixerWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:15` |
| `0x10003ab0c` | `FinTrackMouse::TrackCallBack()` | method | `unknown_return_t` **slot** | none | [15](../../../source-files/015-FCMixerWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:15` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FinTrackMouse.h`.

<!-- header: global/F/FinTrackMouse.h -->
```cpp
// Draft header for `FinTrackMouse`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FinTrackMouse {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    int32_t field_0x0038;  // +0x38, 4 bytes, observed accesses
    int32_t field_0x003c;  // +0x3c, 4 bytes, observed accesses
    int32_t field_0x0040;  // +0x40, 4 bytes, observed accesses
    int32_t field_0x0044;  // +0x44, 4 bytes, observed accesses
    uint8_t unknown_0x0048[15];
    int32_t field_0x0057;  // +0x57, 4 bytes, observed accesses
    uint8_t unknown_0x005b[1];
    int16_t field_0x005c;  // +0x5c, 2 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~FinTrackMouse();  // slot 0
    virtual unknown_return_t TrackMouse(EHPOINT const& a1, TConstrainCode a2, bool a3);  // slot 2
    virtual unknown_return_t StartDrag();  // slot 3
    virtual unknown_return_t EndDrag();  // slot 4
    virtual unknown_return_t TrackCallBack();  // slot 5
    // Constructors and destructor.
    FinTrackMouse(ECNTL a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FinTrackMouse, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(FinTrackMouse, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(FinTrackMouse, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(FinTrackMouse, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(FinTrackMouse, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(FinTrackMouse, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(FinTrackMouse, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(FinTrackMouse, field_0x003c) == 0x3c, "");
static_assert(__builtin_offsetof(FinTrackMouse, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(FinTrackMouse, field_0x0044) == 0x44, "");
static_assert(__builtin_offsetof(FinTrackMouse, field_0x0057) == 0x57, "");
static_assert(__builtin_offsetof(FinTrackMouse, field_0x005c) == 0x5c, "");
#pragma clang diagnostic pop
```
