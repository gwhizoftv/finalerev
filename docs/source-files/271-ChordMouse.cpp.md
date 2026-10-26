# ChordMouse.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 271 of 635 · previous: [ChordSuffixEditorDlg.cpp](270-ChordSuffixEditorDlg.cpp.md) · next: [ShapeExprDefMarkup.cpp](272-ShapeExprDefMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10048c738` |
| End (exclusive) | `0x10048d9f0` |
| Bytes | 4,792 |
| Functions | 28 (28 names) |
| Static initializer | `__GLOBAL__sub_I_ChordMouse.cpp` at `0x10048d988`, 104 bytes |
| Types | static initializer 1, constructor 1, destructor 5, method 6, namespace function 15 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 28 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 27, file-local 1 |
| Main owners | `ftool::chord_tool` 15, `ftool::chord_tool::ChordDragHelper` 6, `ftool::chord_tool::ChordDragger` 6, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 28, return types for 7; see [record layouts](record-layouts.md) |
| Data placed here | 8 objects: file-local static 1, qualified variable 1, typeinfo 2, typeinfo name 2, vtable 2 |
| Data bytes | 289 exact, plus at most 88 more |
| Exception tables | 4 (196 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10048c738` | 188 | method | hidden | `ftool::chord_tool::ChordDragHelper::UpdateStartDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:271` |
| `0x10048c7f4` | 168 | method | hidden | `ftool::chord_tool::ChordDragHelper::UpdateTrackMouseCallback(EHPOINT const&, EHPOINT const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:271` |
| `0x10048c89c` | 132 | method | hidden | `ftool::chord_tool::ChordDragHelper::UpdateEndDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:271` |
| `0x10048c920` | 212 | namespace function | hidden | `ftool::chord_tool::ProcessClickInChordBaseline(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:271` |
| `0x10048c9f4` | 1,988 | namespace function | hidden | `ftool::chord_tool::ChordTool_MouseClickTask(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:271` |
| `0x10048d1b8` | 240 | namespace function | hidden | `ftool::chord_tool::UpdateChordBaseLineWnd(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:271` |
| `0x10048d2a8` | 128 | namespace function | hidden | `ftool::chord_tool::ChordTool_DragBegin(TM_ITEM_DRAG_BEGIN_DATA&)` | — | 1. `TM_ITEM_DRAG_BEGIN_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:271` |
| `0x10048d328` | 76 | namespace function | hidden | `ftool::chord_tool::ChordTool_Drag(TM_ITEM_DRAG_DATA const&)` | — | 1. `TM_ITEM_DRAG_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:271` |
| `0x10048d374` | 92 | namespace function | hidden | `ftool::chord_tool::ChordTool_DragEnd(TM_ITEM_DRAG_END_DATA&)` | — | 1. `TM_ITEM_DRAG_END_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:271` |
| `0x10048d3d0` | 236 | namespace function | hidden | `ftool::chord_tool::ChordTool_PostUpdateTask()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:271` |
| `0x10048d4bc` | 60 | namespace function | hidden | `ftool::chord_tool::MoveChordBaselineWnd(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:271` |
| `0x10048d4f8` | 12 | namespace function | hidden | `ftool::chord_tool::DestroyChordBaselineWnd()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:271` |
| `0x10048d504` | 20 | namespace function | hidden | `ftool::chord_tool::GetChordBaselineRect()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:271` |
| `0x10048d518` | 68 | namespace function | hidden | `ftool::chord_tool::SetChordBaselineCursor(EHPOINT)` | — | 1. `EHPOINT` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:271` |
| `0x10048d55c` | 12 | namespace function | hidden | `ftool::chord_tool::GetCurrentChordIndivDisplacement()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:271` |
| `0x10048d568` | 160 | namespace function | hidden | `ftool::chord_tool::InitChordBaselineWnd()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:271` |
| `0x10048d608` | 52 | namespace function | hidden | `ftool::chord_tool::ChordTool_DoMouseExitedWindow()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:271` |
| `0x10048d63c` | 260 | namespace function | hidden | `ftool::chord_tool::ChordTool_RightMouseUpTask(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:271` |
| `0x10048d740` | 4 | destructor | hidden | `ftool::chord_tool::ChordDragHelper::~ChordDragHelper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:271` |
| `0x10048d744` | 20 | destructor | hidden | `ftool::chord_tool::ChordDragHelper::~ChordDragHelper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:271` |
| `0x10048d758` | 52 | destructor | hidden | `ftool::chord_tool::ChordDragger::~ChordDragger()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:271` |
| `0x10048d78c` | 108 | constructor | hidden | `ftool::chord_tool::ChordDragger::ChordDragger()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:271` |
| `0x10048d7f8` | 56 | destructor | hidden | `ftool::chord_tool::ChordDragger::~ChordDragger()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:271` |
| `0x10048d830` | 72 | method | hidden | `ftool::chord_tool::ChordDragger::UpdateStartDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:271` |
| `0x10048d878` | 88 | method | hidden | `ftool::chord_tool::ChordDragger::UpdateEndDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:271` |
| `0x10048d8d0` | 72 | method | hidden | `ftool::chord_tool::ChordDragger::UpdateTrackMouseCallback()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:271` |
| `0x10048d918` | 112 | destructor | hidden | `ftool::chord_tool::ChordDragHelper::~ChordDragHelper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:271` |
| `0x10048d988` | 104 | static initializer | file-local | `__GLOBAL__sub_I_ChordMouse.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:271` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028661de` | 38 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::chord_tool::ChordDragHelper` | most functions of `ftool::chord_tool::ChordDragHelper` are here |  | `N5ftool10chord_tool15ChordDragHelperE` |
| `0x102866204` | 35 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::chord_tool::ChordDragger` | most functions of `ftool::chord_tool::ChordDragger` are here |  | `N5ftool10chord_tool12ChordDraggerE` |
| `0x1028eb3e0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::chord_tool::ChordDragHelper` | used by code in this file only | 2 functions (`ftool::chord_tool::ChordTool_Drag`, `ftool::chord_tool::ChordTool_DragEnd`) | single base: `FinDragHelper` (public) |
| `0x1028eb3f8` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::chord_tool::ChordDragHelper` | used by code in this file only | 3 functions (`ftool::chord_tool::ChordTool_DragBegin`, `ftool::chord_tool::ChordDragger::ChordDragger`, …) | 1 group, 4 slots; see Classes |
| `0x1028eb428` | 120 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::chord_tool::ChordDragger` | used by code in this file only | 4 functions (`ftool::chord_tool::ChordTool_MouseClickTask`, `ftool::chord_tool::ChordDragger::~ChordDragger`, …) | 1 group, 13 slots; see Classes |
| `0x1028eb4a0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::chord_tool::ChordDragger` | most functions of `ftool::chord_tool::ChordDragger` are here |  | single base: `FinObjectDragger` (public) |
| `0x102b73a50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordMouse.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b73a60` | ≤ 72 | `__DATA,__bss` | qualified variable | file-local | `ftool::chord_tool::ChordBaseLineWindow` | used only by code in this file | 13 functions (`ftool::chord_tool::ProcessClickInChordBaseline`, `ftool::chord_tool::ChordTool_MouseClickTask`, …): read 16 at +0x2c | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `ftool::chord_tool::ChordDragHelper`

Vtable `0x1028eb3f8`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `FinDragHelper` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::chord_tool::ChordDragHelper::~ChordDragHelper()` | [271](271-ChordMouse.cpp.md) |
| 0 (0) | 1 | function `ftool::chord_tool::ChordDragHelper::~ChordDragHelper()` | [271](271-ChordMouse.cpp.md) |
| 0 (0) | 2 | function `ftool::chord_tool::ChordDragHelper::UpdateStartDrag()` | [271](271-ChordMouse.cpp.md) |
| 0 (0) | 3 | function `ftool::chord_tool::ChordDragHelper::UpdateEndDrag()` | [271](271-ChordMouse.cpp.md) |

</details>
### `ftool::chord_tool::ChordDragger`

Vtable `0x1028eb428`, 120 bytes, 1 group(s), 13 slot(s). Typeinfo: single base: `FinObjectDragger` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::chord_tool::ChordDragger::~ChordDragger()` | [271](271-ChordMouse.cpp.md) |
| 0 (0) | 1 | function `ftool::chord_tool::ChordDragger::~ChordDragger()` | [271](271-ChordMouse.cpp.md) |
| 0 (0) | 2 | function `FinDragger::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 3 | function `FinDragger::StartDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 4 | function `FinDragger::EndDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 5 | function `FinDragger::TrackCallBack()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 6 | function `FinDragger::NeedsInitialBackgroundDrawn()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 7 | function `FinObjectDragger::InitDragger()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 8 | function `FinObjectDragger::DrawInitialBackground(EDC)` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 9 | function `FinDragger::DrawFinalBackground()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 10 | function `ftool::chord_tool::ChordDragger::UpdateStartDrag()` | [271](271-ChordMouse.cpp.md) |
| 0 (0) | 11 | function `ftool::chord_tool::ChordDragger::UpdateEndDrag()` | [271](271-ChordMouse.cpp.md) |
| 0 (0) | 12 | function `ftool::chord_tool::ChordDragger::UpdateTrackMouseCallback()` | [271](271-ChordMouse.cpp.md) |

</details>
