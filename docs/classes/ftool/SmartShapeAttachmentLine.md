# `ftool::SmartShapeAttachmentLine`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x10290f368`, 5 slots in its first group | decoded vtable |
| Base classes | `BeatAttachmentLine` (public) | typeinfo |
| Functions | 6 in 2 file ranges | [597](../../source-files/597-BeatAttachment.cpp.md) (5), [129](../../source-files/129-SMRTROTS.CPP.md) (1) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ftool::SmartShapeAttachmentLine::~SmartShapeAttachmentLine()` | [129](../../source-files/129-SMRTROTS.CPP.md) |
| 1 | function `ftool::SmartShapeAttachmentLine::~SmartShapeAttachmentLine()` | [597](../../source-files/597-BeatAttachment.cpp.md) |
| 2 | function `ftool::SmartShapeAttachmentLine::DrawSpecificAttachmentLines(UpdateRectList*, bool)` | [597](../../source-files/597-BeatAttachment.cpp.md) |
| 3 | function `ftool::SmartShapeAttachmentLine::HaveSelection()` | [597](../../source-files/597-BeatAttachment.cpp.md) |
| 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1002493f0` | `ftool::SmartShapeAttachmentLine::~SmartShapeAttachmentLine()` | destructor | none | none | [129](../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100a2eacc` | `ftool::SmartShapeAttachmentLine::HaveSelection()` | method | `unknown_return_t` **slot** | none | [597](../../source-files/597-BeatAttachment.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2eaf4` | `ftool::SmartShapeAttachmentLine::DrawSpecificAttachmentLines(UpdateRectList*, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [597](../../source-files/597-BeatAttachment.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2ebd0` | `ftool::SmartShapeAttachmentLine::DrawSmartShapeAttachmentLines(short, short, UpdateRectList*, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [597](../../source-files/597-BeatAttachment.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2eca8` | `ftool::SmartShapeAttachmentLine::DrawAttachmentLine(SmartShape const&, unsigned short, short, bool, UpdateRectList*, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [597](../../source-files/597-BeatAttachment.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2f03c` | `ftool::SmartShapeAttachmentLine::DrawSmartShapeAttachmentLines(SELTABLE const&, UpdateRectList*, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [597](../../source-files/597-BeatAttachment.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:597` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/ftool/SmartShapeAttachmentLine.h`.

<!-- header: ftool/SmartShapeAttachmentLine.h -->
```cpp
// Draft header for `ftool::SmartShapeAttachmentLine`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/B/BeatAttachmentLine.h"

namespace ftool {
#pragma pack(push, 1)
class SmartShapeAttachmentLine : public BeatAttachmentLine {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~SmartShapeAttachmentLine();  // slot 0
    virtual unknown_return_t DrawSpecificAttachmentLines(UpdateRectList* a1, bool a2);  // slot 2
    virtual unknown_return_t HaveSelection();  // slot 3
    virtual unknown_return_t vslot_4();  // slot 4: code shared with `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()`
    // Methods.
    unknown_return_t DrawAttachmentLine(SmartShape const& a1, unsigned short a2, short a3, bool a4, UpdateRectList* a5, bool a6);
    unknown_return_t DrawSmartShapeAttachmentLines(SELTABLE const& a1, UpdateRectList* a2, bool a3);
    unknown_return_t DrawSmartShapeAttachmentLines(short a1, short a2, UpdateRectList* a3, bool a4);
};
#pragma pack(pop)
}
```
