# `DLG_DATA`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 228 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [67](../../../source-files/067-midisetp.cpp.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0028` | 2 | read 2×2; write 2×1 | 2 | `int16_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x002a` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x002a` **slot** | observed accesses |
| `0x00c8` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00c8` **slot** | observed accesses |
| `0x00e0` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x00e0` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10011e238` | `DLG_DATA::RebuildMenus()` | method | `unknown_return_t` **slot** | none | [67](../../../source-files/067-midisetp.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x10011f084` | `DLG_DATA::WasFinaleVirtualSourceOrDestination(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [67](../../../source-files/067-midisetp.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x10012080c` | `DLG_DATA::DLG_DATA()` | constructor | none | none | [67](../../../source-files/067-midisetp.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x1001218a8` | `DLG_DATA::ListenToMessage(BroadcastType, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [67](../../../source-files/067-midisetp.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:67` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbc340` | `DLG_DATA::connection` | ≤ 16 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/D/DLG_DATA.h`.

<!-- header: global/D/DLG_DATA.h -->
```cpp
// Draft header for `DLG_DATA`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class DLG_DATA {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[16];
    int16_t field_0x0028;  // +0x28, 2 bytes, observed accesses
    int64_t field_0x002a;  // +0x2a, 8 bytes, observed accesses
    uint8_t unknown_0x0032[150];
    int64_t field_0x00c8;  // +0xc8, 8 bytes, observed accesses
    uint8_t unknown_0x00d0[16];
    int32_t field_0x00e0;  // +0xe0, 4 bytes, observed accesses
    // Constructors and destructor.
    DLG_DATA();
    // Methods.
    unknown_return_t ListenToMessage(BroadcastType a1, void* a2);
    unknown_return_t RebuildMenus();
    unknown_return_t WasFinaleVirtualSourceOrDestination(unsigned int a1);
    // Static members.
    static uint8_t connection[16];  // 16 bytes at most, at `0x102bbc340`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(DLG_DATA, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(DLG_DATA, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(DLG_DATA, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(DLG_DATA, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(DLG_DATA, field_0x002a) == 0x2a, "");
static_assert(__builtin_offsetof(DLG_DATA, field_0x00c8) == 0xc8, "");
static_assert(__builtin_offsetof(DLG_DATA, field_0x00e0) == 0xe0, "");
#pragma clang diagnostic pop
```
