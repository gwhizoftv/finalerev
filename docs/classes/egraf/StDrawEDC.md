# `egraf::StDrawEDC`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 3, constructor 2, method 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 40 bytes | |
| Polymorphic | yes: vtable `0x1028f6b38`, 2 slots in its first group | decoded vtable |
| Base classes | `egraf::StDrawContext` (public) | typeinfo |
| Functions | 3 in 1 file range | [370](../../source-files/370-EGraphicsContext.CPP.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0009` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0009` **slot** | observed accesses |
| `0x0020` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `egraf::StDrawEDC::~StDrawEDC()` | [370](../../source-files/370-EGraphicsContext.CPP.md) |
| 1 | function `egraf::StDrawEDC::~StDrawEDC()` | [370](../../source-files/370-EGraphicsContext.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1006504ac` | `egraf::StDrawEDC::StDrawEDC()` | constructor | none | none | [370](../../source-files/370-EGraphicsContext.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x100650548` | `egraf::StDrawEDC::~StDrawEDC()` | destructor | none | none | [370](../../source-files/370-EGraphicsContext.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x100650618` | `egraf::StDrawEDC::GetEDC()` | method | `unknown_return_t` **slot** | none | [370](../../source-files/370-EGraphicsContext.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:370` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/egraf/StDrawEDC.h`.

<!-- header: egraf/StDrawEDC.h -->
```cpp
// Draft header for `egraf::StDrawEDC`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "egraf/StDrawContext.h"

namespace egraf {
#pragma pack(push, 1)
class StDrawEDC : public egraf::StDrawContext {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0009;  // +0x9, 1 bytes, observed accesses
    uint8_t unknown_0x000a[22];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~StDrawEDC();  // slot 0
    // Constructors and destructor.
    StDrawEDC();
    // Methods.
    unknown_return_t GetEDC();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(egraf::StDrawEDC, field_0x0009) == 0x9, "");
static_assert(__builtin_offsetof(egraf::StDrawEDC, field_0x0020) == 0x20, "");
#pragma clang diagnostic pop
```
