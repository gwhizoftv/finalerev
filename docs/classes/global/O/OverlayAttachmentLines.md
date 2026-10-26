# `OverlayAttachmentLines`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, method 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 32 bytes | |
| Polymorphic | yes: vtable `0x10290f4c0`, 4 slots in its first group | decoded vtable |
| Base classes | `OverlayDrawing` (public) | typeinfo |
| Functions | 3 in 2 file ranges | [597](../../../source-files/597-BeatAttachment.cpp.md) (2), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `OverlayAttachmentLines::DrawOverlayObject(MusView*)` | [597](../../../source-files/597-BeatAttachment.cpp.md) |
| 3 | function `OverlayDrawing::CurrentDocOnly() const` | [32](../../../source-files/032-UDOCUMENT.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `OverlayAttachmentLines::~OverlayAttachmentLines()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x100a2d984` | `OverlayAttachmentLines::GetInstance()` | method | `unknown_return_t` **slot** | none | [597](../../../source-files/597-BeatAttachment.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2f3b0` | `OverlayAttachmentLines::DrawOverlayObject(MusView*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [597](../../../source-files/597-BeatAttachment.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:597` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/O/OverlayAttachmentLines.h`.

<!-- header: global/O/OverlayAttachmentLines.h -->
```cpp
// Draft header for `OverlayAttachmentLines`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/O/OverlayDrawing.h"

#pragma pack(push, 1)
class OverlayAttachmentLines : public OverlayDrawing {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    uint8_t field_0x0010;  // +0x10, 1 bytes, observed accesses
    uint8_t unknown_0x0011[7];
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~OverlayAttachmentLines();  // slot 0
    virtual unknown_return_t DrawOverlayObject(MusView* a1);  // slot 2
    virtual unknown_return_t vslot_3();  // slot 3: code shared with `OverlayDrawing::CurrentDocOnly() const`
    // Methods.
    unknown_return_t GetInstance();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(OverlayAttachmentLines, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(OverlayAttachmentLines, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(OverlayAttachmentLines, field_0x0018) == 0x18, "");
#pragma clang diagnostic pop
```
