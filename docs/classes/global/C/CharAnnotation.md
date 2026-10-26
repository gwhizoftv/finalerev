# `CharAnnotation`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 64 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [212](../../../source-files/212-FontAnnotation.cpp.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 11 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×2; write 4×1; write 32×1 | 3 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0004` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0008` | 4 | read 4×1; read 8×1 | 2 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000c` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0010` | 4 | read 4×2 | 2 | `int32_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0014` | 8 | read 16×1; write 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x001c` | 8 | read 8×1; write 8×1; write 16×1 | 3 | `int64_t` **slot** | `field_0x001c` **slot** | observed accesses |
| `0x0024` | 8 | read 4×1; read 8×1; write 8×2 | 3 | `int64_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x0030` | 8 | read 8×1; write 8×3 | 3 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 1 | write 1×2 | 2 | `uint8_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x003c` | 4 | read 4×1; write 4×2; write 8×1 | 3 | `int32_t` **slot** | `field_0x003c` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1003943dc` | `CharAnnotation::CharAnnotation()` | constructor | none | none | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x1003943f8` | `CharAnnotation::Scale(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x10039457c` | `CharAnnotation::AutoAnnotateChar(unsigned int, EFONTSTATS const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x10039478c` | `CharAnnotation::GetBoundingRect(double const&, EFONTSTATS const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/CharAnnotation.h`.

<!-- header: global/C/CharAnnotation.h -->
```cpp
// Draft header for `CharAnnotation`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class CharAnnotation {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    int32_t field_0x0004;  // +0x4, 4 bytes, observed accesses
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    int32_t field_0x000c;  // +0xc, 4 bytes, observed accesses
    int32_t field_0x0010;  // +0x10, 4 bytes, observed accesses
    int64_t field_0x0014;  // +0x14, 8 bytes, observed accesses
    int64_t field_0x001c;  // +0x1c, 8 bytes, observed accesses
    int64_t field_0x0024;  // +0x24, 8 bytes, observed accesses
    uint8_t unknown_0x002c[4];
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    uint8_t field_0x0038;  // +0x38, 1 bytes, observed accesses
    uint8_t unknown_0x0039[3];
    int32_t field_0x003c;  // +0x3c, 4 bytes, observed accesses
    // Constructors and destructor.
    CharAnnotation();
    // Methods.
    unknown_return_t AutoAnnotateChar(unsigned int a1, EFONTSTATS const& a2);
    unknown_return_t GetBoundingRect(double const& a1, EFONTSTATS const& a2) const;
    unknown_return_t Scale(int a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(CharAnnotation, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(CharAnnotation, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(CharAnnotation, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(CharAnnotation, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(CharAnnotation, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(CharAnnotation, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(CharAnnotation, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(CharAnnotation, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(CharAnnotation, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(CharAnnotation, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(CharAnnotation, field_0x003c) == 0x3c, "");
#pragma clang diagnostic pop
```
