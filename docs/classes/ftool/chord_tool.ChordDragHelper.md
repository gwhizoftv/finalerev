# `ftool::chord_tool::ChordDragHelper`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, destructor 3 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028eb3f8`, 4 slots in its first group | decoded vtable |
| Base classes | `FinDragHelper` (public) | typeinfo |
| Functions | 4 in 1 file range | [271](../../source-files/271-ChordMouse.cpp.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ftool::chord_tool::ChordDragHelper::~ChordDragHelper()` | [271](../../source-files/271-ChordMouse.cpp.md) |
| 1 | function `ftool::chord_tool::ChordDragHelper::~ChordDragHelper()` | [271](../../source-files/271-ChordMouse.cpp.md) |
| 2 | function `ftool::chord_tool::ChordDragHelper::UpdateStartDrag()` | [271](../../source-files/271-ChordMouse.cpp.md) |
| 3 | function `ftool::chord_tool::ChordDragHelper::UpdateEndDrag()` | [271](../../source-files/271-ChordMouse.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10048c738` | `ftool::chord_tool::ChordDragHelper::UpdateStartDrag()` | method | `unknown_return_t` **slot** | none | [271](../../source-files/271-ChordMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:271` |
| `0x10048c7f4` | `ftool::chord_tool::ChordDragHelper::UpdateTrackMouseCallback(EHPOINT const&, EHPOINT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [271](../../source-files/271-ChordMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:271` |
| `0x10048c89c` | `ftool::chord_tool::ChordDragHelper::UpdateEndDrag()` | method | `unknown_return_t` **slot** | none | [271](../../source-files/271-ChordMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:271` |
| `0x10048d740` | `ftool::chord_tool::ChordDragHelper::~ChordDragHelper()` | destructor | none | none | [271](../../source-files/271-ChordMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:271` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/ftool/chord_tool.ChordDragHelper.h`.

<!-- header: ftool/chord_tool.ChordDragHelper.h -->
```cpp
// Draft header for `ftool::chord_tool::ChordDragHelper`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/F/FinDragHelper.h"

namespace ftool { namespace chord_tool {
#pragma pack(push, 1)
class ChordDragHelper : public FinDragHelper {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~ChordDragHelper();  // slot 0
    virtual unknown_return_t UpdateStartDrag();  // slot 2
    virtual unknown_return_t UpdateEndDrag();  // slot 3
    // Methods.
    unknown_return_t UpdateTrackMouseCallback(EHPOINT const& a1, EHPOINT const& a2);
};
#pragma pack(pop)
}}
```
