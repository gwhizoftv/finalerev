# `ftool::chord_tool::ChordAttachmentLine`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x10290f2a0`, 5 slots in its first group | decoded vtable |
| Base classes | `BeatAttachmentLine` (public) | typeinfo |
| Functions | 4 in 2 file ranges | [597](../../source-files/597-BeatAttachment.cpp.md) (3), [72](../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `ftool::chord_tool::ChordAttachmentLine::DrawSpecificAttachmentLines(UpdateRectList*, bool)` | [597](../../source-files/597-BeatAttachment.cpp.md) |
| 3 | function `ftool::chord_tool::ChordAttachmentLine::HaveSelection()` | [597](../../source-files/597-BeatAttachment.cpp.md) |
| 4 | function `ftool::chord_tool::ChordAttachmentLine::DrawSpecificAttachmentLine(int, short, short, short, UpdateRectList*, bool, int)` | [597](../../source-files/597-BeatAttachment.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `ftool::chord_tool::ChordAttachmentLine::~ChordAttachmentLine()` | destructor | none | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x100a2e368` | `ftool::chord_tool::ChordAttachmentLine::HaveSelection()` | method | `unknown_return_t` **slot** | none | [597](../../source-files/597-BeatAttachment.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2e390` | `ftool::chord_tool::ChordAttachmentLine::DrawSpecificAttachmentLines(UpdateRectList*, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [597](../../source-files/597-BeatAttachment.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2e424` | `ftool::chord_tool::ChordAttachmentLine::DrawSpecificAttachmentLine(int, short, short, short, UpdateRectList*, bool, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [597](../../source-files/597-BeatAttachment.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:597` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/ftool/chord_tool.ChordAttachmentLine.h`.

<!-- header: ftool/chord_tool.ChordAttachmentLine.h -->
```cpp
// Draft header for `ftool::chord_tool::ChordAttachmentLine`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/B/BeatAttachmentLine.h"

namespace ftool { namespace chord_tool {
#pragma pack(push, 1)
class ChordAttachmentLine : public BeatAttachmentLine {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~ChordAttachmentLine();  // slot 0
    virtual unknown_return_t DrawSpecificAttachmentLines(UpdateRectList* a1, bool a2);  // slot 2
    virtual unknown_return_t HaveSelection();  // slot 3
    virtual unknown_return_t DrawSpecificAttachmentLine(int a1, short a2, short a3, short a4, UpdateRectList* a5, bool a6, int a7);  // slot 4
};
#pragma pack(pop)
}}
```
