# `ftool::lyric_tool::LyricDragHelper`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5, destructor 3 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 120 bytes | |
| Polymorphic | yes: vtable `0x1028f15a0`, 4 slots in its first group | decoded vtable |
| Base classes | `FinDragHelper` (public) | typeinfo |
| Functions | 6 in 1 file range | [313](../../source-files/313-LyricMouse.cpp.md) (6) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0070` | 8 | read 4×1; read 8×1; write 8×2 | 3 | `int64_t` **slot** | `field_0x0070` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ftool::lyric_tool::LyricDragHelper::~LyricDragHelper()` | [313](../../source-files/313-LyricMouse.cpp.md) |
| 1 | function `ftool::lyric_tool::LyricDragHelper::~LyricDragHelper()` | [313](../../source-files/313-LyricMouse.cpp.md) |
| 2 | function `ftool::lyric_tool::LyricDragHelper::UpdateStartDrag()` | [313](../../source-files/313-LyricMouse.cpp.md) |
| 3 | function `ftool::lyric_tool::LyricDragHelper::UpdateEndDrag()` | [313](../../source-files/313-LyricMouse.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10056d51c` | `ftool::lyric_tool::LyricDragHelper::UpdateTrackMouseCallback(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056d5c8` | `ftool::lyric_tool::LyricDragHelper::MoveSelectedLyricHandles(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x1005708b4` | `ftool::lyric_tool::LyricDragHelper::UpdateStartDrag()` | method | `unknown_return_t` **slot** | none | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100570948` | `ftool::lyric_tool::LyricDragHelper::UpdateEndDrag()` | method | `unknown_return_t` **slot** | none | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x1005709d8` | `ftool::lyric_tool::LyricDragHelper::ApplySelectedLyricOffsets()` | method | `unknown_return_t` **slot** | none | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100570bf8` | `ftool::lyric_tool::LyricDragHelper::~LyricDragHelper()` | destructor | none | none | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/ftool/lyric_tool.LyricDragHelper.h`.

<!-- header: ftool/lyric_tool.LyricDragHelper.h -->
```cpp
// Draft header for `ftool::lyric_tool::LyricDragHelper`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/F/FinDragHelper.h"

namespace ftool { namespace lyric_tool {
#pragma pack(push, 1)
class LyricDragHelper : public FinDragHelper {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0070;  // +0x70, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~LyricDragHelper();  // slot 0
    virtual unknown_return_t UpdateStartDrag();  // slot 2
    virtual unknown_return_t UpdateEndDrag();  // slot 3
    // Methods.
    unknown_return_t ApplySelectedLyricOffsets();
    unknown_return_t MoveSelectedLyricHandles(int a1, int a2);
    unknown_return_t UpdateTrackMouseCallback(int a1, int a2);
};
#pragma pack(pop)
}}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ftool::lyric_tool::LyricDragHelper, field_0x0070) == 0x70, "");
#pragma clang diagnostic pop
```
