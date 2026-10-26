# `egraf::DLDATA_POLYGON`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, constructor 2, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 128 bytes (allocation) | `operator new(128)` before its constructor |
| Polymorphic | yes: vtable `0x1028fec88`, 6 slots in its first group | decoded vtable |
| Base classes | `egraf::DLDATA` (public) | typeinfo |
| Functions | 7 in 2 file ranges | [460](../../source-files/460-PLROTS.CPP.md) (6), [66](../../source-files/066-HardwareRoutines.mm.md) (1) |
| Declared in the header | 6 functions; 1 commented out with a reason | |
| Fields | 13 written in the header | loads and stores through the first argument in this class's functions |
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
| `0x0038` | 2 | read 2×2; write 2×2 | 3 | `int16_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0040` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0058` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x0060` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0068` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x006a` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x006a` **slot** | observed accesses |
| `0x006c` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x006c` **slot** | observed accesses |
| `0x0070` | 8 | read 8×2; write 8×2 | 3 | `int64_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x0078` | 1 | read 1×4; write 1×4 | 3 | `uint8_t` **slot** | `field_0x0078` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `egraf::DLDATA_POLYGON::~DLDATA_POLYGON()` | [460](../../source-files/460-PLROTS.CPP.md) |
| 1 | function `egraf::DLDATA_POLYGON::~DLDATA_POLYGON()` | [460](../../source-files/460-PLROTS.CPP.md) |
| 2 | function `egraf::DLDATA_POLYGON::Clone() const` | [460](../../source-files/460-PLROTS.CPP.md) |
| 3 | function `egraf::DLDATA_POLYGON::PlayObject(egraf::EGraphicsContextHard&) const` | [460](../../source-files/460-PLROTS.CPP.md) |
| 4 | function `egraf::DLDATA_POLYGON::OffsetObject(double, double)` | [460](../../source-files/460-PLROTS.CPP.md) |
| 5 | function `egraf::DLDATA_POLYGON::LogDispListInfo(int) const` | [460](../../source-files/460-PLROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10011c000` | `egraf::DLDATA_POLYGON::DLDATA_POLYGON(FinVector<DPOINT> const&, bool, short, double, EPEN const&, bool, bool)` | constructor | none | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10079bcd4` | `egraf::DLDATA_POLYGON::DLDATA_POLYGON(egraf::DLDATA_POLYGON const&)` | constructor | none | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079bdc0` | `egraf::DLDATA_POLYGON::PlayObject(egraf::EGraphicsContextHard&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079bea8` | `egraf::DLDATA_POLYGON::OffsetObject(double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079d158` | `egraf::DLDATA_POLYGON::LogDispListInfo(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079e558` | `egraf::DLDATA_POLYGON::~DLDATA_POLYGON()` | destructor | none | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079e5f0` | `egraf::DLDATA_POLYGON::Clone() const` | method | `unknown_return_t` **slot** | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/egraf/DLDATA_POLYGON.h`.

<!-- header: egraf/DLDATA_POLYGON.h -->
```cpp
// Draft header for `egraf::DLDATA_POLYGON`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "egraf/DLDATA.h"

namespace egraf {
#pragma pack(push, 1)
class DLDATA_POLYGON : public egraf::DLDATA {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses
    uint8_t unknown_0x0016[2];
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    uint8_t unknown_0x0030[8];
    int16_t field_0x0038;  // +0x38, 2 bytes, observed accesses
    uint8_t unknown_0x003a[6];
    int32_t field_0x0040;  // +0x40, 4 bytes, observed accesses
    uint8_t unknown_0x0044[20];
    int64_t field_0x0058;  // +0x58, 8 bytes, observed accesses
    int64_t field_0x0060;  // +0x60, 8 bytes, observed accesses
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    int16_t field_0x006a;  // +0x6a, 2 bytes, observed accesses
    int16_t field_0x006c;  // +0x6c, 2 bytes, observed accesses
    uint8_t unknown_0x006e[2];
    int64_t field_0x0070;  // +0x70, 8 bytes, observed accesses
    uint8_t field_0x0078;  // +0x78, 1 bytes, observed accesses
    uint8_t unknown_0x0079[7];
    // Virtual functions in vtable slot order.
    virtual ~DLDATA_POLYGON();  // slot 0
    virtual unknown_return_t Clone() const;  // slot 2
    virtual unknown_return_t PlayObject(egraf::EGraphicsContextHard& a1) const;  // slot 3
    virtual unknown_return_t OffsetObject(double a1, double a2);  // slot 4
    virtual unknown_return_t LogDispListInfo(int a1) const;  // slot 5
    // Constructors and destructor.
    // egraf::DLDATA_POLYGON::DLDATA_POLYGON(FinVector<DPOINT> const&, bool, short, double, EPEN const&, bool, bool): not declared because `FinVector` is used with inconsistent template arguments.
    DLDATA_POLYGON(egraf::DLDATA_POLYGON const& a1);
};
#pragma pack(pop)
}

static_assert(sizeof(egraf::DLDATA_POLYGON) == 128, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(egraf::DLDATA_POLYGON, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(egraf::DLDATA_POLYGON, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(egraf::DLDATA_POLYGON, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(egraf::DLDATA_POLYGON, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(egraf::DLDATA_POLYGON, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(egraf::DLDATA_POLYGON, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(egraf::DLDATA_POLYGON, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(egraf::DLDATA_POLYGON, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(egraf::DLDATA_POLYGON, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(egraf::DLDATA_POLYGON, field_0x006a) == 0x6a, "");
static_assert(__builtin_offsetof(egraf::DLDATA_POLYGON, field_0x006c) == 0x6c, "");
static_assert(__builtin_offsetof(egraf::DLDATA_POLYGON, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(egraf::DLDATA_POLYGON, field_0x0078) == 0x78, "");
#pragma clang diagnostic pop
```
