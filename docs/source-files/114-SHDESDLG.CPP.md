# SHDESDLG.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 114 of 635 · previous: [PLOPTDLG.CPP](113-PLOPTDLG.CPP.md) · next: [LEGALDUR.CPP](115-LEGALDUR.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1001f1820` |
| End (exclusive) | `0x1001fa7cc` |
| Bytes | 36,780 |
| Functions | 83 (84 names) |
| Static initializer | `__GLOBAL__sub_I_SHDESDLG.CPP` at `0x1001fa56c`, 608 bytes |
| Types | static initializer 1, constructor 1, destructor 7, method 26, namespace function 25, qualified function 7, C++ function 1, C function 4, template instantiation 1, library 10 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 88 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 66, file-local 17 |
| Main owners | `ShapeDesignerControl` 27, `edlg` 25, `edlg::SHUNDO` 7, (unqualified) 6, `std::__1::vector<edlg::SHPATHINFO, std::__1::allocator<edlg::SHPATHINFO>>` 4 |
| Cold parts at the end of the code | 5 (180 bytes) |
| Signatures | parameter types for 79, return types for 9; see [record layouts](record-layouts.md) |
| Data placed here | 43 objects: file-local static 22, function-local static 3, qualified variable 12, typeinfo 2, typeinfo name 2, vtable 2 |
| Data bytes | 176 exact, plus at most 436 more |
| Exception tables | 18 (996 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1001f1820` | 380 | namespace function | hidden | `edlg::ClefShapeDesignerDialog(EWND, short&, bool, short)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short&`<br>3. `bool`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f199c` | 648 | namespace function | file-local | `edlg::shapeDes_dialog(EWND, EGraphicsPath&, short)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `EGraphicsPath&`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f1c24` | 364 | namespace function | hidden | `edlg::ShapeDesignerDialog(EWND, short&, bool, SHAPE_TYPE)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short&`<br>3. `bool`<br>4. `SHAPE_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f1d90` | 44 | namespace function | hidden | `edlg::BoundRectDragUpdate(ShapeDragStage, EPOINT const&)` | — | 1. `ShapeDragStage`<br>2. `EPOINT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f1dbc` | 96 | method | hidden | `ShapeDesignerControl::DoBoundRectDragUpdate(ShapeDragStage, EPOINT const&)` | — | 1. `ShapeDragStage`<br>2. `EPOINT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f1e1c` | 1,516 | method | hidden | `ShapeDesignerControl::UpdateShDesEditFrame(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f2408` | 108 | namespace function | hidden | `edlg::SetLastHPoint(EHPOINT const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f2474` | 172 | namespace function | hidden | `edlg::SetLastEPoint(EPOINT const&)` | — | 1. `EPOINT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f2520` | 152 | namespace function | hidden | `edlg::FetchLastPoint(EDLG, int&, int&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `int&`<br>3. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f25b8` | 60 | namespace function | hidden | `edlg::ShDesStartEdit()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f25f4` | 68 | qualified function | hidden | `edlg::SHUNDO::StartEdit(edlg::SHPATHINFO const*)` | — | 1. `edlg::SHPATHINFO const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f2638` | 24 | namespace function | hidden | `edlg::ShDesEndEdit()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f2650` | 112 | qualified function | hidden | `edlg::SHUNDO::EndEdit(edlg::SHPATHINFO const*)` | — | 1. `edlg::SHPATHINFO const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f26c0` | 356 | namespace function | hidden | `edlg::SHDESShapeTextCallBack(short, int, int, int, int, int, unsigned int)` | — | 1. `short`<br>2. `int`<br>3. `int`<br>4. `int`<br>5. `int`<br>6. `int`<br>7. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f2824` | 196 | namespace function | hidden | `edlg::CreateShapeDesignerCaret()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f28e8` | 68 | namespace function | hidden | `edlg::DestroyShapeDesignerCaret()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f292c` | 64 | namespace function | hidden | `edlg::SetShapeDesignerCaretFont(ENIGMAFONT*)` | — | 1. `ENIGMAFONT*` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f296c` | 624 | namespace function | hidden | `edlg::AddRulers()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f2bdc` | 220 | namespace function | hidden | `edlg::DeleteRulers()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f2cb8` | 96 | destructor | hidden | `edlg::SHPATHINFOLIST::~SHPATHINFOLIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f2d18` | 52 | destructor | hidden | `FinVector<edlg::SHPATHINFO>::~FinVector()`<br>also `FinVector<edlg::SHPATHINFO>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f2d4c` | 4 | destructor | hidden | `edlg::SHPATHINFOLIST::~SHPATHINFOLIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f2d50` | 20 | destructor | hidden | `edlg::SHPATHINFOLIST::~SHPATHINFOLIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f2d64` | 132 | qualified function | hidden | `edlg::SHUNDO::Undo(edlg::SHPATHINFO*)` | — | 1. `edlg::SHPATHINFO*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f2de8` | 16 | qualified function | hidden | `edlg::SHUNDO::UndoIsAvailable()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f2df8` | 168 | qualified function | hidden | `edlg::SHUNDO::Redo(edlg::SHPATHINFO*)` | — | 1. `edlg::SHPATHINFO*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f2ea0` | 44 | qualified function | hidden | `edlg::SHUNDO::RedoIsAvailable()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f2ecc` | 12 | template instantiation | hidden | `FinVector<edlg::SHPATHINFO>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f2ed8` | 248 | qualified function | hidden | `edlg::SHUNDO::Mark(edlg::SHPATHINFO const*)` | — | 1. `edlg::SHPATHINFO const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f2fd0` | 552 | constructor | hidden | `edlg::SHDESDATA::SHDESDATA()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f31f8` | 188 | namespace function | hidden | `edlg::SyncShapeDesignerRulerOffset(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f32b4` | 168 | destructor | hidden | `ShapeDesignerControl::~ShapeDesignerControl()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f335c` | 216 | method | hidden | `ShapeDesignerControl::Init(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f3434` | 96 | method | hidden | `ShapeDesignerControl::PostInit()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f3494` | 1,044 | method | hidden | `ShapeDesignerControl::DoKeyDown(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f38a8` | 572 | method | hidden | `ShapeDesignerControl::DoClick(EHPOINT&, bool, bool)` | — | 1. `EHPOINT&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f3ae4` | 64 | namespace function | file-local | `edlg::DoHandGrabber(ftool::FINTOOLID, unsigned int)` | — | 1. `ftool::FINTOOLID`<br>2. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f3b24` | 184 | method | hidden | `ShapeDesignerControl::ProcessGrabber(EHPOINT const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f3bdc` | 3,800 | method | hidden | `ShapeDesignerControl::ProcessShapeSelectClick(bool, bool, EHPOINT const&, bool, EGraphicsPath&, void (*)(ShapeDragStage, EPOINT const&))` | — | 1. `bool`<br>2. `bool`<br>3. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>4. `bool`<br>5. `EGraphicsPath&`<br>6. `void (*)(ShapeDragStage, EPOINT const&)` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f4ab4` | 740 | method | hidden | `ShapeDesignerControl::ProcessCurveToolClick(bool, EHPOINT const&)` | — | 1. `bool`<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f4d98` | 1,412 | method | hidden | `ShapeDesignerControl::ProcessEllipseOrRectToolClick(bool, EHPOINT const&)` | — | 1. `bool`<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f531c` | 1,140 | method | hidden | `ShapeDesignerControl::ProcessObjectToolClick(bool, EHPOINT const&, bool)` | — | 1. `bool`<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f5790` | 12 | method | hidden | `ShapeDesignerControl::Draw()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f579c` | 508 | method | hidden | `ShapeDesignerControl::DrawShDesGrid(EDC&)` | — | 1. `EDC&` (layout: [EDC](record-layouts.md#layout-EDC)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f5998` | 260 | method | hidden | `ShapeDesignerControl::ViewPercentChanged(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f5a9c` | 172 | method | hidden | `ShapeDesignerControl::TellRulersMeasurementUnitChanged()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f5b48` | 224 | method | hidden | `ShapeDesignerControl::UpdateShapeDesignerCaretPos(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f5c28` | 180 | method | hidden | `ShapeDesignerControl::Message_WM_SETCURSOR(long, long, void*)` | — | 1. `long`<br>2. `long`<br>3. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f5cdc` | 148 | method | hidden | `ShapeDesignerControl::Message_WM_CHAR(long, long, void*)` | — | 1. `long`<br>2. `long`<br>3. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f5d70` | 652 | namespace function | file-local | `edlg::DoShapeDes_Text_OpenEdit_Char(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f5ffc` | 276 | method | hidden | `ShapeDesignerControl::Message_WM_COMMAND(long, long, void*)` | — | 1. `long`<br>2. `long`<br>3. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f6110` | 100 | C++ function | hidden | `IsInCurrentEditText(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f6174` | 48 | method | hidden | `ShapeDesignerControl::HasOpenEditText()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f61a4` | 212 | method | hidden | `ShapeDesignerControl::InsertText(__CFAttributedString const*, CFRange&, bool)` | — | 1. `__CFAttributedString const*`<br>2. `CFRange&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f6278` | 232 | method | hidden | `ShapeDesignerControl::InsertText(__CFString const*, CFRange&, bool)` | — | 1. `__CFString const*`<br>2. `CFRange&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f6360` | 404 | namespace function | file-local | `edlg::DoShapeDes_Text_OpenEdit_KeyDown_LeftDeleteBack(unsigned int, bool, bool)` | — | 1. `unsigned int`<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f64f4` | 8 | method | hidden | `ShapeDesignerControl::UnmarkText(CFRange&)` | — | 1. `CFRange&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f64fc` | 24 | method | hidden | `ShapeDesignerControl::SelectedRange(CFRange&)` | — | 1. `CFRange&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f6514` | 140 | method | hidden | `ShapeDesignerControl::FirstRectForCharacterRange(CFRange&, CFRange*)` | — | 1. `CFRange&`<br>2. `CFRange*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f65a0` | 428 | method | hidden | `ShapeDesignerControl::CharacterIndexForPoint(EHPOINT)` | — | 1. `EHPOINT` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f674c` | 12,728 | namespace function | file-local | `edlg::ShapeDesignerBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f9904` | 328 | namespace function | file-local | `edlg::NewViewPercent(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f9a4c` | 180 | namespace function | file-local | `edlg::CheckLineStyleMenu(EMENU, int)` | — | 1. `EMENU` (layout: [EMENU](record-layouts.md#layout-EMENU))<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f9b00` | 432 | namespace function | file-local | `edlg::CheckLineThicknessMenu(EMENU, int)` | — | 1. `EMENU` (layout: [EMENU](record-layouts.md#layout-EMENU))<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f9cb0` | 404 | namespace function | file-local | `edlg::CheckFillMenu(EMENU, short)` | — | 1. `EMENU` (layout: [EMENU](record-layouts.md#layout-EMENU))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f9e44` | 372 | namespace function | file-local | `edlg::DoShDesTool(ftool::FINTOOLID)` | — | 1. `ftool::FINTOOLID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f9fb8` | 72 | destructor | hidden | `edlg::SHDESDATA::~SHDESDATA()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001fa000` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001fa048` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001fa074` | 52 | destructor | hidden | `FinVector<edlg::SHPATHINFO>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001fa0a8` | 88 | library | hidden | `std::__1::__vector_base<edlg::SHPATHINFO, std::__1::allocator<edlg::SHPATHINFO>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001fa100` | 132 | library | hidden | `std::__1::vector<edlg::SHPATHINFO, std::__1::allocator<edlg::SHPATHINFO>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001fa184` | 284 | library | hidden | `std::__1::vector<edlg::SHPATHINFO, std::__1::allocator<edlg::SHPATHINFO>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001fa2a0` | 144 | library | hidden | `std::__1::vector<edlg::SHPATHINFO, std::__1::allocator<edlg::SHPATHINFO>>::__construct_at_end(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001fa330` | 144 | library | hidden | `std::__1::__split_buffer<edlg::SHPATHINFO, std::__1::allocator<edlg::SHPATHINFO>&>::__construct_at_end(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001fa3c0` | 180 | library | hidden | `std::__1::vector<edlg::SHPATHINFO, std::__1::allocator<edlg::SHPATHINFO>>::__swap_out_circular_buffer(std::__1::__split_buffer<edlg::SHPATHINFO, std::__1::allocator<edlg::SHPATHINFO>&>&)` | — | 1. `std::__1::__split_buffer<edlg::SHPATHINFO, std::__1::allocator<edlg::SHPATHINFO>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001fa474` | 124 | library | hidden | `std::__1::__split_buffer<edlg::SHPATHINFO, std::__1::allocator<edlg::SHPATHINFO>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edlg::SHPATHINFO>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<edlg::SHPATHINFO>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001fa4f0` | 76 | library | hidden | `std::__1::__split_buffer<edlg::SHPATHINFO, std::__1::allocator<edlg::SHPATHINFO>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001fa53c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001fa54c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001fa55c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001fa564` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001fa56c` | 608 | static initializer | file-local | `__GLOBAL__sub_I_SHDESDLG.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:114` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0aa20` | 36 | cold clone | file-local | `edlg::ShapeDesignerBoxProc(EDLG, unsigned int, long, long, void*) (.cold.1)`<br>part of `0x1001f674c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001f674c; range-inference:114` |
| `0x100b0aa44` | 36 | cold clone | file-local | `edlg::ShapeDesignerBoxProc(EDLG, unsigned int, long, long, void*) (.cold.2)`<br>part of `0x1001f674c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001f674c; range-inference:114` |
| `0x100b0aa68` | 36 | cold clone | file-local | `edlg::ShapeDesignerBoxProc(EDLG, unsigned int, long, long, void*) (.cold.3)`<br>part of `0x1001f674c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001f674c; range-inference:114` |
| `0x100b0aa8c` | 36 | cold clone | file-local | `edlg::ShapeDesignerBoxProc(EDLG, unsigned int, long, long, void*) (.cold.4)`<br>part of `0x1001f674c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001f674c; range-inference:114` |
| `0x100b0aab0` | 36 | cold clone | file-local | `edlg::ShapeDesignerBoxProc(EDLG, unsigned int, long, long, void*) (.cold.5)`<br>part of `0x1001f674c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001f674c; range-inference:114` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10285b0d6` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edlg::SHPATHINFOLIST` | most functions of `edlg::SHPATHINFOLIST` are here |  | `N4edlg14SHPATHINFOLISTE` |
| `0x10285b0ee` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<edlg::SHPATHINFO>` | most functions of `FinVector<edlg::SHPATHINFO>` are here |  | `9FinVectorIN4edlg10SHPATHINFOEE` |
| `0x1028d9378` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edlg::SHPATHINFOLIST` | used by code in this file only | 2 functions (`edlg::SHPATHINFOLIST::~SHPATHINFOLIST`, `edlg::SHDESDATA::SHDESDATA`) | 1 group, 3 slots; see Classes |
| `0x1028d93a0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<edlg::SHPATHINFO>` | most functions of `FinVector<edlg::SHPATHINFO>` are here |  | no base |
| `0x1028d93b0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edlg::SHPATHINFOLIST` | most functions of `edlg::SHPATHINFOLIST` are here |  | single base: `FinVector<edlg::SHPATHINFO>` (public) |
| `0x1028d93c8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<edlg::SHPATHINFO>` | used by code in this file only | 3 functions (`edlg::SHPATHINFOLIST::~SHPATHINFOLIST`, `FinVector<edlg::SHPATHINFO>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x102954c94` | ≤ 4 | `__DATA,__data` | qualified variable | file-local | `edlg::ShowOrigin` | used only by code in this file | 2 functions (`ShapeDesignerControl::UpdateShDesEditFrame`, `edlg::ShapeDesignerBoxProc`): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102954c98` | ≤ 4 | `__DATA,__data` | qualified variable | file-local | `edlg::GridLines` | used only by code in this file | 2 functions (`ShapeDesignerControl::DrawShDesGrid`, `edlg::ShapeDesignerBoxProc`): read 4 at +0x0; write 4 at +0x0 |  |
| `0x102954c9c` | ≤ 4 | `__DATA,__data` | qualified variable | file-local | `edlg::SavePercent` | used only by code in this file | 1 function (`edlg::ShapeDesignerBoxProc`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102954ca0` | ≤ 8 | `__DATA,__data` | qualified variable | file-local | `edlg::SaveTool` | used only by code in this file | 1 function (`edlg::ShapeDesignerBoxProc`): read 4 at +0x0; write 4 at +0x0 |  |
| `0x1029e7838` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SHDESDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7848` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SHDESDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7858` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SHDESDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7868` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SHDESDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7878` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SHDESDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7888` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SHDESDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7898` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SHDESDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e78a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SHDESDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e78b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SHDESDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e78c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SHDESDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e78d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SHDESDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e78e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SHDESDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e78f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SHDESDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7908` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SHDESDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7918` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SHDESDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7928` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SHDESDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7938` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SHDESDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7948` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SHDESDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7958` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SHDESDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7968` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SHDESDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7978` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SHDESDLG.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029e7988` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SHDESDLG.CPP`) | zero-filled |
| `0x1029e79a0` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `edlg::gLastWhere` | used only by code in this file | 4 functions (`edlg::SetLastEPoint`, `ShapeDesignerControl::PostInit`, …): write 8 at +0x0 | zero-filled |
| `0x1029e79a8` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `edlg::pShapeDesData` | used only by code in this file | 2 functions (`edlg::ClefShapeDesignerDialog`, `edlg::ShapeDesignerDialog`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x1029e79b0` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `edlg::pCurrentSDControl` | used only by code in this file | 6 functions (`edlg::BoundRectDragUpdate`, `ShapeDesignerControl::ProcessGrabber`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x1029e79b8` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `edlg::GridUnits` | used only by code in this file | 5 functions (`edlg::SetLastEPoint`, `edlg::FetchLastPoint`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x1029e79c0` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `ShapeDesignerControl::DoClick(EHPOINT&, bool, bool)::LastMouseDownWhen` | static in `ShapeDesignerControl::DoClick(EHPOINT&, bool, bool)` | 1 function (`ShapeDesignerControl::DoClick`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x1029e79c8` | ≤ 4 | `__DATA,__bss` | function-local static | file-local | `ShapeDesignerControl::DoClick(EHPOINT&, bool, bool)::LastMouseLoc` | static in `ShapeDesignerControl::DoClick(EHPOINT&, bool, bool)` | 1 function (`ShapeDesignerControl::DoClick`): read 2 at +0x0; write 4 at +0x0; read 2 at +0x2 | zero-filled |
| `0x1029e79cc` | ≤ 4 | `__DATA,__bss` | function-local static | file-local | `ShapeDesignerControl::DoClick(EHPOINT&, bool, bool)::clickCount` | static in `ShapeDesignerControl::DoClick(EHPOINT&, bool, bool)` | 1 function (`ShapeDesignerControl::DoClick`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x1029e79d0` | ≤ 1 | `__DATA,__bss` | qualified variable | file-local | `edlg::ShowGrid` | used only by code in this file | 3 functions (`ShapeDesignerControl::UpdateShDesEditFrame`, `ShapeDesignerControl::DrawShDesGrid`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029e79d1` | ≤ 1 | `__DATA,__bss` | qualified variable | file-local | `edlg::ShowStaff` | used only by code in this file | 2 functions (`ShapeDesignerControl::UpdateShDesEditFrame`, `edlg::ShapeDesignerBoxProc`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029e79d2` | ≤ 2 | `__DATA,__bss` | qualified variable | file-local | `edlg::ShDesMenusInitLevel` | used only by code in this file | 1 function (`edlg::ShapeDesignerBoxProc`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x1029e79d4` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `edlg::ShowRuler` | used only by code in this file | 1 function (`edlg::ShapeDesignerBoxProc`): read 1 at +0x0; write 1 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `edlg::SHPATHINFOLIST`

Vtable `0x1028d9378`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `FinVector<edlg::SHPATHINFO>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `edlg::SHPATHINFOLIST::~SHPATHINFOLIST()` | [114](114-SHDESDLG.CPP.md) |
| 0 (0) | 1 | function `edlg::SHPATHINFOLIST::~SHPATHINFOLIST()` | [114](114-SHDESDLG.CPP.md) |
| 0 (0) | 2 | function `FinVector<edlg::SHPATHINFO>::SetSize(int)` | [114](114-SHDESDLG.CPP.md) |

</details>
### `FinVector<edlg::SHPATHINFO>`

Vtable `0x1028d93c8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edlg::SHPATHINFO>::~FinVector()` | [114](114-SHDESDLG.CPP.md) |
| 0 (0) | 1 | function `FinVector<edlg::SHPATHINFO>::~FinVector()` | [114](114-SHDESDLG.CPP.md) |
| 0 (0) | 2 | function `FinVector<edlg::SHPATHINFO>::SetSize(int)` | [114](114-SHDESDLG.CPP.md) |

</details>
