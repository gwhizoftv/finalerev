# `ftool::TextTool`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 29, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1029107e0`, 73 slots in its first group | decoded vtable |
| Base classes | `ftool::FinaleTool` (public) | typeinfo |
| Functions | 30 in 2 file ranges | [615](../../source-files/615-TBROTS.CPP.md) (29), [72](../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 30 functions; 0 commented out with a reason | |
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
| 3 | function `ftool::TextTool::DoAdjustMenusHandler(EMENU const&)` | [615](../../source-files/615-TBROTS.CPP.md) |
| 4 | function `ftool::FinaleTool::DoAltToolInitHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 5 | function `ftool::FinaleTool::DoAltToolExitHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 10 | function `ftool::FinaleTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [2](../../source-files/002-findata.cpp.md) |
| 11 | function `ftool::FinaleTool::DoClickPlayPrepareHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 12 | function `ftool::FinaleTool::DoClickPlayDoneHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 13 | function `ftool::TextTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [615](../../source-files/615-TBROTS.CPP.md) |
| 14 | function `ftool::TextTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [615](../../source-files/615-TBROTS.CPP.md) |
| 15 | function `ftool::TextTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [615](../../source-files/615-TBROTS.CPP.md) |
| 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](../../source-files/002-findata.cpp.md) |
| 17 | function `ftool::FinaleTool::DoKeyDownCommandHandler(unsigned int const&)` | [2](../../source-files/002-findata.cpp.md) |
| 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](../../source-files/002-findata.cpp.md) |
| 19 | function `ftool::FinaleTool::DoLayerChangePrepareHandler(short)` | [2](../../source-files/002-findata.cpp.md) |
| 20 | function `ftool::FinaleTool::DoLayerChangeDoneHandler(short)` | [2](../../source-files/002-findata.cpp.md) |
| 21 | function `ftool::TextTool::DoMenuHandler(TM_MENU_DATA const&)` | [615](../../source-files/615-TBROTS.CPP.md) |
| 22 | function `ftool::FinaleTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [2](../../source-files/002-findata.cpp.md) |
| 23 | function `ftool::TextTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [615](../../source-files/615-TBROTS.CPP.md) |
| 24 | function `ftool::FinaleTool::DoInitMidiHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 25 | function `ftool::FinaleTool::DoExitMidiHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 26 | function `ftool::TextTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [615](../../source-files/615-TBROTS.CPP.md) |
| 27 | function `ftool::TextTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [615](../../source-files/615-TBROTS.CPP.md) |
| 28 | function `ftool::TextTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [615](../../source-files/615-TBROTS.CPP.md) |
| 29 | function `ftool::FinaleTool::DoMouseEnteredWindowHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 30 | function `ftool::FinaleTool::DoMouseExitedWindowHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 31 | function `ftool::FinaleTool::DoPaletteClickHandler(unsigned int)` | [2](../../source-files/002-findata.cpp.md) |
| 32 | function `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)` | [2](../../source-files/002-findata.cpp.md) |
| 33 | function `ftool::TextTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [615](../../source-files/615-TBROTS.CPP.md) |
| 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](../../source-files/002-findata.cpp.md) |
| 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](../../source-files/002-findata.cpp.md) |
| 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 38 | function `ftool::TextTool::DoSaveFilePrepareHandler()` | [615](../../source-files/615-TBROTS.CPP.md) |
| 39 | function `ftool::TextTool::DoScrollHandler(bool)` | [615](../../source-files/615-TBROTS.CPP.md) |
| 40 | function `ftool::FinaleTool::DoSelectAllHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 41 | function `ftool::TextTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [615](../../source-files/615-TBROTS.CPP.md) |
| 42 | function `ftool::FinaleTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [2](../../source-files/002-findata.cpp.md) |
| 43 | function `ftool::TextTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [615](../../source-files/615-TBROTS.CPP.md) |
| 44 | function `ftool::TextTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [615](../../source-files/615-TBROTS.CPP.md) |
| 45 | function `ftool::TextTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [615](../../source-files/615-TBROTS.CPP.md) |
| 46 | function `ftool::TextTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [615](../../source-files/615-TBROTS.CPP.md) |
| 47 | function `ftool::TextTool::DoDeleteHandler(edraw::HitList_Item const&)` | [615](../../source-files/615-TBROTS.CPP.md) |
| 48 | function `ftool::FinaleTool::DoClearHandler(edraw::HitList_Item const&)` | [2](../../source-files/002-findata.cpp.md) |
| 49 | function `ftool::TextTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [615](../../source-files/615-TBROTS.CPP.md) |
| 50 | function `ftool::TextTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [615](../../source-files/615-TBROTS.CPP.md) |
| 51 | function `ftool::FinaleTool::DoWordExtDisplayInitHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 52 | function `ftool::FinaleTool::DoWordExtEditInitHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 53 | function `ftool::TextTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [615](../../source-files/615-TBROTS.CPP.md) |
| 54 | function `ftool::TextTool::DoPostUpdateHandler()` | [615](../../source-files/615-TBROTS.CPP.md) |
| 55 | function `ftool::TextTool::DoSetCursorHandler(EHPOINT const&)` | [615](../../source-files/615-TBROTS.CPP.md) |
| 56 | function `ftool::TextTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [615](../../source-files/615-TBROTS.CPP.md) |
| 57 | function `ftool::FinaleTool::DoTimerEventHandler(int)` | [2](../../source-files/002-findata.cpp.md) |
| 58 | function `ftool::TextTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [615](../../source-files/615-TBROTS.CPP.md) |
| 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](../../source-files/002-findata.cpp.md) |
| 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](../../source-files/002-findata.cpp.md) |
| 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 62 | function `ftool::FinaleTool::DoUpdateBeginHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 63 | function `ftool::FinaleTool::DoUpdateDoneHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](../../source-files/002-findata.cpp.md) |
| 66 | function `ftool::TextTool::DoViewPercChangeDoneHandler(short)` | [615](../../source-files/615-TBROTS.CPP.md) |
| 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](../../source-files/002-findata.cpp.md) |
| 68 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 69 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 70 | function `ftool::TextTool::HasOpenEditText() const` | [615](../../source-files/615-TBROTS.CPP.md) |
| 71 | function `ftool::TextTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [615](../../source-files/615-TBROTS.CPP.md) |
| 72 | function `ftool::TextTool::InsertText(__CFString const*, CFRange&, bool) const` | [615](../../source-files/615-TBROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `ftool::TextTool::~TextTool()` | destructor | none | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x100a7e2f0` | `ftool::TextTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [615](../../source-files/615-TBROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7e364` | `ftool::TextTool::DoSaveFilePrepareHandler()` | method | `unknown_return_t` **slot** | none | [615](../../source-files/615-TBROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7e4e4` | `ftool::TextTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [615](../../source-files/615-TBROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7e628` | `ftool::TextTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [615](../../source-files/615-TBROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7eb10` | `ftool::TextTool::DoOptionClickHandler(edraw::HitList_Item const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [615](../../source-files/615-TBROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7eb50` | `ftool::TextTool::DoViewPercChangeDoneHandler(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [615](../../source-files/615-TBROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7f1c8` | `ftool::TextTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [615](../../source-files/615-TBROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7f230` | `ftool::TextTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [615](../../source-files/615-TBROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7f274` | `ftool::TextTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [615](../../source-files/615-TBROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7f2bc` | `ftool::TextTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [615](../../source-files/615-TBROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7f308` | `ftool::TextTool::DoPostUpdateHandler()` | method | `unknown_return_t` **slot** | none | [615](../../source-files/615-TBROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7fa24` | `ftool::TextTool::DoScrollHandler(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [615](../../source-files/615-TBROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7facc` | `ftool::TextTool::DoAdjustMenusHandler(EMENU const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [615](../../source-files/615-TBROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7fb14` | `ftool::TextTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [615](../../source-files/615-TBROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7fb38` | `ftool::TextTool::DoSetCursorHandler(EHPOINT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [615](../../source-files/615-TBROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7fc3c` | `ftool::TextTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [615](../../source-files/615-TBROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7fcb0` | `ftool::TextTool::DoMenuHandler(TM_MENU_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [615](../../source-files/615-TBROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a7feb4` | `ftool::TextTool::DoSelectItemHandler(edraw::HitList_Item const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [615](../../source-files/615-TBROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a80158` | `ftool::TextTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [615](../../source-files/615-TBROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a80314` | `ftool::TextTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [615](../../source-files/615-TBROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a80428` | `ftool::TextTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [615](../../source-files/615-TBROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a80460` | `ftool::TextTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [615](../../source-files/615-TBROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a80738` | `ftool::TextTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [615](../../source-files/615-TBROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a809e4` | `ftool::TextTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [615](../../source-files/615-TBROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a80cb4` | `ftool::TextTool::DoDeleteHandler(edraw::HitList_Item const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [615](../../source-files/615-TBROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a81050` | `ftool::TextTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [615](../../source-files/615-TBROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a81ac0` | `ftool::TextTool::HasOpenEditText() const` | method | `unknown_return_t` **slot** | none | [615](../../source-files/615-TBROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a81adc` | `ftool::TextTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [615](../../source-files/615-TBROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a81aec` | `ftool::TextTool::InsertText(__CFString const*, CFRange&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [615](../../source-files/615-TBROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:615` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/ftool/TextTool.h`.

<!-- header: ftool/TextTool.h -->
```cpp
// Draft header for `ftool::TextTool`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "ftool/FinaleTool.h"

namespace ftool {
#pragma pack(push, 1)
class TextTool : public ftool::FinaleTool {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual unknown_return_t vslot_0();  // slot 0: code shared with `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)`
    virtual unknown_return_t vslot_1();  // slot 1: code shared with `ftool::FinaleTool::DoActivateAppHandler()`
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `ftool::FinaleTool::DoDeactivateAppHandler()`
    virtual unknown_return_t DoAdjustMenusHandler(EMENU const& a1);  // slot 3
    virtual unknown_return_t vslot_4();  // slot 4: code shared with `ftool::FinaleTool::DoAltToolInitHandler()`
    virtual unknown_return_t vslot_5();  // slot 5: code shared with `ftool::FinaleTool::DoAltToolExitHandler()`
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
    virtual unknown_return_t DoOptionClickHandler(edraw::HitList_Item const& a1);  // slot 27
    virtual unknown_return_t DoRightMouseUpHandler(TM_MOUSECLICK_DATA const& a1);  // slot 28
    virtual unknown_return_t vslot_29();  // slot 29: code shared with `ftool::FinaleTool::DoMouseEnteredWindowHandler()`
    virtual unknown_return_t vslot_30();  // slot 30: code shared with `ftool::FinaleTool::DoMouseExitedWindowHandler()`
    virtual unknown_return_t vslot_31();  // slot 31: code shared with `ftool::FinaleTool::DoPaletteClickHandler(unsigned int)`
    virtual unknown_return_t vslot_32();  // slot 32: code shared with `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)`
    virtual unknown_return_t DoRedoPrepareHandler(edb::DocUndoInfo const& a1);  // slot 33
    virtual unknown_return_t vslot_34();  // slot 34: code shared with `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)`
    virtual unknown_return_t vslot_35();  // slot 35: code shared with `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)`
    virtual unknown_return_t vslot_36();  // slot 36: code shared with `ftool::FinaleTool::DoRegionChangePrepareHandler()`
    virtual unknown_return_t vslot_37();  // slot 37: code shared with `ftool::FinaleTool::DoRegionChangeDoneHandler()`
    virtual unknown_return_t DoSaveFilePrepareHandler();  // slot 38
    virtual unknown_return_t DoScrollHandler(bool a1);  // slot 39
    virtual unknown_return_t vslot_40();  // slot 40: code shared with `ftool::FinaleTool::DoSelectAllHandler()`
    virtual unknown_return_t DoSelectItemHandler(edraw::HitList_Item const& a1);  // slot 41
    virtual unknown_return_t vslot_42();  // slot 42: code shared with `ftool::FinaleTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)`
    virtual unknown_return_t DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA& a1);  // slot 43
    virtual unknown_return_t DoDragItemHandler(TM_ITEM_DRAG_DATA const& a1);  // slot 44
    virtual unknown_return_t DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA& a1);  // slot 45
    virtual unknown_return_t DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const& a1);  // slot 46
    virtual unknown_return_t DoDeleteHandler(edraw::HitList_Item const& a1);  // slot 47
    virtual unknown_return_t vslot_48();  // slot 48: code shared with `ftool::FinaleTool::DoClearHandler(edraw::HitList_Item const&)`
    virtual unknown_return_t DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA& a1);  // slot 49
    virtual unknown_return_t DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const& a1);  // slot 50
    virtual unknown_return_t vslot_51();  // slot 51: code shared with `ftool::FinaleTool::DoWordExtDisplayInitHandler()`
    virtual unknown_return_t vslot_52();  // slot 52: code shared with `ftool::FinaleTool::DoWordExtEditInitHandler()`
    virtual unknown_return_t DoPreUpdateHandler(ftool::UPDATE_MODE a1);  // slot 53
    virtual unknown_return_t DoPostUpdateHandler();  // slot 54
    virtual unknown_return_t DoSetCursorHandler(EHPOINT const& a1);  // slot 55
    virtual unknown_return_t DoOptionSetCursorHandler(edraw::HitList_Item const& a1);  // slot 56
    virtual unknown_return_t vslot_57();  // slot 57: code shared with `ftool::FinaleTool::DoTimerEventHandler(int)`
    virtual unknown_return_t DoUndoPrepareHandler(edb::DocUndoInfo const& a1);  // slot 58
    virtual unknown_return_t vslot_59();  // slot 59: code shared with `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)`
    virtual unknown_return_t vslot_60();  // slot 60: code shared with `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)`
    virtual unknown_return_t vslot_61();  // slot 61: code shared with `ftool::FinaleTool::DoUnitsChangedHandler()`
    virtual unknown_return_t vslot_62();  // slot 62: code shared with `ftool::FinaleTool::DoUpdateBeginHandler()`
    virtual unknown_return_t vslot_63();  // slot 63: code shared with `ftool::FinaleTool::DoUpdateDoneHandler()`
    virtual unknown_return_t vslot_64();  // slot 64: code shared with `ftool::FinaleTool::DoPostUpdateInactiveHandler()`
    virtual unknown_return_t vslot_65();  // slot 65: code shared with `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)`
    virtual unknown_return_t DoViewPercChangeDoneHandler(short a1);  // slot 66
    virtual unknown_return_t vslot_67();  // slot 67: code shared with `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)`
    virtual ~TextTool();  // slot 68
    virtual unknown_return_t HasOpenEditText() const;  // slot 70
    virtual unknown_return_t InsertText(__CFAttributedString const* a1, CFRange& a2, bool a3) const;  // slot 71
    virtual unknown_return_t InsertText(__CFString const* a1, CFRange& a2, bool a3) const;  // slot 72
};
#pragma pack(pop)
}
```
