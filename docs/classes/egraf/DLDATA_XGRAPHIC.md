# `egraf::DLDATA_XGRAPHIC`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 2, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 72 bytes (allocation) | `operator new(72)` before its constructor |
| Polymorphic | yes: vtable `0x1028ff028`, 6 slots in its first group | decoded vtable |
| Base classes | `egraf::DLDATA` (public) | typeinfo |
| Functions | 6 in 2 file ranges | [460](../../source-files/460-PLROTS.CPP.md) (5), [72](../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 9 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0014` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0015` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0015` **slot** | observed accesses |
| `0x0018` | 8 | read 8×3; write 8×1; write 16×1 | 4 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0040` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0042` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0042` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `egraf::DLDATA_XGRAPHIC::Clone() const` | [460](../../source-files/460-PLROTS.CPP.md) |
| 3 | function `egraf::DLDATA_XGRAPHIC::PlayObject(egraf::EGraphicsContextHard&) const` | [460](../../source-files/460-PLROTS.CPP.md) |
| 4 | function `egraf::DLDATA_XGRAPHIC::OffsetObject(double, double)` | [460](../../source-files/460-PLROTS.CPP.md) |
| 5 | function `egraf::DLDATA_XGRAPHIC::LogDispListInfo(int) const` | [460](../../source-files/460-PLROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `egraf::DLDATA_XGRAPHIC::~DLDATA_XGRAPHIC()` | destructor | none | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10079c0e8` | `egraf::DLDATA_XGRAPHIC::PlayObject(egraf::EGraphicsContextHard&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c124` | `egraf::DLDATA_XGRAPHIC::OffsetObject(double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079cbd0` | `egraf::DLDATA_XGRAPHIC::LogDispListInfo(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079e1e8` | `egraf::DLDATA_XGRAPHIC::Clone() const` | method | `unknown_return_t` **slot** | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079f13c` | `egraf::DLDATA_XGRAPHIC::DLDATA_XGRAPHIC(egraf::DLDATA_XGRAPHIC const&)` | constructor | none | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/egraf/DLDATA_XGRAPHIC.h`.

<!-- header: egraf/DLDATA_XGRAPHIC.h -->
```cpp
// Draft header for `egraf::DLDATA_XGRAPHIC`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "egraf/DLDATA.h"

namespace egraf {
#pragma pack(push, 1)
class DLDATA_XGRAPHIC : public egraf::DLDATA {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0014;  // +0x14, 1 bytes, observed accesses
    uint8_t field_0x0015;  // +0x15, 1 bytes, observed accesses
    uint8_t unknown_0x0016[2];
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    int16_t field_0x0038;  // +0x38, 2 bytes, observed accesses
    uint8_t unknown_0x003a[6];
    int16_t field_0x0040;  // +0x40, 2 bytes, observed accesses
    int16_t field_0x0042;  // +0x42, 2 bytes, observed accesses
    uint8_t unknown_0x0044[4];
    // Virtual functions in vtable slot order.
    virtual ~DLDATA_XGRAPHIC();  // slot 0
    virtual unknown_return_t Clone() const;  // slot 2
    virtual unknown_return_t PlayObject(egraf::EGraphicsContextHard& a1) const;  // slot 3
    virtual unknown_return_t OffsetObject(double a1, double a2);  // slot 4
    virtual unknown_return_t LogDispListInfo(int a1) const;  // slot 5
    // Constructors and destructor.
    DLDATA_XGRAPHIC(egraf::DLDATA_XGRAPHIC const& a1);
};
#pragma pack(pop)
}

static_assert(sizeof(egraf::DLDATA_XGRAPHIC) == 72, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(egraf::DLDATA_XGRAPHIC, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(egraf::DLDATA_XGRAPHIC, field_0x0015) == 0x15, "");
static_assert(__builtin_offsetof(egraf::DLDATA_XGRAPHIC, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(egraf::DLDATA_XGRAPHIC, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(egraf::DLDATA_XGRAPHIC, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(egraf::DLDATA_XGRAPHIC, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(egraf::DLDATA_XGRAPHIC, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(egraf::DLDATA_XGRAPHIC, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(egraf::DLDATA_XGRAPHIC, field_0x0042) == 0x42, "");
#pragma clang diagnostic pop
```
