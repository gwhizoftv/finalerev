# `MarkupFileProgressBar`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 8, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 694 bytes | |
| Polymorphic | yes: vtable `0x1029084f8`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 9 in 2 file ranges | [186](../../../source-files/186-PlogueEngineMidiOutDevice.cpp.md) (8), [553](../../../source-files/553-MarkupFileRead.cpp.md) (1) |
| Declared in the header | 9 functions; 0 commented out with a reason | |
| Fields | 9 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 1 | read 1×2 | 2 | `uint8_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0028` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0290` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0290` **slot** | observed accesses |
| `0x0298` | 8 | read 8×3; write 8×3 | 4 | `int64_t` **slot** | `field_0x0298` **slot** | observed accesses |
| `0x02a0` | 4 | read 4×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x02a0` **slot** | observed accesses |
| `0x02a4` | 4 | read 4×1; write 4×2 | 2 | `int32_t` **slot** | `field_0x02a4` **slot** | observed accesses |
| `0x02ac` | 4 | read 4×3; write 4×1 | 2 | `int32_t` **slot** | `field_0x02ac` **slot** | observed accesses |
| `0x02b0` | 4 | read 4×3; write 4×2 | 3 | `int32_t` **slot** | `field_0x02b0` **slot** | observed accesses |
| `0x02b4` | 2 | read 2×2; write 2×2 | 3 | `int16_t` **slot** | `field_0x02b4` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `MarkupFileProgressBar::~MarkupFileProgressBar()` | [553](../../../source-files/553-MarkupFileRead.cpp.md) |
| 1 | function `MarkupFileProgressBar::~MarkupFileProgressBar()` | [553](../../../source-files/553-MarkupFileRead.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10033dd54` | `MarkupFileProgressBar::Init(ENIGMAFILE const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [186](../../../source-files/186-PlogueEngineMidiOutDevice.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:186` |
| `0x10033dda0` | `MarkupFileProgressBar::Start(long, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [186](../../../source-files/186-PlogueEngineMidiOutDevice.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:186` |
| `0x10033de38` | `MarkupFileProgressBar::UpdateMessageBar(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [186](../../../source-files/186-PlogueEngineMidiOutDevice.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:186` |
| `0x10033dec0` | `MarkupFileProgressBar::End()` | method | `unknown_return_t` **slot** | none | [186](../../../source-files/186-PlogueEngineMidiOutDevice.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:186` |
| `0x10033dec8` | `MarkupFileProgressBar::SetNumDataItemsProcessed(long)` | method | `unknown_return_t` **slot** | `a1` **slots** | [186](../../../source-files/186-PlogueEngineMidiOutDevice.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:186` |
| `0x10033dee0` | `MarkupFileProgressBar::RecalculateScoreFileItemsMeterPoints()` | method | `unknown_return_t` **slot** | none | [186](../../../source-files/186-PlogueEngineMidiOutDevice.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:186` |
| `0x10033df80` | `MarkupFileProgressBar::IncrementNumDataItemsProcessed(long)` | method | `unknown_return_t` **slot** | `a1` **slots** | [186](../../../source-files/186-PlogueEngineMidiOutDevice.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:186` |
| `0x10033df90` | `MarkupFileProgressBar::UpdateMessageBarText() const` | method | `unknown_return_t` **slot** | none | [186](../../../source-files/186-PlogueEngineMidiOutDevice.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:186` |
| `0x100919af0` | `MarkupFileProgressBar::~MarkupFileProgressBar()` | destructor | none | none | [553](../../../source-files/553-MarkupFileRead.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:553` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MarkupFileProgressBar.h`.

<!-- header: global/M/MarkupFileProgressBar.h -->
```cpp
// Draft header for `MarkupFileProgressBar`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MarkupFileProgressBar {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0008;  // +0x8, 1 bytes, observed accesses
    uint8_t unknown_0x0009[31];
    uint8_t field_0x0028;  // +0x28, 1 bytes, observed accesses
    uint8_t unknown_0x0029[615];
    int64_t field_0x0290;  // +0x290, 8 bytes, observed accesses
    int64_t field_0x0298;  // +0x298, 8 bytes, observed accesses
    int32_t field_0x02a0;  // +0x2a0, 4 bytes, observed accesses
    int32_t field_0x02a4;  // +0x2a4, 4 bytes, observed accesses
    uint8_t unknown_0x02a8[4];
    int32_t field_0x02ac;  // +0x2ac, 4 bytes, observed accesses
    int32_t field_0x02b0;  // +0x2b0, 4 bytes, observed accesses
    int16_t field_0x02b4;  // +0x2b4, 2 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~MarkupFileProgressBar();  // slot 0
    // Methods.
    unknown_return_t End();
    unknown_return_t IncrementNumDataItemsProcessed(long a1);
    unknown_return_t Init(ENIGMAFILE const& a1);
    unknown_return_t RecalculateScoreFileItemsMeterPoints();
    unknown_return_t SetNumDataItemsProcessed(long a1);
    unknown_return_t Start(long a1, int a2, int a3);
    unknown_return_t UpdateMessageBar(bool a1);
    unknown_return_t UpdateMessageBarText() const;
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MarkupFileProgressBar, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(MarkupFileProgressBar, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(MarkupFileProgressBar, field_0x0290) == 0x290, "");
static_assert(__builtin_offsetof(MarkupFileProgressBar, field_0x0298) == 0x298, "");
static_assert(__builtin_offsetof(MarkupFileProgressBar, field_0x02a0) == 0x2a0, "");
static_assert(__builtin_offsetof(MarkupFileProgressBar, field_0x02a4) == 0x2a4, "");
static_assert(__builtin_offsetof(MarkupFileProgressBar, field_0x02ac) == 0x2ac, "");
static_assert(__builtin_offsetof(MarkupFileProgressBar, field_0x02b0) == 0x2b0, "");
static_assert(__builtin_offsetof(MarkupFileProgressBar, field_0x02b4) == 0x2b4, "");
#pragma clang diagnostic pop
```
