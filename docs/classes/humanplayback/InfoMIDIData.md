# `humanplayback::InfoMIDIData`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, constructor 1, method 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 60 bytes | |
| Polymorphic | yes: vtable `0x1029101b0`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 3 in 1 file range | [607](../../source-files/607-FretBoardMarkup.cpp.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 10 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000c` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0010` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x001c` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x001c` **slot** | observed accesses |
| `0x0024` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x002c` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x002c` **slot** | observed accesses |
| `0x0030` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0034` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0034` **slot** | observed accesses |
| `0x0038` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0038` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `humanplayback::InfoMIDIData::~InfoMIDIData()` | [607](../../source-files/607-FretBoardMarkup.cpp.md) |
| 1 | function `humanplayback::InfoMIDIData::~InfoMIDIData()` | [607](../../source-files/607-FretBoardMarkup.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100a6ad38` | `humanplayback::InfoMIDIData::InfoMIDIData()` | constructor | none | none | [607](../../source-files/607-FretBoardMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:607` |
| `0x100a6ad70` | `humanplayback::InfoMIDIData::~InfoMIDIData()` | destructor | none | none | [607](../../source-files/607-FretBoardMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:607` |
| `0x100a6ad84` | `humanplayback::InfoMIDIData::startsBefore(humanplayback::InfoExpression const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [607](../../source-files/607-FretBoardMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:607` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/humanplayback/InfoMIDIData.h`.

<!-- header: humanplayback/InfoMIDIData.h -->
```cpp
// Draft header for `humanplayback::InfoMIDIData`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace humanplayback {
#pragma pack(push, 1)
class InfoMIDIData {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses
    uint8_t unknown_0x000e[2];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses
    uint8_t unknown_0x001a[2];
    int64_t field_0x001c;  // +0x1c, 8 bytes, observed accesses
    int64_t field_0x0024;  // +0x24, 8 bytes, observed accesses
    int16_t field_0x002c;  // +0x2c, 2 bytes, observed accesses
    uint8_t unknown_0x002e[2];
    int32_t field_0x0030;  // +0x30, 4 bytes, observed accesses
    int16_t field_0x0034;  // +0x34, 2 bytes, observed accesses
    uint8_t unknown_0x0036[2];
    int32_t field_0x0038;  // +0x38, 4 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~InfoMIDIData();  // slot 0
    // Constructors and destructor.
    InfoMIDIData();
    // Methods.
    unknown_return_t startsBefore(humanplayback::InfoExpression const& a1) const;
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(humanplayback::InfoMIDIData, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(humanplayback::InfoMIDIData, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(humanplayback::InfoMIDIData, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(humanplayback::InfoMIDIData, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(humanplayback::InfoMIDIData, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(humanplayback::InfoMIDIData, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(humanplayback::InfoMIDIData, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(humanplayback::InfoMIDIData, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(humanplayback::InfoMIDIData, field_0x0034) == 0x34, "");
static_assert(__builtin_offsetof(humanplayback::InfoMIDIData, field_0x0038) == 0x38, "");
#pragma clang diagnostic pop
```
