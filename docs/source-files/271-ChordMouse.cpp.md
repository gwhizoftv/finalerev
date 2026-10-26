# ChordMouse.cpp

[Index](../SOURCE-FILES.md) · range 271 of 635 · previous: [ChordSuffixEditorDlg.cpp](270-ChordSuffixEditorDlg.cpp.md) · next: [ShapeExprDefMarkup.cpp](272-ShapeExprDefMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10048c738` |
| End (exclusive) | `0x10048d9f0` |
| Bytes | 4,792 |
| Functions | 28 (28 names) |
| Static initializer | `__GLOBAL__sub_I_ChordMouse.cpp` at `0x10048d988`, 104 bytes |
| Types | static initializer 1, constructor 1, destructor 5, method 6, namespace function 15 |
| Linkage | hidden 27, file-local 1 |
| Main owners | `ftool::chord_tool` 15, `ftool::chord_tool::ChordDragHelper` 6, `ftool::chord_tool::ChordDragger` 6, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10048c738` | 188 | method | hidden | `ftool::chord_tool::ChordDragHelper::UpdateStartDrag()` |
| `0x10048c7f4` | 168 | method | hidden | `ftool::chord_tool::ChordDragHelper::UpdateTrackMouseCallback(EHPOINT const&, EHPOINT const&)` |
| `0x10048c89c` | 132 | method | hidden | `ftool::chord_tool::ChordDragHelper::UpdateEndDrag()` |
| `0x10048c920` | 212 | namespace function | hidden | `ftool::chord_tool::ProcessClickInChordBaseline(TM_MOUSECLICK_DATA const&)` |
| `0x10048c9f4` | 1,988 | namespace function | hidden | `ftool::chord_tool::ChordTool_MouseClickTask(TM_MOUSECLICK_DATA const&)` |
| `0x10048d1b8` | 240 | namespace function | hidden | `ftool::chord_tool::UpdateChordBaseLineWnd(bool)` |
| `0x10048d2a8` | 128 | namespace function | hidden | `ftool::chord_tool::ChordTool_DragBegin(TM_ITEM_DRAG_BEGIN_DATA&)` |
| `0x10048d328` | 76 | namespace function | hidden | `ftool::chord_tool::ChordTool_Drag(TM_ITEM_DRAG_DATA const&)` |
| `0x10048d374` | 92 | namespace function | hidden | `ftool::chord_tool::ChordTool_DragEnd(TM_ITEM_DRAG_END_DATA&)` |
| `0x10048d3d0` | 236 | namespace function | hidden | `ftool::chord_tool::ChordTool_PostUpdateTask()` |
| `0x10048d4bc` | 60 | namespace function | hidden | `ftool::chord_tool::MoveChordBaselineWnd(int)` |
| `0x10048d4f8` | 12 | namespace function | hidden | `ftool::chord_tool::DestroyChordBaselineWnd()` |
| `0x10048d504` | 20 | namespace function | hidden | `ftool::chord_tool::GetChordBaselineRect()` |
| `0x10048d518` | 68 | namespace function | hidden | `ftool::chord_tool::SetChordBaselineCursor(EHPOINT)` |
| `0x10048d55c` | 12 | namespace function | hidden | `ftool::chord_tool::GetCurrentChordIndivDisplacement()` |
| `0x10048d568` | 160 | namespace function | hidden | `ftool::chord_tool::InitChordBaselineWnd()` |
| `0x10048d608` | 52 | namespace function | hidden | `ftool::chord_tool::ChordTool_DoMouseExitedWindow()` |
| `0x10048d63c` | 260 | namespace function | hidden | `ftool::chord_tool::ChordTool_RightMouseUpTask(TM_MOUSECLICK_DATA const&)` |
| `0x10048d740` | 4 | destructor | hidden | `ftool::chord_tool::ChordDragHelper::~ChordDragHelper()` |
| `0x10048d744` | 20 | destructor | hidden | `ftool::chord_tool::ChordDragHelper::~ChordDragHelper()` |
| `0x10048d758` | 52 | destructor | hidden | `ftool::chord_tool::ChordDragger::~ChordDragger()` |
| `0x10048d78c` | 108 | constructor | hidden | `ftool::chord_tool::ChordDragger::ChordDragger()` |
| `0x10048d7f8` | 56 | destructor | hidden | `ftool::chord_tool::ChordDragger::~ChordDragger()` |
| `0x10048d830` | 72 | method | hidden | `ftool::chord_tool::ChordDragger::UpdateStartDrag()` |
| `0x10048d878` | 88 | method | hidden | `ftool::chord_tool::ChordDragger::UpdateEndDrag()` |
| `0x10048d8d0` | 72 | method | hidden | `ftool::chord_tool::ChordDragger::UpdateTrackMouseCallback()` |
| `0x10048d918` | 112 | destructor | hidden | `ftool::chord_tool::ChordDragHelper::~ChordDragHelper()` |
| `0x10048d988` | 104 | static initializer | file-local | `__GLOBAL__sub_I_ChordMouse.cpp` |
