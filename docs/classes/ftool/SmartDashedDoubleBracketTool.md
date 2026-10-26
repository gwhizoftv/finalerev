# `ftool::SmartDashedDoubleBracketTool`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028c7d80`, 73 slots in its first group | decoded vtable |
| Base classes | `ftool::SmartShapesTool` (public) | typeinfo |
| Functions | 1 in 1 file range | [2](../../source-files/002-findata.cpp.md) (1) |
| Declared in the header | 1 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](../../source-files/475-ToolManager.cpp.md) |
| 1 | function `ftool::FinaleTool::DoActivateAppHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 2 | function `ftool::FinaleTool::DoDeactivateAppHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 3 | function `ftool::SmartShapesTool::DoAdjustMenusHandler(EMENU const&)` | [129](../../source-files/129-SMRTROTS.CPP.md) |
| 4 | function `ftool::FinaleTool::DoAltToolInitHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 5 | function `ftool::FinaleTool::DoAltToolExitHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 10 | function `ftool::FinaleTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [2](../../source-files/002-findata.cpp.md) |
| 11 | function `ftool::FinaleTool::DoClickPlayPrepareHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 12 | function `ftool::FinaleTool::DoClickPlayDoneHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 13 | function `ftool::SmartShapesTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [129](../../source-files/129-SMRTROTS.CPP.md) |
| 14 | function `ftool::SmartShapesTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [129](../../source-files/129-SMRTROTS.CPP.md) |
| 15 | function `ftool::SmartShapesTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [129](../../source-files/129-SMRTROTS.CPP.md) |
| 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](../../source-files/002-findata.cpp.md) |
| 17 | function `ftool::FinaleTool::DoKeyDownCommandHandler(unsigned int const&)` | [2](../../source-files/002-findata.cpp.md) |
| 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](../../source-files/002-findata.cpp.md) |
| 19 | function `ftool::FinaleTool::DoLayerChangePrepareHandler(short)` | [2](../../source-files/002-findata.cpp.md) |
| 20 | function `ftool::FinaleTool::DoLayerChangeDoneHandler(short)` | [2](../../source-files/002-findata.cpp.md) |
| 21 | function `ftool::SmartShapesTool::DoMenuHandler(TM_MENU_DATA const&)` | [129](../../source-files/129-SMRTROTS.CPP.md) |
| 22 | function `ftool::FinaleTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [2](../../source-files/002-findata.cpp.md) |
| 23 | function `ftool::SmartShapesTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [129](../../source-files/129-SMRTROTS.CPP.md) |
| 24 | function `ftool::FinaleTool::DoInitMidiHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 25 | function `ftool::FinaleTool::DoExitMidiHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 26 | function `ftool::SmartShapesTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [129](../../source-files/129-SMRTROTS.CPP.md) |
| 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](../../source-files/002-findata.cpp.md) |
| 28 | function `ftool::SmartShapesTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [129](../../source-files/129-SMRTROTS.CPP.md) |
| 29 | function `ftool::FinaleTool::DoMouseEnteredWindowHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 30 | function `ftool::FinaleTool::DoMouseExitedWindowHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 31 | function `ftool::SmartShapesTool::DoPaletteClickHandler(unsigned int)` | [129](../../source-files/129-SMRTROTS.CPP.md) |
| 32 | function `ftool::SmartShapesTool::DoPaletteDoubleClickHandler(unsigned int)` | [129](../../source-files/129-SMRTROTS.CPP.md) |
| 33 | function `ftool::FinaleTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [2](../../source-files/002-findata.cpp.md) |
| 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](../../source-files/002-findata.cpp.md) |
| 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](../../source-files/002-findata.cpp.md) |
| 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 39 | function `ftool::FinaleTool::DoScrollHandler(bool)` | [2](../../source-files/002-findata.cpp.md) |
| 40 | function `ftool::SmartShapesTool::DoSelectAllHandler()` | [129](../../source-files/129-SMRTROTS.CPP.md) |
| 41 | function `ftool::SmartShapesTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [129](../../source-files/129-SMRTROTS.CPP.md) |
| 42 | function `ftool::FinaleTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [2](../../source-files/002-findata.cpp.md) |
| 43 | function `ftool::SmartShapesTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [129](../../source-files/129-SMRTROTS.CPP.md) |
| 44 | function `ftool::SmartShapesTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [129](../../source-files/129-SMRTROTS.CPP.md) |
| 45 | function `ftool::SmartShapesTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [129](../../source-files/129-SMRTROTS.CPP.md) |
| 46 | function `ftool::SmartShapesTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [129](../../source-files/129-SMRTROTS.CPP.md) |
| 47 | function `ftool::SmartShapesTool::DoDeleteHandler(edraw::HitList_Item const&)` | [129](../../source-files/129-SMRTROTS.CPP.md) |
| 48 | function `ftool::SmartShapesTool::DoClearHandler(edraw::HitList_Item const&)` | [129](../../source-files/129-SMRTROTS.CPP.md) |
| 49 | function `ftool::SmartShapesTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [129](../../source-files/129-SMRTROTS.CPP.md) |
| 50 | function `ftool::SmartShapesTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [129](../../source-files/129-SMRTROTS.CPP.md) |
| 51 | function `ftool::SmartShapesTool::DoWordExtDisplayInitHandler()` | [129](../../source-files/129-SMRTROTS.CPP.md) |
| 52 | function `ftool::SmartShapesTool::DoWordExtEditInitHandler()` | [129](../../source-files/129-SMRTROTS.CPP.md) |
| 53 | function `ftool::SmartShapesTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [129](../../source-files/129-SMRTROTS.CPP.md) |
| 54 | function `ftool::SmartShapesTool::DoPostUpdateHandler()` | [129](../../source-files/129-SMRTROTS.CPP.md) |
| 55 | function `ftool::SmartShapesTool::DoSetCursorHandler(EHPOINT const&)` | [129](../../source-files/129-SMRTROTS.CPP.md) |
| 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](../../source-files/002-findata.cpp.md) |
| 57 | function `ftool::FinaleTool::DoTimerEventHandler(int)` | [2](../../source-files/002-findata.cpp.md) |
| 58 | function `ftool::FinaleTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [2](../../source-files/002-findata.cpp.md) |
| 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](../../source-files/002-findata.cpp.md) |
| 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](../../source-files/002-findata.cpp.md) |
| 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 62 | function `ftool::SmartShapesTool::DoUpdateBeginHandler()` | [129](../../source-files/129-SMRTROTS.CPP.md) |
| 63 | function `ftool::SmartShapesTool::DoUpdateDoneHandler()` | [129](../../source-files/129-SMRTROTS.CPP.md) |
| 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](../../source-files/002-findata.cpp.md) |
| 66 | function `ftool::SmartShapesTool::DoViewPercChangeDoneHandler(short)` | [129](../../source-files/129-SMRTROTS.CPP.md) |
| 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](../../source-files/002-findata.cpp.md) |
| 68 | function `ftool::SmartDashedDoubleBracketTool::~SmartDashedDoubleBracketTool()` | [2](../../source-files/002-findata.cpp.md) |
| 69 | function `ftool::SmartDashedDoubleBracketTool::~SmartDashedDoubleBracketTool()` | [2](../../source-files/002-findata.cpp.md) |
| 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](../../source-files/002-findata.cpp.md) |
| 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](../../source-files/002-findata.cpp.md) |
| 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](../../source-files/002-findata.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10000f294` | `ftool::SmartDashedDoubleBracketTool::~SmartDashedDoubleBracketTool()` | destructor | none | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/ftool/SmartDashedDoubleBracketTool.h`.

<!-- header: ftool/SmartDashedDoubleBracketTool.h -->
```cpp
// Draft header for `ftool::SmartDashedDoubleBracketTool`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "ftool/SmartShapesTool.h"

namespace ftool {
#pragma pack(push, 1)
class SmartDashedDoubleBracketTool : public ftool::SmartShapesTool {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~SmartDashedDoubleBracketTool();  // slot 68
};
#pragma pack(pop)
}
```
