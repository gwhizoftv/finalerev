# `egraf::DLDATA_BEAM`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 2, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 80 bytes (allocation) | `operator new(80)` before its constructor |
| Polymorphic | yes: vtable `0x1028fee58`, 6 slots in its first group | decoded vtable |
| Base classes | `egraf::DLDATA` (public) | typeinfo |
| Functions | 6 in 2 file ranges | [460](../../source-files/460-PLROTS.CPP.md) (5), [72](../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0014` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0015` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0015` **slot** | observed accesses |
| `0x0038` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0040` | 8 | read 8×1; read 16×1; write 16×1 | 3 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `egraf::DLDATA_BEAM::Clone() const` | [460](../../source-files/460-PLROTS.CPP.md) |
| 3 | function `egraf::DLDATA_BEAM::PlayObject(egraf::EGraphicsContextHard&) const` | [460](../../source-files/460-PLROTS.CPP.md) |
| 4 | function `egraf::DLDATA_BEAM::OffsetObject(double, double)` | [460](../../source-files/460-PLROTS.CPP.md) |
| 5 | function `egraf::DLDATA_BEAM::LogDispListInfo(int) const` | [460](../../source-files/460-PLROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `egraf::DLDATA_BEAM::~DLDATA_BEAM()` | destructor | none | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10079bb48` | `egraf::DLDATA_BEAM::PlayObject(egraf::EGraphicsContextHard&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079bb8c` | `egraf::DLDATA_BEAM::OffsetObject(double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c9b4` | `egraf::DLDATA_BEAM::LogDispListInfo(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079df88` | `egraf::DLDATA_BEAM::Clone() const` | method | `unknown_return_t` **slot** | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079efd0` | `egraf::DLDATA_BEAM::DLDATA_BEAM(egraf::DLDATA_BEAM const&)` | constructor | none | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/egraf/DLDATA_BEAM.h`.

<!-- header: egraf/DLDATA_BEAM.h -->
```cpp
// Draft header for `egraf::DLDATA_BEAM`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "egraf/DLDATA.h"

namespace egraf {
#pragma pack(push, 1)
class DLDATA_BEAM : public egraf::DLDATA {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0014;  // +0x14, 1 bytes, observed accesses
    uint8_t field_0x0015;  // +0x15, 1 bytes, observed accesses
    uint8_t unknown_0x0016[34];
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    uint8_t unknown_0x0048[8];
    // Virtual functions in vtable slot order.
    virtual ~DLDATA_BEAM();  // slot 0
    virtual unknown_return_t Clone() const;  // slot 2
    virtual unknown_return_t PlayObject(egraf::EGraphicsContextHard& a1) const;  // slot 3
    virtual unknown_return_t OffsetObject(double a1, double a2);  // slot 4
    virtual unknown_return_t LogDispListInfo(int a1) const;  // slot 5
    // Constructors and destructor.
    DLDATA_BEAM(egraf::DLDATA_BEAM const& a1);
};
#pragma pack(pop)
}

static_assert(sizeof(egraf::DLDATA_BEAM) == 80, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(egraf::DLDATA_BEAM, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(egraf::DLDATA_BEAM, field_0x0015) == 0x15, "");
static_assert(__builtin_offsetof(egraf::DLDATA_BEAM, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(egraf::DLDATA_BEAM, field_0x0040) == 0x40, "");
#pragma clang diagnostic pop
```
