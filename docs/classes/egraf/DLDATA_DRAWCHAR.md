# `egraf::DLDATA_DRAWCHAR`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, constructor 2, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 128 bytes (allocation) | `operator new(128)` before its constructor |
| Polymorphic | yes: vtable `0x1028fee00`, 6 slots in its first group | decoded vtable |
| Base classes | `egraf::DLDATA` (public) | typeinfo |
| Functions | 7 in 2 file ranges | [460](../../source-files/460-PLROTS.CPP.md) (6), [66](../../source-files/066-HardwareRoutines.mm.md) (1) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 9 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0014` | 2 | write 1×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0028` | 4 | read 4×2; write 4×2 | 4 | `int32_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0040` | 8 | read 8×1; write 8×2 | 3 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0048` | 4 | read 4×1; write 4×2 | 3 | `int32_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x0050` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0052` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x0052` **slot** | observed accesses |
| `0x0054` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x0054` **slot** | observed accesses |
| `0x0070` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x0078` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x0078` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `egraf::DLDATA_DRAWCHAR::~DLDATA_DRAWCHAR()` | [460](../../source-files/460-PLROTS.CPP.md) |
| 1 | function `egraf::DLDATA_DRAWCHAR::~DLDATA_DRAWCHAR()` | [460](../../source-files/460-PLROTS.CPP.md) |
| 2 | function `egraf::DLDATA_DRAWCHAR::Clone() const` | [460](../../source-files/460-PLROTS.CPP.md) |
| 3 | function `egraf::DLDATA_DRAWCHAR::PlayObject(egraf::EGraphicsContextHard&) const` | [460](../../source-files/460-PLROTS.CPP.md) |
| 4 | function `egraf::DLDATA_DRAWCHAR::OffsetObject(double, double)` | [460](../../source-files/460-PLROTS.CPP.md) |
| 5 | function `egraf::DLDATA_DRAWCHAR::LogDispListInfo(int) const` | [460](../../source-files/460-PLROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10011b758` | `egraf::DLDATA_DRAWCHAR::DLDATA_DRAWCHAR(Efix32BoundRect const&, unsigned int, double, double, double, EPEN_VMODE, REALFONT const&, EROTATION const&)` | constructor | none | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10079b83c` | `egraf::DLDATA_DRAWCHAR::PlayObject(egraf::EGraphicsContextHard&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079b900` | `egraf::DLDATA_DRAWCHAR::OffsetObject(double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c970` | `egraf::DLDATA_DRAWCHAR::LogDispListInfo(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079dee0` | `egraf::DLDATA_DRAWCHAR::~DLDATA_DRAWCHAR()` | destructor | none | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079df40` | `egraf::DLDATA_DRAWCHAR::Clone() const` | method | `unknown_return_t` **slot** | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079ef20` | `egraf::DLDATA_DRAWCHAR::DLDATA_DRAWCHAR(egraf::DLDATA_DRAWCHAR const&)` | constructor | none | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/egraf/DLDATA_DRAWCHAR.h`.

<!-- header: egraf/DLDATA_DRAWCHAR.h -->
```cpp
// Draft header for `egraf::DLDATA_DRAWCHAR`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "egraf/DLDATA.h"

namespace egraf {
#pragma pack(push, 1)
class DLDATA_DRAWCHAR : public egraf::DLDATA {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses
    uint8_t unknown_0x0016[18];
    int32_t field_0x0028;  // +0x28, 4 bytes, observed accesses
    uint8_t unknown_0x002c[20];
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    int32_t field_0x0048;  // +0x48, 4 bytes, observed accesses
    uint8_t unknown_0x004c[4];
    int16_t field_0x0050;  // +0x50, 2 bytes, observed accesses
    int16_t field_0x0052;  // +0x52, 2 bytes, observed accesses
    int16_t field_0x0054;  // +0x54, 2 bytes, observed accesses
    uint8_t unknown_0x0056[26];
    int64_t field_0x0070;  // +0x70, 8 bytes, observed accesses
    int32_t field_0x0078;  // +0x78, 4 bytes, observed accesses
    uint8_t unknown_0x007c[4];
    // Virtual functions in vtable slot order.
    virtual ~DLDATA_DRAWCHAR();  // slot 0
    virtual unknown_return_t Clone() const;  // slot 2
    virtual unknown_return_t PlayObject(egraf::EGraphicsContextHard& a1) const;  // slot 3
    virtual unknown_return_t OffsetObject(double a1, double a2);  // slot 4
    virtual unknown_return_t LogDispListInfo(int a1) const;  // slot 5
    // Constructors and destructor.
    DLDATA_DRAWCHAR(Efix32BoundRect const& a1, unsigned int a2, double a3, double a4, double a5, EPEN_VMODE a6, REALFONT const& a7, EROTATION const& a8);
    DLDATA_DRAWCHAR(egraf::DLDATA_DRAWCHAR const& a1);
};
#pragma pack(pop)
}

static_assert(sizeof(egraf::DLDATA_DRAWCHAR) == 128, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(egraf::DLDATA_DRAWCHAR, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(egraf::DLDATA_DRAWCHAR, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(egraf::DLDATA_DRAWCHAR, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(egraf::DLDATA_DRAWCHAR, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(egraf::DLDATA_DRAWCHAR, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(egraf::DLDATA_DRAWCHAR, field_0x0052) == 0x52, "");
static_assert(__builtin_offsetof(egraf::DLDATA_DRAWCHAR, field_0x0054) == 0x54, "");
static_assert(__builtin_offsetof(egraf::DLDATA_DRAWCHAR, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(egraf::DLDATA_DRAWCHAR, field_0x0078) == 0x78, "");
#pragma clang diagnostic pop
```
