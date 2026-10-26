# `egraf::OBJECT_MARKER_ADDER`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 2, destructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 12 bytes (allocation) | `operator new(12)` before its constructor |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 2 file ranges | [460](../../source-files/460-PLROTS.CPP.md) (1), [615](../../source-files/615-TBROTS.CPP.md) (1) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 4×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 4 | read 4×1; write 4×2 | 1 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10079c3f4` | `egraf::OBJECT_MARKER_ADDER::OBJECT_MARKER_ADDER(egraf::DispListInstruction, EOBJID)` | constructor | none | `a1`, `a2` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100a864f8` | `egraf::OBJECT_MARKER_ADDER::~OBJECT_MARKER_ADDER()` | destructor | none | none | [615](../../source-files/615-TBROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:615` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/egraf/OBJECT_MARKER_ADDER.h`.

<!-- header: egraf/OBJECT_MARKER_ADDER.h -->
```cpp
// Draft header for `egraf::OBJECT_MARKER_ADDER`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace egraf {
#pragma pack(push, 1)
class OBJECT_MARKER_ADDER {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    // Constructors and destructor.
    OBJECT_MARKER_ADDER(egraf::DispListInstruction a1, EOBJID a2);
    ~OBJECT_MARKER_ADDER();
};
#pragma pack(pop)
}

static_assert(sizeof(egraf::OBJECT_MARKER_ADDER) == 12, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(egraf::OBJECT_MARKER_ADDER, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(egraf::OBJECT_MARKER_ADDER, field_0x0008) == 0x8, "");
#pragma clang diagnostic pop
```
