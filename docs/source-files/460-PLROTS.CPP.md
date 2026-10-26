# PLROTS.CPP

[Index](../SOURCE-FILES.md) · range 460 of 635 · previous: [SELECTRO.CPP](459-SELECTRO.CPP.md) · next: [MetaShapeMarkup.cpp](461-MetaShapeMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100796e5c` |
| End (exclusive) | `0x1007a3e64` |
| Bytes | 53,256 |
| Functions | 343 (377 names) |
| Static initializer | `__GLOBAL__sub_I_PLROTS.CPP` at `0x1007a3be0`, 644 bytes |
| Types | static initializer 1, global variable initializer 1, constructor 34, destructor 42, method 201, operator 4, namespace function 17, qualified function 2, C function 2, template instantiation 29, library 10 |
| Linkage | hidden 336, file-local 7 |
| Main owners | `egraf::DISPLIST` 46, `FINLIST<egraf::ObjectIdx>` 12, `fcdlg::PartsCheckControllerBase` 12, `eplay` 11, `emidi::MTCFrame` 10 |
| Cold parts at the end of the code | 5 (312 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100796e5c` | 192 | constructor | hidden | `egraf::DISPLIST::DISPLIST()` |
| `0x100796f1c` | 4 | destructor | hidden | `FINLIST<egraf::ObjInfo>::~FINLIST()` |
| `0x100796f20` | 4 | destructor | hidden | `FINLIST<egraf::ObjectIdx>::~FINLIST()` |
| `0x100796f24` | 4 | destructor | hidden | `FINLIST<egraf::PageMarkerIdx>::~FINLIST()` |
| `0x100796f28` | 4 | destructor | hidden | `FINLIST<egraf::StaffSystemMarkerIdx>::~FINLIST()` |
| `0x100796f2c` | 4 | destructor | hidden | `FINLIST<egraf::StaffMeasLayerMarkerIdx>::~FINLIST()` |
| `0x100796f30` | 4 | destructor | hidden | `FINLIST<egraf::StaffMeasMarkerIdx>::~FINLIST()` |
| `0x100796f34` | 4 | destructor | hidden | `FINLIST<egraf::MeasMarkerIdx>::~FINLIST()` |
| `0x100796f38` | 4 | destructor | hidden | `FINLIST<egraf::DLDATAPTR>::~FINLIST()` |
| `0x100796f3c` | 4 | constructor | hidden | `egraf::DISPLIST::DISPLIST()` |
| `0x100796f40` | 128 | destructor | hidden | `egraf::DISPLIST::~DISPLIST()` |
| `0x100796fc0` | 4 | destructor | hidden | `egraf::DISPLIST::~DISPLIST()` |
| `0x100796fc4` | 20 | destructor | hidden | `egraf::DISPLIST::~DISPLIST()` |
| `0x100796fd8` | 212 | method | hidden | `egraf::DISPLIST::NewList()` |
| `0x1007970ac` | 220 | template instantiation | hidden | `FINLIST<egraf::DLDATAPTR>::SetSize(int, bool)` |
| `0x100797188` | 164 | template instantiation | hidden | `FINLIST<egraf::ObjInfo>::SetSize(int, bool)` |
| `0x10079722c` | 156 | template instantiation | hidden | `FINLIST<egraf::MeasMarkerIdx>::SetSize(int, bool)`<br>also `FINLIST<egraf::PageMarkerIdx>::SetSize(int, bool)`<br>also `FINLIST<egraf::StaffSystemMarkerIdx>::SetSize(int, bool)` |
| `0x1007972c8` | 156 | template instantiation | hidden | `FINLIST<egraf::StaffMeasMarkerIdx>::SetSize(int, bool)` |
| `0x100797364` | 168 | template instantiation | hidden | `FINLIST<egraf::StaffMeasLayerMarkerIdx>::SetSize(int, bool)` |
| `0x10079740c` | 164 | template instantiation | hidden | `FINLIST<egraf::ObjectIdx>::SetSize(int, bool)` |
| `0x1007974b0` | 8 | method | hidden | `egraf::DISPLIST::GetMode() const` |
| `0x1007974b8` | 112 | method | hidden | `egraf::DISPLIST::StartRecording(double)` |
| `0x100797528` | 2,156 | method | hidden | `egraf::DISPLIST::optimize()` |
| `0x100797d94` | 28 | method | hidden | `egraf::DISPLIST::ResumeRecording()` |
| `0x100797db0` | 48 | method | hidden | `egraf::DISPLIST::StopRecording()` |
| `0x100797de0` | 96 | method | hidden | `egraf::DISPLIST::AddToDisplayList(egraf::DLDATA const&, EOBJID*)` |
| `0x100797e40` | 1,612 | method | hidden | `egraf::DISPLIST::Add(egraf::DLDATA const&, EOBJID*)` |
| `0x10079848c` | 344 | method | hidden | `egraf::DISPLIST::DeleteObject(EOBJID)` |
| `0x1007985e4` | 120 | template instantiation | hidden | `FINLIST<egraf::ObjInfo>::AddItem(egraf::ObjInfo const&, bool)` |
| `0x10079865c` | 116 | template instantiation | hidden | `FINLIST<egraf::ObjectIdx>::GTESearch(int (*)(egraf::ObjectIdx const*, egraf::ObjectIdx const*), egraf::ObjectIdx const&, egraf::ObjectIdx*, bool&) const` |
| `0x1007986d0` | 16 | qualified function | hidden | `egraf::ObjectIdx::ObjectIdxCmpProc(egraf::ObjectIdx const*, egraf::ObjectIdx const*)` |
| `0x1007986e0` | 28 | method | hidden | `egraf::DISPLIST::GetNextObjectID()` |
| `0x1007986fc` | 136 | method | hidden | `egraf::DISPLIST::DumpDisplayListLog(char const*) const` |
| `0x100798784` | 1,388 | method | hidden | `egraf::DISPLIST::PlayDisplayList(PlayDisplayListContext const&)` |
| `0x100798cf0` | 12 | namespace function | hidden | `egraf::GetDisplayListDebugDrawMode()` |
| `0x100798cfc` | 12 | namespace function | hidden | `egraf::GetLogDisplayList()` |
| `0x100798d08` | 1,016 | method | hidden | `egraf::DISPLIST::PlayObjectAtOffset(egraf::ObjectDisplayState const&, PDL_MODE, egraf::DLDATAPTR const*, egraf::DLDATAPTR const*, egraf::DLDATAPTR const*)` |
| `0x100799100` | 152 | method | hidden | `egraf::DISPLIST::ShouldProcessMarker(PlayDisplayListContext const&, egraf::DLDATA const*, egraf::DLDATAPTR const*, int) const` |
| `0x100799198` | 120 | method | hidden | `egraf::DISPLIST::IsMarkerObjectBoundsInClip(egraf::DLDATAPTR const*, PlayDisplayListContext const&) const` |
| `0x100799210` | 284 | namespace function | file-local | `egraf::ItemBoundsInCurrentClip(Efix32BoundRect const&)` |
| `0x10079932c` | 1,224 | method | hidden | `egraf::DISPLIST::PlayObject(double, EOBJID, bool, ECOLOR const&)` |
| `0x1007997f4` | 212 | method | hidden | `egraf::DISPLIST::SelectObject(EOBJID, bool)` |
| `0x1007998c8` | 60 | method | hidden | `egraf::DISPLIST::SelectObjectAtOffset(int)` |
| `0x100799904` | 208 | method | hidden | `egraf::DISPLIST::DeselectObject(EOBJID)` |
| `0x1007999d4` | 120 | method | hidden | `egraf::DISPLIST::FindMeasMarkerObjectOffset(short) const` |
| `0x100799a4c` | 124 | method | hidden | `egraf::DISPLIST::FindInstMeasMarkerObjectOffset(short, short) const` |
| `0x100799ac8` | 324 | method | hidden | `egraf::DISPLIST::FindMeasMarkerObjectInfo(short, int) const` |
| `0x100799c0c` | 144 | operator | hidden | `FINLIST<egraf::MeasMarkerIdx>::operator[](int) const` |
| `0x100799c9c` | 356 | method | hidden | `egraf::DISPLIST::FindInstMeasMarkerObjectInfo(short, short, int) const` |
| `0x100799e00` | 140 | operator | hidden | `FINLIST<egraf::StaffMeasMarkerIdx>::operator[](int) const` |
| `0x100799e8c` | 136 | method | hidden | `egraf::DISPLIST::FindInstMeasLayerMarkerObjectInfo(short, short, short) const` |
| `0x100799f14` | 324 | method | hidden | `egraf::DISPLIST::FindStaffSystemMarkerObjectInfo(short, int) const` |
| `0x10079a058` | 144 | operator | hidden | `FINLIST<egraf::StaffSystemMarkerIdx>::operator[](int) const` |
| `0x10079a0e8` | 324 | method | hidden | `egraf::DISPLIST::FindPageMarkerObjectInfo(short, int) const` |
| `0x10079a22c` | 144 | operator | hidden | `FINLIST<egraf::PageMarkerIdx>::operator[](int) const` |
| `0x10079a2bc` | 96 | method | hidden | `egraf::ObjInfo::Valid(egraf::DISPLIST const&, bool) const` |
| `0x10079a31c` | 244 | method | hidden | `egraf::DISPLIST::MoveObjectIntoParentObject(EOBJID, short, short, short, short, Efix32BoundRect const&)` |
| `0x10079a410` | 156 | method | hidden | `egraf::DISPLIST::GetParentObject(short, short, short, egraf::ObjInfo&) const` |
| `0x10079a4ac` | 164 | method | hidden | `egraf::DISPLIST::GetObjectInfo(EOBJID, egraf::ObjInfo&) const` |
| `0x10079a550` | 92 | method | hidden | `egraf::DISPLIST::MoveObjectIntoParent(egraf::ObjInfo const&, egraf::ObjInfo const&)` |
| `0x10079a5ac` | 248 | method | hidden | `egraf::DISPLIST::PropagateBoundsToParents(egraf::ObjInfo const&, short, short, short, Efix32BoundRect const&)` |
| `0x10079a6a4` | 516 | method | hidden | `egraf::DISPLIST::MoveRangeIntoParent(int, int, egraf::ObjInfo const&)` |
| `0x10079a8a8` | 288 | template instantiation | hidden | `FINLIST<egraf::DLDATAPTR>::MoveItems(int, int, int)` |
| `0x10079a9c8` | 208 | method | hidden | `egraf::DISPLIST::GetAncestorObjectForHierarchy(egraf::DispListInstruction, short, short, short, egraf::ObjInfo&) const` |
| `0x10079aa98` | 92 | method | hidden | `egraf::DLDATA_MARKER_END::SetBoundsForMoveObjectIntoParentObject(Efix32BoundRect const&)` |
| `0x10079aaf4` | 480 | method | hidden | `egraf::DISPLIST::OffsetObject(int, int, int, bool, ECOLOR const*)` |
| `0x10079acd4` | 196 | method | hidden | `egraf::DISPLIST::OffsetObject(EOBJID, int, int, ECOLOR const*)` |
| `0x10079ad98` | 148 | template instantiation | hidden | `FINLIST<egraf::ObjInfo>::DeleteItem(int, bool, bool)` |
| `0x10079ae2c` | 592 | method | hidden | `egraf::DISPLIST::DeleteFromIndexes(int)` |
| `0x10079b07c` | 396 | method | hidden | `egraf::DISPLIST::DeleteObject(egraf::ObjInfo const&)` |
| `0x10079b208` | 144 | template instantiation | hidden | `FINLIST<egraf::MeasMarkerIdx>::DeleteItem(int, bool, bool)`<br>also `FINLIST<egraf::PageMarkerIdx>::DeleteItem(int, bool, bool)`<br>also `FINLIST<egraf::StaffMeasMarkerIdx>::DeleteItem(int, bool, bool)`<br>also `FINLIST<egraf::StaffSystemMarkerIdx>::DeleteItem(int, bool, bool)` |
| `0x10079b298` | 148 | template instantiation | hidden | `FINLIST<egraf::ObjectIdx>::DeleteItem(int, bool, bool)`<br>also `FINLIST<egraf::StaffMeasLayerMarkerIdx>::DeleteItem(int, bool, bool)` |
| `0x10079b32c` | 240 | method | hidden | `egraf::DISPLIST::DeleteObjectAtOffset(int)` |
| `0x10079b41c` | 208 | method | hidden | `egraf::DISPLIST::DeleteSelectedObjects()` |
| `0x10079b4ec` | 220 | template instantiation | hidden | `FINLIST<egraf::DLDATAPTR>::DeleteItems(int, int, bool, bool)` |
| `0x10079b5c8` | 8 | method | hidden | `egraf::DISPLIST::GetDispListSize() const` |
| `0x10079b5d0` | 184 | method | hidden | `egraf::DISPLIST::GetObjectIDList(int, int, FinVector<EOBJID>&) const` |
| `0x10079b688` | 104 | template instantiation | hidden | `FINLIST<egraf::DLDATAPTR>::KillItems(int, int)` |
| `0x10079b6f0` | 108 | template instantiation | hidden | `FINLIST<egraf::ObjectIdx>::AddItem(egraf::ObjectIdx const&, bool)` |
| `0x10079b75c` | 12 | template instantiation | hidden | `FINLIST<egraf::DLDATAPTR>::SetSizeRaw(int)`<br>also `FINLIST<egraf::MeasMarkerIdx>::SetSizeRaw(int)`<br>also `FINLIST<egraf::PageMarkerIdx>::SetSizeRaw(int)`<br>also `FINLIST<egraf::StaffMeasMarkerIdx>::SetSizeRaw(int)`<br>also `FINLIST<egraf::StaffSystemMarkerIdx>::SetSizeRaw(int)` |
| `0x10079b768` | 192 | method | hidden | `egraf::DLDATA_DRAWSINGLECHAR::PlayObject(egraf::EGraphicsContextHard&) const` |
| `0x10079b828` | 20 | method | hidden | `egraf::DLDATA_DRAWSINGLECHAR::OffsetObject(double, double)` |
| `0x10079b83c` | 196 | method | hidden | `egraf::DLDATA_DRAWCHAR::PlayObject(egraf::EGraphicsContextHard&) const` |
| `0x10079b900` | 20 | method | hidden | `egraf::DLDATA_DRAWCHAR::OffsetObject(double, double)` |
| `0x10079b914` | 212 | constructor | hidden | `egraf::DLDATA_DRAWUSTRING::DLDATA_DRAWUSTRING(egraf::DLDATA_DRAWUSTRING const&)` |
| `0x10079b9e8` | 140 | method | hidden | `egraf::DLDATA_DRAWUSTRING::PlayObject(egraf::EGraphicsContextHard&) const` |
| `0x10079ba74` | 20 | method | hidden | `egraf::DLDATA_DRAWUSTRING::OffsetObject(double, double)` |
| `0x10079ba88` | 160 | method | hidden | `egraf::DLDATA_LINE::PlayObject(egraf::EGraphicsContextHard&) const` |
| `0x10079bb28` | 32 | method | hidden | `egraf::DLDATA_LINE::OffsetObject(double, double)` |
| `0x10079bb48` | 68 | method | hidden | `egraf::DLDATA_BEAM::PlayObject(egraf::EGraphicsContextHard&) const` |
| `0x10079bb8c` | 32 | method | hidden | `egraf::DLDATA_BEAM::OffsetObject(double, double)` |
| `0x10079bbac` | 168 | constructor | hidden | `egraf::DLDATA_POLYLINE::DLDATA_POLYLINE(egraf::DLDATA_POLYLINE const&)` |
| `0x10079bc54` | 64 | method | hidden | `egraf::DLDATA_POLYLINE::PlayObject(egraf::EGraphicsContextHard&) const` |
| `0x10079bc94` | 64 | method | hidden | `egraf::DLDATA_POLYLINE::OffsetObject(double, double)` |
| `0x10079bcd4` | 236 | constructor | hidden | `egraf::DLDATA_POLYGON::DLDATA_POLYGON(egraf::DLDATA_POLYGON const&)` |
| `0x10079bdc0` | 232 | method | hidden | `egraf::DLDATA_POLYGON::PlayObject(egraf::EGraphicsContextHard&) const` |
| `0x10079bea8` | 64 | method | hidden | `egraf::DLDATA_POLYGON::OffsetObject(double, double)` |
| `0x10079bee8` | 232 | constructor | hidden | `egraf::DLDATA_POLYCURVE::DLDATA_POLYCURVE(egraf::DLDATA_POLYCURVE const&)` |
| `0x10079bfd0` | 80 | method | hidden | `egraf::DLDATA_POLYCURVE::PlayObject(egraf::EGraphicsContextHard&) const` |
| `0x10079c020` | 8 | method | hidden | `egraf::DLDATA_POLYCURVE::OffsetObject(double, double)` |
| `0x10079c028` | 72 | method | hidden | `egraf::DLDATA_ELLIPSE::PlayObject(egraf::EGraphicsContextHard&) const` |
| `0x10079c070` | 20 | method | hidden | `egraf::DLDATA_ELLIPSE::OffsetObject(double, double)` |
| `0x10079c084` | 68 | method | hidden | `egraf::DLDATA_RECTANGLE::PlayObject(egraf::EGraphicsContextHard&) const` |
| `0x10079c0c8` | 32 | method | hidden | `egraf::DLDATA_RECTANGLE::OffsetObject(double, double)` |
| `0x10079c0e8` | 60 | method | hidden | `egraf::DLDATA_XGRAPHIC::PlayObject(egraf::EGraphicsContextHard&) const` |
| `0x10079c124` | 36 | method | hidden | `egraf::DLDATA_XGRAPHIC::OffsetObject(double, double)` |
| `0x10079c148` | 28 | method | hidden | `egraf::DLDATA_ICON::PlayObject(egraf::EGraphicsContextHard&) const` |
| `0x10079c164` | 36 | method | hidden | `egraf::DLDATA_ICON::OffsetObject(double, double)` |
| `0x10079c188` | 4 | method | hidden | `egraf::DLDATA_SETHARDISPS::PlayObject(egraf::EGraphicsContextHard&) const` |
| `0x10079c18c` | 4 | method | hidden | `egraf::DLDATA_SETHARDISPS::OffsetObject(double, double)` |
| `0x10079c190` | 4 | method | hidden | `egraf::DLDATA_SCALE_XY::PlayObject(egraf::EGraphicsContextHard&) const` |
| `0x10079c194` | 4 | method | hidden | `egraf::DLDATA_SCALE_XY::OffsetObject(double, double)` |
| `0x10079c198` | 4 | method | hidden | `egraf::DLDATA_FONT_SCALING::PlayObject(egraf::EGraphicsContextHard&) const` |
| `0x10079c19c` | 4 | method | hidden | `egraf::DLDATA_FONT_SCALING::OffsetObject(double, double)` |
| `0x10079c1a0` | 24 | method | hidden | `egraf::DLDATA_COLOR::PlayObject(egraf::EGraphicsContextHard&) const` |
| `0x10079c1b8` | 4 | method | hidden | `egraf::DLDATA_COLOR::OffsetObject(double, double)` |
| `0x10079c1bc` | 60 | method | hidden | `egraf::DLDATA_CURVETO::PlayObject(egraf::EGraphicsContextHard&) const` |
| `0x10079c1f8` | 56 | method | hidden | `egraf::DLDATA_CURVETO::OffsetObject(double, double)` |
| `0x10079c230` | 60 | method | hidden | `egraf::DLDATA_BEZIER::PlayObject(egraf::EGraphicsContextHard&) const` |
| `0x10079c26c` | 56 | method | hidden | `egraf::DLDATA_BEZIER::OffsetObject(double, double)` |
| `0x10079c2a4` | 60 | method | hidden | `egraf::DLDATA_SLUR::PlayObject(egraf::EGraphicsContextHard&) const` |
| `0x10079c2e0` | 8 | method | hidden | `egraf::DLDATA_SLUR::OffsetObject(double, double)` |
| `0x10079c2e8` | 32 | method | hidden | `egraf::DLDATA_DRAWPAPER::PlayObject(egraf::EGraphicsContextHard&) const` |
| `0x10079c308` | 4 | method | hidden | `egraf::DLDATA_DRAWPAPER::OffsetObject(double, double)` |
| `0x10079c30c` | 24 | method | hidden | `egraf::DLDATA_CLIP_SET::PlayObject(egraf::EGraphicsContextHard&) const` |
| `0x10079c324` | 4 | method | hidden | `egraf::DLDATA_CLIP_SET::OffsetObject(double, double)` |
| `0x10079c328` | 16 | method | hidden | `egraf::DLDATA_CLIP_RESTORE::PlayObject(egraf::EGraphicsContextHard&) const` |
| `0x10079c338` | 4 | method | hidden | `egraf::DLDATA_CLIP_RESTORE::OffsetObject(double, double)` |
| `0x10079c33c` | 112 | constructor | hidden | `egraf::DLDATA_MARKER_OBJECT::DLDATA_MARKER_OBJECT(egraf::DispListInstruction)` |
| `0x10079c3ac` | 16 | method | hidden | `egraf::DLDATA_MARKER_PAGE::FindMarkerObjectInfo(egraf::DISPLIST const&, int) const` |
| `0x10079c3bc` | 16 | method | hidden | `egraf::DLDATA_MARKER_STAFF_SYSTEM::FindMarkerObjectInfo(egraf::DISPLIST const&, int) const` |
| `0x10079c3cc` | 16 | method | hidden | `egraf::DLDATA_MARKER_MEAS::FindMarkerObjectInfo(egraf::DISPLIST const&, int) const` |
| `0x10079c3dc` | 24 | method | hidden | `egraf::DLDATA_MARKER_INST_MEAS::FindMarkerObjectInfo(egraf::DISPLIST const&, int) const` |
| `0x10079c3f4` | 172 | constructor | hidden | `egraf::OBJECT_MARKER_ADDER::OBJECT_MARKER_ADDER(egraf::DispListInstruction, EOBJID)` |
| `0x10079c4a0` | 4 | constructor | hidden | `egraf::OBJECT_MARKER_ADDER::OBJECT_MARKER_ADDER(egraf::DispListInstruction, EOBJID)` |
| `0x10079c4a4` | 152 | constructor | hidden | `egraf::PAGE_MARKER_ADDER::PAGE_MARKER_ADDER(short)` |
| `0x10079c53c` | 4 | constructor | hidden | `egraf::PAGE_MARKER_ADDER::PAGE_MARKER_ADDER(short)` |
| `0x10079c540` | 152 | constructor | hidden | `egraf::STAFF_SYSTEM_MARKER_ADDER::STAFF_SYSTEM_MARKER_ADDER(short)` |
| `0x10079c5d8` | 4 | constructor | hidden | `egraf::STAFF_SYSTEM_MARKER_ADDER::STAFF_SYSTEM_MARKER_ADDER(short)` |
| `0x10079c5dc` | 152 | constructor | hidden | `egraf::MEAS_MARKER_ADDER::MEAS_MARKER_ADDER(short)` |
| `0x10079c674` | 4 | constructor | hidden | `egraf::MEAS_MARKER_ADDER::MEAS_MARKER_ADDER(short)` |
| `0x10079c678` | 168 | constructor | hidden | `egraf::INST_MEAS_MARKER_ADDER::INST_MEAS_MARKER_ADDER(short, short)` |
| `0x10079c720` | 4 | constructor | hidden | `egraf::INST_MEAS_MARKER_ADDER::INST_MEAS_MARKER_ADDER(short, short)` |
| `0x10079c724` | 160 | constructor | hidden | `egraf::INST_MEAS_LAYER_MARKER_ADDER::INST_MEAS_LAYER_MARKER_ADDER(short, short, short)` |
| `0x10079c7c4` | 4 | constructor | hidden | `egraf::INST_MEAS_LAYER_MARKER_ADDER::INST_MEAS_LAYER_MARKER_ADDER(short, short, short)` |
| `0x10079c7c8` | 180 | constructor | hidden | `egraf::GUIDE_MARKER_ADDER::GUIDE_MARKER_ADDER(GUIDE_ORIENT, short, int, EOBJID)` |
| `0x10079c87c` | 4 | constructor | hidden | `egraf::GUIDE_MARKER_ADDER::GUIDE_MARKER_ADDER(GUIDE_ORIENT, short, int, EOBJID)` |
| `0x10079c880` | 112 | method | hidden | `egraf::DLDATA::LogHeader(int) const` |
| `0x10079c8f0` | 60 | method | hidden | `egraf::DLDATA_SETHARDISPS::LogDispListInfo(int) const` |
| `0x10079c92c` | 68 | method | hidden | `egraf::DLDATA_DRAWSINGLECHAR::LogDispListInfo(int) const` |
| `0x10079c970` | 68 | method | hidden | `egraf::DLDATA_DRAWCHAR::LogDispListInfo(int) const` |
| `0x10079c9b4` | 72 | method | hidden | `egraf::DLDATA_BEAM::LogDispListInfo(int) const` |
| `0x10079c9fc` | 196 | method | hidden | `egraf::DLDATA_DRAWUSTRING::LogDispListInfo(int) const` |
| `0x10079cac0` | 72 | method | hidden | `egraf::DLDATA_ELLIPSE::LogDispListInfo(int) const` |
| `0x10079cb08` | 72 | method | hidden | `egraf::DLDATA_RECTANGLE::LogDispListInfo(int) const` |
| `0x10079cb50` | 68 | method | hidden | `egraf::DLDATA_SCALE_XY::LogDispListInfo(int) const` |
| `0x10079cb94` | 60 | method | hidden | `egraf::DLDATA_FONT_SCALING::LogDispListInfo(int) const` |
| `0x10079cbd0` | 68 | method | hidden | `egraf::DLDATA_XGRAPHIC::LogDispListInfo(int) const` |
| `0x10079cc14` | 68 | method | hidden | `egraf::DLDATA_ICON::LogDispListInfo(int) const` |
| `0x10079cc58` | 116 | method | hidden | `egraf::DLDATA_COLOR::LogDispListInfo(int) const` |
| `0x10079cccc` | 84 | method | hidden | `egraf::DLDATA_CURVETO::LogDispListInfo(int) const` |
| `0x10079cd20` | 84 | method | hidden | `egraf::DLDATA_BEZIER::LogDispListInfo(int) const` |
| `0x10079cd74` | 496 | method | hidden | `egraf::DLDATA_SLUR::LogDispListInfo(int) const` |
| `0x10079cf64` | 68 | method | hidden | `egraf::DLDATA_CLIP_SET::LogDispListInfo(int) const` |
| `0x10079cfa8` | 28 | method | hidden | `egraf::DLDATA_CLIP_RESTORE::LogDispListInfo(int) const` |
| `0x10079cfc4` | 404 | method | hidden | `egraf::DLDATA_POLYLINE::LogDispListInfo(int) const` |
| `0x10079d158` | 404 | method | hidden | `egraf::DLDATA_POLYGON::LogDispListInfo(int) const` |
| `0x10079d2ec` | 144 | method | hidden | `egraf::DLDATA_POLYCURVE::LogDispListInfo(int) const` |
| `0x10079d37c` | 72 | method | hidden | `egraf::DLDATA_LINE::LogDispListInfo(int) const` |
| `0x10079d3c4` | 28 | method | hidden | `egraf::DLDATA_DRAWPAPER::LogDispListInfo(int) const` |
| `0x10079d3e0` | 204 | method | hidden | `egraf::DLDATA_MARKER_OBJECT::LogDispListInfo(int) const` |
| `0x10079d4ac` | 152 | method | hidden | `egraf::DLDATA_MARKER_PAGE::LogDispListInfo(int) const` |
| `0x10079d544` | 152 | method | hidden | `egraf::DLDATA_MARKER_STAFF_SYSTEM::LogDispListInfo(int) const` |
| `0x10079d5dc` | 152 | method | hidden | `egraf::DLDATA_MARKER_MEAS::LogDispListInfo(int) const` |
| `0x10079d674` | 156 | method | hidden | `egraf::DLDATA_MARKER_INST_MEAS::LogDispListInfo(int) const` |
| `0x10079d710` | 164 | method | hidden | `egraf::DLDATA_MARKER_INST_MEAS_LAYER::LogDispListInfo(int) const` |
| `0x10079d7b4` | 164 | method | hidden | `egraf::DLDATA_MARKER_GUIDE::LogDispListInfo(int) const` |
| `0x10079d858` | 132 | method | hidden | `egraf::DLDATA_MARKER_END::LogDispListInfo(int) const` |
| `0x10079d8dc` | 280 | method | hidden | `egraf::DLDATA_PAGE_MARKER_END::LogDispListInfo(int) const` |
| `0x10079d9f4` | 280 | method | hidden | `egraf::DLDATA_STAFF_SYSTEM_MARKER_END::LogDispListInfo(int) const` |
| `0x10079db0c` | 280 | method | hidden | `egraf::DLDATA_MEAS_MARKER_END::LogDispListInfo(int) const` |
| `0x10079dc24` | 280 | method | hidden | `egraf::DLDATA_INST_MEAS_MARKER_END::LogDispListInfo(int) const` |
| `0x10079dd3c` | 12 | namespace function | hidden | `egraf::SetLogDisplayList(bool)` |
| `0x10079dd48` | 136 | namespace function | hidden | `egraf::DumpDisplayListLog(char const*)` |
| `0x10079ddd0` | 12 | namespace function | hidden | `egraf::SetDisplayListDebugDrawMode(bool)` |
| `0x10079dddc` | 92 | method | hidden | `egraf::DLDATA_SETHARDISPS::Clone() const` |
| `0x10079de38` | 48 | destructor | hidden | `egraf::DLDATA_DRAWSINGLECHAR::~DLDATA_DRAWSINGLECHAR()` |
| `0x10079de68` | 48 | destructor | hidden | `egraf::DLDATA_DRAWSINGLECHAR::~DLDATA_DRAWSINGLECHAR()` |
| `0x10079de98` | 72 | method | hidden | `egraf::DLDATA_DRAWSINGLECHAR::Clone() const` |
| `0x10079dee0` | 48 | destructor | hidden | `egraf::DLDATA_DRAWCHAR::~DLDATA_DRAWCHAR()` |
| `0x10079df10` | 48 | destructor | hidden | `egraf::DLDATA_DRAWCHAR::~DLDATA_DRAWCHAR()` |
| `0x10079df40` | 72 | method | hidden | `egraf::DLDATA_DRAWCHAR::Clone() const` |
| `0x10079df88` | 72 | method | hidden | `egraf::DLDATA_BEAM::Clone() const` |
| `0x10079dfd0` | 64 | destructor | hidden | `egraf::DLDATA_DRAWUSTRING::~DLDATA_DRAWUSTRING()` |
| `0x10079e010` | 64 | destructor | hidden | `egraf::DLDATA_DRAWUSTRING::~DLDATA_DRAWUSTRING()` |
| `0x10079e050` | 72 | method | hidden | `egraf::DLDATA_DRAWUSTRING::Clone() const` |
| `0x10079e098` | 72 | method | hidden | `egraf::DLDATA_ELLIPSE::Clone() const` |
| `0x10079e0e0` | 72 | method | hidden | `egraf::DLDATA_RECTANGLE::Clone() const` |
| `0x10079e128` | 100 | method | hidden | `egraf::DLDATA_SCALE_XY::Clone() const` |
| `0x10079e18c` | 92 | method | hidden | `egraf::DLDATA_FONT_SCALING::Clone() const` |
| `0x10079e1e8` | 72 | method | hidden | `egraf::DLDATA_XGRAPHIC::Clone() const` |
| `0x10079e230` | 100 | method | hidden | `egraf::DLDATA_ICON::Clone() const` |
| `0x10079e294` | 92 | method | hidden | `egraf::DLDATA_COLOR::Clone() const` |
| `0x10079e2f0` | 72 | method | hidden | `egraf::DLDATA_CURVETO::Clone() const` |
| `0x10079e338` | 72 | method | hidden | `egraf::DLDATA_BEZIER::Clone() const` |
| `0x10079e380` | 72 | method | hidden | `egraf::DLDATA_SLUR::Clone() const` |
| `0x10079e3c8` | 92 | method | hidden | `egraf::DLDATA_CLIP_SET::Clone() const` |
| `0x10079e424` | 84 | method | hidden | `egraf::DLDATA_CLIP_RESTORE::Clone() const` |
| `0x10079e478` | 76 | destructor | hidden | `egraf::DLDATA_POLYLINE::~DLDATA_POLYLINE()` |
| `0x10079e4c4` | 76 | destructor | hidden | `egraf::DLDATA_POLYLINE::~DLDATA_POLYLINE()` |
| `0x10079e510` | 72 | method | hidden | `egraf::DLDATA_POLYLINE::Clone() const` |
| `0x10079e558` | 76 | destructor | hidden | `egraf::DLDATA_POLYGON::~DLDATA_POLYGON()` |
| `0x10079e5a4` | 76 | destructor | hidden | `egraf::DLDATA_POLYGON::~DLDATA_POLYGON()` |
| `0x10079e5f0` | 72 | method | hidden | `egraf::DLDATA_POLYGON::Clone() const` |
| `0x10079e638` | 88 | destructor | hidden | `egraf::DLDATA_POLYCURVE::~DLDATA_POLYCURVE()` |
| `0x10079e690` | 88 | destructor | hidden | `egraf::DLDATA_POLYCURVE::~DLDATA_POLYCURVE()` |
| `0x10079e6e8` | 72 | method | hidden | `egraf::DLDATA_POLYCURVE::Clone() const` |
| `0x10079e730` | 72 | method | hidden | `egraf::DLDATA_LINE::Clone() const` |
| `0x10079e778` | 108 | method | hidden | `egraf::DLDATA_DRAWPAPER::Clone() const` |
| `0x10079e7e4` | 72 | method | hidden | `egraf::DLDATA_MARKER_OBJECT::Clone() const` |
| `0x10079e82c` | 92 | method | hidden | `egraf::DLDATA_MARKER_PAGE::Clone() const` |
| `0x10079e888` | 92 | method | hidden | `egraf::DLDATA_MARKER_STAFF_SYSTEM::Clone() const` |
| `0x10079e8e4` | 92 | method | hidden | `egraf::DLDATA_MARKER_MEAS::Clone() const` |
| `0x10079e940` | 100 | method | hidden | `egraf::DLDATA_MARKER_INST_MEAS::Clone() const` |
| `0x10079e9a4` | 108 | method | hidden | `egraf::DLDATA_MARKER_INST_MEAS_LAYER::Clone() const` |
| `0x10079ea10` | 100 | method | hidden | `egraf::DLDATA_MARKER_GUIDE::Clone() const` |
| `0x10079ea74` | 92 | method | hidden | `egraf::DLDATA_MARKER_END::Clone() const` |
| `0x10079ead0` | 92 | method | hidden | `egraf::DLDATA_MARKER_END::GetBounds() const` |
| `0x10079eb2c` | 100 | method | hidden | `egraf::DLDATA_PAGE_MARKER_END::Clone() const` |
| `0x10079eb90` | 8 | method | hidden | `egraf::DLDATA_INST_MEAS_MARKER_END::GetBounds() const`<br>also `egraf::DLDATA_MEAS_MARKER_END::GetBounds() const`<br>also `egraf::DLDATA_PAGE_MARKER_END::GetBounds() const`<br>also `egraf::DLDATA_STAFF_SYSTEM_MARKER_END::GetBounds() const` |
| `0x10079eb98` | 12 | method | hidden | `egraf::DLDATA_INST_MEAS_MARKER_END::SetBounds(Efix32BoundRect const&)`<br>also `egraf::DLDATA_MEAS_MARKER_END::SetBounds(Efix32BoundRect const&)`<br>also `egraf::DLDATA_PAGE_MARKER_END::SetBounds(Efix32BoundRect const&)`<br>also `egraf::DLDATA_STAFF_SYSTEM_MARKER_END::SetBounds(Efix32BoundRect const&)` |
| `0x10079eba4` | 100 | method | hidden | `egraf::DLDATA_STAFF_SYSTEM_MARKER_END::Clone() const` |
| `0x10079ec08` | 100 | method | hidden | `egraf::DLDATA_MEAS_MARKER_END::Clone() const` |
| `0x10079ec6c` | 100 | method | hidden | `egraf::DLDATA_INST_MEAS_MARKER_END::Clone() const` |
| `0x10079ecd0` | 424 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<ePolyCurve::DRAW_OP*>::value && is_constructible<ePolyCurve::DRAW_OP, std::__1::iterator_traits<ePolyCurve::DRAW_OP*>::reference>::value, void>::type std::__1::vector<ePolyCurve::DRAW_OP, std::__1::allocator<ePolyCurve::DRAW_OP>>::assign<ePolyCurve::DRAW_OP*>(ePolyCurve::DRAW_OP*, ePolyCurve::DRAW_OP*)` |
| `0x10079ee78` | 168 | constructor | hidden | `egraf::DLDATA_DRAWSINGLECHAR::DLDATA_DRAWSINGLECHAR(egraf::DLDATA_DRAWSINGLECHAR const&)` |
| `0x10079ef20` | 176 | constructor | hidden | `egraf::DLDATA_DRAWCHAR::DLDATA_DRAWCHAR(egraf::DLDATA_DRAWCHAR const&)` |
| `0x10079efd0` | 84 | constructor | hidden | `egraf::DLDATA_BEAM::DLDATA_BEAM(egraf::DLDATA_BEAM const&)` |
| `0x10079f024` | 140 | constructor | hidden | `egraf::DLDATA_ELLIPSE::DLDATA_ELLIPSE(egraf::DLDATA_ELLIPSE const&)` |
| `0x10079f0b0` | 140 | constructor | hidden | `egraf::DLDATA_RECTANGLE::DLDATA_RECTANGLE(egraf::DLDATA_RECTANGLE const&)` |
| `0x10079f13c` | 108 | constructor | hidden | `egraf::DLDATA_XGRAPHIC::DLDATA_XGRAPHIC(egraf::DLDATA_XGRAPHIC const&)` |
| `0x10079f1a8` | 160 | constructor | hidden | `egraf::DLDATA_CURVETO::DLDATA_CURVETO(egraf::DLDATA_CURVETO const&)` |
| `0x10079f248` | 160 | constructor | hidden | `egraf::DLDATA_BEZIER::DLDATA_BEZIER(egraf::DLDATA_BEZIER const&)` |
| `0x10079f2e8` | 244 | constructor | hidden | `egraf::DLDATA_SLUR::DLDATA_SLUR(egraf::DLDATA_SLUR const&)` |
| `0x10079f3dc` | 140 | constructor | hidden | `egraf::DLDATA_LINE::DLDATA_LINE(egraf::DLDATA_LINE const&)` |
| `0x10079f468` | 76 | constructor | hidden | `egraf::DLDATA_MARKER_OBJECT::DLDATA_MARKER_OBJECT(egraf::DLDATA_MARKER_OBJECT const&)` |
| `0x10079f4b4` | 20 | destructor | hidden | `FINLIST<egraf::DLDATAPTR>::~FINLIST()` |
| `0x10079f4c8` | 20 | destructor | hidden | `FINLIST<egraf::ObjInfo>::~FINLIST()` |
| `0x10079f4dc` | 12 | template instantiation | hidden | `FINLIST<egraf::ObjInfo>::SetSizeRaw(int)` |
| `0x10079f4e8` | 332 | template instantiation | hidden | `FINLIST<egraf::ObjInfo>::ResizeArray(int, bool, bool)` |
| `0x10079f634` | 20 | destructor | hidden | `FINLIST<egraf::MeasMarkerIdx>::~FINLIST()` |
| `0x10079f648` | 20 | destructor | hidden | `FINLIST<egraf::StaffMeasMarkerIdx>::~FINLIST()` |
| `0x10079f65c` | 20 | destructor | hidden | `FINLIST<egraf::StaffMeasLayerMarkerIdx>::~FINLIST()` |
| `0x10079f670` | 12 | template instantiation | hidden | `FINLIST<egraf::ObjectIdx>::SetSizeRaw(int)`<br>also `FINLIST<egraf::StaffMeasLayerMarkerIdx>::SetSizeRaw(int)` |
| `0x10079f67c` | 20 | destructor | hidden | `FINLIST<egraf::StaffSystemMarkerIdx>::~FINLIST()` |
| `0x10079f690` | 20 | destructor | hidden | `FINLIST<egraf::PageMarkerIdx>::~FINLIST()` |
| `0x10079f6a4` | 20 | destructor | hidden | `FINLIST<egraf::ObjectIdx>::~FINLIST()` |
| `0x10079f6b8` | 332 | template instantiation | hidden | `FINLIST<egraf::ObjectIdx>::ResizeArray(int, bool, bool)`<br>also `FINLIST<egraf::StaffMeasLayerMarkerIdx>::ResizeArray(int, bool, bool)` |
| `0x10079f804` | 76 | destructor | hidden | `FINLIST<egraf::DLDATAPTR>::~FINLIST()` |
| `0x10079f850` | 76 | destructor | hidden | `FINLIST<egraf::ObjInfo>::~FINLIST()` |
| `0x10079f89c` | 76 | destructor | hidden | `FINLIST<egraf::MeasMarkerIdx>::~FINLIST()` |
| `0x10079f8e8` | 76 | destructor | hidden | `FINLIST<egraf::StaffMeasMarkerIdx>::~FINLIST()` |
| `0x10079f934` | 76 | destructor | hidden | `FINLIST<egraf::StaffMeasLayerMarkerIdx>::~FINLIST()` |
| `0x10079f980` | 76 | destructor | hidden | `FINLIST<egraf::StaffSystemMarkerIdx>::~FINLIST()` |
| `0x10079f9cc` | 76 | destructor | hidden | `FINLIST<egraf::PageMarkerIdx>::~FINLIST()` |
| `0x10079fa18` | 76 | destructor | hidden | `FINLIST<egraf::ObjectIdx>::~FINLIST()` |
| `0x10079fa64` | 344 | template instantiation | hidden | `FINLIST<egraf::DLDATAPTR>::ResizeArray(int, bool, bool)`<br>also `FINLIST<egraf::MeasMarkerIdx>::ResizeArray(int, bool, bool)`<br>also `FINLIST<egraf::PageMarkerIdx>::ResizeArray(int, bool, bool)`<br>also `FINLIST<egraf::StaffMeasMarkerIdx>::ResizeArray(int, bool, bool)`<br>also `FINLIST<egraf::StaffSystemMarkerIdx>::ResizeArray(int, bool, bool)` |
| `0x10079fbbc` | 304 | template instantiation | hidden | `FINLIST<egraf::MeasMarkerIdx>::InsertItems(int, int, egraf::MeasMarkerIdx const*, bool)`<br>also `FINLIST<egraf::PageMarkerIdx>::InsertItems(int, int, egraf::PageMarkerIdx const*, bool)`<br>also `FINLIST<egraf::StaffSystemMarkerIdx>::InsertItems(int, int, egraf::StaffSystemMarkerIdx const*, bool)` |
| `0x10079fcec` | 180 | template instantiation | hidden | `FINLIST<egraf::MeasMarkerIdx>::AddItems(int, egraf::MeasMarkerIdx const*, bool)`<br>also `FINLIST<egraf::PageMarkerIdx>::AddItems(int, egraf::PageMarkerIdx const*, bool)`<br>also `FINLIST<egraf::StaffMeasMarkerIdx>::AddItems(int, egraf::StaffMeasMarkerIdx const*, bool)`<br>also `FINLIST<egraf::StaffSystemMarkerIdx>::AddItems(int, egraf::StaffSystemMarkerIdx const*, bool)` |
| `0x10079fda0` | 304 | template instantiation | hidden | `FINLIST<egraf::StaffMeasMarkerIdx>::InsertItems(int, int, egraf::StaffMeasMarkerIdx const*, bool)` |
| `0x10079fed0` | 352 | template instantiation | hidden | `FINLIST<egraf::StaffMeasLayerMarkerIdx>::InsertItems(int, int, egraf::StaffMeasLayerMarkerIdx const*, bool)` |
| `0x1007a0030` | 200 | template instantiation | hidden | `FINLIST<egraf::StaffMeasLayerMarkerIdx>::AddItems(int, egraf::StaffMeasLayerMarkerIdx const*, bool)` |
| `0x1007a00f8` | 184 | template instantiation | hidden | `FINLIST<egraf::ObjectIdx>::ListBinaryGTESearch(egraf::ObjectIdx const&, egraf::ObjectIdx const*, int, int (*)(egraf::ObjectIdx const*, egraf::ObjectIdx const*), bool&)`<br>also `FINLIST<egraf::StaffMeasLayerMarkerIdx>::ListBinaryGTESearch(egraf::StaffMeasLayerMarkerIdx const&, egraf::StaffMeasLayerMarkerIdx const*, int, int (*)(egraf::StaffMeasLayerMarkerIdx const*, egraf::StaffMeasLayerMarkerIdx const*), bool&)` |
| `0x1007a01b0` | 344 | template instantiation | hidden | `FINLIST<egraf::ObjectIdx>::InsertItems(int, int, egraf::ObjectIdx const*, bool)` |
| `0x1007a0308` | 204 | template instantiation | hidden | `FINLIST<egraf::ObjectIdx>::AddItems(int, egraf::ObjectIdx const*, bool)` |
| `0x1007a03d4` | 156 | constructor | hidden | `FINLIST<unsigned short>::FINLIST(FINLIST<unsigned short> const&)` |
| `0x1007a0470` | 536 | method | hidden | `fcdlg::PartsCheckControllerBase::ExportMusicXml() const` |
| `0x1007a0688` | 108 | method | hidden | `fcdlg::PartsCheckControllerBase::DoCommonLayout(fcdlg::MusicSharingPropertyPageLayout&)` |
| `0x1007a06f4` | 412 | method | hidden | `fcdlg::PartsCheckControllerBase::PopulatePartsTable(fcdlg::PartsCheckPropertyPageLayout&)` |
| `0x1007a0890` | 160 | method | hidden | `fcdlg::PartsCheckControllerBase::PopulateSMInstrumentsPopup(fcdlg::PartsCheckPropertyPageLayout&)` |
| `0x1007a0930` | 212 | method | hidden | `fcdlg::PartsCheckControllerBase::UpdatePopupSelection(fcdlg::MusicSharingPropertyPageLayout&)` |
| `0x1007a0a04` | 176 | method | hidden | `fcdlg::PartsCheckControllerBase::UpdateTable(fcdlg::MusicSharingPropertyPageLayout&) const` |
| `0x1007a0ab4` | 212 | method | hidden | `fcdlg::PartsCheckControllerBase::UpdateInstrumentsWithTableData(fcdlg::MusicSharingPropertyPageLayout&)` |
| `0x1007a0b88` | 620 | method | hidden | `fcdlg::PartsCheckControllerBase::UpdateDocument(std::__1::shared_ptr<MusicSharing>, unsigned int)` |
| `0x1007a0df4` | 188 | library | file-local | `std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>::basic_string<std::nullptr_t>(char16_t const*)` |
| `0x1007a0eb0` | 552 | method | hidden | `fcdlg::PartsCheckControllerBase::UploadDocument(std::__1::shared_ptr<MusicSharing>)` |
| `0x1007a10d8` | 164 | method | hidden | `fcdlg::PartsCheckControllerBase::ExportToMusicXml()` |
| `0x1007a117c` | 132 | method | hidden | `fcdlg::PartsCheckControllerBase::SetupLayoutForUpdate(fcdlg::MusicSharingPropertyPageLayout&)` |
| `0x1007a1200` | 64 | method | hidden | `fcdlg::PartsCheckControllerBase::CaptureSessionDataElements(MSSessionData&) const` |
| `0x1007a1240` | 128 | method | hidden | `fcdlg::UploadPartsCheckController::SetupLayout(fcdlg::MusicSharingPropertyPageLayout&)` |
| `0x1007a12c0` | 172 | method | hidden | `fcdlg::UploadPartsCheckController::DoUploadAction(std::__1::shared_ptr<MusicSharing>, MSSessionData&)` |
| `0x1007a136c` | 128 | method | hidden | `fcdlg::SharePartsCheckController::SetupLayout(fcdlg::MusicSharingPropertyPageLayout&)` |
| `0x1007a13ec` | 544 | method | hidden | `fcdlg::SharePartsCheckController::DoUploadAction(std::__1::shared_ptr<MusicSharing>, MSSessionData&)` |
| `0x1007a160c` | 344 | method | hidden | `fcdlg::UpdateDocPartsCheckNoShareController::DoUploadAction(std::__1::shared_ptr<MusicSharing>, MSSessionData&)` |
| `0x1007a1764` | 4 | method | hidden | `fcdlg::UpdateDocPartsCheckNoShareController::SetupLayout(fcdlg::MusicSharingPropertyPageLayout&)` |
| `0x1007a1768` | 344 | method | hidden | `fcdlg::UpdateDocPartsCheckSharedController::DoUploadAction(std::__1::shared_ptr<MusicSharing>, MSSessionData&)` |
| `0x1007a18c0` | 4 | method | hidden | `fcdlg::UpdateDocPartsCheckSharedController::SetupLayout(fcdlg::MusicSharingPropertyPageLayout&)` |
| `0x1007a18c4` | 68 | destructor | hidden | `fcdlg::SharePartsCheckController::~SharePartsCheckController()`<br>also `fcdlg::UpdateDocPartsCheckNoShareController::~UpdateDocPartsCheckNoShareController()`<br>also `fcdlg::UpdateDocPartsCheckSharedController::~UpdateDocPartsCheckSharedController()`<br>also `fcdlg::UploadPartsCheckController::~UploadPartsCheckController()` |
| `0x1007a1908` | 68 | destructor | hidden | `fcdlg::SharePartsCheckController::~SharePartsCheckController()`<br>also `fcdlg::UpdateDocPartsCheckNoShareController::~UpdateDocPartsCheckNoShareController()`<br>also `fcdlg::UpdateDocPartsCheckSharedController::~UpdateDocPartsCheckSharedController()`<br>also `fcdlg::UploadPartsCheckController::~UploadPartsCheckController()` |
| `0x1007a194c` | 116 | library | hidden | `std::__1::vector<InstrumentData, std::__1::allocator<InstrumentData>>::vector(std::__1::vector<InstrumentData, std::__1::allocator<InstrumentData>> const&)` |
| `0x1007a19c0` | 160 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<InstrumentData*>::value, void>::type std::__1::vector<InstrumentData, std::__1::allocator<InstrumentData>>::__construct_at_end<InstrumentData*>(InstrumentData*, InstrumentData*, unsigned long)` |
| `0x1007a1a60` | 84 | library | file-local | `std::__1::__vector_base<InstrumentData, std::__1::allocator<InstrumentData>>::clear()` |
| `0x1007a1ab4` | 56 | library | hidden | `std::__1::vector<InstrumentData, std::__1::allocator<InstrumentData>>::__vdeallocate()` |
| `0x1007a1aec` | 344 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<InstrumentData*>::value && is_constructible<InstrumentData, std::__1::iterator_traits<InstrumentData*>::reference>::value, void>::type std::__1::vector<InstrumentData, std::__1::allocator<InstrumentData>>::assign<InstrumentData*>(InstrumentData*, InstrumentData*)` |
| `0x1007a1c44` | 80 | library | hidden | `std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>::operator=(std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>> const&)` |
| `0x1007a1c94` | 112 | library | hidden | `std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>& std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>::__assign_no_alias<true>(char16_t const*, unsigned long)` |
| `0x1007a1d04` | 132 | library | hidden | `std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>& std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>::__assign_no_alias<false>(char16_t const*, unsigned long)` |
| `0x1007a1d88` | 184 | global variable initializer | file-local | `___cxx_global_var_init` |
| `0x1007a1e40` | 228 | method | hidden | `emidi::MTCFrame::SetFromMTCMessage(emidi::MIDIPACKET const&)` |
| `0x1007a1f24` | 40 | method | hidden | `emidi::MTCFrame::SetFromMTCFullFrameMessage(unsigned char, unsigned char, unsigned char, unsigned char)` |
| `0x1007a1f4c` | 32 | method | hidden | `emidi::MTCFrame::SetFromData(unsigned char, unsigned char, unsigned char, unsigned char, emidi::MTCFrame::SMPTE_FRAME_RATE)` |
| `0x1007a1f6c` | 88 | method | hidden | `emidi::MTCFrame::MakeMTCFullFrameMessage(unsigned char*, int)` |
| `0x1007a1fc4` | 40 | method | hidden | `emidi::MTCFrame::GetMTCFormat() const` |
| `0x1007a1fec` | 504 | method | hidden | `emidi::MTCFrame::SetFromTime(int, bool)` |
| `0x1007a21e4` | 36 | method | hidden | `emidi::MTCFrame::FramesPerSecond() const` |
| `0x1007a2208` | 16 | method | hidden | `emidi::MTCFrame::IsCompleteMessage() const` |
| `0x1007a2218` | 128 | method | hidden | `emidi::MTCFrame::GetTime() const` |
| `0x1007a2298` | 220 | method | hidden | `emidi::MTCFrame::FormatTime(bool) const` |
| `0x1007a2374` | 40 | destructor | hidden | `eplay::PLAY_CURSOR_VARS::~PLAY_CURSOR_VARS()` |
| `0x1007a239c` | 16 | namespace function | hidden | `eplay::EnablePlayCursor()` |
| `0x1007a23ac` | 12 | namespace function | hidden | `eplay::DisablePlayCursor()` |
| `0x1007a23b8` | 80 | namespace function | hidden | `eplay::GetPlayCursorState()` |
| `0x1007a2408` | 12 | namespace function | hidden | `eplay::TurnOffPlayCursor()` |
| `0x1007a2414` | 108 | method | hidden | `eplay::PLAY_CURSOR_VARS::TurnOffPlayCursor()` |
| `0x1007a2480` | 140 | method | hidden | `eplay::PLAY_CURSOR_TGF::UnPlayEntry()` |
| `0x1007a250c` | 148 | method | hidden | `eplay::PLAY_CURSOR_VARS::DestroyPlayCursorTGF()` |
| `0x1007a25a0` | 2,292 | method | hidden | `eplay::PLAY_CURSOR_VARS::CreatePlayCursorTGF(EHPOINT const&)` |
| `0x1007a2e94` | 408 | qualified function | hidden | `PlaybackPoint::SpacebarPlaybackHitTest(EHPOINT const&, bool)` |
| `0x1007a302c` | 76 | method | hidden | `ftool::FinaleTool::DoExitMidi()` |
| `0x1007a3078` | 224 | namespace function | hidden | `eplay::GetVirtualChannel(short, short, short)` |
| `0x1007a3158` | 220 | namespace function | hidden | `eplay::GetOutputPercMapRefID(short, short, short, unsigned short&)` |
| `0x1007a3234` | 76 | method | hidden | `ftool::FinaleTool::DoInitMidi()` |
| `0x1007a3280` | 16 | namespace function | hidden | `eplay::PLAY_cursor(EHPOINT const&)` |
| `0x1007a3290` | 436 | method | hidden | `eplay::PLAY_CURSOR_VARS::DoScrubbingPlayback(EHPOINT const&)` |
| `0x1007a3444` | 452 | method | hidden | `eplay::PLAY_CURSOR_TGF::PlayEntry(TENTRY*, short)` |
| `0x1007a3608` | 92 | namespace function | hidden | `eplay::PLAY_now(PlaybackPoint const&, bool)` |
| `0x1007a3664` | 84 | namespace function | hidden | `eplay::PLAY_now(short, short, short, unsigned short, bool)` |
| `0x1007a36b8` | 944 | namespace function | hidden | `eplay::PLAY_now(short, MeasPointAndPass const&, MeasPointAndPass const&, unsigned short, bool)` |
| `0x1007a3a68` | 232 | namespace function | hidden | `eplay::GetVirtualChannel(short, short, eplay::SPECIAL_LAYER)` |
| `0x1007a3b50` | 120 | constructor | hidden | `eplay::PLAY_CURSOR_TGF::PLAY_CURSOR_TGF()` |
| `0x1007a3bc8` | 12 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1007a3bd4` | 12 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1007a3be0` | 644 | static initializer | file-local | `__GLOBAL__sub_I_PLROTS.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b18b6c` | 64 | cold clone | file-local | `egraf::DumpDisplayListLog(char const*) (.cold.1)`<br>part of `0x10079dd48` |
| `0x100b18bac` | 72 | cold clone | file-local | `fcdlg::UploadPartsCheckController::DoUploadAction(std::__1::shared_ptr<MusicSharing>, MSSessionData&) (.cold.1)`<br>part of `0x1007a12c0` |
| `0x100b18bf4` | 56 | cold clone | file-local | `eplay::PLAY_CURSOR_VARS::CreatePlayCursorTGF(EHPOINT const&) (.cold.1)`<br>part of `0x1007a25a0` |
| `0x100b18c2c` | 56 | cold clone | file-local | `eplay::PLAY_CURSOR_VARS::CreatePlayCursorTGF(EHPOINT const&) (.cold.2)`<br>part of `0x1007a25a0` |
| `0x100b18c64` | 64 | cold clone | file-local | `eplay::PLAY_CURSOR_VARS::CreatePlayCursorTGF(EHPOINT const&) (.cold.3)`<br>part of `0x1007a25a0` |
