# `WindowSnappingRec`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 40 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 1 in 1 file range | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) (1) |
| Declared in the header | 1 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | record layout from Objective-C encodings |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 1 | write 1×1 | 1 | `bool` | `draggingWindow` | record layout field 1: `bool` |
| `0x0008` | 16 | write 16×1 | 1 | `uint8_t[16]` | `dragStartLoc` | record layout field 2: `struct CGPoint` |
| `0x0018` | 16 | write 16×1 | 1 | `uint8_t[16]` | `originAtDragStart` | record layout field 3: `struct CGPoint` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100729484` | `WindowSnappingRec::WindowSnappingRec()` | constructor | none | none | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:429` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/W/WindowSnappingRec.h`.

<!-- header: global/W/WindowSnappingRec.h -->
```cpp
// Draft header for `WindowSnappingRec`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class WindowSnappingRec {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    bool draggingWindow;  // +0x0, 1 bytes, record layout field 1: `bool`
    uint8_t unknown_0x0001[7];
    uint8_t dragStartLoc[16];  // +0x8, 16 bytes, record layout field 2: `struct CGPoint`
    uint8_t originAtDragStart[16];  // +0x18, 16 bytes, record layout field 3: `struct CGPoint`
    // Constructors and destructor.
    WindowSnappingRec();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(WindowSnappingRec, draggingWindow) == 0x0, "");
static_assert(__builtin_offsetof(WindowSnappingRec, dragStartLoc) == 0x8, "");
static_assert(__builtin_offsetof(WindowSnappingRec, originAtDragStart) == 0x18, "");
#pragma clang diagnostic pop
```
