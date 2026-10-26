# `EPEN`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 46 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 2 file ranges | [360](../../../source-files/360-StemOptions.cpp.md) (3), [5](../../../source-files/005-HPEN.CPP.md) (1) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0018` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 2 | read 2×1; write 2×1; write 8×1 | 2 | `int16_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0022` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0022` **slot** | observed accesses |
| `0x002a` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x002a` **slot** | observed accesses |
| `0x002c` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x002c` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000143b4` | `EPEN::operator=(EPEN const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [5](../../../source-files/005-HPEN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:5` |
| `0x100629e18` | `EPEN::SetEnigmaPenLineCap(LINECAP const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [360](../../../source-files/360-StemOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x100629e40` | `EPEN::GetEnigmaPenLineCap() const` | method | `unknown_return_t` **slot** | none | [360](../../../source-files/360-StemOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x100629e50` | `EPEN::ResetGray()` | method | `unknown_return_t` **slot** | none | [360](../../../source-files/360-StemOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:360` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/EPEN.h`.

<!-- header: global/E/EPEN.h -->
```cpp
// Draft header for `EPEN`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class EPEN {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    uint8_t unknown_0x0004[20];
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses
    int64_t field_0x0022;  // +0x22, 8 bytes, observed accesses
    int16_t field_0x002a;  // +0x2a, 2 bytes, observed accesses
    int16_t field_0x002c;  // +0x2c, 2 bytes, observed accesses
    // Methods.
    unknown_return_t GetEnigmaPenLineCap() const;
    unknown_return_t ResetGray();
    unknown_return_t SetEnigmaPenLineCap(LINECAP const& a1);
    unknown_return_t operator=(EPEN const& a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(EPEN, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(EPEN, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(EPEN, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(EPEN, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(EPEN, field_0x002a) == 0x2a, "");
static_assert(__builtin_offsetof(EPEN, field_0x002c) == 0x2c, "");
#pragma clang diagnostic pop
```
