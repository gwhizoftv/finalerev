# `BeatAttachmentLine`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 2, destructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | `AttachmentLine` (public) | typeinfo |
| Functions | 3 in 2 file ranges | [597](../../../source-files/597-BeatAttachment.cpp.md) (2), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `BeatAttachmentLine::DrawSpecificAttachmentLine(int, short, short, short, UpdateRectList*, bool, int)` | destructor | none | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x100a2db60` | `BeatAttachmentLine::DrawAndUpdateAttachmentLine(edraw::IMTREPORT const&, short, int, int, bool, UpdateRectList*, int, int, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10` **slots** | [597](../../../source-files/597-BeatAttachment.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2dcb0` | `BeatAttachmentLine::DoDrawAttachmentLine(UpdateRectList*, bool, short, short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [597](../../../source-files/597-BeatAttachment.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:597` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/B/BeatAttachmentLine.h`.

<!-- header: global/B/BeatAttachmentLine.h -->
```cpp
// Draft header for `BeatAttachmentLine`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/A/AttachmentLine.h"

#pragma pack(push, 1)
class BeatAttachmentLine : public AttachmentLine {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    virtual ~BeatAttachmentLine();  // polymorphic: a base in a derived class's typeinfo; its vtable is not in the binary
    // Methods.
    unknown_return_t DoDrawAttachmentLine(UpdateRectList* a1, bool a2, short a3, short a4, short a5, bool a6);
    unknown_return_t DrawAndUpdateAttachmentLine(edraw::IMTREPORT const& a1, short a2, int a3, int a4, bool a5, UpdateRectList* a6, int a7, int a8, int a9, int a10);
    unknown_return_t DrawSpecificAttachmentLine(int a1, short a2, short a3, short a4, UpdateRectList* a5, bool a6, int a7);
};
#pragma pack(pop)
```
