# `ftool::SimpleDoubleWholeNoteTool`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028c2f80`, 73 slots in its first group | decoded vtable |
| Base classes | `ftool::SimpleEntryTool` (public) | typeinfo |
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
| 1 | function `ftool::SimpleEntryTool::DoActivateAppHandler()` | [561](../../source-files/561-SEROTS.CPP.md) |
| 2 | function `ftool::SimpleEntryTool::DoDeactivateAppHandler()` | [561](../../source-files/561-SEROTS.CPP.md) |
| 3 | function `ftool::SimpleEntryTool::DoAdjustMenusHandler(EMENU const&)` | [561](../../source-files/561-SEROTS.CPP.md) |
| 4 | function `ftool::SimpleEntryTool::DoAltToolInitHandler()` | [561](../../source-files/561-SEROTS.CPP.md) |
| 5 | function `ftool::SimpleEntryTool::DoAltToolExitHandler()` | [561](../../source-files/561-SEROTS.CPP.md) |
| 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 10 | function `ftool::SimpleEntryTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [561](../../source-files/561-SEROTS.CPP.md) |
| 11 | function `ftool::SimpleEntryTool::DoClickPlayPrepareHandler()` | [561](../../source-files/561-SEROTS.CPP.md) |
| 12 | function `ftool::SimpleEntryTool::DoClickPlayDoneHandler()` | [561](../../source-files/561-SEROTS.CPP.md) |
| 13 | function `ftool::SimpleEntryTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [561](../../source-files/561-SEROTS.CPP.md) |
| 14 | function `ftool::SimpleEntryTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [561](../../source-files/561-SEROTS.CPP.md) |
| 15 | function `ftool::SimpleEntryTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [561](../../source-files/561-SEROTS.CPP.md) |
| 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](../../source-files/002-findata.cpp.md) |
| 17 | function `ftool::SimpleEntryTool::DoKeyDownCommandHandler(unsigned int const&)` | [561](../../source-files/561-SEROTS.CPP.md) |
| 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](../../source-files/002-findata.cpp.md) |
| 19 | function `ftool::SimpleEntryTool::DoLayerChangePrepareHandler(short)` | [561](../../source-files/561-SEROTS.CPP.md) |
| 20 | function `ftool::SimpleEntryTool::DoLayerChangeDoneHandler(short)` | [561](../../source-files/561-SEROTS.CPP.md) |
| 21 | function `ftool::SimpleEntryTool::DoMenuHandler(TM_MENU_DATA const&)` | [561](../../source-files/561-SEROTS.CPP.md) |
| 22 | function `ftool::SimpleEntryTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [561](../../source-files/561-SEROTS.CPP.md) |
| 23 | function `ftool::FinaleTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [2](../../source-files/002-findata.cpp.md) |
| 24 | function `ftool::SimpleEntryTool::DoInitMidiHandler()` | [561](../../source-files/561-SEROTS.CPP.md) |
| 25 | function `ftool::SimpleEntryTool::DoExitMidiHandler()` | [561](../../source-files/561-SEROTS.CPP.md) |
| 26 | function `ftool::SimpleEntryTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [561](../../source-files/561-SEROTS.CPP.md) |
| 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](../../source-files/002-findata.cpp.md) |
| 28 | function `ftool::SimpleEntryTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [561](../../source-files/561-SEROTS.CPP.md) |
| 29 | function `ftool::SimpleEntryTool::DoMouseEnteredWindowHandler()` | [561](../../source-files/561-SEROTS.CPP.md) |
| 30 | function `ftool::SimpleEntryTool::DoMouseExitedWindowHandler()` | [561](../../source-files/561-SEROTS.CPP.md) |
| 31 | function `ftool::SimpleEntryTool::DoPaletteClickHandler(unsigned int)` | [561](../../source-files/561-SEROTS.CPP.md) |
| 32 | function `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)` | [2](../../source-files/002-findata.cpp.md) |
| 33 | function `ftool::SimpleEntryTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [561](../../source-files/561-SEROTS.CPP.md) |
| 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](../../source-files/002-findata.cpp.md) |
| 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](../../source-files/002-findata.cpp.md) |
| 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 39 | function `ftool::SimpleEntryTool::DoScrollHandler(bool)` | [561](../../source-files/561-SEROTS.CPP.md) |
| 40 | function `ftool::SimpleEntryTool::DoSelectAllHandler()` | [561](../../source-files/561-SEROTS.CPP.md) |
| 41 | function `ftool::SimpleEntryTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [561](../../source-files/561-SEROTS.CPP.md) |
| 42 | function `ftool::SimpleEntryTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [561](../../source-files/561-SEROTS.CPP.md) |
| 43 | function `ftool::FinaleTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [2](../../source-files/002-findata.cpp.md) |
| 44 | function `ftool::FinaleTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [2](../../source-files/002-findata.cpp.md) |
| 45 | function `ftool::FinaleTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [2](../../source-files/002-findata.cpp.md) |
| 46 | function `ftool::FinaleTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [2](../../source-files/002-findata.cpp.md) |
| 47 | function `ftool::FinaleTool::DoDeleteHandler(edraw::HitList_Item const&)` | [2](../../source-files/002-findata.cpp.md) |
| 48 | function `ftool::FinaleTool::DoClearHandler(edraw::HitList_Item const&)` | [2](../../source-files/002-findata.cpp.md) |
| 49 | function `ftool::FinaleTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [2](../../source-files/002-findata.cpp.md) |
| 50 | function `ftool::FinaleTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [2](../../source-files/002-findata.cpp.md) |
| 51 | function `ftool::FinaleTool::DoWordExtDisplayInitHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 52 | function `ftool::FinaleTool::DoWordExtEditInitHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 53 | function `ftool::SimpleEntryTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [561](../../source-files/561-SEROTS.CPP.md) |
| 54 | function `ftool::SimpleEntryTool::DoPostUpdateHandler()` | [561](../../source-files/561-SEROTS.CPP.md) |
| 55 | function `ftool::SimpleEntryTool::DoSetCursorHandler(EHPOINT const&)` | [561](../../source-files/561-SEROTS.CPP.md) |
| 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](../../source-files/002-findata.cpp.md) |
| 57 | function `ftool::SimpleEntryTool::DoTimerEventHandler(int)` | [561](../../source-files/561-SEROTS.CPP.md) |
| 58 | function `ftool::SimpleEntryTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [561](../../source-files/561-SEROTS.CPP.md) |
| 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](../../source-files/002-findata.cpp.md) |
| 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](../../source-files/002-findata.cpp.md) |
| 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 62 | function `ftool::SimpleEntryTool::DoUpdateBeginHandler()` | [561](../../source-files/561-SEROTS.CPP.md) |
| 63 | function `ftool::SimpleEntryTool::DoUpdateDoneHandler()` | [561](../../source-files/561-SEROTS.CPP.md) |
| 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](../../source-files/002-findata.cpp.md) |
| 66 | function `ftool::SimpleEntryTool::DoViewPercChangeDoneHandler(short)` | [561](../../source-files/561-SEROTS.CPP.md) |
| 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](../../source-files/002-findata.cpp.md) |
| 68 | function `ftool::SimpleDoubleWholeNoteTool::~SimpleDoubleWholeNoteTool()` | [2](../../source-files/002-findata.cpp.md) |
| 69 | function `ftool::SimpleDoubleWholeNoteTool::~SimpleDoubleWholeNoteTool()` | [2](../../source-files/002-findata.cpp.md) |
| 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](../../source-files/002-findata.cpp.md) |
| 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](../../source-files/002-findata.cpp.md) |
| 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](../../source-files/002-findata.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10000f314` | `ftool::SimpleDoubleWholeNoteTool::~SimpleDoubleWholeNoteTool()` | destructor | none | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/ftool/SimpleDoubleWholeNoteTool.h`.

<!-- header: ftool/SimpleDoubleWholeNoteTool.h -->
```cpp
// Draft header for `ftool::SimpleDoubleWholeNoteTool`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "ftool/SimpleEntryTool.h"

namespace ftool {
#pragma pack(push, 1)
class SimpleDoubleWholeNoteTool : public ftool::SimpleEntryTool {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~SimpleDoubleWholeNoteTool();  // slot 68
};
#pragma pack(pop)
}
```
