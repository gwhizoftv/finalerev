# `AttachmentLine`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 7 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | none | typeinfo |
| Functions | 7 in 1 file range | [597](../../../source-files/597-BeatAttachment.cpp.md) (7) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100a2d89c` | `AttachmentLine::DoShiftSelect(DeprecatedSelectionHandle&, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [597](../../../source-files/597-BeatAttachment.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2d8ec` | `AttachmentLine::DrawAttachmentLines(UpdateRectList*, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [597](../../../source-files/597-BeatAttachment.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2d944` | `AttachmentLine::StartAttachmentLines()` | method | `unknown_return_t` **slot** | none | [597](../../../source-files/597-BeatAttachment.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2d9f0` | `AttachmentLine::EndAttachmentLines()` | method | `unknown_return_t` **slot** | none | [597](../../../source-files/597-BeatAttachment.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2da30` | `AttachmentLine::ClearSelection(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [597](../../../source-files/597-BeatAttachment.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2da38` | `AttachmentLine::DragSelect(EWND, TM_MOUSECLICK_DATA const&, EHRECT*, bool*, ECNTL)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [597](../../../source-files/597-BeatAttachment.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2dac8` | `AttachmentLine::UpdateAttachmentRect(UpdateRectList*, int, int, double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [597](../../../source-files/597-BeatAttachment.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:597` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/AttachmentLine.h`.

<!-- header: global/A/AttachmentLine.h -->
```cpp
// Draft header for `AttachmentLine`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class AttachmentLine {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    virtual ~AttachmentLine();  // polymorphic: a base in a derived class's typeinfo; its vtable is not in the binary
    // Methods.
    unknown_return_t ClearSelection(bool a1);
    unknown_return_t DoShiftSelect(DeprecatedSelectionHandle& a1, bool a2, bool a3);
    unknown_return_t DragSelect(EWND a1, TM_MOUSECLICK_DATA const& a2, EHRECT* a3, bool* a4, ECNTL a5);
    unknown_return_t DrawAttachmentLines(UpdateRectList* a1, bool a2);
    unknown_return_t EndAttachmentLines();
    unknown_return_t StartAttachmentLines();
    unknown_return_t UpdateAttachmentRect(UpdateRectList* a1, int a2, int a3, double a4, double a5);
};
#pragma pack(pop)
```
