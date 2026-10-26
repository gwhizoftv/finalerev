# `UpdateMusicTracker`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 60 bytes | |
| Polymorphic | yes: vtable `0x10290b8b0`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 6 in 2 file ranges | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) (5), [561](../../../source-files/561-SEROTS.CPP.md) (1) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0020` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0038` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x003a` | 2 | read 1×1; read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x003a` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `UpdateMusicTracker::~UpdateMusicTracker()` | [561](../../../source-files/561-SEROTS.CPP.md) |
| 1 | function `UpdateMusicTracker::~UpdateMusicTracker()` | [561](../../../source-files/561-SEROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100957474` | `UpdateMusicTracker::~UpdateMusicTracker()` | destructor | none | none | [561](../../../source-files/561-SEROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100a4450c` | `UpdateMusicTracker::AddUpdateMusicView(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a4451c` | `UpdateMusicTracker::AddUpdateMeasureStack(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a4456c` | `UpdateMusicTracker::AddESTAGE_update(StaffMeas)` | method | `unknown_return_t` **slot** | `a1` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a44598` | `UpdateMusicTracker::UpdateMusic()` | method | `unknown_return_t` **slot** | none | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a445e8` | `UpdateMusicTracker::UpdateMusicPartial()` | method | `unknown_return_t` **slot** | none | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/U/UpdateMusicTracker.h`.

<!-- header: global/U/UpdateMusicTracker.h -->
```cpp
// Draft header for `UpdateMusicTracker`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class UpdateMusicTracker {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[8];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    uint8_t unknown_0x0030[8];
    uint8_t field_0x0038;  // +0x38, 1 bytes, observed accesses
    uint8_t unknown_0x0039[1];
    int16_t field_0x003a;  // +0x3a, 2 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~UpdateMusicTracker();  // slot 0
    // Methods.
    unknown_return_t AddESTAGE_update(StaffMeas a1);
    unknown_return_t AddUpdateMeasureStack(short a1, bool a2);
    unknown_return_t AddUpdateMusicView(unsigned short a1);
    unknown_return_t UpdateMusic();
    unknown_return_t UpdateMusicPartial();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(UpdateMusicTracker, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(UpdateMusicTracker, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(UpdateMusicTracker, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(UpdateMusicTracker, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(UpdateMusicTracker, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(UpdateMusicTracker, field_0x003a) == 0x3a, "");
#pragma clang diagnostic pop
```
