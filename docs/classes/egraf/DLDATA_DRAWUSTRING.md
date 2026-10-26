# `egraf::DLDATA_DRAWUSTRING`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, constructor 2, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 152 bytes (allocation) | `operator new(152)` before its constructor |
| Polymorphic | yes: vtable `0x1028fec08`, 6 slots in its first group | decoded vtable |
| Base classes | `egraf::DLDATA` (public) | typeinfo |
| Functions | 7 in 2 file ranges | [460](../../source-files/460-PLROTS.CPP.md) (6), [66](../../source-files/066-HardwareRoutines.mm.md) (1) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 14 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0014` | 2 | write 1×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0028` | 8 | read 16×3; write 8×1; write 16×2 | 5 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 4 | read 4×1; write 4×2 | 3 | `int32_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0040` | 8 | read 16×1; write 8×1; write 16×1 | 3 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0048` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x0050` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0058` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x005a` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x005a` **slot** | observed accesses |
| `0x005c` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x005c` **slot** | observed accesses |
| `0x0078` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x0080` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0080` **slot** | observed accesses |
| `0x0088` | 4 | read 4×2 | 1 | `int32_t` **slot** | `field_0x0088` **slot** | observed accesses |
| `0x0090` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0090` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `egraf::DLDATA_DRAWUSTRING::~DLDATA_DRAWUSTRING()` | [460](../../source-files/460-PLROTS.CPP.md) |
| 1 | function `egraf::DLDATA_DRAWUSTRING::~DLDATA_DRAWUSTRING()` | [460](../../source-files/460-PLROTS.CPP.md) |
| 2 | function `egraf::DLDATA_DRAWUSTRING::Clone() const` | [460](../../source-files/460-PLROTS.CPP.md) |
| 3 | function `egraf::DLDATA_DRAWUSTRING::PlayObject(egraf::EGraphicsContextHard&) const` | [460](../../source-files/460-PLROTS.CPP.md) |
| 4 | function `egraf::DLDATA_DRAWUSTRING::OffsetObject(double, double)` | [460](../../source-files/460-PLROTS.CPP.md) |
| 5 | function `egraf::DLDATA_DRAWUSTRING::LogDispListInfo(int) const` | [460](../../source-files/460-PLROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10011b8d0` | `egraf::DLDATA_DRAWUSTRING::DLDATA_DRAWUSTRING(Efix32BoundRect const&, double, double, int, double, double, EROTATION const&, REALFONT const&, unsigned short const*)` | constructor | none | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [66](../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10079b914` | `egraf::DLDATA_DRAWUSTRING::DLDATA_DRAWUSTRING(egraf::DLDATA_DRAWUSTRING const&)` | constructor | none | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079b9e8` | `egraf::DLDATA_DRAWUSTRING::PlayObject(egraf::EGraphicsContextHard&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079ba74` | `egraf::DLDATA_DRAWUSTRING::OffsetObject(double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c9fc` | `egraf::DLDATA_DRAWUSTRING::LogDispListInfo(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079dfd0` | `egraf::DLDATA_DRAWUSTRING::~DLDATA_DRAWUSTRING()` | destructor | none | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079e050` | `egraf::DLDATA_DRAWUSTRING::Clone() const` | method | `unknown_return_t` **slot** | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/egraf/DLDATA_DRAWUSTRING.h`.

<!-- header: egraf/DLDATA_DRAWUSTRING.h -->
```cpp
// Draft header for `egraf::DLDATA_DRAWUSTRING`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "egraf/DLDATA.h"

namespace egraf {
#pragma pack(push, 1)
class DLDATA_DRAWUSTRING : public egraf::DLDATA {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses
    uint8_t unknown_0x0016[18];
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    int32_t field_0x0038;  // +0x38, 4 bytes, observed accesses
    uint8_t unknown_0x003c[4];
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    int64_t field_0x0048;  // +0x48, 8 bytes, observed accesses
    int32_t field_0x0050;  // +0x50, 4 bytes, observed accesses
    uint8_t unknown_0x0054[4];
    int16_t field_0x0058;  // +0x58, 2 bytes, observed accesses
    int16_t field_0x005a;  // +0x5a, 2 bytes, observed accesses
    int16_t field_0x005c;  // +0x5c, 2 bytes, observed accesses
    uint8_t unknown_0x005e[26];
    int64_t field_0x0078;  // +0x78, 8 bytes, observed accesses
    int64_t field_0x0080;  // +0x80, 8 bytes, observed accesses
    int32_t field_0x0088;  // +0x88, 4 bytes, observed accesses
    uint8_t unknown_0x008c[4];
    int64_t field_0x0090;  // +0x90, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~DLDATA_DRAWUSTRING();  // slot 0
    virtual unknown_return_t Clone() const;  // slot 2
    virtual unknown_return_t PlayObject(egraf::EGraphicsContextHard& a1) const;  // slot 3
    virtual unknown_return_t OffsetObject(double a1, double a2);  // slot 4
    virtual unknown_return_t LogDispListInfo(int a1) const;  // slot 5
    // Constructors and destructor.
    DLDATA_DRAWUSTRING(Efix32BoundRect const& a1, double a2, double a3, int a4, double a5, double a6, EROTATION const& a7, REALFONT const& a8, unsigned short const* a9);
    DLDATA_DRAWUSTRING(egraf::DLDATA_DRAWUSTRING const& a1);
};
#pragma pack(pop)
}

static_assert(sizeof(egraf::DLDATA_DRAWUSTRING) == 152, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(egraf::DLDATA_DRAWUSTRING, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(egraf::DLDATA_DRAWUSTRING, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(egraf::DLDATA_DRAWUSTRING, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(egraf::DLDATA_DRAWUSTRING, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(egraf::DLDATA_DRAWUSTRING, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(egraf::DLDATA_DRAWUSTRING, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(egraf::DLDATA_DRAWUSTRING, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(egraf::DLDATA_DRAWUSTRING, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(egraf::DLDATA_DRAWUSTRING, field_0x005a) == 0x5a, "");
static_assert(__builtin_offsetof(egraf::DLDATA_DRAWUSTRING, field_0x005c) == 0x5c, "");
static_assert(__builtin_offsetof(egraf::DLDATA_DRAWUSTRING, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(egraf::DLDATA_DRAWUSTRING, field_0x0080) == 0x80, "");
static_assert(__builtin_offsetof(egraf::DLDATA_DRAWUSTRING, field_0x0088) == 0x88, "");
static_assert(__builtin_offsetof(egraf::DLDATA_DRAWUSTRING, field_0x0090) == 0x90, "");
#pragma clang diagnostic pop
```
