# `egraf::DLDATA_SLUR`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, constructor 2, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 248 bytes (allocation) | `operator new(248)` before its constructor |
| Polymorphic | yes: vtable `0x1028ff1e0`, 6 slots in its first group | decoded vtable |
| Base classes | `egraf::DLDATA` (public) | typeinfo |
| Functions | 7 in 3 file ranges | [460](../../source-files/460-PLROTS.CPP.md) (5), [66](../../source-files/066-HardwareRoutines.mm.md) (1), [72](../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 14 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0014` | 2 | write 1×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0018` | 8 | write 8×4 | 2 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0060` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x00a8` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x00a8` **slot** | observed accesses |
| `0x00aa` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x00aa` **slot** | observed accesses |
| `0x00ac` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x00ac` **slot** | observed accesses |
| `0x00ae` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x00ae` **slot** | observed accesses |
| `0x00bd` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x00bd` **slot** | observed accesses |
| `0x00c8` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x00c8` **slot** | observed accesses |
| `0x00e0` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x00e0` **slot** | observed accesses |
| `0x00e8` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x00e8` **slot** | observed accesses |
| `0x00f0` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x00f0` **slot** | observed accesses |
| `0x00f2` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x00f2` **slot** | observed accesses |
| `0x00f4` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x00f4` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `egraf::DLDATA_SLUR::Clone() const` | [460](../../source-files/460-PLROTS.CPP.md) |
| 3 | function `egraf::DLDATA_SLUR::PlayObject(egraf::EGraphicsContextHard&) const` | [460](../../source-files/460-PLROTS.CPP.md) |
| 4 | function `egraf::DLDATA_SLUR::OffsetObject(double, double)` | [460](../../source-files/460-PLROTS.CPP.md) |
| 5 | function `egraf::DLDATA_SLUR::LogDispListInfo(int) const` | [460](../../source-files/460-PLROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10011c450` | `egraf::DLDATA_SLUR::DLDATA_SLUR(FSlur const&, EPEN const&)` | constructor | none | `a1`, `a2` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10013ab50` | `egraf::DLDATA_SLUR::~DLDATA_SLUR()` | destructor | none | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10079c2a4` | `egraf::DLDATA_SLUR::PlayObject(egraf::EGraphicsContextHard&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c2e0` | `egraf::DLDATA_SLUR::OffsetObject(double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079cd74` | `egraf::DLDATA_SLUR::LogDispListInfo(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079e380` | `egraf::DLDATA_SLUR::Clone() const` | method | `unknown_return_t` **slot** | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079f2e8` | `egraf::DLDATA_SLUR::DLDATA_SLUR(egraf::DLDATA_SLUR const&)` | constructor | none | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/egraf/DLDATA_SLUR.h`.

<!-- header: egraf/DLDATA_SLUR.h -->
```cpp
// Draft header for `egraf::DLDATA_SLUR`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "egraf/DLDATA.h"

namespace egraf {
#pragma pack(push, 1)
class DLDATA_SLUR : public egraf::DLDATA {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses
    uint8_t unknown_0x0016[2];
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    uint8_t unknown_0x0020[64];
    int32_t field_0x0060;  // +0x60, 4 bytes, observed accesses
    uint8_t unknown_0x0064[68];
    int16_t field_0x00a8;  // +0xa8, 2 bytes, observed accesses
    int16_t field_0x00aa;  // +0xaa, 2 bytes, observed accesses
    int16_t field_0x00ac;  // +0xac, 2 bytes, observed accesses
    int16_t field_0x00ae;  // +0xae, 2 bytes, observed accesses
    uint8_t unknown_0x00b0[13];
    int64_t field_0x00bd;  // +0xbd, 8 bytes, observed accesses
    uint8_t unknown_0x00c5[3];
    int32_t field_0x00c8;  // +0xc8, 4 bytes, observed accesses
    uint8_t unknown_0x00cc[20];
    int64_t field_0x00e0;  // +0xe0, 8 bytes, observed accesses
    int64_t field_0x00e8;  // +0xe8, 8 bytes, observed accesses
    int16_t field_0x00f0;  // +0xf0, 2 bytes, observed accesses
    int16_t field_0x00f2;  // +0xf2, 2 bytes, observed accesses
    int16_t field_0x00f4;  // +0xf4, 2 bytes, observed accesses
    uint8_t unknown_0x00f6[2];
    // Virtual functions in vtable slot order.
    virtual ~DLDATA_SLUR();  // slot 0
    virtual unknown_return_t Clone() const;  // slot 2
    virtual unknown_return_t PlayObject(egraf::EGraphicsContextHard& a1) const;  // slot 3
    virtual unknown_return_t OffsetObject(double a1, double a2);  // slot 4
    virtual unknown_return_t LogDispListInfo(int a1) const;  // slot 5
    // Constructors and destructor.
    DLDATA_SLUR(FSlur const& a1, EPEN const& a2);
    DLDATA_SLUR(egraf::DLDATA_SLUR const& a1);
};
#pragma pack(pop)
}

static_assert(sizeof(egraf::DLDATA_SLUR) == 248, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(egraf::DLDATA_SLUR, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(egraf::DLDATA_SLUR, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(egraf::DLDATA_SLUR, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(egraf::DLDATA_SLUR, field_0x00a8) == 0xa8, "");
static_assert(__builtin_offsetof(egraf::DLDATA_SLUR, field_0x00aa) == 0xaa, "");
static_assert(__builtin_offsetof(egraf::DLDATA_SLUR, field_0x00ac) == 0xac, "");
static_assert(__builtin_offsetof(egraf::DLDATA_SLUR, field_0x00ae) == 0xae, "");
static_assert(__builtin_offsetof(egraf::DLDATA_SLUR, field_0x00bd) == 0xbd, "");
static_assert(__builtin_offsetof(egraf::DLDATA_SLUR, field_0x00c8) == 0xc8, "");
static_assert(__builtin_offsetof(egraf::DLDATA_SLUR, field_0x00e0) == 0xe0, "");
static_assert(__builtin_offsetof(egraf::DLDATA_SLUR, field_0x00e8) == 0xe8, "");
static_assert(__builtin_offsetof(egraf::DLDATA_SLUR, field_0x00f0) == 0xf0, "");
static_assert(__builtin_offsetof(egraf::DLDATA_SLUR, field_0x00f2) == 0xf2, "");
static_assert(__builtin_offsetof(egraf::DLDATA_SLUR, field_0x00f4) == 0xf4, "");
#pragma clang diagnostic pop
```
