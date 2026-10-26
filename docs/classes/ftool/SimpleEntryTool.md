# `ftool::SimpleEntryTool`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 36, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x10290b600`, 73 slots in its first group | decoded vtable |
| Base classes | `ftool::FinaleTool` (public) | typeinfo |
| Functions | 37 in 2 file ranges | [561](../../source-files/561-SEROTS.CPP.md) (36), [72](../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 37 functions; 0 commented out with a reason | |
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
| 68 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 69 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](../../source-files/002-findata.cpp.md) |
| 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](../../source-files/002-findata.cpp.md) |
| 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](../../source-files/002-findata.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `ftool::SimpleEntryTool::~SimpleEntryTool()` | destructor | none | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x100949abc` | `ftool::SimpleEntryTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [561](../../source-files/561-SEROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100949da0` | `ftool::SimpleEntryTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [561](../../source-files/561-SEROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094a010` | `ftool::SimpleEntryTool::DoAltToolInitHandler()` | method | `unknown_return_t` **slot** | none | [561](../../source-files/561-SEROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094a024` | `ftool::SimpleEntryTool::DoAltToolExitHandler()` | method | `unknown_return_t` **slot** | none | [561](../../source-files/561-SEROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094a034` | `ftool::SimpleEntryTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [561](../../source-files/561-SEROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094a86c` | `ftool::SimpleEntryTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [561](../../source-files/561-SEROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094aafc` | `ftool::SimpleEntryTool::DoUpdateBeginHandler()` | method | `unknown_return_t` **slot** | none | [561](../../source-files/561-SEROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094ab14` | `ftool::SimpleEntryTool::DoUpdateDoneHandler()` | method | `unknown_return_t` **slot** | none | [561](../../source-files/561-SEROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094abf4` | `ftool::SimpleEntryTool::DoPostUpdateHandler()` | method | `unknown_return_t` **slot** | none | [561](../../source-files/561-SEROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094b148` | `ftool::SimpleEntryTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [561](../../source-files/561-SEROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094b414` | `ftool::SimpleEntryTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [561](../../source-files/561-SEROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094b434` | `ftool::SimpleEntryTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [561](../../source-files/561-SEROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094b43c` | `ftool::SimpleEntryTool::DoLayerChangePrepareHandler(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [561](../../source-files/561-SEROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094b478` | `ftool::SimpleEntryTool::DoLayerChangeDoneHandler(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [561](../../source-files/561-SEROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094bb60` | `ftool::SimpleEntryTool::DoScrollHandler(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [561](../../source-files/561-SEROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094bb84` | `ftool::SimpleEntryTool::DoChangeViewStyleHandler(ViewStyle::Style)` | method | `unknown_return_t` **slot** | `a1` **slots** | [561](../../source-files/561-SEROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094bb98` | `ftool::SimpleEntryTool::DoMenuHandler(TM_MENU_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [561](../../source-files/561-SEROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094be2c` | `ftool::SimpleEntryTool::DoAdjustMenusHandler(EMENU const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [561](../../source-files/561-SEROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094d6a8` | `ftool::SimpleEntryTool::DoViewPercChangeDoneHandler(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [561](../../source-files/561-SEROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094d6bc` | `ftool::SimpleEntryTool::DoSelectItemHandler(edraw::HitList_Item const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [561](../../source-files/561-SEROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094d900` | `ftool::SimpleEntryTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [561](../../source-files/561-SEROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094d914` | `ftool::SimpleEntryTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [561](../../source-files/561-SEROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094ed58` | `ftool::SimpleEntryTool::DoKeyDownCommandHandler(unsigned int const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [561](../../source-files/561-SEROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094ed64` | `ftool::SimpleEntryTool::DoClickPlayPrepareHandler()` | method | `unknown_return_t` **slot** | none | [561](../../source-files/561-SEROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094edd8` | `ftool::SimpleEntryTool::DoClickPlayDoneHandler()` | method | `unknown_return_t` **slot** | none | [561](../../source-files/561-SEROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094ee4c` | `ftool::SimpleEntryTool::DoSetCursorHandler(EHPOINT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [561](../../source-files/561-SEROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094ee8c` | `ftool::SimpleEntryTool::DoMouseEnteredWindowHandler()` | method | `unknown_return_t` **slot** | none | [561](../../source-files/561-SEROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094eea0` | `ftool::SimpleEntryTool::DoMouseExitedWindowHandler()` | method | `unknown_return_t` **slot** | none | [561](../../source-files/561-SEROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094eed8` | `ftool::SimpleEntryTool::DoTimerEventHandler(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [561](../../source-files/561-SEROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100950050` | `ftool::SimpleEntryTool::DoActivateAppHandler()` | method | `unknown_return_t` **slot** | none | [561](../../source-files/561-SEROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100950088` | `ftool::SimpleEntryTool::DoDeactivateAppHandler()` | method | `unknown_return_t` **slot** | none | [561](../../source-files/561-SEROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x1009500b4` | `ftool::SimpleEntryTool::DoSelectAllHandler()` | method | `unknown_return_t` **slot** | none | [561](../../source-files/561-SEROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x1009521b4` | `ftool::SimpleEntryTool::DoPaletteClickHandler(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [561](../../source-files/561-SEROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x1009521bc` | `ftool::SimpleEntryTool::DoInitMidiHandler()` | method | `unknown_return_t` **slot** | none | [561](../../source-files/561-SEROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x1009521dc` | `ftool::SimpleEntryTool::DoExitMidiHandler()` | method | `unknown_return_t` **slot** | none | [561](../../source-files/561-SEROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x1009521fc` | `ftool::SimpleEntryTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [561](../../source-files/561-SEROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:561` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/ftool/SimpleEntryTool.h`.

<!-- header: ftool/SimpleEntryTool.h -->
```cpp
// Draft header for `ftool::SimpleEntryTool`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/V/ViewStyle.h"
#include "ftool/FinaleTool.h"

namespace ftool {
#pragma pack(push, 1)
class SimpleEntryTool : public ftool::FinaleTool {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual unknown_return_t vslot_0();  // slot 0: code shared with `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)`
    virtual unknown_return_t DoActivateAppHandler();  // slot 1
    virtual unknown_return_t DoDeactivateAppHandler();  // slot 2
    virtual unknown_return_t DoAdjustMenusHandler(EMENU const& a1);  // slot 3
    virtual unknown_return_t DoAltToolInitHandler();  // slot 4
    virtual unknown_return_t DoAltToolExitHandler();  // slot 5
    virtual unknown_return_t vslot_6();  // slot 6: code shared with `ftool::FinaleTool::DoBaselineTrackPrepareHandler()`
    virtual unknown_return_t vslot_7();  // slot 7: code shared with `ftool::FinaleTool::DoBaselineTrackDoneHandler()`
    virtual unknown_return_t vslot_8();  // slot 8: code shared with `ftool::FinaleTool::DoBuildPrepareHandler()`
    virtual unknown_return_t vslot_9();  // slot 9: code shared with `ftool::FinaleTool::DoBuildDoneHandler()`
    virtual unknown_return_t DoChangeViewStyleHandler(ViewStyle::Style a1);  // slot 10
    virtual unknown_return_t DoClickPlayPrepareHandler();  // slot 11
    virtual unknown_return_t DoClickPlayDoneHandler();  // slot 12
    virtual unknown_return_t DoToolInitHandler(ftool::TOOL_INIT_MODE a1);  // slot 13
    virtual unknown_return_t DoToolExitHandler(ftool::TOOL_INIT_MODE a1);  // slot 14
    virtual unknown_return_t DoKeyDownHandler(TM_KEYDOWN_DATA const& a1);  // slot 15
    virtual unknown_return_t vslot_16();  // slot 16: code shared with `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)`
    virtual unknown_return_t DoKeyDownCommandHandler(unsigned int const& a1);  // slot 17
    virtual unknown_return_t vslot_18();  // slot 18: code shared with `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)`
    virtual unknown_return_t DoLayerChangePrepareHandler(short a1);  // slot 19
    virtual unknown_return_t DoLayerChangeDoneHandler(short a1);  // slot 20
    virtual unknown_return_t DoMenuHandler(TM_MENU_DATA const& a1);  // slot 21
    virtual unknown_return_t DoMenuDoneHandler(TM_MENU_DATA const& a1);  // slot 22
    virtual unknown_return_t vslot_23();  // slot 23: code shared with `ftool::FinaleTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)`
    virtual unknown_return_t DoInitMidiHandler();  // slot 24
    virtual unknown_return_t DoExitMidiHandler();  // slot 25
    virtual unknown_return_t DoMouseClickHandler(TM_MOUSECLICK_DATA const& a1);  // slot 26
    virtual unknown_return_t vslot_27();  // slot 27: code shared with `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)`
    virtual unknown_return_t DoRightMouseUpHandler(TM_MOUSECLICK_DATA const& a1);  // slot 28
    virtual unknown_return_t DoMouseEnteredWindowHandler();  // slot 29
    virtual unknown_return_t DoMouseExitedWindowHandler();  // slot 30
    virtual unknown_return_t DoPaletteClickHandler(unsigned int a1);  // slot 31
    virtual unknown_return_t vslot_32();  // slot 32: code shared with `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)`
    virtual unknown_return_t DoRedoPrepareHandler(edb::DocUndoInfo const& a1);  // slot 33
    virtual unknown_return_t vslot_34();  // slot 34: code shared with `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)`
    virtual unknown_return_t vslot_35();  // slot 35: code shared with `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)`
    virtual unknown_return_t vslot_36();  // slot 36: code shared with `ftool::FinaleTool::DoRegionChangePrepareHandler()`
    virtual unknown_return_t vslot_37();  // slot 37: code shared with `ftool::FinaleTool::DoRegionChangeDoneHandler()`
    virtual unknown_return_t vslot_38();  // slot 38: code shared with `ftool::FinaleTool::DoSaveFilePrepareHandler()`
    virtual unknown_return_t DoScrollHandler(bool a1);  // slot 39
    virtual unknown_return_t DoSelectAllHandler();  // slot 40
    virtual unknown_return_t DoSelectItemHandler(edraw::HitList_Item const& a1);  // slot 41
    virtual unknown_return_t DoSelectToolSwitchHandler(edraw::HitList_Item const& a1);  // slot 42
    virtual unknown_return_t vslot_43();  // slot 43: code shared with `ftool::FinaleTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)`
    virtual unknown_return_t vslot_44();  // slot 44: code shared with `ftool::FinaleTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)`
    virtual unknown_return_t vslot_45();  // slot 45: code shared with `ftool::FinaleTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)`
    virtual unknown_return_t vslot_46();  // slot 46: code shared with `ftool::FinaleTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)`
    virtual unknown_return_t vslot_47();  // slot 47: code shared with `ftool::FinaleTool::DoDeleteHandler(edraw::HitList_Item const&)`
    virtual unknown_return_t vslot_48();  // slot 48: code shared with `ftool::FinaleTool::DoClearHandler(edraw::HitList_Item const&)`
    virtual unknown_return_t vslot_49();  // slot 49: code shared with `ftool::FinaleTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)`
    virtual unknown_return_t vslot_50();  // slot 50: code shared with `ftool::FinaleTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)`
    virtual unknown_return_t vslot_51();  // slot 51: code shared with `ftool::FinaleTool::DoWordExtDisplayInitHandler()`
    virtual unknown_return_t vslot_52();  // slot 52: code shared with `ftool::FinaleTool::DoWordExtEditInitHandler()`
    virtual unknown_return_t DoPreUpdateHandler(ftool::UPDATE_MODE a1);  // slot 53
    virtual unknown_return_t DoPostUpdateHandler();  // slot 54
    virtual unknown_return_t DoSetCursorHandler(EHPOINT const& a1);  // slot 55
    virtual unknown_return_t vslot_56();  // slot 56: code shared with `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)`
    virtual unknown_return_t DoTimerEventHandler(int a1);  // slot 57
    virtual unknown_return_t DoUndoPrepareHandler(edb::DocUndoInfo const& a1);  // slot 58
    virtual unknown_return_t vslot_59();  // slot 59: code shared with `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)`
    virtual unknown_return_t vslot_60();  // slot 60: code shared with `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)`
    virtual unknown_return_t vslot_61();  // slot 61: code shared with `ftool::FinaleTool::DoUnitsChangedHandler()`
    virtual unknown_return_t DoUpdateBeginHandler();  // slot 62
    virtual unknown_return_t DoUpdateDoneHandler();  // slot 63
    virtual unknown_return_t vslot_64();  // slot 64: code shared with `ftool::FinaleTool::DoPostUpdateInactiveHandler()`
    virtual unknown_return_t vslot_65();  // slot 65: code shared with `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)`
    virtual unknown_return_t DoViewPercChangeDoneHandler(short a1);  // slot 66
    virtual unknown_return_t vslot_67();  // slot 67: code shared with `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)`
    virtual ~SimpleEntryTool();  // slot 68
    virtual unknown_return_t vslot_70();  // slot 70: code shared with `ftool::FinaleTool::HasOpenEditText() const`
    virtual unknown_return_t vslot_71();  // slot 71: code shared with `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const`
    virtual unknown_return_t vslot_72();  // slot 72: code shared with `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const`
};
#pragma pack(pop)
}
```
