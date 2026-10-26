# `egraf::DLDATA_POLYCURVE`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, constructor 2, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 136 bytes (allocation) | `operator new(136)` before its constructor |
| Polymorphic | yes: vtable `0x1028fecc8`, 6 slots in its first group | decoded vtable |
| Base classes | `egraf::DLDATA` (public) | typeinfo |
| Functions | 7 in 2 file ranges | [460](../../source-files/460-PLROTS.CPP.md) (6), [66](../../source-files/066-HardwareRoutines.mm.md) (1) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 13 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0014` | 2 | write 1×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0028` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0040` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0048` | 2 | read 2×1; write 2×2 | 3 | `int16_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x0050` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0058` | 8 | read 8×1; write 16×2 | 3 | `int64_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x0068` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0070` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x0078` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x007a` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x007a` **slot** | observed accesses |
| `0x007c` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x007c` **slot** | observed accesses |
| `0x0080` | 1 | read 1×4; write 1×3 | 4 | `uint8_t` **slot** | `field_0x0080` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `egraf::DLDATA_POLYCURVE::~DLDATA_POLYCURVE()` | [460](../../source-files/460-PLROTS.CPP.md) |
| 1 | function `egraf::DLDATA_POLYCURVE::~DLDATA_POLYCURVE()` | [460](../../source-files/460-PLROTS.CPP.md) |
| 2 | function `egraf::DLDATA_POLYCURVE::Clone() const` | [460](../../source-files/460-PLROTS.CPP.md) |
| 3 | function `egraf::DLDATA_POLYCURVE::PlayObject(egraf::EGraphicsContextHard&) const` | [460](../../source-files/460-PLROTS.CPP.md) |
| 4 | function `egraf::DLDATA_POLYCURVE::OffsetObject(double, double)` | [460](../../source-files/460-PLROTS.CPP.md) |
| 5 | function `egraf::DLDATA_POLYCURVE::LogDispListInfo(int) const` | [460](../../source-files/460-PLROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10011c548` | `egraf::DLDATA_POLYCURVE::DLDATA_POLYCURVE(ePolyCurve const&, bool, bool, short, EPEN const&)` | constructor | none | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10079bee8` | `egraf::DLDATA_POLYCURVE::DLDATA_POLYCURVE(egraf::DLDATA_POLYCURVE const&)` | constructor | none | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079bfd0` | `egraf::DLDATA_POLYCURVE::PlayObject(egraf::EGraphicsContextHard&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c020` | `egraf::DLDATA_POLYCURVE::OffsetObject(double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079d2ec` | `egraf::DLDATA_POLYCURVE::LogDispListInfo(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079e638` | `egraf::DLDATA_POLYCURVE::~DLDATA_POLYCURVE()` | destructor | none | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079e6e8` | `egraf::DLDATA_POLYCURVE::Clone() const` | method | `unknown_return_t` **slot** | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/egraf/DLDATA_POLYCURVE.h`.

<!-- header: egraf/DLDATA_POLYCURVE.h -->
```cpp
// Draft header for `egraf::DLDATA_POLYCURVE`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "egraf/DLDATA.h"

namespace egraf {
#pragma pack(push, 1)
class DLDATA_POLYCURVE : public egraf::DLDATA {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses
    uint8_t unknown_0x0016[18];
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    uint8_t unknown_0x0038[8];
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    int16_t field_0x0048;  // +0x48, 2 bytes, observed accesses
    uint8_t unknown_0x004a[6];
    int32_t field_0x0050;  // +0x50, 4 bytes, observed accesses
    uint8_t unknown_0x0054[4];
    int64_t field_0x0058;  // +0x58, 8 bytes, observed accesses
    uint8_t unknown_0x0060[8];
    int64_t field_0x0068;  // +0x68, 8 bytes, observed accesses
    int64_t field_0x0070;  // +0x70, 8 bytes, observed accesses
    int16_t field_0x0078;  // +0x78, 2 bytes, observed accesses
    int16_t field_0x007a;  // +0x7a, 2 bytes, observed accesses
    int16_t field_0x007c;  // +0x7c, 2 bytes, observed accesses
    uint8_t unknown_0x007e[2];
    uint8_t field_0x0080;  // +0x80, 1 bytes, observed accesses
    uint8_t unknown_0x0081[7];
    // Virtual functions in vtable slot order.
    virtual ~DLDATA_POLYCURVE();  // slot 0
    virtual unknown_return_t Clone() const;  // slot 2
    virtual unknown_return_t PlayObject(egraf::EGraphicsContextHard& a1) const;  // slot 3
    virtual unknown_return_t OffsetObject(double a1, double a2);  // slot 4
    virtual unknown_return_t LogDispListInfo(int a1) const;  // slot 5
    // Constructors and destructor.
    DLDATA_POLYCURVE(ePolyCurve const& a1, bool a2, bool a3, short a4, EPEN const& a5);
    DLDATA_POLYCURVE(egraf::DLDATA_POLYCURVE const& a1);
};
#pragma pack(pop)
}

static_assert(sizeof(egraf::DLDATA_POLYCURVE) == 136, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(egraf::DLDATA_POLYCURVE, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(egraf::DLDATA_POLYCURVE, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(egraf::DLDATA_POLYCURVE, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(egraf::DLDATA_POLYCURVE, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(egraf::DLDATA_POLYCURVE, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(egraf::DLDATA_POLYCURVE, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(egraf::DLDATA_POLYCURVE, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(egraf::DLDATA_POLYCURVE, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(egraf::DLDATA_POLYCURVE, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(egraf::DLDATA_POLYCURVE, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(egraf::DLDATA_POLYCURVE, field_0x007a) == 0x7a, "");
static_assert(__builtin_offsetof(egraf::DLDATA_POLYCURVE, field_0x007c) == 0x7c, "");
static_assert(__builtin_offsetof(egraf::DLDATA_POLYCURVE, field_0x0080) == 0x80, "");
#pragma clang diagnostic pop
```
