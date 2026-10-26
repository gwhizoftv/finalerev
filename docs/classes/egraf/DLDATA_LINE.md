# `egraf::DLDATA_LINE`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 2, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 120 bytes (allocation) | `operator new(120)` before its constructor |
| Polymorphic | yes: vtable `0x1028ff330`, 6 slots in its first group | decoded vtable |
| Base classes | `egraf::DLDATA` (public) | typeinfo |
| Functions | 6 in 2 file ranges | [460](../../source-files/460-PLROTS.CPP.md) (5), [72](../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 10 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0014` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0015` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0015` **slot** | observed accesses |
| `0x0038` | 4 | read 4×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0040` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0058` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x0060` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0068` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x006a` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x006a` **slot** | observed accesses |
| `0x006c` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x006c` **slot** | observed accesses |
| `0x0070` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x0070` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `egraf::DLDATA_LINE::Clone() const` | [460](../../source-files/460-PLROTS.CPP.md) |
| 3 | function `egraf::DLDATA_LINE::PlayObject(egraf::EGraphicsContextHard&) const` | [460](../../source-files/460-PLROTS.CPP.md) |
| 4 | function `egraf::DLDATA_LINE::OffsetObject(double, double)` | [460](../../source-files/460-PLROTS.CPP.md) |
| 5 | function `egraf::DLDATA_LINE::LogDispListInfo(int) const` | [460](../../source-files/460-PLROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `egraf::DLDATA_LINE::~DLDATA_LINE()` | destructor | none | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10079ba88` | `egraf::DLDATA_LINE::PlayObject(egraf::EGraphicsContextHard&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079bb28` | `egraf::DLDATA_LINE::OffsetObject(double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079d37c` | `egraf::DLDATA_LINE::LogDispListInfo(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079e730` | `egraf::DLDATA_LINE::Clone() const` | method | `unknown_return_t` **slot** | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079f3dc` | `egraf::DLDATA_LINE::DLDATA_LINE(egraf::DLDATA_LINE const&)` | constructor | none | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/egraf/DLDATA_LINE.h`.

<!-- header: egraf/DLDATA_LINE.h -->
```cpp
// Draft header for `egraf::DLDATA_LINE`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "egraf/DLDATA.h"

namespace egraf {
#pragma pack(push, 1)
class DLDATA_LINE : public egraf::DLDATA {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0014;  // +0x14, 1 bytes, observed accesses
    uint8_t field_0x0015;  // +0x15, 1 bytes, observed accesses
    uint8_t unknown_0x0016[34];
    int32_t field_0x0038;  // +0x38, 4 bytes, observed accesses
    uint8_t unknown_0x003c[4];
    int32_t field_0x0040;  // +0x40, 4 bytes, observed accesses
    uint8_t unknown_0x0044[20];
    int64_t field_0x0058;  // +0x58, 8 bytes, observed accesses
    int64_t field_0x0060;  // +0x60, 8 bytes, observed accesses
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    int16_t field_0x006a;  // +0x6a, 2 bytes, observed accesses
    int16_t field_0x006c;  // +0x6c, 2 bytes, observed accesses
    uint8_t unknown_0x006e[2];
    uint8_t field_0x0070;  // +0x70, 1 bytes, observed accesses
    uint8_t unknown_0x0071[7];
    // Virtual functions in vtable slot order.
    virtual ~DLDATA_LINE();  // slot 0
    virtual unknown_return_t Clone() const;  // slot 2
    virtual unknown_return_t PlayObject(egraf::EGraphicsContextHard& a1) const;  // slot 3
    virtual unknown_return_t OffsetObject(double a1, double a2);  // slot 4
    virtual unknown_return_t LogDispListInfo(int a1) const;  // slot 5
    // Constructors and destructor.
    DLDATA_LINE(egraf::DLDATA_LINE const& a1);
};
#pragma pack(pop)
}

static_assert(sizeof(egraf::DLDATA_LINE) == 120, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(egraf::DLDATA_LINE, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(egraf::DLDATA_LINE, field_0x0015) == 0x15, "");
static_assert(__builtin_offsetof(egraf::DLDATA_LINE, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(egraf::DLDATA_LINE, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(egraf::DLDATA_LINE, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(egraf::DLDATA_LINE, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(egraf::DLDATA_LINE, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(egraf::DLDATA_LINE, field_0x006a) == 0x6a, "");
static_assert(__builtin_offsetof(egraf::DLDATA_LINE, field_0x006c) == 0x6c, "");
static_assert(__builtin_offsetof(egraf::DLDATA_LINE, field_0x0070) == 0x70, "");
#pragma clang diagnostic pop
```
