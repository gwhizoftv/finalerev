# `REMOVE_STUFF`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 8 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 52 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 8 in 1 file range | [569](../../../source-files/569-MIDIPLAYER.CPP.md) (8) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 22 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×2; write 2×1 | 2 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 2 | read 2×3; write 2×1 | 3 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0004` | 2 | read 2×2; write 2×1 | 2 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0006` | 2 | read 2×3; write 2×1 | 3 | `int16_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x0008` | 2 | read 2×2; write 2×1 | 2 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000a` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x000c` | 4 | read 4×3; write 4×1 | 2 | `int32_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0010` | 4 | read 4×3; write 4×1 | 3 | `int32_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0014` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0016` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x0016` **slot** | observed accesses |
| `0x0018` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x001a` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x001a` **slot** | observed accesses |
| `0x001c` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x001c` **slot** | observed accesses |
| `0x001e` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x001e` **slot** | observed accesses |
| `0x0020` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0022` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x0022` **slot** | observed accesses |
| `0x0024` | 2 | read 2×2; write 2×1 | 2 | `int16_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x0026` | 2 | read 2×3; write 2×1 | 3 | `int16_t` **slot** | `field_0x0026` **slot** | observed accesses |
| `0x0028` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x002c` | 4 | read 4×2 | 2 | `int32_t` **slot** | `field_0x002c` **slot** | observed accesses |
| `0x0030` | 1 | read 1×2 | 2 | `uint8_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0032` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0032` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100982550` | `REMOVE_STUFF::FileMaintenanceStatsDlg(EWND)` | method | `unknown_return_t` **slot** | `a1` **slots** | [569](../../../source-files/569-MIDIPLAYER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:569` |
| `0x1009825e0` | `REMOVE_STUFF::RemStatsBoxProc(EDLG, unsigned int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [569](../../../source-files/569-MIDIPLAYER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:569` |
| `0x100982a6c` | `REMOVE_STUFF::DeleteUnusedStaves()` | method | `unknown_return_t` **slot** | none | [569](../../../source-files/569-MIDIPLAYER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:569` |
| `0x100982bd4` | `REMOVE_STUFF::DeleteUnusedGFHOLD()` | method | `unknown_return_t` **slot** | none | [569](../../../source-files/569-MIDIPLAYER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:569` |
| `0x100982d20` | `REMOVE_STUFF::DeleteUnusedFrames()` | method | `unknown_return_t` **slot** | none | [569](../../../source-files/569-MIDIPLAYER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:569` |
| `0x100983250` | `REMOVE_STUFF::DeleteUnusedEntries()` | method | `unknown_return_t` **slot** | none | [569](../../../source-files/569-MIDIPLAYER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:569` |
| `0x100983454` | `REMOVE_STUFF::DeleteUnusedSmartShapes()` | method | `unknown_return_t` **slot** | none | [569](../../../source-files/569-MIDIPLAYER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:569` |
| `0x1009834c4` | `REMOVE_STUFF::NoDeletedItems() const` | method | `unknown_return_t` **slot** | none | [569](../../../source-files/569-MIDIPLAYER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:569` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/R/REMOVE_STUFF.h`.

<!-- header: global/R/REMOVE_STUFF.h -->
```cpp
// Draft header for `REMOVE_STUFF`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class REMOVE_STUFF {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses
    int32_t field_0x000c;  // +0xc, 4 bytes, observed accesses
    int32_t field_0x0010;  // +0x10, 4 bytes, observed accesses
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses
    int16_t field_0x0016;  // +0x16, 2 bytes, observed accesses
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses
    int16_t field_0x001a;  // +0x1a, 2 bytes, observed accesses
    int16_t field_0x001c;  // +0x1c, 2 bytes, observed accesses
    int16_t field_0x001e;  // +0x1e, 2 bytes, observed accesses
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses
    int16_t field_0x0022;  // +0x22, 2 bytes, observed accesses
    int16_t field_0x0024;  // +0x24, 2 bytes, observed accesses
    int16_t field_0x0026;  // +0x26, 2 bytes, observed accesses
    int32_t field_0x0028;  // +0x28, 4 bytes, observed accesses
    int32_t field_0x002c;  // +0x2c, 4 bytes, observed accesses
    uint8_t field_0x0030;  // +0x30, 1 bytes, observed accesses
    uint8_t unknown_0x0031[1];
    int16_t field_0x0032;  // +0x32, 2 bytes, observed accesses
    // Methods.
    unknown_return_t DeleteUnusedEntries();
    unknown_return_t DeleteUnusedFrames();
    unknown_return_t DeleteUnusedGFHOLD();
    unknown_return_t DeleteUnusedSmartShapes();
    unknown_return_t DeleteUnusedStaves();
    unknown_return_t FileMaintenanceStatsDlg(EWND a1);
    unknown_return_t NoDeletedItems() const;
    unknown_return_t RemStatsBoxProc(EDLG a1, unsigned int a2, long a3, long a4);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(REMOVE_STUFF, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(REMOVE_STUFF, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(REMOVE_STUFF, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(REMOVE_STUFF, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(REMOVE_STUFF, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(REMOVE_STUFF, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(REMOVE_STUFF, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(REMOVE_STUFF, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(REMOVE_STUFF, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(REMOVE_STUFF, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(REMOVE_STUFF, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(REMOVE_STUFF, field_0x001a) == 0x1a, "");
static_assert(__builtin_offsetof(REMOVE_STUFF, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(REMOVE_STUFF, field_0x001e) == 0x1e, "");
static_assert(__builtin_offsetof(REMOVE_STUFF, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(REMOVE_STUFF, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(REMOVE_STUFF, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(REMOVE_STUFF, field_0x0026) == 0x26, "");
static_assert(__builtin_offsetof(REMOVE_STUFF, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(REMOVE_STUFF, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(REMOVE_STUFF, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(REMOVE_STUFF, field_0x0032) == 0x32, "");
#pragma clang diagnostic pop
```
