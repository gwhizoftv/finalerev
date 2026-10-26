# `StExtendCaretReuse`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 1, destructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 1 bytes (allocation) | `operator new(1)` before its constructor |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [9](../../../source-files/009-FINFOCUS.CPP.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x0000` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10001e2f4` | `StExtendCaretReuse::StExtendCaretReuse()` | constructor | none | none | [9](../../../source-files/009-FINFOCUS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001e308` | `StExtendCaretReuse::~StExtendCaretReuse()` | destructor | none | none | [9](../../../source-files/009-FINFOCUS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:9` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/StExtendCaretReuse.h`.

<!-- header: global/S/StExtendCaretReuse.h -->
```cpp
// Draft header for `StExtendCaretReuse`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class StExtendCaretReuse {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0000;  // +0x0, 1 bytes, observed accesses
    // Constructors and destructor.
    StExtendCaretReuse();
    ~StExtendCaretReuse();
};
#pragma pack(pop)

static_assert(sizeof(StExtendCaretReuse) == 1, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(StExtendCaretReuse, field_0x0000) == 0x0, "");
#pragma clang diagnostic pop
```
