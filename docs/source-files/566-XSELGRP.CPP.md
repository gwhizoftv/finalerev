# XSELGRP.CPP

[Index](../SOURCE-FILES.md) · range 566 of 635 · previous: [HPPrefNameMarkup.cpp](565-HPPrefNameMarkup.cpp.md) · next: [FCMeasureAttributesDlgController.mm](567-FCMeasureAttributesDlgController.mm.md)

| Property | Value |
| --- | --- |
| Start | `0x100976e38` |
| End (exclusive) | `0x10097c8e0` |
| Bytes | 23,208 |
| Functions | 98 (100 names) |
| Static initializer | `__GLOBAL__sub_I_XSELGRP.CPP` at `0x10097c68c`, 596 bytes |
| Types | static initializer 1, destructor 12, method 60, operator 1, qualified function 2, C++ function 6, template instantiation 4, library 12 |
| Linkage | hidden 95, file-local 3 |
| Main owners | `SelectionGroup` 54, (unqualified) 7, `GraphicDragHelper` 6, `FinVector<edraw::HitList_Item>` 5, `GraphicDragger` 5 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100976e38` | 12 | C++ function | hidden | `SetAssignNewGraphicToMeasure(bool)` |
| `0x100976e44` | 12 | C++ function | hidden | `GetAssignNewGraphicToMeasure()` |
| `0x100976e50` | 12 | C++ function | hidden | `GetGraphicExportFileType()` |
| `0x100976e5c` | 12 | C++ function | hidden | `SetGraphicExportFileType(EFILE_TYPE)` |
| `0x100976e68` | 108 | C++ function | hidden | `CurrentSelectionGroup()` |
| `0x100976ed4` | 96 | destructor | hidden | `SelectionGroup::~SelectionGroup()` |
| `0x100976f34` | 176 | method | hidden | `SelectionGroup::DeselectAll(bool)` |
| `0x100976fe4` | 4 | destructor | hidden | `SelectionGroup::~SelectionGroup()` |
| `0x100976fe8` | 120 | method | hidden | `SelectionGroup::RecalcNumGraphics()` |
| `0x100977060` | 16 | method | hidden | `SelectionGroup::ContainsGraphics() const` |
| `0x100977070` | 72 | method | hidden | `SelectionGroup::HasOneGraphic() const` |
| `0x1009770b8` | 96 | method | hidden | `SelectionGroup::GetFirstSelection() const` |
| `0x100977118` | 144 | method | hidden | `SelectionGroup::CountCompanionPageGraphics(XGraphic const&) const` |
| `0x1009771a8` | 100 | method | hidden | `SelectionGroup::BeginEdit(bool)` |
| `0x10097720c` | 600 | method | hidden | `SelectionGroup::BuildAndDrawHandlesAndRect(bool)` |
| `0x100977464` | 124 | method | hidden | `SelectionGroup::EndEdit(bool)` |
| `0x1009774e0` | 140 | method | hidden | `SelectionGroup::EraseHandles()` |
| `0x10097756c` | 172 | method | hidden | `SelectionGroup::Locate(EHPOINT const&)` |
| `0x100977618` | 252 | method | hidden | `SelectionGroup::HitTest(ERECT const&, FinVector<edraw::HitList_Item>&)` |
| `0x100977714` | 272 | template instantiation | hidden | `FinVector<edraw::HitList_Item>::AddItem(edraw::HitList_Item const&)` |
| `0x100977824` | 144 | method | hidden | `SelectionGroup::Locate(GraphicID const&, short)` |
| `0x1009778b4` | 256 | method | hidden | `SelectionGroup::HandleClick(EHPOINT const&, bool&)` |
| `0x1009779b4` | 336 | method | hidden | `SelectionGroup::SetHardSelRect(EHRECT const&)` |
| `0x100977b04` | 792 | method | hidden | `SelectionGroup::Create(EWND, EHPOINT const&)` |
| `0x100977e1c` | 44 | method | hidden | `SelectionGroup::StartUndo(int) const` |
| `0x100977e48` | 192 | method | hidden | `SelectionGroup::Select(XGraphic&, bool, bool, bool, bool)` |
| `0x100977f08` | 268 | method | hidden | `SelectionGroup::SetCursor(EHPOINT const*) const` |
| `0x100978014` | 608 | method | hidden | `SelectionGroup::EndUndo()` |
| `0x100978274` | 228 | method | hidden | `SelectionGroup::SelectGraphicsInRect(EHPOINT const&)` |
| `0x100978358` | 124 | method | hidden | `SelectionGroup::EraseSelRect()` |
| `0x1009783d4` | 336 | method | hidden | `SelectionGroup::GetHardSelRect(EHRECT&) const` |
| `0x100978524` | 324 | method | hidden | `SelectionGroup::SelectRect(EHPOINT const&)` |
| `0x100978668` | 260 | C++ function | hidden | `CountPagesHit(EHRECT const&, short*)` |
| `0x10097876c` | 876 | method | hidden | `SelectionGroup::Export(ERECT*, ERECT*)` |
| `0x100978ad8` | 40 | destructor | hidden | `ExportGraphicSettings::~ExportGraphicSettings()` |
| `0x100978b00` | 280 | method | hidden | `SelectionGroup::InitExportGraphic(ERECT*, ERECT*, ExportGraphicSettings&, short)` |
| `0x100978c18` | 504 | method | hidden | `SelectionGroup::Delete()` |
| `0x100978e10` | 96 | method | hidden | `SelectionGroup::GetFirstSelection()` |
| `0x100978e70` | 276 | method | hidden | `SelectionGroup::SelectCompanionPageGraphics(XGraphic const&, bool, bool, bool, FinVector<EOBJID>*)` |
| `0x100978f84` | 868 | library | hidden | `std::__1::vector<GraphicID, std::__1::allocator<GraphicID>>::insert(std::__1::__wrap_iter<GraphicID const*>, GraphicID const&)` |
| `0x1009792e8` | 60 | method | hidden | `SelectionGroup::DeleteGraphic(XGraphic&, bool)` |
| `0x100979324` | 112 | method | hidden | `SelectionGroup::Deselect(XGraphic&, bool)` |
| `0x100979394` | 228 | method | hidden | `SelectionGroup::DoAttributes()` |
| `0x100979478` | 136 | method | hidden | `SelectionGroup::DeselectInvisibleGraphics()` |
| `0x100979500` | 264 | method | hidden | `SelectionGroup::Move(int, int)` |
| `0x100979608` | 140 | method | hidden | `SelectionGroup::DrawHandles()` |
| `0x100979694` | 172 | method | hidden | `SelectionGroup::DrawHandlesForOverlay(CQuartzContext*)` |
| `0x100979740` | 188 | method | hidden | `SelectionGroup::Drag(int, int, UpdateRectList*) const` |
| `0x1009797fc` | 112 | method | hidden | `SelectionGroup::BeginDrag() const` |
| `0x10097986c` | 212 | method | hidden | `SelectionGroup::EndDrag(bool) const` |
| `0x100979940` | 752 | method | hidden | `SelectionGroup::Click(EHPOINT const&, bool)` |
| `0x100979c30` | 48 | destructor | hidden | `GraphicDragger::~GraphicDragger()` |
| `0x100979c60` | 140 | method | hidden | `SelectionGroup::RMouseUpTask(TM_MOUSECLICK_DATA const&)` |
| `0x100979cec` | 356 | method | hidden | `SelectionGroup::ContextMenu(XGraphic&, EWND, EHPOINT const&)` |
| `0x100979e50` | 332 | method | hidden | `SelectionGroup::DoContextMenuCommand(int, XGraphic&, bool)` |
| `0x100979f9c` | 212 | method | hidden | `SelectionGroup::GetGraphicsLinkState()` |
| `0x10097a070` | 260 | method | hidden | `SelectionGroup::ShowGraphics(XGraphic const&, bool)` |
| `0x10097a174` | 244 | method | hidden | `SelectionGroup::LinkGraphics(int)` |
| `0x10097a268` | 1,900 | method | hidden | `SelectionGroup::MenuCommand(TM_MENU_DATA const*)` |
| `0x10097a9d4` | 316 | method | hidden | `SelectionGroup::HandleTM_SCROLL()` |
| `0x10097ab10` | 288 | method | hidden | `SelectionGroup::DoubleClick(EHPOINT const&, bool)` |
| `0x10097ac30` | 136 | method | hidden | `SelectionGroup::DeselectCompanionPageGraphics(XGraphic const&)` |
| `0x10097acb8` | 28 | method | hidden | `SelectionGroup::Undo() const` |
| `0x10097acd4` | 2,356 | method | hidden | `SelectionGroup::AdjustMenus(EMENU) const` |
| `0x10097b608` | 360 | template instantiation | hidden | `FinVector<GraphicIDData>::AddItem(GraphicIDData const&)` |
| `0x10097b770` | 64 | destructor | hidden | `FinVector<GraphicIDData>::~FinVector()` |
| `0x10097b7b0` | 476 | qualified function | hidden | `CHK_GRAPHICS_DLG_DATA::ReportGraphic(bool, GraphicID const&, GraphicGroup&)` |
| `0x10097b98c` | 180 | method | hidden | `fcdlg::FCCheckGraphicsDlg::ScanGraphics(bool)` |
| `0x10097ba40` | 428 | qualified function | hidden | `CHK_GRAPHICS_DLG_DATA::ScanGraphics(bool)` |
| `0x10097bbec` | 96 | method | hidden | `GraphicDragger::UpdateStartDrag()` |
| `0x10097bc4c` | 28 | method | hidden | `GraphicDragHelper::UpdateStartDrag()` |
| `0x10097bc68` | 100 | method | hidden | `GraphicDragger::UpdateTrackMouseCallback()` |
| `0x10097bccc` | 44 | method | hidden | `GraphicDragHelper::UpdateTrackMouseCallback(int, int)` |
| `0x10097bcf8` | 68 | method | hidden | `GraphicDragger::UpdateEndDrag()` |
| `0x10097bd3c` | 36 | method | hidden | `GraphicDragHelper::UpdateEndDrag()` |
| `0x10097bd60` | 244 | operator | hidden | `FinVector<edraw::HitList_Item>::operator[](int)` |
| `0x10097be54` | 52 | destructor | hidden | `FinVector<edraw::HitList_Item>::~FinVector()`<br>also `SelectionList::~SelectionList()` |
| `0x10097be88` | 4 | destructor | hidden | `GraphicDragHelper::~GraphicDragHelper()` |
| `0x10097be8c` | 20 | destructor | hidden | `GraphicDragHelper::~GraphicDragHelper()` |
| `0x10097bea0` | 52 | destructor | hidden | `GraphicDragger::~GraphicDragger()` |
| `0x10097bed4` | 52 | method | hidden | `SelectRectDrag::DrawFinalBackground()` |
| `0x10097bf08` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x10097bf50` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x10097bf7c` | 112 | destructor | hidden | `GraphicDragHelper::~GraphicDragHelper()` |
| `0x10097bfec` | 144 | library | hidden | `std::__1::vector<edraw::HitList_Item, std::__1::allocator<edraw::HitList_Item>>::__swap_out_circular_buffer(std::__1::__split_buffer<edraw::HitList_Item, std::__1::allocator<edraw::HitList_Item>&>&)` |
| `0x10097c07c` | 120 | library | hidden | `std::__1::__split_buffer<GraphicID, std::__1::allocator<GraphicID>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<GraphicID>&)`<br>also `std::__1::__split_buffer<edraw::HitList_Item, std::__1::allocator<edraw::HitList_Item>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edraw::HitList_Item>&)` |
| `0x10097c0f4` | 76 | library | hidden | `std::__1::__split_buffer<edraw::HitList_Item, std::__1::allocator<edraw::HitList_Item>&>::~__split_buffer()` |
| `0x10097c140` | 216 | library | hidden | `std::__1::vector<GraphicID, std::__1::allocator<GraphicID>>::__swap_out_circular_buffer(std::__1::__split_buffer<GraphicID, std::__1::allocator<GraphicID>&>&, GraphicID*)` |
| `0x10097c218` | 64 | destructor | hidden | `FinVector<GraphicIDData>::~FinVector()` |
| `0x10097c258` | 12 | template instantiation | hidden | `FinVector<GraphicIDData>::SetSize(int)` |
| `0x10097c264` | 44 | library | hidden | `std::__1::vector<GraphicIDData, std::__1::allocator<GraphicIDData>>::resize(unsigned long)` |
| `0x10097c290` | 432 | library | hidden | `std::__1::vector<GraphicIDData, std::__1::allocator<GraphicIDData>>::__append(unsigned long)` |
| `0x10097c440` | 52 | destructor | hidden | `FinVector<edraw::HitList_Item>::~FinVector()` |
| `0x10097c474` | 12 | template instantiation | hidden | `FinVector<edraw::HitList_Item>::SetSize(int)` |
| `0x10097c480` | 124 | library | hidden | `std::__1::vector<edraw::HitList_Item, std::__1::allocator<edraw::HitList_Item>>::resize(unsigned long)` |
| `0x10097c4fc` | 312 | library | hidden | `std::__1::vector<edraw::HitList_Item, std::__1::allocator<edraw::HitList_Item>>::__append(unsigned long)` |
| `0x10097c634` | 88 | library | hidden | `std::__1::__vector_base<edraw::HitList_Item, std::__1::allocator<edraw::HitList_Item>>::~__vector_base()` |
| `0x10097c68c` | 596 | static initializer | file-local | `__GLOBAL__sub_I_XSELGRP.CPP` |
