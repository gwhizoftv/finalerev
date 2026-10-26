# `ftool::TupletDragHelper`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 3 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x102906680`, 4 slots in its first group | decoded vtable |
| Base classes | `FinDragHelper` (public) | typeinfo |
| Functions | 5 in 1 file range | [536](../../source-files/536-TPROTS.CPP.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ftool::TupletDragHelper::~TupletDragHelper()` | [536](../../source-files/536-TPROTS.CPP.md) |
| 1 | function `ftool::TupletDragHelper::~TupletDragHelper()` | [536](../../source-files/536-TPROTS.CPP.md) |
| 2 | function `ftool::TupletDragHelper::UpdateStartDrag()` | [536](../../source-files/536-TPROTS.CPP.md) |
| 3 | function `ftool::TupletDragHelper::UpdateEndDrag()` | [536](../../source-files/536-TPROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1008c1040` | `ftool::TupletDragHelper::UpdateTrackMouseCallback(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [536](../../source-files/536-TPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c1fb4` | `ftool::TupletDragHelper::UpdateStartDrag()` | method | `unknown_return_t` **slot** | none | [536](../../source-files/536-TPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c206c` | `ftool::TupletDragHelper::DrawTuplet(UpdateRectList&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [536](../../source-files/536-TPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c284c` | `ftool::TupletDragHelper::UpdateEndDrag()` | method | `unknown_return_t` **slot** | none | [536](../../source-files/536-TPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c2de8` | `ftool::TupletDragHelper::~TupletDragHelper()` | destructor | none | none | [536](../../source-files/536-TPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:536` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/ftool/TupletDragHelper.h`.

<!-- header: ftool/TupletDragHelper.h -->
```cpp
// Draft header for `ftool::TupletDragHelper`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/F/FinDragHelper.h"

namespace ftool {
#pragma pack(push, 1)
class TupletDragHelper : public FinDragHelper {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~TupletDragHelper();  // slot 0
    virtual unknown_return_t UpdateStartDrag();  // slot 2
    virtual unknown_return_t UpdateEndDrag();  // slot 3
    // Methods.
    unknown_return_t DrawTuplet(UpdateRectList& a1, bool a2);
    unknown_return_t UpdateTrackMouseCallback(int a1, int a2);
};
#pragma pack(pop)
}
```
