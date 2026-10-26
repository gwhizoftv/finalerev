# `humanplayback::InfoExpression`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 2, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 88 bytes | |
| Polymorphic | yes: vtable `0x1028e9448`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 6 in 1 file range | [237](../../source-files/237-InfoExpression.cpp.md) (6) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 16 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0018` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 2 | read 2×3; write 2×2 | 5 | `int16_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0024` | 4 | read 4×1; write 4×2 | 3 | `int32_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x0028` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x002c` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x002c` **slot** | observed accesses |
| `0x0030` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x003c` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x003c` **slot** | observed accesses |
| `0x0040` | 1 | write 1×2 | 2 | `uint8_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0042` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x0042` **slot** | observed accesses |
| `0x0046` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x0046` **slot** | observed accesses |
| `0x0048` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x004c` | 1 | write 1×2 | 2 | `uint8_t` **slot** | `field_0x004c` **slot** | observed accesses |
| `0x004e` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x004e` **slot** | observed accesses |
| `0x0054` | 4 | read 4×1; write 4×2 | 3 | `int32_t` **slot** | `field_0x0054` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `humanplayback::InfoExpression::~InfoExpression()` | [237](../../source-files/237-InfoExpression.cpp.md) |
| 1 | function `humanplayback::InfoExpression::~InfoExpression()` | [237](../../source-files/237-InfoExpression.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10042708c` | `humanplayback::InfoExpression::InfoExpression()` | constructor | none | none | [237](../../source-files/237-InfoExpression.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x1004270e8` | `humanplayback::InfoExpression::~InfoExpression()` | destructor | none | none | [237](../../source-files/237-InfoExpression.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x1004270fc` | `humanplayback::InfoExpression::reset()` | method | `unknown_return_t` **slot** | none | [237](../../source-files/237-InfoExpression.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x100427150` | `humanplayback::InfoExpression::startsBefore(humanplayback::InfoExpression const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [237](../../source-files/237-InfoExpression.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x100427188` | `humanplayback::InfoExpression::intersects(humanplayback::InfoExpression const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [237](../../source-files/237-InfoExpression.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x1004271e4` | `humanplayback::InfoExpression::isExactSameLocation(humanplayback::InfoExpression const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [237](../../source-files/237-InfoExpression.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:237` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/humanplayback/InfoExpression.h`.

<!-- header: humanplayback/InfoExpression.h -->
```cpp
// Draft header for `humanplayback::InfoExpression`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace humanplayback {
#pragma pack(push, 1)
class InfoExpression {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    uint8_t unknown_0x0010[8];
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses
    uint8_t unknown_0x0022[2];
    int32_t field_0x0024;  // +0x24, 4 bytes, observed accesses
    int16_t field_0x0028;  // +0x28, 2 bytes, observed accesses
    uint8_t unknown_0x002a[2];
    int32_t field_0x002c;  // +0x2c, 4 bytes, observed accesses
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    int16_t field_0x0038;  // +0x38, 2 bytes, observed accesses
    uint8_t unknown_0x003a[2];
    int32_t field_0x003c;  // +0x3c, 4 bytes, observed accesses
    uint8_t field_0x0040;  // +0x40, 1 bytes, observed accesses
    uint8_t unknown_0x0041[1];
    int32_t field_0x0042;  // +0x42, 4 bytes, observed accesses
    int16_t field_0x0046;  // +0x46, 2 bytes, observed accesses
    int32_t field_0x0048;  // +0x48, 4 bytes, observed accesses
    uint8_t field_0x004c;  // +0x4c, 1 bytes, observed accesses
    uint8_t unknown_0x004d[1];
    int32_t field_0x004e;  // +0x4e, 4 bytes, observed accesses
    uint8_t unknown_0x0052[2];
    int32_t field_0x0054;  // +0x54, 4 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~InfoExpression();  // slot 0
    // Constructors and destructor.
    InfoExpression();
    // Methods.
    unknown_return_t intersects(humanplayback::InfoExpression const& a1) const;
    unknown_return_t isExactSameLocation(humanplayback::InfoExpression const& a1) const;
    unknown_return_t reset();
    unknown_return_t startsBefore(humanplayback::InfoExpression const& a1) const;
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(humanplayback::InfoExpression, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(humanplayback::InfoExpression, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(humanplayback::InfoExpression, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(humanplayback::InfoExpression, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(humanplayback::InfoExpression, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(humanplayback::InfoExpression, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(humanplayback::InfoExpression, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(humanplayback::InfoExpression, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(humanplayback::InfoExpression, field_0x003c) == 0x3c, "");
static_assert(__builtin_offsetof(humanplayback::InfoExpression, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(humanplayback::InfoExpression, field_0x0042) == 0x42, "");
static_assert(__builtin_offsetof(humanplayback::InfoExpression, field_0x0046) == 0x46, "");
static_assert(__builtin_offsetof(humanplayback::InfoExpression, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(humanplayback::InfoExpression, field_0x004c) == 0x4c, "");
static_assert(__builtin_offsetof(humanplayback::InfoExpression, field_0x004e) == 0x4e, "");
static_assert(__builtin_offsetof(humanplayback::InfoExpression, field_0x0054) == 0x54, "");
#pragma clang diagnostic pop
```
