# `ftool::EditSelectTool`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 16 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 32 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | `ftool::FinaleTool` (public) | typeinfo |
| Functions | 16 in 1 file range | [275](../../source-files/275-MMROTS.CPP.md) (16) |
| Declared in the header | 16 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0012` | 1 | read 1×13 | 10 | `uint8_t` **slot** | `field_0x0012` **slot** | observed accesses |
| `0x0013` | 1 | read 1×1; write 1×2 | 3 | `uint8_t` **slot** | `field_0x0013` **slot** | observed accesses |
| `0x0014` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0018` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004ad2d8` | `ftool::EditSelectTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [275](../../source-files/275-MMROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004ad3ec` | `ftool::EditSelectTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [275](../../source-files/275-MMROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004ad4f8` | `ftool::EditSelectTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [275](../../source-files/275-MMROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004ae1b4` | `ftool::EditSelectTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [275](../../source-files/275-MMROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004ae8d8` | `ftool::EditSelectTool::DoStackSelectionHandler(EHPOINT const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [275](../../source-files/275-MMROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004aeda4` | `ftool::EditSelectTool::DoSelectAllHandler()` | method | `unknown_return_t` **slot** | none | [275](../../source-files/275-MMROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004aee18` | `ftool::EditSelectTool::DoRegionChangePrepareHandler()` | method | `unknown_return_t` **slot** | none | [275](../../source-files/275-MMROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004aee6c` | `ftool::EditSelectTool::DoRegionChangeDoneHandler()` | method | `unknown_return_t` **slot** | none | [275](../../source-files/275-MMROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004aeed8` | `ftool::EditSelectTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [275](../../source-files/275-MMROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004aef5c` | `ftool::EditSelectTool::DoPostUpdateHandler()` | method | `unknown_return_t` **slot** | none | [275](../../source-files/275-MMROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004aefd0` | `ftool::EditSelectTool::EraseCurrentSelection()` | method | `unknown_return_t` **slot** | none | [275](../../source-files/275-MMROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004af054` | `ftool::EditSelectTool::RedrawCurrentSelection()` | method | `unknown_return_t` **slot** | none | [275](../../source-files/275-MMROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004af0c0` | `ftool::EditSelectTool::DoPostUpdateInactiveHandler()` | method | `unknown_return_t` **slot** | none | [275](../../source-files/275-MMROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004b0510` | `ftool::EditSelectTool::DoMenuHandler(TM_MENU_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [275](../../source-files/275-MMROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004b2598` | `ftool::EditSelectTool::DoAdjustMenusHandler(EMENU const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [275](../../source-files/275-MMROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004b2868` | `ftool::EditSelectTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [275](../../source-files/275-MMROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:275` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/ftool/EditSelectTool.h`.

<!-- header: ftool/EditSelectTool.h -->
```cpp
// Draft header for `ftool::EditSelectTool`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "ftool/FinaleTool.h"

namespace ftool {
#pragma pack(push, 1)
class EditSelectTool : public ftool::FinaleTool {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x000e[4];
    uint8_t field_0x0012;  // +0x12, 1 bytes, observed accesses
    uint8_t field_0x0013;  // +0x13, 1 bytes, observed accesses
    uint8_t field_0x0014;  // +0x14, 1 bytes, observed accesses
    uint8_t unknown_0x0015[3];
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    virtual ~EditSelectTool();  // polymorphic: a base in a derived class's typeinfo; its vtable is not in the binary
    // Methods.
    unknown_return_t DoAdjustMenusHandler(EMENU const& a1);
    unknown_return_t DoKeyDownHandler(TM_KEYDOWN_DATA const& a1);
    unknown_return_t DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA& a1);
    unknown_return_t DoMenuHandler(TM_MENU_DATA const& a1);
    unknown_return_t DoMouseClickHandler(TM_MOUSECLICK_DATA const& a1);
    unknown_return_t DoPostUpdateHandler();
    unknown_return_t DoPostUpdateInactiveHandler();
    unknown_return_t DoPreUpdateHandler(ftool::UPDATE_MODE a1);
    unknown_return_t DoRegionChangeDoneHandler();
    unknown_return_t DoRegionChangePrepareHandler();
    unknown_return_t DoSelectAllHandler();
    unknown_return_t DoStackSelectionHandler(EHPOINT const& a1, bool a2);
    unknown_return_t DoToolExitHandler(ftool::TOOL_INIT_MODE a1);
    unknown_return_t DoToolInitHandler(ftool::TOOL_INIT_MODE a1);
    unknown_return_t EraseCurrentSelection();
    unknown_return_t RedrawCurrentSelection();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ftool::EditSelectTool, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(ftool::EditSelectTool, field_0x0013) == 0x13, "");
static_assert(__builtin_offsetof(ftool::EditSelectTool, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(ftool::EditSelectTool, field_0x0018) == 0x18, "");
#pragma clang diagnostic pop
```
