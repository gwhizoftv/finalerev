# XSELGRP.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 566 of 635 · previous: [HPPrefNameMarkup.cpp](565-HPPrefNameMarkup.cpp.md) · next: [FCMeasureAttributesDlgController.mm](567-FCMeasureAttributesDlgController.mm.md)

| Property | Value |
| --- | --- |
| Start | `0x100976e38` |
| End (exclusive) | `0x10097c8e0` |
| Bytes | 23,208 |
| Functions | 98 (100 names) |
| Static initializer | `__GLOBAL__sub_I_XSELGRP.CPP` at `0x10097c68c`, 596 bytes |
| Types | static initializer 1, destructor 12, method 60, operator 1, qualified function 2, C++ function 6, template instantiation 4, library 12 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 98 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 95, file-local 3 |
| Main owners | `SelectionGroup` 54, (unqualified) 7, `GraphicDragHelper` 6, `FinVector<edraw::HitList_Item>` 5, `GraphicDragger` 5 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 98, return types for 13; see [record layouts](record-layouts.md) |
| Data placed here | 42 objects: file-local static 24, function-local static 2, guard variable 2, typeinfo 5, typeinfo name 4, vtable 5 |
| Data bytes | 554 exact, plus at most 544 more |
| Exception tables | 28 (1,092 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100976e38` | 12 | C++ function | hidden | `SetAssignNewGraphicToMeasure(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100976e44` | 12 | C++ function | hidden | `GetAssignNewGraphicToMeasure()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100976e50` | 12 | C++ function | hidden | `GetGraphicExportFileType()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100976e5c` | 12 | C++ function | hidden | `SetGraphicExportFileType(EFILE_TYPE)` | — | 1. `EFILE_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100976e68` | 108 | C++ function | hidden | `CurrentSelectionGroup()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100976ed4` | 96 | destructor | hidden | `SelectionGroup::~SelectionGroup()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100976f34` | 176 | method | hidden | `SelectionGroup::DeselectAll(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100976fe4` | 4 | destructor | hidden | `SelectionGroup::~SelectionGroup()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100976fe8` | 120 | method | hidden | `SelectionGroup::RecalcNumGraphics()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100977060` | 16 | method | hidden | `SelectionGroup::ContainsGraphics() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100977070` | 72 | method | hidden | `SelectionGroup::HasOneGraphic() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x1009770b8` | 96 | method | hidden | `SelectionGroup::GetFirstSelection() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100977118` | 144 | method | hidden | `SelectionGroup::CountCompanionPageGraphics(XGraphic const&) const` | — | 1. `XGraphic const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x1009771a8` | 100 | method | hidden | `SelectionGroup::BeginEdit(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097720c` | 600 | method | hidden | `SelectionGroup::BuildAndDrawHandlesAndRect(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100977464` | 124 | method | hidden | `SelectionGroup::EndEdit(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x1009774e0` | 140 | method | hidden | `SelectionGroup::EraseHandles()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097756c` | 172 | method | hidden | `SelectionGroup::Locate(EHPOINT const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100977618` | 252 | method | hidden | `SelectionGroup::HitTest(ERECT const&, FinVector<edraw::HitList_Item>&)` | — | 1. `ERECT const&`<br>2. `FinVector<edraw::HitList_Item>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100977714` | 272 | template instantiation | hidden | `FinVector<edraw::HitList_Item>::AddItem(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100977824` | 144 | method | hidden | `SelectionGroup::Locate(GraphicID const&, short)` | — | 1. `GraphicID const&`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x1009778b4` | 256 | method | hidden | `SelectionGroup::HandleClick(EHPOINT const&, bool&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x1009779b4` | 336 | method | hidden | `SelectionGroup::SetHardSelRect(EHRECT const&)` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100977b04` | 792 | method | hidden | `SelectionGroup::Create(EWND, EHPOINT const&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100977e1c` | 44 | method | hidden | `SelectionGroup::StartUndo(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100977e48` | 192 | method | hidden | `SelectionGroup::Select(XGraphic&, bool, bool, bool, bool)` | — | 1. `XGraphic&`<br>2. `bool`<br>3. `bool`<br>4. `bool`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100977f08` | 268 | method | hidden | `SelectionGroup::SetCursor(EHPOINT const*) const` | — | 1. `EHPOINT const*` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100978014` | 608 | method | hidden | `SelectionGroup::EndUndo()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100978274` | 228 | method | hidden | `SelectionGroup::SelectGraphicsInRect(EHPOINT const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100978358` | 124 | method | hidden | `SelectionGroup::EraseSelRect()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x1009783d4` | 336 | method | hidden | `SelectionGroup::GetHardSelRect(EHRECT&) const` | — | 1. `EHRECT&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100978524` | 324 | method | hidden | `SelectionGroup::SelectRect(EHPOINT const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100978668` | 260 | C++ function | hidden | `CountPagesHit(EHRECT const&, short*)` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>2. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097876c` | 876 | method | hidden | `SelectionGroup::Export(ERECT*, ERECT*)` | — | 1. `ERECT*`<br>2. `ERECT*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100978ad8` | 40 | destructor | hidden | `ExportGraphicSettings::~ExportGraphicSettings()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100978b00` | 280 | method | hidden | `SelectionGroup::InitExportGraphic(ERECT*, ERECT*, ExportGraphicSettings&, short)` | — | 1. `ERECT*`<br>2. `ERECT*`<br>3. `ExportGraphicSettings&`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100978c18` | 504 | method | hidden | `SelectionGroup::Delete()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100978e10` | 96 | method | hidden | `SelectionGroup::GetFirstSelection()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100978e70` | 276 | method | hidden | `SelectionGroup::SelectCompanionPageGraphics(XGraphic const&, bool, bool, bool, FinVector<EOBJID>*)` | — | 1. `XGraphic const&`<br>2. `bool`<br>3. `bool`<br>4. `bool`<br>5. `FinVector<EOBJID>*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100978f84` | 868 | library | hidden | `std::__1::vector<GraphicID, std::__1::allocator<GraphicID>>::insert(std::__1::__wrap_iter<GraphicID const*>, GraphicID const&)` | — | 1. `std::__1::__wrap_iter<GraphicID const*>`<br>2. `GraphicID const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009792e8` | 60 | method | hidden | `SelectionGroup::DeleteGraphic(XGraphic&, bool)` | — | 1. `XGraphic&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100979324` | 112 | method | hidden | `SelectionGroup::Deselect(XGraphic&, bool)` | — | 1. `XGraphic&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100979394` | 228 | method | hidden | `SelectionGroup::DoAttributes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100979478` | 136 | method | hidden | `SelectionGroup::DeselectInvisibleGraphics()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100979500` | 264 | method | hidden | `SelectionGroup::Move(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100979608` | 140 | method | hidden | `SelectionGroup::DrawHandles()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100979694` | 172 | method | hidden | `SelectionGroup::DrawHandlesForOverlay(CQuartzContext*)` | — | 1. `CQuartzContext*` (layout: [CQuartzContext](record-layouts.md#layout-CQuartzContext)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100979740` | 188 | method | hidden | `SelectionGroup::Drag(int, int, UpdateRectList*) const` | — | 1. `int`<br>2. `int`<br>3. `UpdateRectList*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x1009797fc` | 112 | method | hidden | `SelectionGroup::BeginDrag() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097986c` | 212 | method | hidden | `SelectionGroup::EndDrag(bool) const` | — | 1. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100979940` | 752 | method | hidden | `SelectionGroup::Click(EHPOINT const&, bool)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100979c30` | 48 | destructor | hidden | `GraphicDragger::~GraphicDragger()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100979c60` | 140 | method | hidden | `SelectionGroup::RMouseUpTask(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100979cec` | 356 | method | hidden | `SelectionGroup::ContextMenu(XGraphic&, EWND, EHPOINT const&)` | — | 1. `XGraphic&`<br>2. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>3. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100979e50` | 332 | method | hidden | `SelectionGroup::DoContextMenuCommand(int, XGraphic&, bool)` | — | 1. `int`<br>2. `XGraphic&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100979f9c` | 212 | method | hidden | `SelectionGroup::GetGraphicsLinkState()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097a070` | 260 | method | hidden | `SelectionGroup::ShowGraphics(XGraphic const&, bool)` | — | 1. `XGraphic const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097a174` | 244 | method | hidden | `SelectionGroup::LinkGraphics(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097a268` | 1,900 | method | hidden | `SelectionGroup::MenuCommand(TM_MENU_DATA const*)` | — | 1. `TM_MENU_DATA const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097a9d4` | 316 | method | hidden | `SelectionGroup::HandleTM_SCROLL()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097ab10` | 288 | method | hidden | `SelectionGroup::DoubleClick(EHPOINT const&, bool)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097ac30` | 136 | method | hidden | `SelectionGroup::DeselectCompanionPageGraphics(XGraphic const&)` | — | 1. `XGraphic const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097acb8` | 28 | method | hidden | `SelectionGroup::Undo() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097acd4` | 2,356 | method | hidden | `SelectionGroup::AdjustMenus(EMENU) const` | — | 1. `EMENU` (layout: [EMENU](record-layouts.md#layout-EMENU))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097b608` | 360 | template instantiation | hidden | `FinVector<GraphicIDData>::AddItem(GraphicIDData const&)` | — | 1. `GraphicIDData const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097b770` | 64 | destructor | hidden | `FinVector<GraphicIDData>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097b7b0` | 476 | qualified function | hidden | `CHK_GRAPHICS_DLG_DATA::ReportGraphic(bool, GraphicID const&, GraphicGroup&)` | — | 1. `bool`<br>2. `GraphicID const&`<br>3. `GraphicGroup&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097b98c` | 180 | method | hidden | `fcdlg::FCCheckGraphicsDlg::ScanGraphics(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097ba40` | 428 | qualified function | hidden | `CHK_GRAPHICS_DLG_DATA::ScanGraphics(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097bbec` | 96 | method | hidden | `GraphicDragger::UpdateStartDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097bc4c` | 28 | method | hidden | `GraphicDragHelper::UpdateStartDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097bc68` | 100 | method | hidden | `GraphicDragger::UpdateTrackMouseCallback()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097bccc` | 44 | method | hidden | `GraphicDragHelper::UpdateTrackMouseCallback(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097bcf8` | 68 | method | hidden | `GraphicDragger::UpdateEndDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097bd3c` | 36 | method | hidden | `GraphicDragHelper::UpdateEndDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097bd60` | 244 | operator | hidden | `FinVector<edraw::HitList_Item>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097be54` | 52 | destructor | hidden | `FinVector<edraw::HitList_Item>::~FinVector()`<br>also `SelectionList::~SelectionList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097be88` | 4 | destructor | hidden | `GraphicDragHelper::~GraphicDragHelper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097be8c` | 20 | destructor | hidden | `GraphicDragHelper::~GraphicDragHelper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097bea0` | 52 | destructor | hidden | `GraphicDragger::~GraphicDragger()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097bed4` | 52 | method | hidden | `SelectRectDrag::DrawFinalBackground()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097bf08` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10097bf50` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10097bf7c` | 112 | destructor | hidden | `GraphicDragHelper::~GraphicDragHelper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097bfec` | 144 | library | hidden | `std::__1::vector<edraw::HitList_Item, std::__1::allocator<edraw::HitList_Item>>::__swap_out_circular_buffer(std::__1::__split_buffer<edraw::HitList_Item, std::__1::allocator<edraw::HitList_Item>&>&)` | — | 1. `std::__1::__split_buffer<edraw::HitList_Item, std::__1::allocator<edraw::HitList_Item>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10097c07c` | 120 | library | hidden | `std::__1::__split_buffer<GraphicID, std::__1::allocator<GraphicID>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<GraphicID>&)`<br>also `std::__1::__split_buffer<edraw::HitList_Item, std::__1::allocator<edraw::HitList_Item>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edraw::HitList_Item>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<GraphicID>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10097c0f4` | 76 | library | hidden | `std::__1::__split_buffer<edraw::HitList_Item, std::__1::allocator<edraw::HitList_Item>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10097c140` | 216 | library | hidden | `std::__1::vector<GraphicID, std::__1::allocator<GraphicID>>::__swap_out_circular_buffer(std::__1::__split_buffer<GraphicID, std::__1::allocator<GraphicID>&>&, GraphicID*)` | — | 1. `std::__1::__split_buffer<GraphicID, std::__1::allocator<GraphicID>&>&`<br>2. `GraphicID*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10097c218` | 64 | destructor | hidden | `FinVector<GraphicIDData>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097c258` | 12 | template instantiation | hidden | `FinVector<GraphicIDData>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097c264` | 44 | library | hidden | `std::__1::vector<GraphicIDData, std::__1::allocator<GraphicIDData>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10097c290` | 432 | library | hidden | `std::__1::vector<GraphicIDData, std::__1::allocator<GraphicIDData>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10097c440` | 52 | destructor | hidden | `FinVector<edraw::HitList_Item>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097c474` | 12 | template instantiation | hidden | `FinVector<edraw::HitList_Item>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097c480` | 124 | library | hidden | `std::__1::vector<edraw::HitList_Item, std::__1::allocator<edraw::HitList_Item>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10097c4fc` | 312 | library | hidden | `std::__1::vector<edraw::HitList_Item, std::__1::allocator<edraw::HitList_Item>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10097c634` | 88 | library | hidden | `std::__1::__vector_base<edraw::HitList_Item, std::__1::allocator<edraw::HitList_Item>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10097c68c` | 596 | static initializer | file-local | `__GLOBAL__sub_I_XSELGRP.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:566` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028780c1` | 20 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for GraphicDragHelper` | most functions of `GraphicDragHelper` are here |  | `17GraphicDragHelper` |
| `0x1028780d5` | 17 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for GraphicDragger` | most functions of `GraphicDragger` are here |  | `14GraphicDragger` |
| `0x1028780e6` | 17 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for SelectRectDrag` | lies between data placed in this file (other evidence, “most functions of `SelectRectDrag` are here”, pointed to range 78) |  | `14SelectRectDrag` |
| `0x1028780f7` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<GraphicIDData>` | most functions of `FinVector<GraphicIDData>` are here |  | `9FinVectorI13GraphicIDDataE` |
| `0x10290c228` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for GraphicDragHelper` | virtual functions of `GraphicDragHelper` are in this file | 3 functions (`ftool::GraphicsTool::DoDragItemPrepareHandler`, `SelectionGroup::Click`, …) | 1 group, 4 slots; see Classes |
| `0x10290c258` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for GraphicDragHelper` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 369) | 1 function (`ftool::GraphicsTool::DoDragItemHandler`) | single base: `FinDragHelper` (public) |
| `0x10290c270` | 120 | `__DATA_CONST,__const` | vtable | hidden | `vtable for GraphicDragger` | used by code in this file only | 3 functions (`SelectionGroup::Click`, `GraphicDragger::~GraphicDragger`, …) | 1 group, 13 slots; see Classes |
| `0x10290c2e8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for GraphicDragger` | most functions of `GraphicDragger` are here |  | single base: `FinObjectDragger` (public) |
| `0x10290c300` | 120 | `__DATA_CONST,__const` | vtable | hidden | `vtable for SelectRectDrag` | used by code in this file only | 1 function (`SelectionGroup::SelectRect`) | 1 group, 13 slots; see Classes |
| `0x10290c378` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for SelectRectDrag` | lies between data placed in this file (other evidence, “most functions of `SelectRectDrag` are here”, pointed to range 78) |  | single base: `FinDragRect` (public) |
| `0x10290c390` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<GraphicIDData>` | used by code in this file only | 3 functions (`SelectionGroup::EndUndo`, `FinVector<GraphicIDData>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x10290c3b8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<GraphicIDData>` | most functions of `FinVector<GraphicIDData>` are here |  | no base |
| `0x10290c3c8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<edraw::HitList_Item>` | virtual functions of `FinVector<edraw::HitList_Item>` are in this file | 16 functions (`LTGRAF::HitTestTGF`, `LOGSHAPE::AdjustTermEntry`, …): read 4 at +0xc; read 1 at +0x19 | 1 group, 3 slots; see Classes |
| `0x10290c3f0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<edraw::HitList_Item>` | most functions of `FinVector<edraw::HitList_Item>` are here |  | no base |
| `0x102959e00` | ≤ 8 | `__DATA,__data` | file-local static | file-local | `GraphicExportFileType` | used only by code in this file | 4 functions (`GetGraphicExportFileType`, `SetGraphicExportFileType`, …): read 4 at +0x0; write 4 at +0x0 |  |
| `0x102959e08` | ≤ 24 | `__DATA,__data` | function-local static | hidden | `FinVector<edraw::HitList_Item>::operator[](int)::dummy` | static in `FinVector<edraw::HitList_Item>::operator[](int)` | 1 function (`FinVector<edraw::HitList_Item>::operator[]`): write 8 at +0x0; write 4 at +0x8; write 8 at +0x10 |  |
| `0x102959e20` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<edraw::HitList_Item>::operator[](int)::dummy` | static in `FinVector<edraw::HitList_Item>::operator[](int)` | 1 function (`FinVector<edraw::HitList_Item>::operator[]`) |  |
| `0x102b991b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_XSELGRP.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b991c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_XSELGRP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b991d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_XSELGRP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b991e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_XSELGRP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b991f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_XSELGRP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99208` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_XSELGRP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99218` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_XSELGRP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99228` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_XSELGRP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99238` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_XSELGRP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99248` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_XSELGRP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99258` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_XSELGRP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99268` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_XSELGRP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99278` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_XSELGRP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99288` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_XSELGRP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99298` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_XSELGRP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b992a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_XSELGRP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b992b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_XSELGRP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b992c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_XSELGRP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b992d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_XSELGRP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b992e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_XSELGRP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b992f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_XSELGRP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99308` | ≤ 26 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_XSELGRP.CPP`) | zero-filled |
| `0x102b99322` | ≤ 6 | `__DATA,__bss` | file-local static | file-local | `AssignNewGraphicToMeasure` | used only by code in this file | 7 functions (`SetAssignNewGraphicToMeasure`, `GetAssignNewGraphicToMeasure`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b99328` | ≤ 128 | `__DATA,__bss` | function-local static | file-local | `SelectionGroup::Export(ERECT*, ERECT*)::expGraphicSettings` | static in `SelectionGroup::Export(ERECT*, ERECT*)` | 1 function (`SelectionGroup::Export`): write 8 at +0x70 | zero-filled |
| `0x102b993a8` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for SelectionGroup::Export(ERECT*, ERECT*)::expGraphicSettings` | static in `SelectionGroup::Export(ERECT*, ERECT*)` | 1 function (`SelectionGroup::Export`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `GraphicDragHelper`

Vtable `0x10290c228`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `FinDragHelper` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `GraphicDragHelper::~GraphicDragHelper()` | [566](566-XSELGRP.CPP.md) |
| 0 (0) | 1 | function `GraphicDragHelper::~GraphicDragHelper()` | [566](566-XSELGRP.CPP.md) |
| 0 (0) | 2 | function `GraphicDragHelper::UpdateStartDrag()` | [566](566-XSELGRP.CPP.md) |
| 0 (0) | 3 | function `GraphicDragHelper::UpdateEndDrag()` | [566](566-XSELGRP.CPP.md) |

</details>
### `GraphicDragger`

Vtable `0x10290c270`, 120 bytes, 1 group(s), 13 slot(s). Typeinfo: single base: `FinObjectDragger` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `GraphicDragger::~GraphicDragger()` | [566](566-XSELGRP.CPP.md) |
| 0 (0) | 1 | function `GraphicDragger::~GraphicDragger()` | [566](566-XSELGRP.CPP.md) |
| 0 (0) | 2 | function `FinDragger::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 3 | function `FinDragger::StartDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 4 | function `FinDragger::EndDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 5 | function `FinDragger::TrackCallBack()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 6 | function `FinDragger::NeedsInitialBackgroundDrawn()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 7 | function `FinObjectDragger::InitDragger()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 8 | function `FinObjectDragger::DrawInitialBackground(EDC)` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 9 | function `FinDragger::DrawFinalBackground()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 10 | function `GraphicDragger::UpdateStartDrag()` | [566](566-XSELGRP.CPP.md) |
| 0 (0) | 11 | function `GraphicDragger::UpdateEndDrag()` | [566](566-XSELGRP.CPP.md) |
| 0 (0) | 12 | function `GraphicDragger::UpdateTrackMouseCallback()` | [566](566-XSELGRP.CPP.md) |

</details>
### `SelectRectDrag`

Vtable `0x10290c300`, 120 bytes, 1 group(s), 13 slot(s). Typeinfo: single base: `FinDragRect` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `BarlineDragger::~BarlineDragger()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `BarlineDragger::~BarlineDragger()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinDragRect::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [254](254-PanBehavior.cpp.md) |
| 0 (0) | 3 | function `FinDragger::StartDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 4 | function `FinDragger::EndDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 5 | function `FinDragger::TrackCallBack()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 6 | function `FinDragRect::NeedsInitialBackgroundDrawn()` | [254](254-PanBehavior.cpp.md) |
| 0 (0) | 7 | function `FinDragger::InitDragger()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 8 | function `FinDragger::DrawInitialBackground(EDC)` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 9 | function `SelectRectDrag::DrawFinalBackground()` | [566](566-XSELGRP.CPP.md) |
| 0 (0) | 10 | function `FinDragRect::UpdateStartDrag()` | [254](254-PanBehavior.cpp.md) |
| 0 (0) | 11 | function `FinDragRect::UpdateEndDrag()` | [254](254-PanBehavior.cpp.md) |
| 0 (0) | 12 | function `FinDragRect::UpdateTrackMouseCallback()` | [254](254-PanBehavior.cpp.md) |

</details>
### `FinVector<GraphicIDData>`

Vtable `0x10290c390`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<GraphicIDData>::~FinVector()` | [566](566-XSELGRP.CPP.md) |
| 0 (0) | 1 | function `FinVector<GraphicIDData>::~FinVector()` | [566](566-XSELGRP.CPP.md) |
| 0 (0) | 2 | function `FinVector<GraphicIDData>::SetSize(int)` | [566](566-XSELGRP.CPP.md) |

</details>
### `FinVector<edraw::HitList_Item>`

Vtable `0x10290c3c8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edraw::HitList_Item>::~FinVector()` | [566](566-XSELGRP.CPP.md) |
| 0 (0) | 1 | function `FinVector<edraw::HitList_Item>::~FinVector()` | [566](566-XSELGRP.CPP.md) |
| 0 (0) | 2 | function `FinVector<edraw::HitList_Item>::SetSize(int)` | [566](566-XSELGRP.CPP.md) |

</details>
