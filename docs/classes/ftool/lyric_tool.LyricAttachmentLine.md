# `ftool::lyric_tool::LyricAttachmentLine`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x10290f3b8`, 4 slots in its first group | decoded vtable |
| Base classes | `AttachmentLine` (public) | typeinfo |
| Functions | 6 in 2 file ranges | [597](../../source-files/597-BeatAttachment.cpp.md) (5), [72](../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `ftool::lyric_tool::LyricAttachmentLine::DrawSpecificAttachmentLines(UpdateRectList*, bool)` | [597](../../source-files/597-BeatAttachment.cpp.md) |
| 3 | function `ftool::lyric_tool::LyricAttachmentLine::HaveSelection()` | [597](../../source-files/597-BeatAttachment.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `ftool::lyric_tool::LyricAttachmentLine::~LyricAttachmentLine()` | destructor | none | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x100a2dd54` | `ftool::lyric_tool::LyricAttachmentLine::DrawAndUpdateAttachmentLine(edraw::IMTREPORT const&, edraw::ENTREPORT const&, int, int, bool, UpdateRectList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [597](../../source-files/597-BeatAttachment.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2e08c` | `ftool::lyric_tool::LyricAttachmentLine::HaveSelection()` | method | `unknown_return_t` **slot** | none | [597](../../source-files/597-BeatAttachment.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2e0b4` | `ftool::lyric_tool::LyricAttachmentLine::DrawSpecificAttachmentLines(UpdateRectList*, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [597](../../source-files/597-BeatAttachment.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2e180` | `ftool::lyric_tool::LyricAttachmentLine::DoDrawAttachmentLine(UpdateRectList*, bool, short, short, int, short, short, HPOINT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [597](../../source-files/597-BeatAttachment.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2e1ac` | `ftool::lyric_tool::LyricAttachmentLine::DrawSpecificAttachmentLine(short, short, int, short, short, HPOINT const&, UpdateRectList*, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [597](../../source-files/597-BeatAttachment.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:597` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/ftool/lyric_tool.LyricAttachmentLine.h`.

<!-- header: ftool/lyric_tool.LyricAttachmentLine.h -->
```cpp
// Draft header for `ftool::lyric_tool::LyricAttachmentLine`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/A/AttachmentLine.h"

namespace ftool { namespace lyric_tool {
#pragma pack(push, 1)
class LyricAttachmentLine : public AttachmentLine {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~LyricAttachmentLine();  // slot 0
    virtual unknown_return_t DrawSpecificAttachmentLines(UpdateRectList* a1, bool a2);  // slot 2
    virtual unknown_return_t HaveSelection();  // slot 3
    // Methods.
    unknown_return_t DoDrawAttachmentLine(UpdateRectList* a1, bool a2, short a3, short a4, int a5, short a6, short a7, HPOINT const& a8);
    unknown_return_t DrawAndUpdateAttachmentLine(edraw::IMTREPORT const& a1, edraw::ENTREPORT const& a2, int a3, int a4, bool a5, UpdateRectList* a6);
    unknown_return_t DrawSpecificAttachmentLine(short a1, short a2, int a3, short a4, short a5, HPOINT const& a6, UpdateRectList* a7, bool a8);
};
#pragma pack(pop)
}}
```
