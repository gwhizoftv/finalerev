# `edraw::StPauseDisplayListRecording`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 2, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 1 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [482](../../source-files/482-EPageMgr.cpp.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 1 | read 1×1; write 1×2 | 2 | `uint8_t` **slot** | `field_0x0000` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1007f62ac` | `edraw::StPauseDisplayListRecording::StPauseDisplayListRecording()` | constructor | none | none | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f6304` | `edraw::StPauseDisplayListRecording::~StPauseDisplayListRecording()` | destructor | none | none | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edraw/StPauseDisplayListRecording.h`.

<!-- header: edraw/StPauseDisplayListRecording.h -->
```cpp
// Draft header for `edraw::StPauseDisplayListRecording`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edraw {
#pragma pack(push, 1)
class StPauseDisplayListRecording {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0000;  // +0x0, 1 bytes, observed accesses
    // Constructors and destructor.
    StPauseDisplayListRecording();
    ~StPauseDisplayListRecording();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edraw::StPauseDisplayListRecording, field_0x0000) == 0x0, "");
#pragma clang diagnostic pop
```
