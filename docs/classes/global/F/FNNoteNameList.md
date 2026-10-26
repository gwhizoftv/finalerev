# `FNNoteNameList`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 72 bytes (allocation) | `operator new(72)` before its constructor |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 1 in 1 file range | [469](../../../source-files/469-PercussionMIDIMenus.CPP.md) (1) |
| Declared in the header | 1 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0040` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1007c5780` | `FNNoteNameList::FNNoteNameList()` | constructor | none | none | [469](../../../source-files/469-PercussionMIDIMenus.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:469` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FNNoteNameList.h`.

<!-- header: global/F/FNNoteNameList.h -->
```cpp
// Draft header for `FNNoteNameList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FNNoteNameList {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[64];
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    // Constructors and destructor.
    FNNoteNameList();
};
#pragma pack(pop)

static_assert(sizeof(FNNoteNameList) == 72, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FNNoteNameList, field_0x0040) == 0x40, "");
#pragma clang diagnostic pop
```
