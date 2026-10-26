# `D32RECT`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 16 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [384](../../../source-files/384-DRAWFRBR.CPP.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×1; read 8×1; write 4×1; write 8×1 | 3 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0004` | 4 | read 4×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0008` | 4 | read 4×1; read 8×1; write 4×1; write 8×1 | 3 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000c` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x000c` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10067cd10` | `D32RECT::ERECTtoD32RECT(ERECT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [384](../../../source-files/384-DRAWFRBR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067cda4` | `D32RECT::PtInD32RECT(EHPOINT const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [384](../../../source-files/384-DRAWFRBR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067cde8` | `D32RECT::InsetD32RECT(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [384](../../../source-files/384-DRAWFRBR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067ce0c` | `D32RECT::IntersectD32RECTs(D32RECT const&, D32RECT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [384](../../../source-files/384-DRAWFRBR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:384` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/D/D32RECT.h`.

<!-- header: global/D/D32RECT.h -->
```cpp
// Draft header for `D32RECT`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class D32RECT {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    int32_t field_0x0004;  // +0x4, 4 bytes, observed accesses
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    int32_t field_0x000c;  // +0xc, 4 bytes, observed accesses
    // Methods.
    unknown_return_t ERECTtoD32RECT(ERECT const& a1);
    unknown_return_t InsetD32RECT(int a1, int a2);
    unknown_return_t IntersectD32RECTs(D32RECT const& a1, D32RECT const& a2);
    unknown_return_t PtInD32RECT(EHPOINT const& a1) const;
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(D32RECT, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(D32RECT, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(D32RECT, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(D32RECT, field_0x000c) == 0xc, "");
#pragma clang diagnostic pop
```
