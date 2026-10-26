# `egraf::DLDATA_POLYLINE`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, constructor 2, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 104 bytes (allocation) | `operator new(104)` before its constructor |
| Polymorphic | yes: vtable `0x1028fec48`, 6 slots in its first group | decoded vtable |
| Base classes | `egraf::DLDATA` (public) | typeinfo |
| Functions | 7 in 2 file ranges | [460](../../source-files/460-PLROTS.CPP.md) (6), [66](../../source-files/066-HardwareRoutines.mm.md) (1) |
| Declared in the header | 6 functions; 1 commented out with a reason | |
| Fields | 10 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0014` | 2 | write 1×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0018` | 8 | write 8×4 | 4 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | read 8×2; read 16×2 | 4 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0038` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0050` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0058` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x0060` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0062` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x0062` **slot** | observed accesses |
| `0x0064` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x0064` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `egraf::DLDATA_POLYLINE::~DLDATA_POLYLINE()` | [460](../../source-files/460-PLROTS.CPP.md) |
| 1 | function `egraf::DLDATA_POLYLINE::~DLDATA_POLYLINE()` | [460](../../source-files/460-PLROTS.CPP.md) |
| 2 | function `egraf::DLDATA_POLYLINE::Clone() const` | [460](../../source-files/460-PLROTS.CPP.md) |
| 3 | function `egraf::DLDATA_POLYLINE::PlayObject(egraf::EGraphicsContextHard&) const` | [460](../../source-files/460-PLROTS.CPP.md) |
| 4 | function `egraf::DLDATA_POLYLINE::OffsetObject(double, double)` | [460](../../source-files/460-PLROTS.CPP.md) |
| 5 | function `egraf::DLDATA_POLYLINE::LogDispListInfo(int) const` | [460](../../source-files/460-PLROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10011be58` | `egraf::DLDATA_POLYLINE::DLDATA_POLYLINE(FinVector<DPOINT> const&, EPEN const&)` | constructor | none | `a1`, `a2` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10079bbac` | `egraf::DLDATA_POLYLINE::DLDATA_POLYLINE(egraf::DLDATA_POLYLINE const&)` | constructor | none | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079bc54` | `egraf::DLDATA_POLYLINE::PlayObject(egraf::EGraphicsContextHard&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079bc94` | `egraf::DLDATA_POLYLINE::OffsetObject(double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079cfc4` | `egraf::DLDATA_POLYLINE::LogDispListInfo(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079e478` | `egraf::DLDATA_POLYLINE::~DLDATA_POLYLINE()` | destructor | none | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079e510` | `egraf::DLDATA_POLYLINE::Clone() const` | method | `unknown_return_t` **slot** | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/egraf/DLDATA_POLYLINE.h`.

<!-- header: egraf/DLDATA_POLYLINE.h -->
```cpp
// Draft header for `egraf::DLDATA_POLYLINE`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "egraf/DLDATA.h"

namespace egraf {
#pragma pack(push, 1)
class DLDATA_POLYLINE : public egraf::DLDATA {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses
    uint8_t unknown_0x0016[2];
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    uint8_t unknown_0x0030[8];
    int32_t field_0x0038;  // +0x38, 4 bytes, observed accesses
    uint8_t unknown_0x003c[20];
    int64_t field_0x0050;  // +0x50, 8 bytes, observed accesses
    int64_t field_0x0058;  // +0x58, 8 bytes, observed accesses
    int16_t field_0x0060;  // +0x60, 2 bytes, observed accesses
    int16_t field_0x0062;  // +0x62, 2 bytes, observed accesses
    int16_t field_0x0064;  // +0x64, 2 bytes, observed accesses
    uint8_t unknown_0x0066[2];
    // Virtual functions in vtable slot order.
    virtual ~DLDATA_POLYLINE();  // slot 0
    virtual unknown_return_t Clone() const;  // slot 2
    virtual unknown_return_t PlayObject(egraf::EGraphicsContextHard& a1) const;  // slot 3
    virtual unknown_return_t OffsetObject(double a1, double a2);  // slot 4
    virtual unknown_return_t LogDispListInfo(int a1) const;  // slot 5
    // Constructors and destructor.
    // egraf::DLDATA_POLYLINE::DLDATA_POLYLINE(FinVector<DPOINT> const&, EPEN const&): not declared because `FinVector` is used with inconsistent template arguments.
    DLDATA_POLYLINE(egraf::DLDATA_POLYLINE const& a1);
};
#pragma pack(pop)
}

static_assert(sizeof(egraf::DLDATA_POLYLINE) == 104, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(egraf::DLDATA_POLYLINE, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(egraf::DLDATA_POLYLINE, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(egraf::DLDATA_POLYLINE, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(egraf::DLDATA_POLYLINE, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(egraf::DLDATA_POLYLINE, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(egraf::DLDATA_POLYLINE, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(egraf::DLDATA_POLYLINE, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(egraf::DLDATA_POLYLINE, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(egraf::DLDATA_POLYLINE, field_0x0062) == 0x62, "");
static_assert(__builtin_offsetof(egraf::DLDATA_POLYLINE, field_0x0064) == 0x64, "");
#pragma clang diagnostic pop
```
