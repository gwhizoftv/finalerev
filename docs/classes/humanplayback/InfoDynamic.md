# `humanplayback::InfoDynamic`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6, destructor 2, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 5 bytes (exact) | `std::vector<humanplayback::InfoDynamic>` holds `SIZE_MAX / 5` |
| Polymorphic | yes: vtable `0x1028e1280`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 8 in 1 file range | [166](../../source-files/166-InfoDynamic.cpp.md) (8) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x000e` | 2 | read 2×4 | 4 | `int16_t` **slot** | `field_0x000e` **slot** | observed accesses |
| `0x0010` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0016` | 2 | read 2×4 | 4 | `int16_t` **slot** | `field_0x0016` **slot** | observed accesses |
| `0x0018` | 4 | read 4×3; write 16×1 | 4 | `int32_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0034` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0034` **slot** | observed accesses |
| `0x003c` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x003c` **slot** | observed accesses |
| `0x0044` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0044` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `humanplayback::InfoDynamic::~InfoDynamic()` | [166](../../source-files/166-InfoDynamic.cpp.md) |
| 1 | function `humanplayback::InfoDynamic::~InfoDynamic()` | [166](../../source-files/166-InfoDynamic.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1002fe8d4` | `humanplayback::InfoDynamic::InfoDynamic()` | constructor | none | none | [166](../../source-files/166-InfoDynamic.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:166` |
| `0x1002fe900` | `humanplayback::InfoDynamic::~InfoDynamic()` | destructor | none | none | [166](../../source-files/166-InfoDynamic.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:166` |
| `0x1002fe914` | `humanplayback::InfoDynamic::startsAfterEndOf(humanplayback::InfoDynamic const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [166](../../source-files/166-InfoDynamic.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:166` |
| `0x1002fe94c` | `humanplayback::InfoDynamic::startsBefore(humanplayback::InfoDynamic const&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [166](../../source-files/166-InfoDynamic.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:166` |
| `0x1002fe9c8` | `humanplayback::InfoDynamic::endsBeforeStartOf(humanplayback::InfoDynamic const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [166](../../source-files/166-InfoDynamic.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:166` |
| `0x1002fea20` | `humanplayback::InfoDynamic::endsBeforeEndOf(humanplayback::InfoDynamic const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [166](../../source-files/166-InfoDynamic.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:166` |
| `0x1002fea80` | `humanplayback::InfoDynamic::endsAfter(humanplayback::InfoDynamic const&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [166](../../source-files/166-InfoDynamic.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:166` |
| `0x1002fead8` | `humanplayback::InfoDynamic::endsAfterStartAndBeforeEndOf(humanplayback::InfoDynamic const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [166](../../source-files/166-InfoDynamic.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:166` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/humanplayback/InfoDynamic.h`.

<!-- header: humanplayback/InfoDynamic.h -->
```cpp
// Draft header for `humanplayback::InfoDynamic`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace humanplayback {
#pragma pack(push, 1)
class InfoDynamic {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0008[6];
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses
    int32_t field_0x0010;  // +0x10, 4 bytes, observed accesses
    uint8_t unknown_0x0014[2];
    int16_t field_0x0016;  // +0x16, 2 bytes, observed accesses
    int32_t field_0x0018;  // +0x18, 4 bytes, observed accesses
    uint8_t unknown_0x001c[24];
    int64_t field_0x0034;  // +0x34, 8 bytes, observed accesses
    int64_t field_0x003c;  // +0x3c, 8 bytes, observed accesses
    int64_t field_0x0044;  // +0x44, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~InfoDynamic();  // slot 0
    // Constructors and destructor.
    InfoDynamic();
    // Methods.
    unknown_return_t endsAfter(humanplayback::InfoDynamic const& a1, bool a2) const;
    unknown_return_t endsAfterStartAndBeforeEndOf(humanplayback::InfoDynamic const& a1) const;
    unknown_return_t endsBeforeEndOf(humanplayback::InfoDynamic const& a1) const;
    unknown_return_t endsBeforeStartOf(humanplayback::InfoDynamic const& a1) const;
    unknown_return_t startsAfterEndOf(humanplayback::InfoDynamic const& a1) const;
    unknown_return_t startsBefore(humanplayback::InfoDynamic const& a1, bool a2) const;
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(humanplayback::InfoDynamic, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(humanplayback::InfoDynamic, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(humanplayback::InfoDynamic, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(humanplayback::InfoDynamic, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(humanplayback::InfoDynamic, field_0x0034) == 0x34, "");
static_assert(__builtin_offsetof(humanplayback::InfoDynamic, field_0x003c) == 0x3c, "");
static_assert(__builtin_offsetof(humanplayback::InfoDynamic, field_0x0044) == 0x44, "");
#pragma clang diagnostic pop
```
