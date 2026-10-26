# `ftool::PageLayoutTool`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 14, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028f4f88`, 73 slots in its first group | decoded vtable |
| Base classes | `ftool::FinaleTool` (public) | typeinfo |
| Functions | 15 in 2 file ranges | [362](../../source-files/362-PageLayoutTool.cpp.md) (14), [72](../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 15 functions; 0 commented out with a reason | |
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
| 3 | function `ftool::PageLayoutTool::DoAdjustMenusHandler(EMENU const&)` | [362](../../source-files/362-PageLayoutTool.cpp.md) |
| 4 | function `ftool::PageLayoutTool::DoAltToolInitHandler()` | [362](../../source-files/362-PageLayoutTool.cpp.md) |
| 5 | function `ftool::PageLayoutTool::DoAltToolExitHandler()` | [362](../../source-files/362-PageLayoutTool.cpp.md) |
| 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 10 | function `ftool::FinaleTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [2](../../source-files/002-findata.cpp.md) |
| 11 | function `ftool::FinaleTool::DoClickPlayPrepareHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 12 | function `ftool::FinaleTool::DoClickPlayDoneHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 13 | function `ftool::PageLayoutTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [362](../../source-files/362-PageLayoutTool.cpp.md) |
| 14 | function `ftool::PageLayoutTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [362](../../source-files/362-PageLayoutTool.cpp.md) |
| 15 | function `ftool::PageLayoutTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [362](../../source-files/362-PageLayoutTool.cpp.md) |
| 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](../../source-files/002-findata.cpp.md) |
| 17 | function `ftool::FinaleTool::DoKeyDownCommandHandler(unsigned int const&)` | [2](../../source-files/002-findata.cpp.md) |
| 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](../../source-files/002-findata.cpp.md) |
| 19 | function `ftool::FinaleTool::DoLayerChangePrepareHandler(short)` | [2](../../source-files/002-findata.cpp.md) |
| 20 | function `ftool::FinaleTool::DoLayerChangeDoneHandler(short)` | [2](../../source-files/002-findata.cpp.md) |
| 21 | function `ftool::PageLayoutTool::DoMenuHandler(TM_MENU_DATA const&)` | [362](../../source-files/362-PageLayoutTool.cpp.md) |
| 22 | function `ftool::FinaleTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [2](../../source-files/002-findata.cpp.md) |
| 23 | function `ftool::PageLayoutTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [362](../../source-files/362-PageLayoutTool.cpp.md) |
| 24 | function `ftool::FinaleTool::DoInitMidiHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 25 | function `ftool::FinaleTool::DoExitMidiHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 26 | function `ftool::PageLayoutTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [362](../../source-files/362-PageLayoutTool.cpp.md) |
| 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](../../source-files/002-findata.cpp.md) |
| 28 | function `ftool::PageLayoutTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [362](../../source-files/362-PageLayoutTool.cpp.md) |
| 29 | function `ftool::FinaleTool::DoMouseEnteredWindowHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 30 | function `ftool::FinaleTool::DoMouseExitedWindowHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 31 | function `ftool::FinaleTool::DoPaletteClickHandler(unsigned int)` | [2](../../source-files/002-findata.cpp.md) |
| 32 | function `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)` | [2](../../source-files/002-findata.cpp.md) |
| 33 | function `ftool::FinaleTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [2](../../source-files/002-findata.cpp.md) |
| 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](../../source-files/002-findata.cpp.md) |
| 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](../../source-files/002-findata.cpp.md) |
| 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 39 | function `ftool::FinaleTool::DoScrollHandler(bool)` | [2](../../source-files/002-findata.cpp.md) |
| 40 | function `ftool::FinaleTool::DoSelectAllHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 41 | function `ftool::FinaleTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [2](../../source-files/002-findata.cpp.md) |
| 42 | function `ftool::FinaleTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [2](../../source-files/002-findata.cpp.md) |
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
| 53 | function `ftool::FinaleTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [2](../../source-files/002-findata.cpp.md) |
| 54 | function `ftool::FinaleTool::DoPostUpdateHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 55 | function `ftool::FinaleTool::DoSetCursorHandler(EHPOINT const&)` | [2](../../source-files/002-findata.cpp.md) |
| 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](../../source-files/002-findata.cpp.md) |
| 57 | function `ftool::FinaleTool::DoTimerEventHandler(int)` | [2](../../source-files/002-findata.cpp.md) |
| 58 | function `ftool::FinaleTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [2](../../source-files/002-findata.cpp.md) |
| 59 | function `ftool::PageLayoutTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [362](../../source-files/362-PageLayoutTool.cpp.md) |
| 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](../../source-files/002-findata.cpp.md) |
| 61 | function `ftool::PageLayoutTool::DoUnitsChangedHandler()` | [362](../../source-files/362-PageLayoutTool.cpp.md) |
| 62 | function `ftool::FinaleTool::DoUpdateBeginHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 63 | function `ftool::PageLayoutTool::DoUpdateDoneHandler()` | [362](../../source-files/362-PageLayoutTool.cpp.md) |
| 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](../../source-files/002-findata.cpp.md) |
| 66 | function `ftool::PageLayoutTool::DoViewPercChangeDoneHandler(short)` | [362](../../source-files/362-PageLayoutTool.cpp.md) |
| 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](../../source-files/002-findata.cpp.md) |
| 68 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 69 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](../../source-files/002-findata.cpp.md) |
| 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](../../source-files/002-findata.cpp.md) |
| 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](../../source-files/002-findata.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `ftool::PageLayoutTool::~PageLayoutTool()` | destructor | none | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10062ef5c` | `ftool::PageLayoutTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [362](../../source-files/362-PageLayoutTool.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x10062f274` | `ftool::PageLayoutTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [362](../../source-files/362-PageLayoutTool.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x10062f884` | `ftool::PageLayoutTool::DoMenuHandler(TM_MENU_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [362](../../source-files/362-PageLayoutTool.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x100630724` | `ftool::PageLayoutTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [362](../../source-files/362-PageLayoutTool.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x1006308a4` | `ftool::PageLayoutTool::DoUpdateDoneHandler()` | method | `unknown_return_t` **slot** | none | [362](../../source-files/362-PageLayoutTool.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x1006308d4` | `ftool::PageLayoutTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [362](../../source-files/362-PageLayoutTool.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x100630cc4` | `ftool::PageLayoutTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [362](../../source-files/362-PageLayoutTool.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x10063112c` | `ftool::PageLayoutTool::DoAdjustMenusHandler(EMENU const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [362](../../source-files/362-PageLayoutTool.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x10063163c` | `ftool::PageLayoutTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [362](../../source-files/362-PageLayoutTool.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x100631664` | `ftool::PageLayoutTool::DoAltToolInitHandler()` | method | `unknown_return_t` **slot** | none | [362](../../source-files/362-PageLayoutTool.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x100631678` | `ftool::PageLayoutTool::DoAltToolExitHandler()` | method | `unknown_return_t` **slot** | none | [362](../../source-files/362-PageLayoutTool.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x100631688` | `ftool::PageLayoutTool::DoViewPercChangeDoneHandler(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [362](../../source-files/362-PageLayoutTool.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x100631724` | `ftool::PageLayoutTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [362](../../source-files/362-PageLayoutTool.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x100631778` | `ftool::PageLayoutTool::DoUnitsChangedHandler()` | method | `unknown_return_t` **slot** | none | [362](../../source-files/362-PageLayoutTool.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:362` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/ftool/PageLayoutTool.h`.

<!-- header: ftool/PageLayoutTool.h -->
```cpp
// Draft header for `ftool::PageLayoutTool`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "ftool/FinaleTool.h"

namespace ftool {
#pragma pack(push, 1)
class PageLayoutTool : public ftool::FinaleTool {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual unknown_return_t vslot_0();  // slot 0: code shared with `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)`
    virtual unknown_return_t vslot_1();  // slot 1: code shared with `ftool::FinaleTool::DoActivateAppHandler()`
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `ftool::FinaleTool::DoDeactivateAppHandler()`
    virtual unknown_return_t DoAdjustMenusHandler(EMENU const& a1);  // slot 3
    virtual unknown_return_t DoAltToolInitHandler();  // slot 4
    virtual unknown_return_t DoAltToolExitHandler();  // slot 5
    virtual unknown_return_t vslot_6();  // slot 6: code shared with `ftool::FinaleTool::DoBaselineTrackPrepareHandler()`
    virtual unknown_return_t vslot_7();  // slot 7: code shared with `ftool::FinaleTool::DoBaselineTrackDoneHandler()`
    virtual unknown_return_t vslot_8();  // slot 8: code shared with `ftool::FinaleTool::DoBuildPrepareHandler()`
    virtual unknown_return_t vslot_9();  // slot 9: code shared with `ftool::FinaleTool::DoBuildDoneHandler()`
    virtual unknown_return_t vslot_10();  // slot 10: code shared with `ftool::FinaleTool::DoChangeViewStyleHandler(ViewStyle::Style)`
    virtual unknown_return_t vslot_11();  // slot 11: code shared with `ftool::FinaleTool::DoClickPlayPrepareHandler()`
    virtual unknown_return_t vslot_12();  // slot 12: code shared with `ftool::FinaleTool::DoClickPlayDoneHandler()`
    virtual unknown_return_t DoToolInitHandler(ftool::TOOL_INIT_MODE a1);  // slot 13
    virtual unknown_return_t DoToolExitHandler(ftool::TOOL_INIT_MODE a1);  // slot 14
    virtual unknown_return_t DoKeyDownHandler(TM_KEYDOWN_DATA const& a1);  // slot 15
    virtual unknown_return_t vslot_16();  // slot 16: code shared with `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)`
    virtual unknown_return_t vslot_17();  // slot 17: code shared with `ftool::FinaleTool::DoKeyDownCommandHandler(unsigned int const&)`
    virtual unknown_return_t vslot_18();  // slot 18: code shared with `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)`
    virtual unknown_return_t vslot_19();  // slot 19: code shared with `ftool::FinaleTool::DoLayerChangePrepareHandler(short)`
    virtual unknown_return_t vslot_20();  // slot 20: code shared with `ftool::FinaleTool::DoLayerChangeDoneHandler(short)`
    virtual unknown_return_t DoMenuHandler(TM_MENU_DATA const& a1);  // slot 21
    virtual unknown_return_t vslot_22();  // slot 22: code shared with `ftool::FinaleTool::DoMenuDoneHandler(TM_MENU_DATA const&)`
    virtual unknown_return_t DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA& a1);  // slot 23
    virtual unknown_return_t vslot_24();  // slot 24: code shared with `ftool::FinaleTool::DoInitMidiHandler()`
    virtual unknown_return_t vslot_25();  // slot 25: code shared with `ftool::FinaleTool::DoExitMidiHandler()`
    virtual unknown_return_t DoMouseClickHandler(TM_MOUSECLICK_DATA const& a1);  // slot 26
    virtual unknown_return_t vslot_27();  // slot 27: code shared with `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)`
    virtual unknown_return_t DoRightMouseUpHandler(TM_MOUSECLICK_DATA const& a1);  // slot 28
    virtual unknown_return_t vslot_29();  // slot 29: code shared with `ftool::FinaleTool::DoMouseEnteredWindowHandler()`
    virtual unknown_return_t vslot_30();  // slot 30: code shared with `ftool::FinaleTool::DoMouseExitedWindowHandler()`
    virtual unknown_return_t vslot_31();  // slot 31: code shared with `ftool::FinaleTool::DoPaletteClickHandler(unsigned int)`
    virtual unknown_return_t vslot_32();  // slot 32: code shared with `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)`
    virtual unknown_return_t vslot_33();  // slot 33: code shared with `ftool::FinaleTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)`
    virtual unknown_return_t vslot_34();  // slot 34: code shared with `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)`
    virtual unknown_return_t vslot_35();  // slot 35: code shared with `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)`
    virtual unknown_return_t vslot_36();  // slot 36: code shared with `ftool::FinaleTool::DoRegionChangePrepareHandler()`
    virtual unknown_return_t vslot_37();  // slot 37: code shared with `ftool::FinaleTool::DoRegionChangeDoneHandler()`
    virtual unknown_return_t vslot_38();  // slot 38: code shared with `ftool::FinaleTool::DoSaveFilePrepareHandler()`
    virtual unknown_return_t vslot_39();  // slot 39: code shared with `ftool::FinaleTool::DoScrollHandler(bool)`
    virtual unknown_return_t vslot_40();  // slot 40: code shared with `ftool::FinaleTool::DoSelectAllHandler()`
    virtual unknown_return_t vslot_41();  // slot 41: code shared with `ftool::FinaleTool::DoSelectItemHandler(edraw::HitList_Item const&)`
    virtual unknown_return_t vslot_42();  // slot 42: code shared with `ftool::FinaleTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)`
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
    virtual unknown_return_t vslot_53();  // slot 53: code shared with `ftool::FinaleTool::DoPreUpdateHandler(ftool::UPDATE_MODE)`
    virtual unknown_return_t vslot_54();  // slot 54: code shared with `ftool::FinaleTool::DoPostUpdateHandler()`
    virtual unknown_return_t vslot_55();  // slot 55: code shared with `ftool::FinaleTool::DoSetCursorHandler(EHPOINT const&)`
    virtual unknown_return_t vslot_56();  // slot 56: code shared with `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)`
    virtual unknown_return_t vslot_57();  // slot 57: code shared with `ftool::FinaleTool::DoTimerEventHandler(int)`
    virtual unknown_return_t vslot_58();  // slot 58: code shared with `ftool::FinaleTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)`
    virtual unknown_return_t DoUndoDoneHandler(edb::DocUndoInfo const& a1);  // slot 59
    virtual unknown_return_t vslot_60();  // slot 60: code shared with `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)`
    virtual unknown_return_t DoUnitsChangedHandler();  // slot 61
    virtual unknown_return_t vslot_62();  // slot 62: code shared with `ftool::FinaleTool::DoUpdateBeginHandler()`
    virtual unknown_return_t DoUpdateDoneHandler();  // slot 63
    virtual unknown_return_t vslot_64();  // slot 64: code shared with `ftool::FinaleTool::DoPostUpdateInactiveHandler()`
    virtual unknown_return_t vslot_65();  // slot 65: code shared with `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)`
    virtual unknown_return_t DoViewPercChangeDoneHandler(short a1);  // slot 66
    virtual unknown_return_t vslot_67();  // slot 67: code shared with `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)`
    virtual ~PageLayoutTool();  // slot 68
    virtual unknown_return_t vslot_70();  // slot 70: code shared with `ftool::FinaleTool::HasOpenEditText() const`
    virtual unknown_return_t vslot_71();  // slot 71: code shared with `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const`
    virtual unknown_return_t vslot_72();  // slot 72: code shared with `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const`
};
#pragma pack(pop)
}
```
