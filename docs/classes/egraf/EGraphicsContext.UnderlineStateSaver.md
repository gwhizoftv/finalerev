# `egraf::EGraphicsContext::UnderlineStateSaver`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 2, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 40 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [370](../../source-files/370-EGraphicsContext.CPP.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 1 | read 1×1; write 1×2 | 2 | `uint8_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0006` | 2 | read 2×4; write 2×4 | 2 | `int16_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x0020` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100650294` | `egraf::EGraphicsContext::UnderlineStateSaver::UnderlineStateSaver(egraf::EGraphicsContext&)` | constructor | none | `a1` **slots** | [370](../../source-files/370-EGraphicsContext.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:370` |
| `0x100650358` | `egraf::EGraphicsContext::UnderlineStateSaver::~UnderlineStateSaver()` | destructor | none | none | [370](../../source-files/370-EGraphicsContext.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:370` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/egraf/EGraphicsContext.UnderlineStateSaver.h`.

<!-- header: egraf/EGraphicsContext.UnderlineStateSaver.h -->
```cpp
// Draft header for `egraf::EGraphicsContext::UnderlineStateSaver`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "egraf/EGraphicsContext.h"

namespace egraf {
#pragma pack(push, 1)
class EGraphicsContext::UnderlineStateSaver {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0000;  // +0x0, 1 bytes, observed accesses
    uint8_t unknown_0x0001[1];
    int32_t field_0x0002;  // +0x2, 4 bytes, observed accesses
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses
    uint8_t unknown_0x0008[24];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    // Constructors and destructor.
    UnderlineStateSaver(egraf::EGraphicsContext& a1);
    ~UnderlineStateSaver();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(egraf::EGraphicsContext::UnderlineStateSaver, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(egraf::EGraphicsContext::UnderlineStateSaver, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(egraf::EGraphicsContext::UnderlineStateSaver, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(egraf::EGraphicsContext::UnderlineStateSaver, field_0x0020) == 0x20, "");
#pragma clang diagnostic pop
```
