# SELECTRO.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 459 of 635 · previous: [DRWRPTXT.CPP](458-DRWRPTXT.CPP.md) · next: [PLROTS.CPP](460-PLROTS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1007916ec` |
| End (exclusive) | `0x100796e5c` |
| Bytes | 22,384 |
| Functions | 148 (148 names) |
| Static initializer | `__GLOBAL__sub_I_SELECTRO.CPP` at `0x100796c44`, 536 bytes |
| Types | static initializer 1, constructor 5, destructor 3, method 51, operator 1, C++ function 57, Objective-C method 4, template instantiation 5, library 21 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 149 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 139, file-local 9 |
| Main owners | (unqualified) 58, `SELTABLE` 41, `std::__1::vector<DeprecatedSelectionHandle, std::__1::allocator<DeprecatedSelectionHandle>>` 10, `fcdlg::FCPartVoicingDlg` 9, `std::__1` 7 |
| Cold parts at the end of the code | 1 (64 bytes) |
| Signatures | parameter types for 148, return types for 20; see [record layouts](record-layouts.md) |
| Objective-C classes | [`DragRectOverlayContentView`](objective-c-classes.md#class-DragRectOverlayContentView) |
| Data placed here | 28 objects: file-local static 22, typeinfo 2, typeinfo name 2, vtable 2 |
| Data bytes | 763 exact, plus at most 376 more |
| Exception tables | 23 (760 bytes) |
| Objective-C metadata | `DragRectOverlayContentView` 5 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1007916ec` | 108 | constructor | hidden | `fcdlg::FCPartVoicingDlg::FCPartVoicingDlg(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100791758` | 4 | constructor | hidden | `fcdlg::FCPartVoicingDlg::FCPartVoicingDlg(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x10079175c` | 84 | method | hidden | `fcdlg::FCPartVoicingDlg::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007917b0` | 416 | method | hidden | `fcdlg::FCPartVoicingDlg::UpdateDependencies()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100791950` | 428 | method | hidden | `fcdlg::FCPartVoicingDlg::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100791afc` | 712 | method | hidden | `fcdlg::FCPartVoicingDlg::LoadData()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100791dc4` | 104 | method | hidden | `fcdlg::FCPartVoicingDlg::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100791e2c` | 500 | method | hidden | `fcdlg::FCPartVoicingDlg::SaveData()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100792020` | 100 | method | hidden | `fcdlg::FCPartVoicingDlg::OnCancel()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100792084` | 36 | constructor | hidden | `SELTABLE::SELTABLE()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007920a8` | 52 | destructor | hidden | `SELTABLE::~SELTABLE()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007920dc` | 20 | C++ function | hidden | `InitSelectTable()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007920f0` | 12 | C++ function | hidden | `GetCurrentSelectTable()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007920fc` | 12 | C++ function | hidden | `SetCurrentSelectTable(SELTABLE*)` | — | 1. `SELTABLE*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100792108` | 4 | C++ function | hidden | `InvalSelBackgrounds()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x10079210c` | 72 | C++ function | hidden | `clr_select(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100792154` | 60 | method | hidden | `SELTABLE::clr_select(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100792190` | 24 | C++ function | hidden | `sel_all(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007921a8` | 140 | method | hidden | `SELTABLE::sel_all(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100792234` | 60 | C++ function | hidden | `del_select(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100792270` | 44 | method | hidden | `SELTABLE::del_select(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x10079229c` | 20 | C++ function | hidden | `deselect()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007922b0` | 80 | method | hidden | `SELTABLE::deselect()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100792300` | 68 | C++ function | hidden | `DrawSelectionCrosshairs(ECNTL, bool, UpdateRectList*, bool)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `bool`<br>3. `UpdateRectList*`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100792344` | 324 | method | hidden | `SELTABLE::DrawSelectionCrosshairs(ECNTL, bool, UpdateRectList*, bool) const` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `bool`<br>3. `UpdateRectList*`<br>4. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100792488` | 300 | C++ function | hidden | `crosshairs(EWND, EHPOINT const&, EHRECT const&, bool, UpdateRectList*)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>3. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>4. `bool`<br>5. `UpdateRectList*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007925b4` | 164 | C++ function | hidden | `hibox_select(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100792658` | 32 | C++ function | hidden | `NextSelect(DeprecatedSelectionHandle*, bool, bool)` | — | 1. `DeprecatedSelectionHandle*`<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100792678` | 64 | C++ function | hidden | `draw_rect(EDC, EHRECT const&)` | — | 1. `EDC` (layout: [EDC](record-layouts.md#layout-EDC))<br>2. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007926b8` | 24 | C++ function | hidden | `ins_select(DeprecatedSelectionHandle const&, short)` | — | 1. `DeprecatedSelectionHandle const&`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007926d0` | 40 | method | hidden | `SELTABLE::InsertHandle(int, DeprecatedSelectionHandle const&)` | — | 1. `int`<br>2. `DeprecatedSelectionHandle const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007926f8` | 52 | C++ function | hidden | `deactivate_all()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x10079272c` | 84 | method | hidden | `SELTABLE::deactivate_all()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100792780` | 52 | C++ function | hidden | `purge_inactive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007927b4` | 184 | method | hidden | `SELTABLE::purge_inactive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x10079286c` | 92 | C++ function | hidden | `match_select(short, unsigned short, unsigned short, short, short, MATCH_SELTYPE, DeprecatedSelectionHandle*, MATCH_ACTIVETYPE, short)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `short`<br>5. `short`<br>6. `MATCH_SELTYPE`<br>7. `DeprecatedSelectionHandle*`<br>8. `MATCH_ACTIVETYPE`<br>9. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007928c8` | 432 | method | hidden | `SELTABLE::Find(short, unsigned short, unsigned short, short, short, MATCH_SELTYPE, DeprecatedSelectionHandle*, MATCH_ACTIVETYPE, short)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `short`<br>5. `short`<br>6. `MATCH_SELTYPE`<br>7. `DeprecatedSelectionHandle*`<br>8. `MATCH_ACTIVETYPE`<br>9. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100792a78` | 92 | C++ function | hidden | `pt_select(EHPOINT const&, bool)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100792ad4` | 64 | method | hidden | `SELTABLE::pt_select(EHPOINT const&, bool)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100792b14` | 36 | C++ function | hidden | `pt3_select(EHPOINT const&, int, int, bool)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `int`<br>3. `int`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100792b38` | 268 | method | hidden | `SELTABLE::pt3_select(EHPOINT const&, int, int, bool)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `int`<br>3. `int`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100792c44` | 96 | C++ function | hidden | `DragSelectHandles(EWND, EHPOINT const&, bool, ECNTL, EHRECT*, bool*)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>3. `bool`<br>4. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>5. `EHRECT*` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>6. `bool*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100792ca4` | 396 | method | hidden | `SELTABLE::DragSelectHandles(EWND, EHPOINT const&, bool, ECNTL, EHRECT*, bool*, EHPOINT const*)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>3. `bool`<br>4. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>5. `EHRECT*` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>6. `bool*`<br>7. `EHPOINT const*` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100792e30` | 32 | C++ function | hidden | `SelectHandlesInRect(EHRECT const&, bool, bool*)` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>2. `bool`<br>3. `bool*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100792e50` | 232 | method | hidden | `SELTABLE::SelectHandlesInRect(EHRECT const&, bool, bool*)` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>2. `bool`<br>3. `bool*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100792f38` | 176 | method | hidden | `SELTABLE::RectContainsSelectionHandles(EHRECT const&) const` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100792fe8` | 128 | Objective-C method | file-local | `-[DragRectOverlayContentView setBox:]` | `void` | setBox: `struct EHRECT` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100793068` | 284 | Objective-C method | file-local | `-[DragRectOverlayContentView drawRect:]` | `void` | drawRect: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100793184` | 64 | Objective-C method | file-local | `-[DragRectOverlayContentView draggedBox]` | `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007931c4` | 64 | Objective-C method | file-local | `-[DragRectOverlayContentView setDraggedBox:]` | `void` | setDraggedBox: `struct CGRect` (layout: [CGRect](record-layouts.md#layout-CGRect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100793204` | 332 | C++ function | hidden | `drag_rect(EWND, EHPOINT const&, EHRECT&, void (*)(ECNTL, EHPOINT const&, EHRECT*), ECNTL)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>3. `EHRECT&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>4. `void (*)(ECNTL, EHPOINT const&, EHRECT*)` (layout: [ECNTL](record-layouts.md#layout-ECNTL), [EHPOINT](record-layouts.md#layout-EHPOINT), [EHRECT](record-layouts.md#layout-EHRECT))<br>5. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100793350` | 208 | C++ function | file-local | `Track_dragrect(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>3. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>4. `int`<br>5. `int`<br>6. `int`<br>7. `int`<br>8. `int`<br>9. `int`<br>10. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>11. `void*`<br>12. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100793420` | 176 | C++ function | hidden | `DrawDragRect(EDC, EHRECT const&)` | — | 1. `EDC` (layout: [EDC](record-layouts.md#layout-EDC))<br>2. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007934d0` | 32 | C++ function | hidden | `sel_update(bool, ECNTL, EDC, int, int)` | — | 1. `bool`<br>2. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>3. `EDC` (layout: [EDC](record-layouts.md#layout-EDC))<br>4. `int`<br>5. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007934f0` | 152 | method | hidden | `SELTABLE::sel_update(bool, ECNTL, EDC, int, int)` | — | 1. `bool`<br>2. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>3. `EDC` (layout: [EDC](record-layouts.md#layout-EDC))<br>4. `int`<br>5. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100793588` | 80 | C++ function | hidden | `zip_select(bool, ECNTL, bool, int, int)` | — | 1. `bool`<br>2. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>3. `bool`<br>4. `int`<br>5. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007935d8` | 64 | method | hidden | `SELTABLE::zip_select(bool, ECNTL, bool, int, int)` | — | 1. `bool`<br>2. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>3. `bool`<br>4. `int`<br>5. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100793618` | 116 | method | hidden | `SELTABLE::NextSelect(DeprecatedSelectionHandle*, bool, bool)` | — | 1. `DeprecatedSelectionHandle*`<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x10079368c` | 32 | C++ function | hidden | `NextSelectConst(DeprecatedSelectionHandle const*, bool, bool)` | — | 1. `DeprecatedSelectionHandle const*`<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007936ac` | 128 | method | hidden | `SELTABLE::NextSelectConst(DeprecatedSelectionHandle const*, bool, bool) const` | — | 1. `DeprecatedSelectionHandle const*`<br>2. `bool`<br>3. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x10079372c` | 40 | C++ function | hidden | `NextSelectOffset(short, bool, DeprecatedSelectionHandle*, bool)` | — | 1. `short`<br>2. `bool`<br>3. `DeprecatedSelectionHandle*`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100793754` | 200 | method | hidden | `SELTABLE::NextSelectOffset(short, bool, DeprecatedSelectionHandle*, bool)` | — | 1. `short`<br>2. `bool`<br>3. `DeprecatedSelectionHandle*`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x10079381c` | 24 | C++ function | hidden | `ValidSelectPtr(DeprecatedSelectionHandle const*)` | — | 1. `DeprecatedSelectionHandle const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100793834` | 124 | method | hidden | `SELTABLE::ValidSelectPtr(DeprecatedSelectionHandle const*) const` | — | 1. `DeprecatedSelectionHandle const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007938b0` | 28 | C++ function | hidden | `CountSelectHandles(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007938cc` | 168 | method | hidden | `SELTABLE::CountSelectHandles(short, bool) const` | — | 1. `short`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100793974` | 44 | C++ function | hidden | `erase_select(bool, short, short)` | — | 1. `bool`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007939a0` | 76 | C++ function | hidden | `SelectOffset(DeprecatedSelectionHandle const*)` | — | 1. `DeprecatedSelectionHandle const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007939ec` | 56 | method | hidden | `SELTABLE::SelectOffset(DeprecatedSelectionHandle const*) const` | — | 1. `DeprecatedSelectionHandle const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100793a24` | 88 | C++ function | hidden | `GetSelect(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100793a7c` | 68 | method | hidden | `SELTABLE::GetSelect(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100793ac0` | 36 | C++ function | hidden | `GetSelectBase()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100793ae4` | 16 | method | hidden | `SELTABLE::GetBase()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100793af4` | 24 | C++ function | hidden | `AddSelect(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100793b0c` | 112 | method | hidden | `SELTABLE::AddSelect(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100793b7c` | 96 | C++ function | hidden | `AddSelect(unsigned short, unsigned short, short, short, short)` | — | 1. `unsigned short`<br>2. `unsigned short`<br>3. `short`<br>4. `short`<br>5. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100793bdc` | 88 | C++ function | hidden | `ShiftSelect(DeprecatedSelectionHandle&, bool)` | — | 1. `DeprecatedSelectionHandle&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100793c34` | 72 | method | hidden | `SELTABLE::ShiftSelect(DeprecatedSelectionHandle&, bool)` | — | 1. `DeprecatedSelectionHandle&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100793c7c` | 20 | C++ function | hidden | `SortEntrySelections()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100793c90` | 824 | method | hidden | `SELTABLE::SortEntrySelections()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100793fc8` | 116 | C++ function | hidden | `FindMeasureSelFromIMT(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x10079403c` | 8 | C++ function | hidden | `FindMeasureSelFromIMT(edraw::IMTRACKER const&)` | — | 1. `edraw::IMTRACKER const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100794044` | 112 | C++ function | hidden | `FindMeasureSel(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007940b4` | 120 | C++ function | hidden | `FindFloatKeyTimeSelFromIMT(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x10079412c` | 16 | C++ function | hidden | `FindFloatKeyTimeSelFromIMT(edraw::IMTRACKER const&)` | — | 1. `edraw::IMTRACKER const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x10079413c` | 120 | C++ function | hidden | `FindFloatKeyTimeSel(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007941b4` | 272 | method | hidden | `SELTABLE::search_select(DeprecatedSelectionHandle const&)` | — | 1. `DeprecatedSelectionHandle const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007942c4` | 24 | C++ function | hidden | `GetSelectObjectIDs(FinVector<EOBJID>&)` | — | 1. `FinVector<EOBJID>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007942dc` | 140 | method | hidden | `SELTABLE::GetObjectIDs(FinVector<EOBJID>&) const` | — | 1. `FinVector<EOBJID>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100794368` | 104 | C++ function | hidden | `SetHardwareNudgeX(int, int&)` | — | 1. `int`<br>2. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007943d0` | 104 | C++ function | hidden | `SetHardwareNudgeY(int, int&)` | — | 1. `int`<br>2. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100794438` | 8 | method | hidden | `EDELTA::ComputeEDeltas()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100794440` | 296 | method | hidden | `EDELTA::ComputeEDeltas(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100794568` | 32 | method | hidden | `EDELTA::IsValidDelta() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100794588` | 48 | constructor | hidden | `KEYNUDGE::KEYNUDGE(int)` | none (constructor) | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007945b8` | 136 | method | hidden | `KEYNUDGE::GetKeyNudgeAmounts(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100794640` | 60 | method | hidden | `KEYNUDGE::GetKeyNudgeX(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x10079467c` | 60 | method | hidden | `KEYNUDGE::GetKeyNudgeY(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007946b8` | 16 | method | hidden | `KEYNUDGE::IsNudgeKey(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007946c8` | 84 | constructor | hidden | `SELTABLE::SELTABLE(SELTABLE const&)` | none (constructor) | 1. `SELTABLE const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x10079471c` | 52 | destructor | hidden | `FinVector<DeprecatedSelectionHandle>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100794750` | 28 | method | hidden | `SELTABLE::GetSize() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x10079476c` | 32 | method | hidden | `SELTABLE::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x10079478c` | 12 | template instantiation | hidden | `FinVector<DeprecatedSelectionHandle>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100794798` | 288 | method | hidden | `SELTABLE::AddHandle(unsigned short, unsigned short, short, short, short)` | — | 1. `unsigned short`<br>2. `unsigned short`<br>3. `short`<br>4. `short`<br>5. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007948b8` | 192 | template instantiation | hidden | `FinVector<DeprecatedSelectionHandle>::InsertItem(int, DeprecatedSelectionHandle const&)` | — | 1. `int`<br>2. `DeprecatedSelectionHandle const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100794978` | 188 | template instantiation | hidden | `FinVector<DeprecatedSelectionHandle>::DeleteItem(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100794a34` | 240 | method | hidden | `SELTABLE::DrawForOverlay(CQuartzContext*)` | — | 1. `CQuartzContext*` (layout: [CQuartzContext](record-layouts.md#layout-CQuartzContext)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100794b24` | 248 | method | hidden | `SELTABLE::_erase_select(bool, ECNTL, short, short, bool, int, int)` | — | 1. `bool`<br>2. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>3. `short`<br>4. `short`<br>5. `bool`<br>6. `int`<br>7. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100794c1c` | 16 | method | hidden | `SELTABLE::erase_select(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100794c2c` | 268 | template instantiation | hidden | `FinVector<EOBJID>::AddItem(EOBJID const&)` | — | 1. `EOBJID const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100794d38` | 448 | method | hidden | `SELTABLE::GetSelectionsForEntry(int, std::__1::vector<DeprecatedSelectionHandle*, std::__1::allocator<DeprecatedSelectionHandle*>>&)` | — | 1. `int`<br>2. `std::__1::vector<DeprecatedSelectionHandle*, std::__1::allocator<DeprecatedSelectionHandle*>>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100794ef8` | 176 | method | hidden | `SELTABLE::GetObjIDsForEntry(int, FinVector<EOBJID>&)` | — | 1. `int`<br>2. `FinVector<EOBJID>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100794fa8` | 56 | operator | hidden | `SELTABLE::operator=(SELTABLE const&)` | — | 1. `SELTABLE const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100794fe0` | 124 | template instantiation | hidden | `FinVector<DeprecatedSelectionHandle>::Sort(int (*)(DeprecatedSelectionHandle const*, DeprecatedSelectionHandle const*), int, int)` | — | 1. `int (*)(DeprecatedSelectionHandle const*, DeprecatedSelectionHandle const*)`<br>2. `int`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x10079505c` | 36 | C++ function | hidden | `Efix32toSelPnt_X(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100795080` | 52 | C++ function | hidden | `Efix32toSelPnt_Y(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007950b4` | 36 | C++ function | hidden | `Evpu32toSelPnt_X(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007950d8` | 52 | C++ function | hidden | `Evpu32toSelPnt_Y(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x10079510c` | 36 | C++ function | hidden | `SelPntToEfix32_X(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100795130` | 40 | C++ function | hidden | `SelPntToEfix32_Y(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100795158` | 36 | C++ function | hidden | `SelPntToEvpu32_X(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x10079517c` | 40 | C++ function | hidden | `SelPntToEvpu32_Y(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007951a4` | 36 | C++ function | hidden | `CopySelTable(SELTABLE&)` | — | 1. `SELTABLE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007951c8` | 288 | C++ function | hidden | `RestoreSelTable(SELTABLE&)` | — | 1. `SELTABLE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007952e8` | 52 | destructor | hidden | `FinVector<DeprecatedSelectionHandle>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x10079531c` | 88 | library | hidden | `std::__1::__vector_base<DeprecatedSelectionHandle, std::__1::allocator<DeprecatedSelectionHandle>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100795374` | 176 | library | hidden | `std::__1::vector<DeprecatedSelectionHandle, std::__1::allocator<DeprecatedSelectionHandle>>::vector(std::__1::vector<DeprecatedSelectionHandle, std::__1::allocator<DeprecatedSelectionHandle>> const&)` | — | 1. `std::__1::vector<DeprecatedSelectionHandle, std::__1::allocator<DeprecatedSelectionHandle>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100795424` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10079546c` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100795498` | 132 | library | hidden | `std::__1::vector<DeprecatedSelectionHandle, std::__1::allocator<DeprecatedSelectionHandle>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10079551c` | 372 | library | hidden | `std::__1::vector<DeprecatedSelectionHandle, std::__1::allocator<DeprecatedSelectionHandle>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100795690` | 144 | library | hidden | `std::__1::vector<DeprecatedSelectionHandle, std::__1::allocator<DeprecatedSelectionHandle>>::__swap_out_circular_buffer(std::__1::__split_buffer<DeprecatedSelectionHandle, std::__1::allocator<DeprecatedSelectionHandle>&>&)` | — | 1. `std::__1::__split_buffer<DeprecatedSelectionHandle, std::__1::allocator<DeprecatedSelectionHandle>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100795720` | 124 | library | hidden | `std::__1::__split_buffer<DeprecatedSelectionHandle, std::__1::allocator<DeprecatedSelectionHandle>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<DeprecatedSelectionHandle>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<DeprecatedSelectionHandle>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10079579c` | 76 | library | hidden | `std::__1::__split_buffer<DeprecatedSelectionHandle, std::__1::allocator<DeprecatedSelectionHandle>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007957e8` | 276 | library | file-local | `std::__1::vector<DeprecatedSelectionHandle, std::__1::allocator<DeprecatedSelectionHandle>>::push_back(DeprecatedSelectionHandle const&)` | — | 1. `DeprecatedSelectionHandle const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007958fc` | 776 | library | hidden | `std::__1::vector<DeprecatedSelectionHandle, std::__1::allocator<DeprecatedSelectionHandle>>::insert(std::__1::__wrap_iter<DeprecatedSelectionHandle const*>, DeprecatedSelectionHandle const&)` | — | 1. `std::__1::__wrap_iter<DeprecatedSelectionHandle const*>`<br>2. `DeprecatedSelectionHandle const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100795c04` | 200 | library | hidden | `std::__1::vector<DeprecatedSelectionHandle, std::__1::allocator<DeprecatedSelectionHandle>>::__move_range(DeprecatedSelectionHandle*, DeprecatedSelectionHandle*, DeprecatedSelectionHandle*)` | — | 1. `DeprecatedSelectionHandle*`<br>2. `DeprecatedSelectionHandle*`<br>3. `DeprecatedSelectionHandle*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100795ccc` | 224 | library | hidden | `std::__1::vector<DeprecatedSelectionHandle, std::__1::allocator<DeprecatedSelectionHandle>>::__swap_out_circular_buffer(std::__1::__split_buffer<DeprecatedSelectionHandle, std::__1::allocator<DeprecatedSelectionHandle>&>&, DeprecatedSelectionHandle*)` | — | 1. `std::__1::__split_buffer<DeprecatedSelectionHandle, std::__1::allocator<DeprecatedSelectionHandle>&>&`<br>2. `DeprecatedSelectionHandle*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100795dac` | 444 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<DeprecatedSelectionHandle*>::value && is_constructible<DeprecatedSelectionHandle, std::__1::iterator_traits<DeprecatedSelectionHandle*>::reference>::value, void>::type std::__1::vector<DeprecatedSelectionHandle, std::__1::allocator<DeprecatedSelectionHandle>>::assign<DeprecatedSelectionHandle*>(DeprecatedSelectionHandle*, DeprecatedSelectionHandle*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<DeprecatedSelectionHandle*>::value && is_constructible<DeprecatedSelectionHandle, std::__1::iterator_traits<DeprecatedSelectionHandle*>::reference>::value, void>::type` | 1. `DeprecatedSelectionHandle*`<br>2. `DeprecatedSelectionHandle*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100795f68` | 92 | library | hidden | `std::__1::vector<DeprecatedSelectionHandle, std::__1::allocator<DeprecatedSelectionHandle>>::__vdeallocate()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100795fc4` | 1,228 | library | hidden | `void std::__1::__sort<FinVector<DeprecatedSelectionHandle>::SortWithIterators(int (*)(DeprecatedSelectionHandle const*, DeprecatedSelectionHandle const*), std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&, std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&)::'lambda'(DeprecatedSelectionHandle const&, DeprecatedSelectionHandle const&)&, DeprecatedSelectionHandle*>(DeprecatedSelectionHandle*, DeprecatedSelectionHandle*, FinVector<DeprecatedSelectionHandle>::SortWithIterators(int (*)(DeprecatedSelectionHandle const*, DeprecatedSelectionHandle const*), std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&, std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&)::'lambda'(DeprecatedSelectionHandle const&, DeprecatedSelectionHandle const&)&)` | `void` | 1. `int (*)(DeprecatedSelectionHandle const*, DeprecatedSelectionHandle const*)`<br>2. `std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&`<br>3. `std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&`<br>qualifier `::'lambda'(DeprecatedSelectionHandle const&, DeprecatedSelectionHandle const&)&, DeprecatedSelectionHandle*>(DeprecatedSelectionHandle*, DeprecatedSelectionHandle*, FinVector<DeprecatedSelectionHandle>::SortWithIterators(int (*)(DeprecatedSelectionHandle const*, DeprecatedSelectionHandle const*), std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&, std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&)::'lambda'(DeprecatedSelectionHandle const&, DeprecatedSelectionHandle const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100796490` | 424 | library | hidden | `unsigned int std::__1::__sort3<FinVector<DeprecatedSelectionHandle>::SortWithIterators(int (*)(DeprecatedSelectionHandle const*, DeprecatedSelectionHandle const*), std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&, std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&)::'lambda'(DeprecatedSelectionHandle const&, DeprecatedSelectionHandle const&)&, DeprecatedSelectionHandle*>(DeprecatedSelectionHandle*, DeprecatedSelectionHandle*, DeprecatedSelectionHandle*, FinVector<DeprecatedSelectionHandle>::SortWithIterators(int (*)(DeprecatedSelectionHandle const*, DeprecatedSelectionHandle const*), std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&, std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&)::'lambda'(DeprecatedSelectionHandle const&, DeprecatedSelectionHandle const&)&)` | `unsigned int` | 1. `int (*)(DeprecatedSelectionHandle const*, DeprecatedSelectionHandle const*)`<br>2. `std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&`<br>3. `std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&`<br>qualifier `::'lambda'(DeprecatedSelectionHandle const&, DeprecatedSelectionHandle const&)&, DeprecatedSelectionHandle*>(DeprecatedSelectionHandle*, DeprecatedSelectionHandle*, DeprecatedSelectionHandle*, FinVector<DeprecatedSelectionHandle>::SortWithIterators(int (*)(DeprecatedSelectionHandle const*, DeprecatedSelectionHandle const*), std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&, std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&)::'lambda'(DeprecatedSelectionHandle const&, DeprecatedSelectionHandle const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100796638` | 324 | library | hidden | `unsigned int std::__1::__sort4<FinVector<DeprecatedSelectionHandle>::SortWithIterators(int (*)(DeprecatedSelectionHandle const*, DeprecatedSelectionHandle const*), std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&, std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&)::'lambda'(DeprecatedSelectionHandle const&, DeprecatedSelectionHandle const&)&, DeprecatedSelectionHandle*>(DeprecatedSelectionHandle*, DeprecatedSelectionHandle*, DeprecatedSelectionHandle*, DeprecatedSelectionHandle*, FinVector<DeprecatedSelectionHandle>::SortWithIterators(int (*)(DeprecatedSelectionHandle const*, DeprecatedSelectionHandle const*), std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&, std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&)::'lambda'(DeprecatedSelectionHandle const&, DeprecatedSelectionHandle const&)&)` | `unsigned int` | 1. `int (*)(DeprecatedSelectionHandle const*, DeprecatedSelectionHandle const*)`<br>2. `std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&`<br>3. `std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&`<br>qualifier `::'lambda'(DeprecatedSelectionHandle const&, DeprecatedSelectionHandle const&)&, DeprecatedSelectionHandle*>(DeprecatedSelectionHandle*, DeprecatedSelectionHandle*, DeprecatedSelectionHandle*, DeprecatedSelectionHandle*, FinVector<DeprecatedSelectionHandle>::SortWithIterators(int (*)(DeprecatedSelectionHandle const*, DeprecatedSelectionHandle const*), std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&, std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&)::'lambda'(DeprecatedSelectionHandle const&, DeprecatedSelectionHandle const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10079677c` | 412 | library | hidden | `unsigned int std::__1::__sort5<FinVector<DeprecatedSelectionHandle>::SortWithIterators(int (*)(DeprecatedSelectionHandle const*, DeprecatedSelectionHandle const*), std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&, std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&)::'lambda'(DeprecatedSelectionHandle const&, DeprecatedSelectionHandle const&)&, DeprecatedSelectionHandle*>(DeprecatedSelectionHandle*, DeprecatedSelectionHandle*, DeprecatedSelectionHandle*, DeprecatedSelectionHandle*, DeprecatedSelectionHandle*, FinVector<DeprecatedSelectionHandle>::SortWithIterators(int (*)(DeprecatedSelectionHandle const*, DeprecatedSelectionHandle const*), std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&, std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&)::'lambda'(DeprecatedSelectionHandle const&, DeprecatedSelectionHandle const&)&)` | `unsigned int` | 1. `int (*)(DeprecatedSelectionHandle const*, DeprecatedSelectionHandle const*)`<br>2. `std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&`<br>3. `std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&`<br>qualifier `::'lambda'(DeprecatedSelectionHandle const&, DeprecatedSelectionHandle const&)&, DeprecatedSelectionHandle*>(DeprecatedSelectionHandle*, DeprecatedSelectionHandle*, DeprecatedSelectionHandle*, DeprecatedSelectionHandle*, DeprecatedSelectionHandle*, FinVector<DeprecatedSelectionHandle>::SortWithIterators(int (*)(DeprecatedSelectionHandle const*, DeprecatedSelectionHandle const*), std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&, std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&)::'lambda'(DeprecatedSelectionHandle const&, DeprecatedSelectionHandle const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100796918` | 264 | library | hidden | `void std::__1::__insertion_sort_3<FinVector<DeprecatedSelectionHandle>::SortWithIterators(int (*)(DeprecatedSelectionHandle const*, DeprecatedSelectionHandle const*), std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&, std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&)::'lambda'(DeprecatedSelectionHandle const&, DeprecatedSelectionHandle const&)&, DeprecatedSelectionHandle*>(DeprecatedSelectionHandle*, DeprecatedSelectionHandle*, FinVector<DeprecatedSelectionHandle>::SortWithIterators(int (*)(DeprecatedSelectionHandle const*, DeprecatedSelectionHandle const*), std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&, std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&)::'lambda'(DeprecatedSelectionHandle const&, DeprecatedSelectionHandle const&)&)` | `void` | 1. `int (*)(DeprecatedSelectionHandle const*, DeprecatedSelectionHandle const*)`<br>2. `std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&`<br>3. `std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&`<br>qualifier `::'lambda'(DeprecatedSelectionHandle const&, DeprecatedSelectionHandle const&)&, DeprecatedSelectionHandle*>(DeprecatedSelectionHandle*, DeprecatedSelectionHandle*, FinVector<DeprecatedSelectionHandle>::SortWithIterators(int (*)(DeprecatedSelectionHandle const*, DeprecatedSelectionHandle const*), std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&, std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&)::'lambda'(DeprecatedSelectionHandle const&, DeprecatedSelectionHandle const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100796a20` | 548 | library | hidden | `bool std::__1::__insertion_sort_incomplete<FinVector<DeprecatedSelectionHandle>::SortWithIterators(int (*)(DeprecatedSelectionHandle const*, DeprecatedSelectionHandle const*), std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&, std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&)::'lambda'(DeprecatedSelectionHandle const&, DeprecatedSelectionHandle const&)&, DeprecatedSelectionHandle*>(DeprecatedSelectionHandle*, DeprecatedSelectionHandle*, FinVector<DeprecatedSelectionHandle>::SortWithIterators(int (*)(DeprecatedSelectionHandle const*, DeprecatedSelectionHandle const*), std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&, std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&)::'lambda'(DeprecatedSelectionHandle const&, DeprecatedSelectionHandle const&)&)` | `bool` | 1. `int (*)(DeprecatedSelectionHandle const*, DeprecatedSelectionHandle const*)`<br>2. `std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&`<br>3. `std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&`<br>qualifier `::'lambda'(DeprecatedSelectionHandle const&, DeprecatedSelectionHandle const&)&, DeprecatedSelectionHandle*>(DeprecatedSelectionHandle*, DeprecatedSelectionHandle*, FinVector<DeprecatedSelectionHandle>::SortWithIterators(int (*)(DeprecatedSelectionHandle const*, DeprecatedSelectionHandle const*), std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&, std::__1::__wrap_iter<DeprecatedSelectionHandle*> const&)::'lambda'(DeprecatedSelectionHandle const&, DeprecatedSelectionHandle const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100796c44` | 536 | static initializer | file-local | `__GLOBAL__sub_I_SELECTRO.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:459` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b18b2c` | 64 | cold clone | file-local | `SELTABLE::DrawSelectionCrosshairs(ECNTL, bool, UpdateRectList*, bool) const (.cold.1)`<br>part of `0x100792344` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100792344; range-inference:459` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286febc` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCPartVoicingDlg` | most functions of `fcdlg::FCPartVoicingDlg` are here |  | `N5fcdlg16FCPartVoicingDlgE` |
| `0x10286fee7` | 40 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<DeprecatedSelectionHandle>` | most functions of `FinVector<DeprecatedSelectionHandle>` are here |  | `9FinVectorI25DeprecatedSelectionHandleE` |
| `0x1028fe8e8` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCPartVoicingDlg` | used by code in this file only | 1 function (`fcdlg::FCPartVoicingDlg::FCPartVoicingDlg`) | 1 group, 75 slots; see Classes |
| `0x1028feb50` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCPartVoicingDlg` | most functions of `fcdlg::FCPartVoicingDlg` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x1028feb68` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<DeprecatedSelectionHandle>` | virtual functions of `FinVector<DeprecatedSelectionHandle>` are in this file | 7 functions (`DeleteSelectedStaves`, `SELTABLE::SELTABLE`, …) | 1 group, 3 slots; see Classes |
| `0x1028feb90` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<DeprecatedSelectionHandle>` | most functions of `FinVector<DeprecatedSelectionHandle>` are here |  | no base |
| `0x102b8e6b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SELECTRO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e6c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SELECTRO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e6d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SELECTRO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e6e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SELECTRO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e6f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SELECTRO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e708` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SELECTRO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e718` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SELECTRO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e728` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SELECTRO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e738` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SELECTRO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e748` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SELECTRO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e758` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SELECTRO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e768` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SELECTRO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e778` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SELECTRO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e788` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SELECTRO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e798` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SELECTRO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e7a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SELECTRO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e7b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SELECTRO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e7c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SELECTRO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e7d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SELECTRO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e7e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SELECTRO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e7f8` | ≤ 48 | `__DATA,__bss` | file-local static | file-local | `MacSelectTable` | used only by code in this file | 2 functions (`InitSelectTable`, `__GLOBAL__sub_I_SELECTRO.CPP`): write 8 at +0x0; write 16 at +0x8; write 16 at +0x18; write 2 at +0x28 | zero-filled |
| `0x102b8e828` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `SelectTable` | used only by code in this file | 37 functions (`InitSelectTable`, `GetCurrentSelectTable`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCPartVoicingDlg`

Vtable `0x1028fe8e8`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 1 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCPartVoicingDlg::OnCancel()` | [459](459-SELECTRO.CPP.md) |
| 0 (0) | 6 | function `fcdlg::FCPartVoicingDlg::OnOK()` | [459](459-SELECTRO.CPP.md) |
| 0 (0) | 7 | function `fcdlg::FCPartVoicingDlg::OnInitDialog()` | [459](459-SELECTRO.CPP.md) |
| 0 (0) | 8 | function `fcdlg::FCPartVoicingDlg::OnWM_COMMAND(int, int, long, long)` | [459](459-SELECTRO.CPP.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCMacDialog::DoDataExchange(void*)` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `fcdlg::FCMacDialog::IsCheckboxChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 13 | function `fcdlg::FCMacDialog::IsRadioButtonChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCMacDialog::CheckFCDlgRadioButton(short, short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 16 | function `fcdlg::FCMacDialog::CheckFCDlgButton(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 17 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 18 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 19 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 20 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinUString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 21 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 22 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, icu::UnicodeString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 23 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, __CFString const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 24 | function `fcdlg::FCFinaleDialog::GetFCDlgItem(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 25 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, char*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 26 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 27 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 28 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinUString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 29 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 30 | function `fcdlg::FCFinaleDialog::GetFCDlgItemChar(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 31 | function `fcdlg::FCFinaleDialog::GetFCDlgItemCharForFont(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 32 | function `fcdlg::FCFinaleDialog::SetFCDlgItemChar(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 33 | function `fcdlg::FCFinaleDialog::SetFCDlgItemCharForFont(short, unsigned int, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 34 | function `fcdlg::FCMacDialog::EnableFCDlgItem(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 35 | function `fcdlg::FCFinaleDialog::SetFCDlgItemBlank(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 36 | function `fcdlg::FCFinaleDialog::IsFCDlgItemBlank(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 37 | function `fcdlg::FCFinaleDialog::WhichRadioIsChecked(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 38 | function `fcdlg::FCFinaleDialog::SetFCDlgFocus(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 39 | function `fcdlg::FCFinaleDialog::ResetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 40 | function `fcdlg::FCFinaleDialog::SetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 41 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 42 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTwobyte(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 43 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUtwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 44 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUtwobyte(short, unsigned short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 45 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 46 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFourbyte(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 47 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUfourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 48 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUfourbyte(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 49 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFloat(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 50 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFloat(short, float, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 51 | function `fcdlg::FCFinaleDialog::GetFCDlgItemDouble(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 52 | function `fcdlg::FCFinaleDialog::SetFCDlgItemDouble(short, double, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 53 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTextLength(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 54 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTextLimit(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 55 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUser(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 56 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 57 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 58 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 59 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 60 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUser(short, double, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 61 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 62 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 63 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 64 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 65 | function `fcdlg::FCFinaleDialog::GetControlRect(short, EHRECT&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 66 | function `fcdlg::FCFinaleDialog::ShowFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 67 | function `fcdlg::FCFinaleDialog::HideFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 68 | function `fcdlg::FCFinaleDialog::ShowHideFCDlgControl(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 69 | function `fcdlg::FCFinaleDialog::UpdateFCDlgControl(short, bool, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 70 | function `fcdlg::FCFinaleDialog::DisableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 71 | function `fcdlg::FCFinaleDialog::EnableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 72 | function `fcdlg::FCFinaleDialog::SetFCDlgControlState(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 73 | function `fcdlg::FCFinaleDialog::DestroyFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 74 | function `fcdlg::FCFinaleDialog::IsFCDlgItemEnabled(short)` | [32](032-UDOCUMENT.CPP.md) |

</details>
### `FinVector<DeprecatedSelectionHandle>`

Vtable `0x1028feb68`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<DeprecatedSelectionHandle>::~FinVector()` | [459](459-SELECTRO.CPP.md) |
| 0 (0) | 1 | function `FinVector<DeprecatedSelectionHandle>::~FinVector()` | [459](459-SELECTRO.CPP.md) |
| 0 (0) | 2 | function `FinVector<DeprecatedSelectionHandle>::SetSize(int)` | [459](459-SELECTRO.CPP.md) |

</details>
