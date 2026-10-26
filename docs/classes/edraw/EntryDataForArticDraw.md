# `edraw::EntryDataForArticDraw`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 4, destructor 3 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 212 bytes | |
| Polymorphic | yes: vtable `0x10290cce0`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 3 in 1 file range | [582](../../source-files/582-ARTIC.CPP.md) (3) |
| Declared in the header | 2 functions; 1 commented out with a reason | |
| Fields | 21 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | write 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0019` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0019` **slot** | observed accesses |
| `0x001a` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x001a` **slot** | observed accesses |
| `0x001c` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x001c` **slot** | observed accesses |
| `0x0020` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0022` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0022` **slot** | observed accesses |
| `0x0024` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x0028` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0050` | 8 | write 8×3; write 16×1 | 3 | `int64_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0058` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x0060` | 8 | write 8×2; write 16×1 | 3 | `int64_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0070` | 8 | write 8×4 | 3 | `int64_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x0078` | 8 | read 8×2; write 16×1 | 3 | `int64_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x0080` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0080` **slot** | observed accesses |
| `0x00a0` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x00a0` **slot** | observed accesses |
| `0x00a1` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x00a1` **slot** | observed accesses |
| `0x00a8` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x00a8` **slot** | observed accesses |
| `0x00b0` | 8 | write 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x00b0` **slot** | observed accesses |
| `0x00d0` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x00d0` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `edraw::EntryDataForArticDraw::~EntryDataForArticDraw()` | [582](../../source-files/582-ARTIC.CPP.md) |
| 1 | function `edraw::EntryDataForArticDraw::~EntryDataForArticDraw()` | [582](../../source-files/582-ARTIC.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1009b15e8` | `edraw::EntryDataForArticDraw::EntryDataForArticDraw()` | constructor | none | none | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b15ec` | `edraw::EntryDataForArticDraw::~EntryDataForArticDraw()` | destructor | none | none | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b21a8` | `edraw::EntryDataForArticDraw::EntryDataForArticDraw(int, int, int, int, bool, bool, short, STEMTYPE, short, short, short, int, int, Efix32BoundRect const&, Efix32BoundRect const&, FinVector<Efix32BoundRect> const&, FinVector<Efix32BoundRect> const&, std::__1::pair<double, double> const&, bool, bool, std::__1::vector<Efix32BoundRect, std::__1::allocator<Efix32BoundRect>> const&, Efix32BoundRect const&, ForceStemStatus)` | constructor | none | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12`, `a13`, `a14`, `a15`, `a16`, `a17`, `a18`, `a19`, `a20`, `a21`, `a22`, `a23` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edraw/EntryDataForArticDraw.h`.

<!-- header: edraw/EntryDataForArticDraw.h -->
```cpp
// Draft header for `edraw::EntryDataForArticDraw`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edraw {
#pragma pack(push, 1)
class EntryDataForArticDraw {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t field_0x0018;  // +0x18, 1 bytes, observed accesses
    uint8_t field_0x0019;  // +0x19, 1 bytes, observed accesses
    int16_t field_0x001a;  // +0x1a, 2 bytes, observed accesses
    int32_t field_0x001c;  // +0x1c, 4 bytes, observed accesses
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses
    int16_t field_0x0022;  // +0x22, 2 bytes, observed accesses
    int16_t field_0x0024;  // +0x24, 2 bytes, observed accesses
    uint8_t unknown_0x0026[2];
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    uint8_t unknown_0x0030[32];
    int64_t field_0x0050;  // +0x50, 8 bytes, observed accesses
    int64_t field_0x0058;  // +0x58, 8 bytes, observed accesses
    int64_t field_0x0060;  // +0x60, 8 bytes, observed accesses
    uint8_t unknown_0x0068[8];
    int64_t field_0x0070;  // +0x70, 8 bytes, observed accesses
    int64_t field_0x0078;  // +0x78, 8 bytes, observed accesses
    int64_t field_0x0080;  // +0x80, 8 bytes, observed accesses
    uint8_t unknown_0x0088[24];
    uint8_t field_0x00a0;  // +0xa0, 1 bytes, observed accesses
    uint8_t field_0x00a1;  // +0xa1, 1 bytes, observed accesses
    uint8_t unknown_0x00a2[6];
    int64_t field_0x00a8;  // +0xa8, 8 bytes, observed accesses
    int64_t field_0x00b0;  // +0xb0, 8 bytes, observed accesses
    uint8_t unknown_0x00b8[24];
    int32_t field_0x00d0;  // +0xd0, 4 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~EntryDataForArticDraw();  // slot 0
    // Constructors and destructor.
    EntryDataForArticDraw();
    // edraw::EntryDataForArticDraw::EntryDataForArticDraw(int, int, int, int, bool, bool, short, STEMTYPE, short, short, short, int, int, Efix32BoundRect const&, Efix32BoundRect const&, FinVector<Efix32BoundRect> const&, FinVector<Efix32BoundRect> const&, std::__1::pair<double, double> const&, bool, bool, std::__1::vector<Efix32BoundRect, std::__1::allocator<Efix32BoundRect>> const&, Efix32BoundRect const&, ForceStemStatus): not declared because `FinVector` is used with inconsistent template arguments.
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edraw::EntryDataForArticDraw, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edraw::EntryDataForArticDraw, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(edraw::EntryDataForArticDraw, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(edraw::EntryDataForArticDraw, field_0x0019) == 0x19, "");
static_assert(__builtin_offsetof(edraw::EntryDataForArticDraw, field_0x001a) == 0x1a, "");
static_assert(__builtin_offsetof(edraw::EntryDataForArticDraw, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(edraw::EntryDataForArticDraw, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(edraw::EntryDataForArticDraw, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(edraw::EntryDataForArticDraw, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(edraw::EntryDataForArticDraw, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(edraw::EntryDataForArticDraw, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(edraw::EntryDataForArticDraw, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(edraw::EntryDataForArticDraw, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(edraw::EntryDataForArticDraw, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(edraw::EntryDataForArticDraw, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(edraw::EntryDataForArticDraw, field_0x0080) == 0x80, "");
static_assert(__builtin_offsetof(edraw::EntryDataForArticDraw, field_0x00a0) == 0xa0, "");
static_assert(__builtin_offsetof(edraw::EntryDataForArticDraw, field_0x00a1) == 0xa1, "");
static_assert(__builtin_offsetof(edraw::EntryDataForArticDraw, field_0x00a8) == 0xa8, "");
static_assert(__builtin_offsetof(edraw::EntryDataForArticDraw, field_0x00b0) == 0xb0, "");
static_assert(__builtin_offsetof(edraw::EntryDataForArticDraw, field_0x00d0) == 0xd0, "");
#pragma clang diagnostic pop
```
