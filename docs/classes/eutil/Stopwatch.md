# `eutil::Stopwatch`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 2, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 8 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 3 in 1 file range | [241](../../source-files/241-LAYERS.CPP.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×1; write 8×2 | 3 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10042bae8` | `eutil::Stopwatch::Stopwatch()` | constructor | none | none | [241](../../source-files/241-LAYERS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:241` |
| `0x10042baf0` | `eutil::Stopwatch::Start()` | method | `unknown_return_t` **slot** | none | [241](../../source-files/241-LAYERS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:241` |
| `0x10042bb14` | `eutil::Stopwatch::StopSeconds(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [241](../../source-files/241-LAYERS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:241` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/eutil/Stopwatch.h`.

<!-- header: eutil/Stopwatch.h -->
```cpp
// Draft header for `eutil::Stopwatch`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace eutil {
#pragma pack(push, 1)
class Stopwatch {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    // Constructors and destructor.
    Stopwatch();
    // Methods.
    unknown_return_t Start();
    unknown_return_t StopSeconds(bool a1) const;
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(eutil::Stopwatch, field_0x0000) == 0x0, "");
#pragma clang diagnostic pop
```
