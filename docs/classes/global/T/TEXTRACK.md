# `TEXTRACK`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 54 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 5 in 1 file range | [209](../../../source-files/209-LOCKSYLL.CPP.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x000e` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x000e` **slot** | observed accesses |
| `0x0016` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0016` **slot** | observed accesses |
| `0x0030` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0034` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0034` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100382f00` | `TEXTRACK::LockSyllable(short, short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x1003831f0` | `TEXTRACK::LockTextTrack(short, short, unsigned short const**)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10038322c` | `TEXTRACK::UnlockTextTrack() const` | method | `unknown_return_t` **slot** | none | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10038326c` | `TEXTRACK::ResetSyllableCache()` | method | `unknown_return_t` **slot** | none | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100383478` | `TEXTRACK::Reset()` | method | `unknown_return_t` **slot** | none | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TEXTRACK.h`.

<!-- header: global/T/TEXTRACK.h -->
```cpp
// Draft header for `TEXTRACK`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class TEXTRACK {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[14];
    int64_t field_0x000e;  // +0xe, 8 bytes, observed accesses
    int64_t field_0x0016;  // +0x16, 8 bytes, observed accesses
    uint8_t unknown_0x001e[18];
    int32_t field_0x0030;  // +0x30, 4 bytes, observed accesses
    int16_t field_0x0034;  // +0x34, 2 bytes, observed accesses
    // Methods.
    unknown_return_t LockSyllable(short a1, short a2, int a3);
    unknown_return_t LockTextTrack(short a1, short a2, unsigned short const** a3);
    unknown_return_t Reset();
    unknown_return_t ResetSyllableCache();
    unknown_return_t UnlockTextTrack() const;
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TEXTRACK, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(TEXTRACK, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(TEXTRACK, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(TEXTRACK, field_0x0034) == 0x34, "");
#pragma clang diagnostic pop
```
