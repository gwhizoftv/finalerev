# `ftool::SpeedyEntryTool`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 20, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028f6868`, 73 slots in its first group | decoded vtable |
| Base classes | `ftool::FinaleTool` (public) | typeinfo |
| Functions | 21 in 2 file ranges | [369](../../source-files/369-SPROTS.CPP.md) (20), [72](../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 21 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](../../source-files/475-ToolManager.cpp.md) |
| 1 | function `ftool::SpeedyEntryTool::DoActivateAppHandler()` | [369](../../source-files/369-SPROTS.CPP.md) |
| 2 | function `ftool::SpeedyEntryTool::DoDeactivateAppHandler()` | [369](../../source-files/369-SPROTS.CPP.md) |
| 3 | function `ftool::SpeedyEntryTool::DoAdjustMenusHandler(EMENU const&)` | [369](../../source-files/369-SPROTS.CPP.md) |
| 4 | function `ftool::FinaleTool::DoAltToolInitHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 5 | function `ftool::FinaleTool::DoAltToolExitHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 10 | function `ftool::FinaleTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [2](../../source-files/002-findata.cpp.md) |
| 11 | function `ftool::SpeedyEntryTool::DoClickPlayPrepareHandler()` | [369](../../source-files/369-SPROTS.CPP.md) |
| 12 | function `ftool::SpeedyEntryTool::DoClickPlayDoneHandler()` | [369](../../source-files/369-SPROTS.CPP.md) |
| 13 | function `ftool::SpeedyEntryTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [369](../../source-files/369-SPROTS.CPP.md) |
| 14 | function `ftool::SpeedyEntryTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [369](../../source-files/369-SPROTS.CPP.md) |
| 15 | function `ftool::SpeedyEntryTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [369](../../source-files/369-SPROTS.CPP.md) |
| 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](../../source-files/002-findata.cpp.md) |
| 17 | function `ftool::FinaleTool::DoKeyDownCommandHandler(unsigned int const&)` | [2](../../source-files/002-findata.cpp.md) |
| 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](../../source-files/002-findata.cpp.md) |
| 19 | function `ftool::FinaleTool::DoLayerChangePrepareHandler(short)` | [2](../../source-files/002-findata.cpp.md) |
| 20 | function `ftool::SpeedyEntryTool::DoLayerChangeDoneHandler(short)` | [369](../../source-files/369-SPROTS.CPP.md) |
| 21 | function `ftool::SpeedyEntryTool::DoMenuHandler(TM_MENU_DATA const&)` | [369](../../source-files/369-SPROTS.CPP.md) |
| 22 | function `ftool::SpeedyEntryTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [369](../../source-files/369-SPROTS.CPP.md) |
| 23 | function `ftool::FinaleTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [2](../../source-files/002-findata.cpp.md) |
| 24 | function `ftool::SpeedyEntryTool::DoInitMidiHandler()` | [369](../../source-files/369-SPROTS.CPP.md) |
| 25 | function `ftool::SpeedyEntryTool::DoExitMidiHandler()` | [369](../../source-files/369-SPROTS.CPP.md) |
| 26 | function `ftool::SpeedyEntryTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [369](../../source-files/369-SPROTS.CPP.md) |
| 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](../../source-files/002-findata.cpp.md) |
| 28 | function `ftool::FinaleTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [2](../../source-files/002-findata.cpp.md) |
| 29 | function `ftool::FinaleTool::DoMouseEnteredWindowHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 30 | function `ftool::FinaleTool::DoMouseExitedWindowHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 31 | function `ftool::SpeedyEntryTool::DoPaletteClickHandler(unsigned int)` | [369](../../source-files/369-SPROTS.CPP.md) |
| 32 | function `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)` | [2](../../source-files/002-findata.cpp.md) |
| 33 | function `ftool::SpeedyEntryTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [369](../../source-files/369-SPROTS.CPP.md) |
| 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](../../source-files/002-findata.cpp.md) |
| 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](../../source-files/002-findata.cpp.md) |
| 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 39 | function `ftool::SpeedyEntryTool::DoScrollHandler(bool)` | [369](../../source-files/369-SPROTS.CPP.md) |
| 40 | function `ftool::FinaleTool::DoSelectAllHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 41 | function `ftool::SpeedyEntryTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [369](../../source-files/369-SPROTS.CPP.md) |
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
| 54 | function `ftool::SpeedyEntryTool::DoPostUpdateHandler()` | [369](../../source-files/369-SPROTS.CPP.md) |
| 55 | function `ftool::FinaleTool::DoSetCursorHandler(EHPOINT const&)` | [2](../../source-files/002-findata.cpp.md) |
| 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](../../source-files/002-findata.cpp.md) |
| 57 | function `ftool::FinaleTool::DoTimerEventHandler(int)` | [2](../../source-files/002-findata.cpp.md) |
| 58 | function `ftool::SpeedyEntryTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [369](../../source-files/369-SPROTS.CPP.md) |
| 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](../../source-files/002-findata.cpp.md) |
| 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](../../source-files/002-findata.cpp.md) |
| 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 62 | function `ftool::FinaleTool::DoUpdateBeginHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 63 | function `ftool::FinaleTool::DoUpdateDoneHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](../../source-files/002-findata.cpp.md) |
| 66 | function `ftool::FinaleTool::DoViewPercChangeDoneHandler(short)` | [2](../../source-files/002-findata.cpp.md) |
| 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](../../source-files/002-findata.cpp.md) |
| 68 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 69 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](../../source-files/002-findata.cpp.md) |
| 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](../../source-files/002-findata.cpp.md) |
| 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](../../source-files/002-findata.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `ftool::SpeedyEntryTool::~SpeedyEntryTool()` | destructor | none | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10064b47c` | `ftool::SpeedyEntryTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [369](../../source-files/369-SPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064b68c` | `ftool::SpeedyEntryTool::DoPaletteClickHandler(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [369](../../source-files/369-SPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064b850` | `ftool::SpeedyEntryTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [369](../../source-files/369-SPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064b8c4` | `ftool::SpeedyEntryTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [369](../../source-files/369-SPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064bf0c` | `ftool::SpeedyEntryTool::DoLayerChangeDoneHandler(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [369](../../source-files/369-SPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064c050` | `ftool::SpeedyEntryTool::DoMenuHandler(TM_MENU_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [369](../../source-files/369-SPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064cf14` | `ftool::SpeedyEntryTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [369](../../source-files/369-SPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064d01c` | `ftool::SpeedyEntryTool::DoAdjustMenusHandler(EMENU const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [369](../../source-files/369-SPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064d98c` | `ftool::SpeedyEntryTool::DoSelectItemHandler(edraw::HitList_Item const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [369](../../source-files/369-SPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064daa4` | `ftool::SpeedyEntryTool::DoActivateAppHandler()` | method | `unknown_return_t` **slot** | none | [369](../../source-files/369-SPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064dac8` | `ftool::SpeedyEntryTool::DoDeactivateAppHandler()` | method | `unknown_return_t` **slot** | none | [369](../../source-files/369-SPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064db30` | `ftool::SpeedyEntryTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [369](../../source-files/369-SPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064dea0` | `ftool::SpeedyEntryTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [369](../../source-files/369-SPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064dec0` | `ftool::SpeedyEntryTool::DoClickPlayPrepareHandler()` | method | `unknown_return_t` **slot** | none | [369](../../source-files/369-SPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064df14` | `ftool::SpeedyEntryTool::DoClickPlayDoneHandler()` | method | `unknown_return_t` **slot** | none | [369](../../source-files/369-SPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064dfdc` | `ftool::SpeedyEntryTool::DoScrollHandler(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [369](../../source-files/369-SPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064e0b0` | `ftool::SpeedyEntryTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [369](../../source-files/369-SPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064e270` | `ftool::SpeedyEntryTool::DoPostUpdateHandler()` | method | `unknown_return_t` **slot** | none | [369](../../source-files/369-SPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064e2b8` | `ftool::SpeedyEntryTool::DoInitMidiHandler()` | method | `unknown_return_t` **slot** | none | [369](../../source-files/369-SPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10064e2d8` | `ftool::SpeedyEntryTool::DoExitMidiHandler()` | method | `unknown_return_t` **slot** | none | [369](../../source-files/369-SPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:369` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/ftool/SpeedyEntryTool.h`.

<!-- header: ftool/SpeedyEntryTool.h -->
```cpp
// Draft header for `ftool::SpeedyEntryTool`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "ftool/FinaleTool.h"

namespace ftool {
#pragma pack(push, 1)
class SpeedyEntryTool : public ftool::FinaleTool {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual unknown_return_t vslot_0();  // slot 0: code shared with `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)`
    virtual unknown_return_t DoActivateAppHandler();  // slot 1
    virtual unknown_return_t DoDeactivateAppHandler();  // slot 2
    virtual unknown_return_t DoAdjustMenusHandler(EMENU const& a1);  // slot 3
    virtual unknown_return_t vslot_4();  // slot 4: code shared with `ftool::FinaleTool::DoAltToolInitHandler()`
    virtual unknown_return_t vslot_5();  // slot 5: code shared with `ftool::FinaleTool::DoAltToolExitHandler()`
    virtual unknown_return_t vslot_6();  // slot 6: code shared with `ftool::FinaleTool::DoBaselineTrackPrepareHandler()`
    virtual unknown_return_t vslot_7();  // slot 7: code shared with `ftool::FinaleTool::DoBaselineTrackDoneHandler()`
    virtual unknown_return_t vslot_8();  // slot 8: code shared with `ftool::FinaleTool::DoBuildPrepareHandler()`
    virtual unknown_return_t vslot_9();  // slot 9: code shared with `ftool::FinaleTool::DoBuildDoneHandler()`
    virtual unknown_return_t vslot_10();  // slot 10: code shared with `ftool::FinaleTool::DoChangeViewStyleHandler(ViewStyle::Style)`
    virtual unknown_return_t DoClickPlayPrepareHandler();  // slot 11
    virtual unknown_return_t DoClickPlayDoneHandler();  // slot 12
    virtual unknown_return_t DoToolInitHandler(ftool::TOOL_INIT_MODE a1);  // slot 13
    virtual unknown_return_t DoToolExitHandler(ftool::TOOL_INIT_MODE a1);  // slot 14
    virtual unknown_return_t DoKeyDownHandler(TM_KEYDOWN_DATA const& a1);  // slot 15
    virtual unknown_return_t vslot_16();  // slot 16: code shared with `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)`
    virtual unknown_return_t vslot_17();  // slot 17: code shared with `ftool::FinaleTool::DoKeyDownCommandHandler(unsigned int const&)`
    virtual unknown_return_t vslot_18();  // slot 18: code shared with `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)`
    virtual unknown_return_t vslot_19();  // slot 19: code shared with `ftool::FinaleTool::DoLayerChangePrepareHandler(short)`
    virtual unknown_return_t DoLayerChangeDoneHandler(short a1);  // slot 20
    virtual unknown_return_t DoMenuHandler(TM_MENU_DATA const& a1);  // slot 21
    virtual unknown_return_t DoMenuDoneHandler(TM_MENU_DATA const& a1);  // slot 22
    virtual unknown_return_t vslot_23();  // slot 23: code shared with `ftool::FinaleTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)`
    virtual unknown_return_t DoInitMidiHandler();  // slot 24
    virtual unknown_return_t DoExitMidiHandler();  // slot 25
    virtual unknown_return_t DoMouseClickHandler(TM_MOUSECLICK_DATA const& a1);  // slot 26
    virtual unknown_return_t vslot_27();  // slot 27: code shared with `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)`
    virtual unknown_return_t vslot_28();  // slot 28: code shared with `ftool::FinaleTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)`
    virtual unknown_return_t vslot_29();  // slot 29: code shared with `ftool::FinaleTool::DoMouseEnteredWindowHandler()`
    virtual unknown_return_t vslot_30();  // slot 30: code shared with `ftool::FinaleTool::DoMouseExitedWindowHandler()`
    virtual unknown_return_t DoPaletteClickHandler(unsigned int a1);  // slot 31
    virtual unknown_return_t vslot_32();  // slot 32: code shared with `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)`
    virtual unknown_return_t DoRedoPrepareHandler(edb::DocUndoInfo const& a1);  // slot 33
    virtual unknown_return_t vslot_34();  // slot 34: code shared with `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)`
    virtual unknown_return_t vslot_35();  // slot 35: code shared with `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)`
    virtual unknown_return_t vslot_36();  // slot 36: code shared with `ftool::FinaleTool::DoRegionChangePrepareHandler()`
    virtual unknown_return_t vslot_37();  // slot 37: code shared with `ftool::FinaleTool::DoRegionChangeDoneHandler()`
    virtual unknown_return_t vslot_38();  // slot 38: code shared with `ftool::FinaleTool::DoSaveFilePrepareHandler()`
    virtual unknown_return_t DoScrollHandler(bool a1);  // slot 39
    virtual unknown_return_t vslot_40();  // slot 40: code shared with `ftool::FinaleTool::DoSelectAllHandler()`
    virtual unknown_return_t DoSelectItemHandler(edraw::HitList_Item const& a1);  // slot 41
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
    virtual unknown_return_t DoPostUpdateHandler();  // slot 54
    virtual unknown_return_t vslot_55();  // slot 55: code shared with `ftool::FinaleTool::DoSetCursorHandler(EHPOINT const&)`
    virtual unknown_return_t vslot_56();  // slot 56: code shared with `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)`
    virtual unknown_return_t vslot_57();  // slot 57: code shared with `ftool::FinaleTool::DoTimerEventHandler(int)`
    virtual unknown_return_t DoUndoPrepareHandler(edb::DocUndoInfo const& a1);  // slot 58
    virtual unknown_return_t vslot_59();  // slot 59: code shared with `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)`
    virtual unknown_return_t vslot_60();  // slot 60: code shared with `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)`
    virtual unknown_return_t vslot_61();  // slot 61: code shared with `ftool::FinaleTool::DoUnitsChangedHandler()`
    virtual unknown_return_t vslot_62();  // slot 62: code shared with `ftool::FinaleTool::DoUpdateBeginHandler()`
    virtual unknown_return_t vslot_63();  // slot 63: code shared with `ftool::FinaleTool::DoUpdateDoneHandler()`
    virtual unknown_return_t vslot_64();  // slot 64: code shared with `ftool::FinaleTool::DoPostUpdateInactiveHandler()`
    virtual unknown_return_t vslot_65();  // slot 65: code shared with `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)`
    virtual unknown_return_t vslot_66();  // slot 66: code shared with `ftool::FinaleTool::DoViewPercChangeDoneHandler(short)`
    virtual unknown_return_t vslot_67();  // slot 67: code shared with `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)`
    virtual ~SpeedyEntryTool();  // slot 68
    virtual unknown_return_t vslot_70();  // slot 70: code shared with `ftool::FinaleTool::HasOpenEditText() const`
    virtual unknown_return_t vslot_71();  // slot 71: code shared with `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const`
    virtual unknown_return_t vslot_72();  // slot 72: code shared with `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const`
};
#pragma pack(pop)
}
```
