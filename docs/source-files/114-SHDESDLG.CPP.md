# SHDESDLG.CPP

[Index](../SOURCE-FILES.md) · range 114 of 635 · previous: [PLOPTDLG.CPP](113-PLOPTDLG.CPP.md) · next: [LEGALDUR.CPP](115-LEGALDUR.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1001f1820` |
| End (exclusive) | `0x1001fa7cc` |
| Bytes | 36,780 |
| Functions | 83 (84 names) |
| Static initializer | `__GLOBAL__sub_I_SHDESDLG.CPP` at `0x1001fa56c`, 608 bytes |
| Types | static initializer 1, constructor 1, destructor 7, method 26, namespace function 25, qualified function 7, C++ function 1, C function 4, template instantiation 1, library 10 |
| Linkage | hidden 66, file-local 17 |
| Main owners | `ShapeDesignerControl` 27, `edlg` 25, `edlg::SHUNDO` 7, (unqualified) 6, `std::__1::vector<edlg::SHPATHINFO, std::__1::allocator<edlg::SHPATHINFO>>` 4 |
| Cold parts at the end of the code | 5 (180 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1001f1820` | 380 | namespace function | hidden | `edlg::ClefShapeDesignerDialog(EWND, short&, bool, short)` |
| `0x1001f199c` | 648 | namespace function | file-local | `edlg::shapeDes_dialog(EWND, EGraphicsPath&, short)` |
| `0x1001f1c24` | 364 | namespace function | hidden | `edlg::ShapeDesignerDialog(EWND, short&, bool, SHAPE_TYPE)` |
| `0x1001f1d90` | 44 | namespace function | hidden | `edlg::BoundRectDragUpdate(ShapeDragStage, EPOINT const&)` |
| `0x1001f1dbc` | 96 | method | hidden | `ShapeDesignerControl::DoBoundRectDragUpdate(ShapeDragStage, EPOINT const&)` |
| `0x1001f1e1c` | 1,516 | method | hidden | `ShapeDesignerControl::UpdateShDesEditFrame(short, bool)` |
| `0x1001f2408` | 108 | namespace function | hidden | `edlg::SetLastHPoint(EHPOINT const&)` |
| `0x1001f2474` | 172 | namespace function | hidden | `edlg::SetLastEPoint(EPOINT const&)` |
| `0x1001f2520` | 152 | namespace function | hidden | `edlg::FetchLastPoint(EDLG, int&, int&)` |
| `0x1001f25b8` | 60 | namespace function | hidden | `edlg::ShDesStartEdit()` |
| `0x1001f25f4` | 68 | qualified function | hidden | `edlg::SHUNDO::StartEdit(edlg::SHPATHINFO const*)` |
| `0x1001f2638` | 24 | namespace function | hidden | `edlg::ShDesEndEdit()` |
| `0x1001f2650` | 112 | qualified function | hidden | `edlg::SHUNDO::EndEdit(edlg::SHPATHINFO const*)` |
| `0x1001f26c0` | 356 | namespace function | hidden | `edlg::SHDESShapeTextCallBack(short, int, int, int, int, int, unsigned int)` |
| `0x1001f2824` | 196 | namespace function | hidden | `edlg::CreateShapeDesignerCaret()` |
| `0x1001f28e8` | 68 | namespace function | hidden | `edlg::DestroyShapeDesignerCaret()` |
| `0x1001f292c` | 64 | namespace function | hidden | `edlg::SetShapeDesignerCaretFont(ENIGMAFONT*)` |
| `0x1001f296c` | 624 | namespace function | hidden | `edlg::AddRulers()` |
| `0x1001f2bdc` | 220 | namespace function | hidden | `edlg::DeleteRulers()` |
| `0x1001f2cb8` | 96 | destructor | hidden | `edlg::SHPATHINFOLIST::~SHPATHINFOLIST()` |
| `0x1001f2d18` | 52 | destructor | hidden | `FinVector<edlg::SHPATHINFO>::~FinVector()`<br>also `FinVector<edlg::SHPATHINFO>::~FinVector()` |
| `0x1001f2d4c` | 4 | destructor | hidden | `edlg::SHPATHINFOLIST::~SHPATHINFOLIST()` |
| `0x1001f2d50` | 20 | destructor | hidden | `edlg::SHPATHINFOLIST::~SHPATHINFOLIST()` |
| `0x1001f2d64` | 132 | qualified function | hidden | `edlg::SHUNDO::Undo(edlg::SHPATHINFO*)` |
| `0x1001f2de8` | 16 | qualified function | hidden | `edlg::SHUNDO::UndoIsAvailable()` |
| `0x1001f2df8` | 168 | qualified function | hidden | `edlg::SHUNDO::Redo(edlg::SHPATHINFO*)` |
| `0x1001f2ea0` | 44 | qualified function | hidden | `edlg::SHUNDO::RedoIsAvailable()` |
| `0x1001f2ecc` | 12 | template instantiation | hidden | `FinVector<edlg::SHPATHINFO>::SetSize(int)` |
| `0x1001f2ed8` | 248 | qualified function | hidden | `edlg::SHUNDO::Mark(edlg::SHPATHINFO const*)` |
| `0x1001f2fd0` | 552 | constructor | hidden | `edlg::SHDESDATA::SHDESDATA()` |
| `0x1001f31f8` | 188 | namespace function | hidden | `edlg::SyncShapeDesignerRulerOffset(int, int)` |
| `0x1001f32b4` | 168 | destructor | hidden | `ShapeDesignerControl::~ShapeDesignerControl()` |
| `0x1001f335c` | 216 | method | hidden | `ShapeDesignerControl::Init(EDLG, short)` |
| `0x1001f3434` | 96 | method | hidden | `ShapeDesignerControl::PostInit()` |
| `0x1001f3494` | 1,044 | method | hidden | `ShapeDesignerControl::DoKeyDown(short, short, short)` |
| `0x1001f38a8` | 572 | method | hidden | `ShapeDesignerControl::DoClick(EHPOINT&, bool, bool)` |
| `0x1001f3ae4` | 64 | namespace function | file-local | `edlg::DoHandGrabber(ftool::FINTOOLID, unsigned int)` |
| `0x1001f3b24` | 184 | method | hidden | `ShapeDesignerControl::ProcessGrabber(EHPOINT const&)` |
| `0x1001f3bdc` | 3,800 | method | hidden | `ShapeDesignerControl::ProcessShapeSelectClick(bool, bool, EHPOINT const&, bool, EGraphicsPath&, void (*)(ShapeDragStage, EPOINT const&))` |
| `0x1001f4ab4` | 740 | method | hidden | `ShapeDesignerControl::ProcessCurveToolClick(bool, EHPOINT const&)` |
| `0x1001f4d98` | 1,412 | method | hidden | `ShapeDesignerControl::ProcessEllipseOrRectToolClick(bool, EHPOINT const&)` |
| `0x1001f531c` | 1,140 | method | hidden | `ShapeDesignerControl::ProcessObjectToolClick(bool, EHPOINT const&, bool)` |
| `0x1001f5790` | 12 | method | hidden | `ShapeDesignerControl::Draw()` |
| `0x1001f579c` | 508 | method | hidden | `ShapeDesignerControl::DrawShDesGrid(EDC&)` |
| `0x1001f5998` | 260 | method | hidden | `ShapeDesignerControl::ViewPercentChanged(short)` |
| `0x1001f5a9c` | 172 | method | hidden | `ShapeDesignerControl::TellRulersMeasurementUnitChanged()` |
| `0x1001f5b48` | 224 | method | hidden | `ShapeDesignerControl::UpdateShapeDesignerCaretPos(short, bool)` |
| `0x1001f5c28` | 180 | method | hidden | `ShapeDesignerControl::Message_WM_SETCURSOR(long, long, void*)` |
| `0x1001f5cdc` | 148 | method | hidden | `ShapeDesignerControl::Message_WM_CHAR(long, long, void*)` |
| `0x1001f5d70` | 652 | namespace function | file-local | `edlg::DoShapeDes_Text_OpenEdit_Char(FinUString const&)` |
| `0x1001f5ffc` | 276 | method | hidden | `ShapeDesignerControl::Message_WM_COMMAND(long, long, void*)` |
| `0x1001f6110` | 100 | C++ function | hidden | `IsInCurrentEditText(int, int)` |
| `0x1001f6174` | 48 | method | hidden | `ShapeDesignerControl::HasOpenEditText()` |
| `0x1001f61a4` | 212 | method | hidden | `ShapeDesignerControl::InsertText(__CFAttributedString const*, CFRange&, bool)` |
| `0x1001f6278` | 232 | method | hidden | `ShapeDesignerControl::InsertText(__CFString const*, CFRange&, bool)` |
| `0x1001f6360` | 404 | namespace function | file-local | `edlg::DoShapeDes_Text_OpenEdit_KeyDown_LeftDeleteBack(unsigned int, bool, bool)` |
| `0x1001f64f4` | 8 | method | hidden | `ShapeDesignerControl::UnmarkText(CFRange&)` |
| `0x1001f64fc` | 24 | method | hidden | `ShapeDesignerControl::SelectedRange(CFRange&)` |
| `0x1001f6514` | 140 | method | hidden | `ShapeDesignerControl::FirstRectForCharacterRange(CFRange&, CFRange*)` |
| `0x1001f65a0` | 428 | method | hidden | `ShapeDesignerControl::CharacterIndexForPoint(EHPOINT)` |
| `0x1001f674c` | 12,728 | namespace function | file-local | `edlg::ShapeDesignerBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1001f9904` | 328 | namespace function | file-local | `edlg::NewViewPercent(EDLG, short)` |
| `0x1001f9a4c` | 180 | namespace function | file-local | `edlg::CheckLineStyleMenu(EMENU, int)` |
| `0x1001f9b00` | 432 | namespace function | file-local | `edlg::CheckLineThicknessMenu(EMENU, int)` |
| `0x1001f9cb0` | 404 | namespace function | file-local | `edlg::CheckFillMenu(EMENU, short)` |
| `0x1001f9e44` | 372 | namespace function | file-local | `edlg::DoShDesTool(ftool::FINTOOLID)` |
| `0x1001f9fb8` | 72 | destructor | hidden | `edlg::SHDESDATA::~SHDESDATA()` |
| `0x1001fa000` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1001fa048` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1001fa074` | 52 | destructor | hidden | `FinVector<edlg::SHPATHINFO>::~FinVector()` |
| `0x1001fa0a8` | 88 | library | hidden | `std::__1::__vector_base<edlg::SHPATHINFO, std::__1::allocator<edlg::SHPATHINFO>>::~__vector_base()` |
| `0x1001fa100` | 132 | library | hidden | `std::__1::vector<edlg::SHPATHINFO, std::__1::allocator<edlg::SHPATHINFO>>::resize(unsigned long)` |
| `0x1001fa184` | 284 | library | hidden | `std::__1::vector<edlg::SHPATHINFO, std::__1::allocator<edlg::SHPATHINFO>>::__append(unsigned long)` |
| `0x1001fa2a0` | 144 | library | hidden | `std::__1::vector<edlg::SHPATHINFO, std::__1::allocator<edlg::SHPATHINFO>>::__construct_at_end(unsigned long)` |
| `0x1001fa330` | 144 | library | hidden | `std::__1::__split_buffer<edlg::SHPATHINFO, std::__1::allocator<edlg::SHPATHINFO>&>::__construct_at_end(unsigned long)` |
| `0x1001fa3c0` | 180 | library | hidden | `std::__1::vector<edlg::SHPATHINFO, std::__1::allocator<edlg::SHPATHINFO>>::__swap_out_circular_buffer(std::__1::__split_buffer<edlg::SHPATHINFO, std::__1::allocator<edlg::SHPATHINFO>&>&)` |
| `0x1001fa474` | 124 | library | hidden | `std::__1::__split_buffer<edlg::SHPATHINFO, std::__1::allocator<edlg::SHPATHINFO>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edlg::SHPATHINFO>&)` |
| `0x1001fa4f0` | 76 | library | hidden | `std::__1::__split_buffer<edlg::SHPATHINFO, std::__1::allocator<edlg::SHPATHINFO>&>::~__split_buffer()` |
| `0x1001fa53c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1001fa54c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1001fa55c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1001fa564` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1001fa56c` | 608 | static initializer | file-local | `__GLOBAL__sub_I_SHDESDLG.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b0aa20` | 36 | cold clone | file-local | `edlg::ShapeDesignerBoxProc(EDLG, unsigned int, long, long, void*) (.cold.1)`<br>part of `0x1001f674c` |
| `0x100b0aa44` | 36 | cold clone | file-local | `edlg::ShapeDesignerBoxProc(EDLG, unsigned int, long, long, void*) (.cold.2)`<br>part of `0x1001f674c` |
| `0x100b0aa68` | 36 | cold clone | file-local | `edlg::ShapeDesignerBoxProc(EDLG, unsigned int, long, long, void*) (.cold.3)`<br>part of `0x1001f674c` |
| `0x100b0aa8c` | 36 | cold clone | file-local | `edlg::ShapeDesignerBoxProc(EDLG, unsigned int, long, long, void*) (.cold.4)`<br>part of `0x1001f674c` |
| `0x100b0aab0` | 36 | cold clone | file-local | `edlg::ShapeDesignerBoxProc(EDLG, unsigned int, long, long, void*) (.cold.5)`<br>part of `0x1001f674c` |
