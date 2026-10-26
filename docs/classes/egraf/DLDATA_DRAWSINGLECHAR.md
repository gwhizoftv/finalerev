# `egraf::DLDATA_DRAWSINGLECHAR`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, constructor 2, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 112 bytes (allocation) | `operator new(112)` before its constructor |
| Polymorphic | yes: vtable `0x1028feda8`, 6 slots in its first group | decoded vtable |
| Base classes | `egraf::DLDATA` (public) | typeinfo |
| Functions | 7 in 2 file ranges | [460](../../source-files/460-PLROTS.CPP.md) (6), [66](../../source-files/066-HardwareRoutines.mm.md) (1) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 10 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0014` | 2 | write 1×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0028` | 4 | read 4×2; write 4×2 | 4 | `int32_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x002c` | 1 | read 1×1; write 1×2 | 3 | `uint8_t` **slot** | `field_0x002c` **slot** | observed accesses |
| `0x0030` | 8 | read 16×3; write 8×1; write 16×2 | 5 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0040` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0042` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x0042` **slot** | observed accesses |
| `0x0044` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x0044` **slot** | observed accesses |
| `0x0060` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0068` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `egraf::DLDATA_DRAWSINGLECHAR::~DLDATA_DRAWSINGLECHAR()` | [460](../../source-files/460-PLROTS.CPP.md) |
| 1 | function `egraf::DLDATA_DRAWSINGLECHAR::~DLDATA_DRAWSINGLECHAR()` | [460](../../source-files/460-PLROTS.CPP.md) |
| 2 | function `egraf::DLDATA_DRAWSINGLECHAR::Clone() const` | [460](../../source-files/460-PLROTS.CPP.md) |
| 3 | function `egraf::DLDATA_DRAWSINGLECHAR::PlayObject(egraf::EGraphicsContextHard&) const` | [460](../../source-files/460-PLROTS.CPP.md) |
| 4 | function `egraf::DLDATA_DRAWSINGLECHAR::OffsetObject(double, double)` | [460](../../source-files/460-PLROTS.CPP.md) |
| 5 | function `egraf::DLDATA_DRAWSINGLECHAR::LogDispListInfo(int) const` | [460](../../source-files/460-PLROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10011aba4` | `egraf::DLDATA_DRAWSINGLECHAR::DLDATA_DRAWSINGLECHAR(Efix32BoundRect const&, unsigned int, bool, double, double, REALFONT const&, EROTATION const&)` | constructor | none | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10079b768` | `egraf::DLDATA_DRAWSINGLECHAR::PlayObject(egraf::EGraphicsContextHard&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079b828` | `egraf::DLDATA_DRAWSINGLECHAR::OffsetObject(double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c92c` | `egraf::DLDATA_DRAWSINGLECHAR::LogDispListInfo(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079de38` | `egraf::DLDATA_DRAWSINGLECHAR::~DLDATA_DRAWSINGLECHAR()` | destructor | none | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079de98` | `egraf::DLDATA_DRAWSINGLECHAR::Clone() const` | method | `unknown_return_t` **slot** | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079ee78` | `egraf::DLDATA_DRAWSINGLECHAR::DLDATA_DRAWSINGLECHAR(egraf::DLDATA_DRAWSINGLECHAR const&)` | constructor | none | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/egraf/DLDATA_DRAWSINGLECHAR.h`.

<!-- header: egraf/DLDATA_DRAWSINGLECHAR.h -->
```cpp
// Draft header for `egraf::DLDATA_DRAWSINGLECHAR`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "egraf/DLDATA.h"

namespace egraf {
#pragma pack(push, 1)
class DLDATA_DRAWSINGLECHAR : public egraf::DLDATA {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses
    uint8_t unknown_0x0016[18];
    int32_t field_0x0028;  // +0x28, 4 bytes, observed accesses
    uint8_t field_0x002c;  // +0x2c, 1 bytes, observed accesses
    uint8_t unknown_0x002d[3];
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    int16_t field_0x0040;  // +0x40, 2 bytes, observed accesses
    int16_t field_0x0042;  // +0x42, 2 bytes, observed accesses
    int16_t field_0x0044;  // +0x44, 2 bytes, observed accesses
    uint8_t unknown_0x0046[26];
    int64_t field_0x0060;  // +0x60, 8 bytes, observed accesses
    int32_t field_0x0068;  // +0x68, 4 bytes, observed accesses
    uint8_t unknown_0x006c[4];
    // Virtual functions in vtable slot order.
    virtual ~DLDATA_DRAWSINGLECHAR();  // slot 0
    virtual unknown_return_t Clone() const;  // slot 2
    virtual unknown_return_t PlayObject(egraf::EGraphicsContextHard& a1) const;  // slot 3
    virtual unknown_return_t OffsetObject(double a1, double a2);  // slot 4
    virtual unknown_return_t LogDispListInfo(int a1) const;  // slot 5
    // Constructors and destructor.
    DLDATA_DRAWSINGLECHAR(Efix32BoundRect const& a1, unsigned int a2, bool a3, double a4, double a5, REALFONT const& a6, EROTATION const& a7);
    DLDATA_DRAWSINGLECHAR(egraf::DLDATA_DRAWSINGLECHAR const& a1);
};
#pragma pack(pop)
}

static_assert(sizeof(egraf::DLDATA_DRAWSINGLECHAR) == 112, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(egraf::DLDATA_DRAWSINGLECHAR, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(egraf::DLDATA_DRAWSINGLECHAR, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(egraf::DLDATA_DRAWSINGLECHAR, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(egraf::DLDATA_DRAWSINGLECHAR, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(egraf::DLDATA_DRAWSINGLECHAR, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(egraf::DLDATA_DRAWSINGLECHAR, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(egraf::DLDATA_DRAWSINGLECHAR, field_0x0042) == 0x42, "");
static_assert(__builtin_offsetof(egraf::DLDATA_DRAWSINGLECHAR, field_0x0044) == 0x44, "");
static_assert(__builtin_offsetof(egraf::DLDATA_DRAWSINGLECHAR, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(egraf::DLDATA_DRAWSINGLECHAR, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
