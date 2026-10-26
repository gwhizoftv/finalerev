# `edraw::Smartshape_Object`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, constructor 1, operator 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 56 bytes | |
| Polymorphic | yes: vtable `0x10290bee8`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 3 in 3 file ranges | [263](../../source-files/263-MergerReportDialog.cpp.md) (1), [559](../../source-files/559-REPORTS.CPP.md) (1), [563](../../source-files/563-EESEARCH.CPP.md) (1) |
| Declared in the header | 2 functions; 1 commented out with a reason | |
| Fields | 9 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0014` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0016` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0016` **slot** | observed accesses |
| `0x0018` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x001c` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x001c` **slot** | observed accesses |
| `0x0020` | 8 | write 8×4 | 3 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | read 8×3 | 3 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 8 | write 8×3 | 3 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `edraw::Smartshape_Object::~Smartshape_Object()` | [563](../../source-files/563-EESEARCH.CPP.md) |
| 1 | function `edraw::Smartshape_Object::~Smartshape_Object()` | [563](../../source-files/563-EESEARCH.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100477e1c` | `edraw::Smartshape_Object::Smartshape_Object(SmartShapeType const&, unsigned short, unsigned short, short, SMARTDIR, FinVector<EPOINT> const*)` | constructor | none | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [263](../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10092ba84` | `edraw::Smartshape_Object::operator=(edraw::Smartshape_Object const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100973bb4` | `edraw::Smartshape_Object::~Smartshape_Object()` | destructor | none | none | [563](../../source-files/563-EESEARCH.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:563` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edraw/Smartshape_Object.h`.

<!-- header: edraw/Smartshape_Object.h -->
```cpp
// Draft header for `edraw::Smartshape_Object`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edraw {
#pragma pack(push, 1)
class Smartshape_Object {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses
    uint8_t unknown_0x0012[2];
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses
    int16_t field_0x0016;  // +0x16, 2 bytes, observed accesses
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses
    uint8_t unknown_0x001a[2];
    int32_t field_0x001c;  // +0x1c, 4 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~Smartshape_Object();  // slot 0
    // Constructors and destructor.
    // edraw::Smartshape_Object::Smartshape_Object(SmartShapeType const&, unsigned short, unsigned short, short, SMARTDIR, FinVector<EPOINT> const*): not declared because `FinVector` is used with inconsistent template arguments.
    // Methods.
    unknown_return_t operator=(edraw::Smartshape_Object const& a1);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edraw::Smartshape_Object, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edraw::Smartshape_Object, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(edraw::Smartshape_Object, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(edraw::Smartshape_Object, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(edraw::Smartshape_Object, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(edraw::Smartshape_Object, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(edraw::Smartshape_Object, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(edraw::Smartshape_Object, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(edraw::Smartshape_Object, field_0x0030) == 0x30, "");
#pragma clang diagnostic pop
```
