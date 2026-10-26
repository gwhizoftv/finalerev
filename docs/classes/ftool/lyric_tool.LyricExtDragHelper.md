# `ftool::lyric_tool::LyricExtDragHelper`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028f14c8`, 4 slots in its first group | decoded vtable |
| Base classes | `FinDragHelper` (public) | typeinfo |
| Functions | 5 in 1 file range | [313](../../source-files/313-LyricMouse.cpp.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ftool::lyric_tool::LyricExtDragHelper::~LyricExtDragHelper()` | [313](../../source-files/313-LyricMouse.cpp.md) |
| 1 | function `ftool::lyric_tool::LyricExtDragHelper::~LyricExtDragHelper()` | [313](../../source-files/313-LyricMouse.cpp.md) |
| 2 | function `ftool::lyric_tool::LyricExtDragHelper::UpdateStartDrag()` | [313](../../source-files/313-LyricMouse.cpp.md) |
| 3 | function `ftool::lyric_tool::LyricExtDragHelper::UpdateEndDrag()` | [313](../../source-files/313-LyricMouse.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10056dd68` | `ftool::lyric_tool::LyricExtDragHelper::UpdateTrackMouseCallback(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056ddb8` | `ftool::lyric_tool::LyricExtDragHelper::MoveSelectedLyricExtHandles(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100570460` | `ftool::lyric_tool::LyricExtDragHelper::~LyricExtDragHelper()` | destructor | none | none | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100570500` | `ftool::lyric_tool::LyricExtDragHelper::UpdateStartDrag()` | method | `unknown_return_t` **slot** | none | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100570544` | `ftool::lyric_tool::LyricExtDragHelper::UpdateEndDrag()` | method | `unknown_return_t` **slot** | none | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/ftool/lyric_tool.LyricExtDragHelper.h`.

<!-- header: ftool/lyric_tool.LyricExtDragHelper.h -->
```cpp
// Draft header for `ftool::lyric_tool::LyricExtDragHelper`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/F/FinDragHelper.h"

namespace ftool { namespace lyric_tool {
#pragma pack(push, 1)
class LyricExtDragHelper : public FinDragHelper {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~LyricExtDragHelper();  // slot 0
    virtual unknown_return_t UpdateStartDrag();  // slot 2
    virtual unknown_return_t UpdateEndDrag();  // slot 3
    // Methods.
    unknown_return_t MoveSelectedLyricExtHandles(int a1);
    unknown_return_t UpdateTrackMouseCallback(int a1);
};
#pragma pack(pop)
}}
```
