# `TEXTSEGMENT`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 36 bytes (exact) | `std::vector<TEXTSEGMENT>` holds `SIZE_MAX / 36` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 5 in 1 file range | [565](../../../source-files/565-HPPrefNameMarkup.cpp.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 8 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×1; write 4×2; write 8×1; write 16×1 | 4 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0004` | 4 | read 4×1; write 16×1 | 2 | `int32_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0008` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 4 | read 4×1; write 4×1; write 8×1 | 3 | `int32_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0014` | 8 | write 4×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x001c` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x001c` **slot** | observed accesses |
| `0x001e` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x001e` **slot** | observed accesses |
| `0x0020` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x0020` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1009763c8` | `TEXTSEGMENT::TEXTSEGMENT()` | constructor | none | none | [565](../../../source-files/565-HPPrefNameMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:565` |
| `0x1009763e8` | `TEXTSEGMENT::TEXTSEGMENT(int, int, int, int, int, int)` | constructor | none | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [565](../../../source-files/565-HPPrefNameMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:565` |
| `0x100976438` | `TEXTSEGMENT::ITEXTSEGMENT(int, Efix32BoundRect const&, int, int, short, short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [565](../../../source-files/565-HPPrefNameMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:565` |
| `0x10097645c` | `TEXTSEGMENT::AdjustTextIndex(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [565](../../../source-files/565-HPPrefNameMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:565` |
| `0x100976474` | `TEXTSEGMENT::SegmentWithinRect(ERECT const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [565](../../../source-files/565-HPPrefNameMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:565` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TEXTSEGMENT.h`.

<!-- header: global/T/TEXTSEGMENT.h -->
```cpp
// Draft header for `TEXTSEGMENT`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class TEXTSEGMENT {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    int32_t field_0x0004;  // +0x4, 4 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int32_t field_0x0010;  // +0x10, 4 bytes, observed accesses
    int64_t field_0x0014;  // +0x14, 8 bytes, observed accesses
    int16_t field_0x001c;  // +0x1c, 2 bytes, observed accesses
    int16_t field_0x001e;  // +0x1e, 2 bytes, observed accesses
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses
    uint8_t unknown_0x0022[2];
    // Constructors and destructor.
    TEXTSEGMENT();
    TEXTSEGMENT(int a1, int a2, int a3, int a4, int a5, int a6);
    // Methods.
    unknown_return_t AdjustTextIndex(int a1, int a2);
    unknown_return_t ITEXTSEGMENT(int a1, Efix32BoundRect const& a2, int a3, int a4, short a5, short a6, unsigned short a7);
    unknown_return_t SegmentWithinRect(ERECT const& a1) const;
};
#pragma pack(pop)

static_assert(sizeof(TEXTSEGMENT) == 36, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TEXTSEGMENT, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(TEXTSEGMENT, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(TEXTSEGMENT, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(TEXTSEGMENT, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(TEXTSEGMENT, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(TEXTSEGMENT, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(TEXTSEGMENT, field_0x001e) == 0x1e, "");
static_assert(__builtin_offsetof(TEXTSEGMENT, field_0x0020) == 0x20, "");
#pragma clang diagnostic pop
```
