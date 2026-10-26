# PLROTS.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 460 of 635 · previous: [SELECTRO.CPP](459-SELECTRO.CPP.md) · next: [MetaShapeMarkup.cpp](461-MetaShapeMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100796e5c` |
| End (exclusive) | `0x1007a3e64` |
| Bytes | 53,256 |
| Functions | 343 (377 names) |
| Static initializer | `__GLOBAL__sub_I_PLROTS.CPP` at `0x1007a3be0`, 644 bytes |
| Types | static initializer 1, global variable initializer 1, constructor 34, destructor 42, method 201, operator 4, namespace function 17, qualified function 2, C function 2, template instantiation 29, library 10 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 348 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 336, file-local 7 |
| Main owners | `egraf::DISPLIST` 46, `FINLIST<egraf::ObjectIdx>` 12, `fcdlg::PartsCheckControllerBase` 12, `eplay` 11, `emidi::MTCFrame` 10 |
| Cold parts at the end of the code | 5 (312 bytes) |
| Signatures | parameter types for 341, return types for 83; see [record layouts](record-layouts.md) |
| Data placed here | 186 objects: file-local static 22, function-local static 8, guard variable 6, qualified variable 6, typeinfo 48, typeinfo name 48, vtable 48 |
| Data bytes | 5,592 exact, plus at most 536 more |
| Exception tables | 62 (1,924 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100796e5c` | 192 | constructor | hidden | `egraf::DISPLIST::DISPLIST()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100796f1c` | 4 | destructor | hidden | `FINLIST<egraf::ObjInfo>::~FINLIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100796f20` | 4 | destructor | hidden | `FINLIST<egraf::ObjectIdx>::~FINLIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100796f24` | 4 | destructor | hidden | `FINLIST<egraf::PageMarkerIdx>::~FINLIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100796f28` | 4 | destructor | hidden | `FINLIST<egraf::StaffSystemMarkerIdx>::~FINLIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100796f2c` | 4 | destructor | hidden | `FINLIST<egraf::StaffMeasLayerMarkerIdx>::~FINLIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100796f30` | 4 | destructor | hidden | `FINLIST<egraf::StaffMeasMarkerIdx>::~FINLIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100796f34` | 4 | destructor | hidden | `FINLIST<egraf::MeasMarkerIdx>::~FINLIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100796f38` | 4 | destructor | hidden | `FINLIST<egraf::DLDATAPTR>::~FINLIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100796f3c` | 4 | constructor | hidden | `egraf::DISPLIST::DISPLIST()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100796f40` | 128 | destructor | hidden | `egraf::DISPLIST::~DISPLIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100796fc0` | 4 | destructor | hidden | `egraf::DISPLIST::~DISPLIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100796fc4` | 20 | destructor | hidden | `egraf::DISPLIST::~DISPLIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100796fd8` | 212 | method | hidden | `egraf::DISPLIST::NewList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007970ac` | 220 | template instantiation | hidden | `FINLIST<egraf::DLDATAPTR>::SetSize(int, bool)` | — | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100797188` | 164 | template instantiation | hidden | `FINLIST<egraf::ObjInfo>::SetSize(int, bool)` | — | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079722c` | 156 | template instantiation | hidden | `FINLIST<egraf::MeasMarkerIdx>::SetSize(int, bool)`<br>also `FINLIST<egraf::PageMarkerIdx>::SetSize(int, bool)`<br>also `FINLIST<egraf::StaffSystemMarkerIdx>::SetSize(int, bool)` | — | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007972c8` | 156 | template instantiation | hidden | `FINLIST<egraf::StaffMeasMarkerIdx>::SetSize(int, bool)` | — | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100797364` | 168 | template instantiation | hidden | `FINLIST<egraf::StaffMeasLayerMarkerIdx>::SetSize(int, bool)` | — | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079740c` | 164 | template instantiation | hidden | `FINLIST<egraf::ObjectIdx>::SetSize(int, bool)` | — | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007974b0` | 8 | method | hidden | `egraf::DISPLIST::GetMode() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007974b8` | 112 | method | hidden | `egraf::DISPLIST::StartRecording(double)` | — | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100797528` | 2,156 | method | hidden | `egraf::DISPLIST::optimize()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100797d94` | 28 | method | hidden | `egraf::DISPLIST::ResumeRecording()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100797db0` | 48 | method | hidden | `egraf::DISPLIST::StopRecording()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100797de0` | 96 | method | hidden | `egraf::DISPLIST::AddToDisplayList(egraf::DLDATA const&, EOBJID*)` | — | 1. `egraf::DLDATA const&`<br>2. `EOBJID*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100797e40` | 1,612 | method | hidden | `egraf::DISPLIST::Add(egraf::DLDATA const&, EOBJID*)` | — | 1. `egraf::DLDATA const&`<br>2. `EOBJID*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079848c` | 344 | method | hidden | `egraf::DISPLIST::DeleteObject(EOBJID)` | — | 1. `EOBJID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007985e4` | 120 | template instantiation | hidden | `FINLIST<egraf::ObjInfo>::AddItem(egraf::ObjInfo const&, bool)` | — | 1. `egraf::ObjInfo const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079865c` | 116 | template instantiation | hidden | `FINLIST<egraf::ObjectIdx>::GTESearch(int (*)(egraf::ObjectIdx const*, egraf::ObjectIdx const*), egraf::ObjectIdx const&, egraf::ObjectIdx*, bool&) const` | — | 1. `int (*)(egraf::ObjectIdx const*, egraf::ObjectIdx const*)`<br>2. `egraf::ObjectIdx const&`<br>3. `egraf::ObjectIdx*`<br>4. `bool&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007986d0` | 16 | qualified function | hidden | `egraf::ObjectIdx::ObjectIdxCmpProc(egraf::ObjectIdx const*, egraf::ObjectIdx const*)` | — | 1. `egraf::ObjectIdx const*`<br>2. `egraf::ObjectIdx const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007986e0` | 28 | method | hidden | `egraf::DISPLIST::GetNextObjectID()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007986fc` | 136 | method | hidden | `egraf::DISPLIST::DumpDisplayListLog(char const*) const` | — | 1. `char const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100798784` | 1,388 | method | hidden | `egraf::DISPLIST::PlayDisplayList(PlayDisplayListContext const&)` | — | 1. `PlayDisplayListContext const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100798cf0` | 12 | namespace function | hidden | `egraf::GetDisplayListDebugDrawMode()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100798cfc` | 12 | namespace function | hidden | `egraf::GetLogDisplayList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100798d08` | 1,016 | method | hidden | `egraf::DISPLIST::PlayObjectAtOffset(egraf::ObjectDisplayState const&, PDL_MODE, egraf::DLDATAPTR const*, egraf::DLDATAPTR const*, egraf::DLDATAPTR const*)` | — | 1. `egraf::ObjectDisplayState const&`<br>2. `PDL_MODE`<br>3. `egraf::DLDATAPTR const*`<br>4. `egraf::DLDATAPTR const*`<br>5. `egraf::DLDATAPTR const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100799100` | 152 | method | hidden | `egraf::DISPLIST::ShouldProcessMarker(PlayDisplayListContext const&, egraf::DLDATA const*, egraf::DLDATAPTR const*, int) const` | — | 1. `PlayDisplayListContext const&`<br>2. `egraf::DLDATA const*`<br>3. `egraf::DLDATAPTR const*`<br>4. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100799198` | 120 | method | hidden | `egraf::DISPLIST::IsMarkerObjectBoundsInClip(egraf::DLDATAPTR const*, PlayDisplayListContext const&) const` | — | 1. `egraf::DLDATAPTR const*`<br>2. `PlayDisplayListContext const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100799210` | 284 | namespace function | file-local | `egraf::ItemBoundsInCurrentClip(Efix32BoundRect const&)` | — | 1. `Efix32BoundRect const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079932c` | 1,224 | method | hidden | `egraf::DISPLIST::PlayObject(double, EOBJID, bool, ECOLOR const&)` | — | 1. `double`<br>2. `EOBJID`<br>3. `bool`<br>4. `ECOLOR const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007997f4` | 212 | method | hidden | `egraf::DISPLIST::SelectObject(EOBJID, bool)` | — | 1. `EOBJID`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007998c8` | 60 | method | hidden | `egraf::DISPLIST::SelectObjectAtOffset(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100799904` | 208 | method | hidden | `egraf::DISPLIST::DeselectObject(EOBJID)` | — | 1. `EOBJID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007999d4` | 120 | method | hidden | `egraf::DISPLIST::FindMeasMarkerObjectOffset(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100799a4c` | 124 | method | hidden | `egraf::DISPLIST::FindInstMeasMarkerObjectOffset(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100799ac8` | 324 | method | hidden | `egraf::DISPLIST::FindMeasMarkerObjectInfo(short, int) const` | — | 1. `short`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100799c0c` | 144 | operator | hidden | `FINLIST<egraf::MeasMarkerIdx>::operator[](int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100799c9c` | 356 | method | hidden | `egraf::DISPLIST::FindInstMeasMarkerObjectInfo(short, short, int) const` | — | 1. `short`<br>2. `short`<br>3. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100799e00` | 140 | operator | hidden | `FINLIST<egraf::StaffMeasMarkerIdx>::operator[](int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100799e8c` | 136 | method | hidden | `egraf::DISPLIST::FindInstMeasLayerMarkerObjectInfo(short, short, short) const` | — | 1. `short`<br>2. `short`<br>3. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100799f14` | 324 | method | hidden | `egraf::DISPLIST::FindStaffSystemMarkerObjectInfo(short, int) const` | — | 1. `short`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079a058` | 144 | operator | hidden | `FINLIST<egraf::StaffSystemMarkerIdx>::operator[](int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079a0e8` | 324 | method | hidden | `egraf::DISPLIST::FindPageMarkerObjectInfo(short, int) const` | — | 1. `short`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079a22c` | 144 | operator | hidden | `FINLIST<egraf::PageMarkerIdx>::operator[](int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079a2bc` | 96 | method | hidden | `egraf::ObjInfo::Valid(egraf::DISPLIST const&, bool) const` | — | 1. `egraf::DISPLIST const&`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079a31c` | 244 | method | hidden | `egraf::DISPLIST::MoveObjectIntoParentObject(EOBJID, short, short, short, short, Efix32BoundRect const&)` | — | 1. `EOBJID`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `short`<br>6. `Efix32BoundRect const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079a410` | 156 | method | hidden | `egraf::DISPLIST::GetParentObject(short, short, short, egraf::ObjInfo&) const` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `egraf::ObjInfo&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079a4ac` | 164 | method | hidden | `egraf::DISPLIST::GetObjectInfo(EOBJID, egraf::ObjInfo&) const` | — | 1. `EOBJID`<br>2. `egraf::ObjInfo&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079a550` | 92 | method | hidden | `egraf::DISPLIST::MoveObjectIntoParent(egraf::ObjInfo const&, egraf::ObjInfo const&)` | — | 1. `egraf::ObjInfo const&`<br>2. `egraf::ObjInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079a5ac` | 248 | method | hidden | `egraf::DISPLIST::PropagateBoundsToParents(egraf::ObjInfo const&, short, short, short, Efix32BoundRect const&)` | — | 1. `egraf::ObjInfo const&`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `Efix32BoundRect const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079a6a4` | 516 | method | hidden | `egraf::DISPLIST::MoveRangeIntoParent(int, int, egraf::ObjInfo const&)` | — | 1. `int`<br>2. `int`<br>3. `egraf::ObjInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079a8a8` | 288 | template instantiation | hidden | `FINLIST<egraf::DLDATAPTR>::MoveItems(int, int, int)` | — | 1. `int`<br>2. `int`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079a9c8` | 208 | method | hidden | `egraf::DISPLIST::GetAncestorObjectForHierarchy(egraf::DispListInstruction, short, short, short, egraf::ObjInfo&) const` | — | 1. `egraf::DispListInstruction`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `egraf::ObjInfo&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079aa98` | 92 | method | hidden | `egraf::DLDATA_MARKER_END::SetBoundsForMoveObjectIntoParentObject(Efix32BoundRect const&)` | — | 1. `Efix32BoundRect const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079aaf4` | 480 | method | hidden | `egraf::DISPLIST::OffsetObject(int, int, int, bool, ECOLOR const*)` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `bool`<br>5. `ECOLOR const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079acd4` | 196 | method | hidden | `egraf::DISPLIST::OffsetObject(EOBJID, int, int, ECOLOR const*)` | — | 1. `EOBJID`<br>2. `int`<br>3. `int`<br>4. `ECOLOR const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079ad98` | 148 | template instantiation | hidden | `FINLIST<egraf::ObjInfo>::DeleteItem(int, bool, bool)` | — | 1. `int`<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079ae2c` | 592 | method | hidden | `egraf::DISPLIST::DeleteFromIndexes(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079b07c` | 396 | method | hidden | `egraf::DISPLIST::DeleteObject(egraf::ObjInfo const&)` | — | 1. `egraf::ObjInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079b208` | 144 | template instantiation | hidden | `FINLIST<egraf::MeasMarkerIdx>::DeleteItem(int, bool, bool)`<br>also `FINLIST<egraf::PageMarkerIdx>::DeleteItem(int, bool, bool)`<br>also `FINLIST<egraf::StaffMeasMarkerIdx>::DeleteItem(int, bool, bool)`<br>also `FINLIST<egraf::StaffSystemMarkerIdx>::DeleteItem(int, bool, bool)` | — | 1. `int`<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079b298` | 148 | template instantiation | hidden | `FINLIST<egraf::ObjectIdx>::DeleteItem(int, bool, bool)`<br>also `FINLIST<egraf::StaffMeasLayerMarkerIdx>::DeleteItem(int, bool, bool)` | — | 1. `int`<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079b32c` | 240 | method | hidden | `egraf::DISPLIST::DeleteObjectAtOffset(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079b41c` | 208 | method | hidden | `egraf::DISPLIST::DeleteSelectedObjects()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079b4ec` | 220 | template instantiation | hidden | `FINLIST<egraf::DLDATAPTR>::DeleteItems(int, int, bool, bool)` | — | 1. `int`<br>2. `int`<br>3. `bool`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079b5c8` | 8 | method | hidden | `egraf::DISPLIST::GetDispListSize() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079b5d0` | 184 | method | hidden | `egraf::DISPLIST::GetObjectIDList(int, int, FinVector<EOBJID>&) const` | — | 1. `int`<br>2. `int`<br>3. `FinVector<EOBJID>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079b688` | 104 | template instantiation | hidden | `FINLIST<egraf::DLDATAPTR>::KillItems(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079b6f0` | 108 | template instantiation | hidden | `FINLIST<egraf::ObjectIdx>::AddItem(egraf::ObjectIdx const&, bool)` | — | 1. `egraf::ObjectIdx const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079b75c` | 12 | template instantiation | hidden | `FINLIST<egraf::DLDATAPTR>::SetSizeRaw(int)`<br>also `FINLIST<egraf::MeasMarkerIdx>::SetSizeRaw(int)`<br>also `FINLIST<egraf::PageMarkerIdx>::SetSizeRaw(int)`<br>also `FINLIST<egraf::StaffMeasMarkerIdx>::SetSizeRaw(int)`<br>also `FINLIST<egraf::StaffSystemMarkerIdx>::SetSizeRaw(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079b768` | 192 | method | hidden | `egraf::DLDATA_DRAWSINGLECHAR::PlayObject(egraf::EGraphicsContextHard&) const` | — | 1. `egraf::EGraphicsContextHard&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079b828` | 20 | method | hidden | `egraf::DLDATA_DRAWSINGLECHAR::OffsetObject(double, double)` | — | 1. `double`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079b83c` | 196 | method | hidden | `egraf::DLDATA_DRAWCHAR::PlayObject(egraf::EGraphicsContextHard&) const` | — | 1. `egraf::EGraphicsContextHard&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079b900` | 20 | method | hidden | `egraf::DLDATA_DRAWCHAR::OffsetObject(double, double)` | — | 1. `double`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079b914` | 212 | constructor | hidden | `egraf::DLDATA_DRAWUSTRING::DLDATA_DRAWUSTRING(egraf::DLDATA_DRAWUSTRING const&)` | none (constructor) | 1. `egraf::DLDATA_DRAWUSTRING const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079b9e8` | 140 | method | hidden | `egraf::DLDATA_DRAWUSTRING::PlayObject(egraf::EGraphicsContextHard&) const` | — | 1. `egraf::EGraphicsContextHard&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079ba74` | 20 | method | hidden | `egraf::DLDATA_DRAWUSTRING::OffsetObject(double, double)` | — | 1. `double`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079ba88` | 160 | method | hidden | `egraf::DLDATA_LINE::PlayObject(egraf::EGraphicsContextHard&) const` | — | 1. `egraf::EGraphicsContextHard&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079bb28` | 32 | method | hidden | `egraf::DLDATA_LINE::OffsetObject(double, double)` | — | 1. `double`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079bb48` | 68 | method | hidden | `egraf::DLDATA_BEAM::PlayObject(egraf::EGraphicsContextHard&) const` | — | 1. `egraf::EGraphicsContextHard&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079bb8c` | 32 | method | hidden | `egraf::DLDATA_BEAM::OffsetObject(double, double)` | — | 1. `double`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079bbac` | 168 | constructor | hidden | `egraf::DLDATA_POLYLINE::DLDATA_POLYLINE(egraf::DLDATA_POLYLINE const&)` | none (constructor) | 1. `egraf::DLDATA_POLYLINE const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079bc54` | 64 | method | hidden | `egraf::DLDATA_POLYLINE::PlayObject(egraf::EGraphicsContextHard&) const` | — | 1. `egraf::EGraphicsContextHard&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079bc94` | 64 | method | hidden | `egraf::DLDATA_POLYLINE::OffsetObject(double, double)` | — | 1. `double`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079bcd4` | 236 | constructor | hidden | `egraf::DLDATA_POLYGON::DLDATA_POLYGON(egraf::DLDATA_POLYGON const&)` | none (constructor) | 1. `egraf::DLDATA_POLYGON const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079bdc0` | 232 | method | hidden | `egraf::DLDATA_POLYGON::PlayObject(egraf::EGraphicsContextHard&) const` | — | 1. `egraf::EGraphicsContextHard&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079bea8` | 64 | method | hidden | `egraf::DLDATA_POLYGON::OffsetObject(double, double)` | — | 1. `double`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079bee8` | 232 | constructor | hidden | `egraf::DLDATA_POLYCURVE::DLDATA_POLYCURVE(egraf::DLDATA_POLYCURVE const&)` | none (constructor) | 1. `egraf::DLDATA_POLYCURVE const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079bfd0` | 80 | method | hidden | `egraf::DLDATA_POLYCURVE::PlayObject(egraf::EGraphicsContextHard&) const` | — | 1. `egraf::EGraphicsContextHard&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c020` | 8 | method | hidden | `egraf::DLDATA_POLYCURVE::OffsetObject(double, double)` | — | 1. `double`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c028` | 72 | method | hidden | `egraf::DLDATA_ELLIPSE::PlayObject(egraf::EGraphicsContextHard&) const` | — | 1. `egraf::EGraphicsContextHard&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c070` | 20 | method | hidden | `egraf::DLDATA_ELLIPSE::OffsetObject(double, double)` | — | 1. `double`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c084` | 68 | method | hidden | `egraf::DLDATA_RECTANGLE::PlayObject(egraf::EGraphicsContextHard&) const` | — | 1. `egraf::EGraphicsContextHard&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c0c8` | 32 | method | hidden | `egraf::DLDATA_RECTANGLE::OffsetObject(double, double)` | — | 1. `double`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c0e8` | 60 | method | hidden | `egraf::DLDATA_XGRAPHIC::PlayObject(egraf::EGraphicsContextHard&) const` | — | 1. `egraf::EGraphicsContextHard&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c124` | 36 | method | hidden | `egraf::DLDATA_XGRAPHIC::OffsetObject(double, double)` | — | 1. `double`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c148` | 28 | method | hidden | `egraf::DLDATA_ICON::PlayObject(egraf::EGraphicsContextHard&) const` | — | 1. `egraf::EGraphicsContextHard&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c164` | 36 | method | hidden | `egraf::DLDATA_ICON::OffsetObject(double, double)` | — | 1. `double`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c188` | 4 | method | hidden | `egraf::DLDATA_SETHARDISPS::PlayObject(egraf::EGraphicsContextHard&) const` | — | 1. `egraf::EGraphicsContextHard&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c18c` | 4 | method | hidden | `egraf::DLDATA_SETHARDISPS::OffsetObject(double, double)` | — | 1. `double`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c190` | 4 | method | hidden | `egraf::DLDATA_SCALE_XY::PlayObject(egraf::EGraphicsContextHard&) const` | — | 1. `egraf::EGraphicsContextHard&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c194` | 4 | method | hidden | `egraf::DLDATA_SCALE_XY::OffsetObject(double, double)` | — | 1. `double`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c198` | 4 | method | hidden | `egraf::DLDATA_FONT_SCALING::PlayObject(egraf::EGraphicsContextHard&) const` | — | 1. `egraf::EGraphicsContextHard&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c19c` | 4 | method | hidden | `egraf::DLDATA_FONT_SCALING::OffsetObject(double, double)` | — | 1. `double`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c1a0` | 24 | method | hidden | `egraf::DLDATA_COLOR::PlayObject(egraf::EGraphicsContextHard&) const` | — | 1. `egraf::EGraphicsContextHard&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c1b8` | 4 | method | hidden | `egraf::DLDATA_COLOR::OffsetObject(double, double)` | — | 1. `double`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c1bc` | 60 | method | hidden | `egraf::DLDATA_CURVETO::PlayObject(egraf::EGraphicsContextHard&) const` | — | 1. `egraf::EGraphicsContextHard&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c1f8` | 56 | method | hidden | `egraf::DLDATA_CURVETO::OffsetObject(double, double)` | — | 1. `double`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c230` | 60 | method | hidden | `egraf::DLDATA_BEZIER::PlayObject(egraf::EGraphicsContextHard&) const` | — | 1. `egraf::EGraphicsContextHard&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c26c` | 56 | method | hidden | `egraf::DLDATA_BEZIER::OffsetObject(double, double)` | — | 1. `double`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c2a4` | 60 | method | hidden | `egraf::DLDATA_SLUR::PlayObject(egraf::EGraphicsContextHard&) const` | — | 1. `egraf::EGraphicsContextHard&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c2e0` | 8 | method | hidden | `egraf::DLDATA_SLUR::OffsetObject(double, double)` | — | 1. `double`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c2e8` | 32 | method | hidden | `egraf::DLDATA_DRAWPAPER::PlayObject(egraf::EGraphicsContextHard&) const` | — | 1. `egraf::EGraphicsContextHard&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c308` | 4 | method | hidden | `egraf::DLDATA_DRAWPAPER::OffsetObject(double, double)` | — | 1. `double`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c30c` | 24 | method | hidden | `egraf::DLDATA_CLIP_SET::PlayObject(egraf::EGraphicsContextHard&) const` | — | 1. `egraf::EGraphicsContextHard&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c324` | 4 | method | hidden | `egraf::DLDATA_CLIP_SET::OffsetObject(double, double)` | — | 1. `double`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c328` | 16 | method | hidden | `egraf::DLDATA_CLIP_RESTORE::PlayObject(egraf::EGraphicsContextHard&) const` | — | 1. `egraf::EGraphicsContextHard&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c338` | 4 | method | hidden | `egraf::DLDATA_CLIP_RESTORE::OffsetObject(double, double)` | — | 1. `double`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c33c` | 112 | constructor | hidden | `egraf::DLDATA_MARKER_OBJECT::DLDATA_MARKER_OBJECT(egraf::DispListInstruction)` | none (constructor) | 1. `egraf::DispListInstruction` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c3ac` | 16 | method | hidden | `egraf::DLDATA_MARKER_PAGE::FindMarkerObjectInfo(egraf::DISPLIST const&, int) const` | — | 1. `egraf::DISPLIST const&`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c3bc` | 16 | method | hidden | `egraf::DLDATA_MARKER_STAFF_SYSTEM::FindMarkerObjectInfo(egraf::DISPLIST const&, int) const` | — | 1. `egraf::DISPLIST const&`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c3cc` | 16 | method | hidden | `egraf::DLDATA_MARKER_MEAS::FindMarkerObjectInfo(egraf::DISPLIST const&, int) const` | — | 1. `egraf::DISPLIST const&`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c3dc` | 24 | method | hidden | `egraf::DLDATA_MARKER_INST_MEAS::FindMarkerObjectInfo(egraf::DISPLIST const&, int) const` | — | 1. `egraf::DISPLIST const&`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c3f4` | 172 | constructor | hidden | `egraf::OBJECT_MARKER_ADDER::OBJECT_MARKER_ADDER(egraf::DispListInstruction, EOBJID)` | none (constructor) | 1. `egraf::DispListInstruction`<br>2. `EOBJID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c4a0` | 4 | constructor | hidden | `egraf::OBJECT_MARKER_ADDER::OBJECT_MARKER_ADDER(egraf::DispListInstruction, EOBJID)` | none (constructor) | 1. `egraf::DispListInstruction`<br>2. `EOBJID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c4a4` | 152 | constructor | hidden | `egraf::PAGE_MARKER_ADDER::PAGE_MARKER_ADDER(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c53c` | 4 | constructor | hidden | `egraf::PAGE_MARKER_ADDER::PAGE_MARKER_ADDER(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c540` | 152 | constructor | hidden | `egraf::STAFF_SYSTEM_MARKER_ADDER::STAFF_SYSTEM_MARKER_ADDER(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c5d8` | 4 | constructor | hidden | `egraf::STAFF_SYSTEM_MARKER_ADDER::STAFF_SYSTEM_MARKER_ADDER(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c5dc` | 152 | constructor | hidden | `egraf::MEAS_MARKER_ADDER::MEAS_MARKER_ADDER(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c674` | 4 | constructor | hidden | `egraf::MEAS_MARKER_ADDER::MEAS_MARKER_ADDER(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c678` | 168 | constructor | hidden | `egraf::INST_MEAS_MARKER_ADDER::INST_MEAS_MARKER_ADDER(short, short)` | none (constructor) | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c720` | 4 | constructor | hidden | `egraf::INST_MEAS_MARKER_ADDER::INST_MEAS_MARKER_ADDER(short, short)` | none (constructor) | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c724` | 160 | constructor | hidden | `egraf::INST_MEAS_LAYER_MARKER_ADDER::INST_MEAS_LAYER_MARKER_ADDER(short, short, short)` | none (constructor) | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c7c4` | 4 | constructor | hidden | `egraf::INST_MEAS_LAYER_MARKER_ADDER::INST_MEAS_LAYER_MARKER_ADDER(short, short, short)` | none (constructor) | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c7c8` | 180 | constructor | hidden | `egraf::GUIDE_MARKER_ADDER::GUIDE_MARKER_ADDER(GUIDE_ORIENT, short, int, EOBJID)` | none (constructor) | 1. `GUIDE_ORIENT`<br>2. `short`<br>3. `int`<br>4. `EOBJID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c87c` | 4 | constructor | hidden | `egraf::GUIDE_MARKER_ADDER::GUIDE_MARKER_ADDER(GUIDE_ORIENT, short, int, EOBJID)` | none (constructor) | 1. `GUIDE_ORIENT`<br>2. `short`<br>3. `int`<br>4. `EOBJID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c880` | 112 | method | hidden | `egraf::DLDATA::LogHeader(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c8f0` | 60 | method | hidden | `egraf::DLDATA_SETHARDISPS::LogDispListInfo(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c92c` | 68 | method | hidden | `egraf::DLDATA_DRAWSINGLECHAR::LogDispListInfo(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c970` | 68 | method | hidden | `egraf::DLDATA_DRAWCHAR::LogDispListInfo(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c9b4` | 72 | method | hidden | `egraf::DLDATA_BEAM::LogDispListInfo(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c9fc` | 196 | method | hidden | `egraf::DLDATA_DRAWUSTRING::LogDispListInfo(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079cac0` | 72 | method | hidden | `egraf::DLDATA_ELLIPSE::LogDispListInfo(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079cb08` | 72 | method | hidden | `egraf::DLDATA_RECTANGLE::LogDispListInfo(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079cb50` | 68 | method | hidden | `egraf::DLDATA_SCALE_XY::LogDispListInfo(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079cb94` | 60 | method | hidden | `egraf::DLDATA_FONT_SCALING::LogDispListInfo(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079cbd0` | 68 | method | hidden | `egraf::DLDATA_XGRAPHIC::LogDispListInfo(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079cc14` | 68 | method | hidden | `egraf::DLDATA_ICON::LogDispListInfo(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079cc58` | 116 | method | hidden | `egraf::DLDATA_COLOR::LogDispListInfo(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079cccc` | 84 | method | hidden | `egraf::DLDATA_CURVETO::LogDispListInfo(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079cd20` | 84 | method | hidden | `egraf::DLDATA_BEZIER::LogDispListInfo(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079cd74` | 496 | method | hidden | `egraf::DLDATA_SLUR::LogDispListInfo(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079cf64` | 68 | method | hidden | `egraf::DLDATA_CLIP_SET::LogDispListInfo(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079cfa8` | 28 | method | hidden | `egraf::DLDATA_CLIP_RESTORE::LogDispListInfo(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079cfc4` | 404 | method | hidden | `egraf::DLDATA_POLYLINE::LogDispListInfo(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079d158` | 404 | method | hidden | `egraf::DLDATA_POLYGON::LogDispListInfo(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079d2ec` | 144 | method | hidden | `egraf::DLDATA_POLYCURVE::LogDispListInfo(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079d37c` | 72 | method | hidden | `egraf::DLDATA_LINE::LogDispListInfo(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079d3c4` | 28 | method | hidden | `egraf::DLDATA_DRAWPAPER::LogDispListInfo(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079d3e0` | 204 | method | hidden | `egraf::DLDATA_MARKER_OBJECT::LogDispListInfo(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079d4ac` | 152 | method | hidden | `egraf::DLDATA_MARKER_PAGE::LogDispListInfo(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079d544` | 152 | method | hidden | `egraf::DLDATA_MARKER_STAFF_SYSTEM::LogDispListInfo(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079d5dc` | 152 | method | hidden | `egraf::DLDATA_MARKER_MEAS::LogDispListInfo(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079d674` | 156 | method | hidden | `egraf::DLDATA_MARKER_INST_MEAS::LogDispListInfo(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079d710` | 164 | method | hidden | `egraf::DLDATA_MARKER_INST_MEAS_LAYER::LogDispListInfo(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079d7b4` | 164 | method | hidden | `egraf::DLDATA_MARKER_GUIDE::LogDispListInfo(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079d858` | 132 | method | hidden | `egraf::DLDATA_MARKER_END::LogDispListInfo(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079d8dc` | 280 | method | hidden | `egraf::DLDATA_PAGE_MARKER_END::LogDispListInfo(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079d9f4` | 280 | method | hidden | `egraf::DLDATA_STAFF_SYSTEM_MARKER_END::LogDispListInfo(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079db0c` | 280 | method | hidden | `egraf::DLDATA_MEAS_MARKER_END::LogDispListInfo(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079dc24` | 280 | method | hidden | `egraf::DLDATA_INST_MEAS_MARKER_END::LogDispListInfo(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079dd3c` | 12 | namespace function | hidden | `egraf::SetLogDisplayList(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079dd48` | 136 | namespace function | hidden | `egraf::DumpDisplayListLog(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079ddd0` | 12 | namespace function | hidden | `egraf::SetDisplayListDebugDrawMode(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079dddc` | 92 | method | hidden | `egraf::DLDATA_SETHARDISPS::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079de38` | 48 | destructor | hidden | `egraf::DLDATA_DRAWSINGLECHAR::~DLDATA_DRAWSINGLECHAR()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079de68` | 48 | destructor | hidden | `egraf::DLDATA_DRAWSINGLECHAR::~DLDATA_DRAWSINGLECHAR()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079de98` | 72 | method | hidden | `egraf::DLDATA_DRAWSINGLECHAR::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079dee0` | 48 | destructor | hidden | `egraf::DLDATA_DRAWCHAR::~DLDATA_DRAWCHAR()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079df10` | 48 | destructor | hidden | `egraf::DLDATA_DRAWCHAR::~DLDATA_DRAWCHAR()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079df40` | 72 | method | hidden | `egraf::DLDATA_DRAWCHAR::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079df88` | 72 | method | hidden | `egraf::DLDATA_BEAM::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079dfd0` | 64 | destructor | hidden | `egraf::DLDATA_DRAWUSTRING::~DLDATA_DRAWUSTRING()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079e010` | 64 | destructor | hidden | `egraf::DLDATA_DRAWUSTRING::~DLDATA_DRAWUSTRING()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079e050` | 72 | method | hidden | `egraf::DLDATA_DRAWUSTRING::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079e098` | 72 | method | hidden | `egraf::DLDATA_ELLIPSE::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079e0e0` | 72 | method | hidden | `egraf::DLDATA_RECTANGLE::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079e128` | 100 | method | hidden | `egraf::DLDATA_SCALE_XY::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079e18c` | 92 | method | hidden | `egraf::DLDATA_FONT_SCALING::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079e1e8` | 72 | method | hidden | `egraf::DLDATA_XGRAPHIC::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079e230` | 100 | method | hidden | `egraf::DLDATA_ICON::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079e294` | 92 | method | hidden | `egraf::DLDATA_COLOR::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079e2f0` | 72 | method | hidden | `egraf::DLDATA_CURVETO::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079e338` | 72 | method | hidden | `egraf::DLDATA_BEZIER::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079e380` | 72 | method | hidden | `egraf::DLDATA_SLUR::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079e3c8` | 92 | method | hidden | `egraf::DLDATA_CLIP_SET::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079e424` | 84 | method | hidden | `egraf::DLDATA_CLIP_RESTORE::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079e478` | 76 | destructor | hidden | `egraf::DLDATA_POLYLINE::~DLDATA_POLYLINE()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079e4c4` | 76 | destructor | hidden | `egraf::DLDATA_POLYLINE::~DLDATA_POLYLINE()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079e510` | 72 | method | hidden | `egraf::DLDATA_POLYLINE::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079e558` | 76 | destructor | hidden | `egraf::DLDATA_POLYGON::~DLDATA_POLYGON()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079e5a4` | 76 | destructor | hidden | `egraf::DLDATA_POLYGON::~DLDATA_POLYGON()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079e5f0` | 72 | method | hidden | `egraf::DLDATA_POLYGON::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079e638` | 88 | destructor | hidden | `egraf::DLDATA_POLYCURVE::~DLDATA_POLYCURVE()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079e690` | 88 | destructor | hidden | `egraf::DLDATA_POLYCURVE::~DLDATA_POLYCURVE()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079e6e8` | 72 | method | hidden | `egraf::DLDATA_POLYCURVE::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079e730` | 72 | method | hidden | `egraf::DLDATA_LINE::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079e778` | 108 | method | hidden | `egraf::DLDATA_DRAWPAPER::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079e7e4` | 72 | method | hidden | `egraf::DLDATA_MARKER_OBJECT::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079e82c` | 92 | method | hidden | `egraf::DLDATA_MARKER_PAGE::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079e888` | 92 | method | hidden | `egraf::DLDATA_MARKER_STAFF_SYSTEM::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079e8e4` | 92 | method | hidden | `egraf::DLDATA_MARKER_MEAS::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079e940` | 100 | method | hidden | `egraf::DLDATA_MARKER_INST_MEAS::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079e9a4` | 108 | method | hidden | `egraf::DLDATA_MARKER_INST_MEAS_LAYER::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079ea10` | 100 | method | hidden | `egraf::DLDATA_MARKER_GUIDE::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079ea74` | 92 | method | hidden | `egraf::DLDATA_MARKER_END::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079ead0` | 92 | method | hidden | `egraf::DLDATA_MARKER_END::GetBounds() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079eb2c` | 100 | method | hidden | `egraf::DLDATA_PAGE_MARKER_END::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079eb90` | 8 | method | hidden | `egraf::DLDATA_INST_MEAS_MARKER_END::GetBounds() const`<br>also `egraf::DLDATA_MEAS_MARKER_END::GetBounds() const`<br>also `egraf::DLDATA_PAGE_MARKER_END::GetBounds() const`<br>also `egraf::DLDATA_STAFF_SYSTEM_MARKER_END::GetBounds() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079eb98` | 12 | method | hidden | `egraf::DLDATA_INST_MEAS_MARKER_END::SetBounds(Efix32BoundRect const&)`<br>also `egraf::DLDATA_MEAS_MARKER_END::SetBounds(Efix32BoundRect const&)`<br>also `egraf::DLDATA_PAGE_MARKER_END::SetBounds(Efix32BoundRect const&)`<br>also `egraf::DLDATA_STAFF_SYSTEM_MARKER_END::SetBounds(Efix32BoundRect const&)` | — | 1. `Efix32BoundRect const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079eba4` | 100 | method | hidden | `egraf::DLDATA_STAFF_SYSTEM_MARKER_END::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079ec08` | 100 | method | hidden | `egraf::DLDATA_MEAS_MARKER_END::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079ec6c` | 100 | method | hidden | `egraf::DLDATA_INST_MEAS_MARKER_END::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079ecd0` | 424 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<ePolyCurve::DRAW_OP*>::value && is_constructible<ePolyCurve::DRAW_OP, std::__1::iterator_traits<ePolyCurve::DRAW_OP*>::reference>::value, void>::type std::__1::vector<ePolyCurve::DRAW_OP, std::__1::allocator<ePolyCurve::DRAW_OP>>::assign<ePolyCurve::DRAW_OP*>(ePolyCurve::DRAW_OP*, ePolyCurve::DRAW_OP*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<ePolyCurve::DRAW_OP*>::value && is_constructible<ePolyCurve::DRAW_OP, std::__1::iterator_traits<ePolyCurve::DRAW_OP*>::reference>::value, void>::type` | 1. `ePolyCurve::DRAW_OP*`<br>2. `ePolyCurve::DRAW_OP*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10079ee78` | 168 | constructor | hidden | `egraf::DLDATA_DRAWSINGLECHAR::DLDATA_DRAWSINGLECHAR(egraf::DLDATA_DRAWSINGLECHAR const&)` | none (constructor) | 1. `egraf::DLDATA_DRAWSINGLECHAR const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079ef20` | 176 | constructor | hidden | `egraf::DLDATA_DRAWCHAR::DLDATA_DRAWCHAR(egraf::DLDATA_DRAWCHAR const&)` | none (constructor) | 1. `egraf::DLDATA_DRAWCHAR const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079efd0` | 84 | constructor | hidden | `egraf::DLDATA_BEAM::DLDATA_BEAM(egraf::DLDATA_BEAM const&)` | none (constructor) | 1. `egraf::DLDATA_BEAM const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079f024` | 140 | constructor | hidden | `egraf::DLDATA_ELLIPSE::DLDATA_ELLIPSE(egraf::DLDATA_ELLIPSE const&)` | none (constructor) | 1. `egraf::DLDATA_ELLIPSE const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079f0b0` | 140 | constructor | hidden | `egraf::DLDATA_RECTANGLE::DLDATA_RECTANGLE(egraf::DLDATA_RECTANGLE const&)` | none (constructor) | 1. `egraf::DLDATA_RECTANGLE const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079f13c` | 108 | constructor | hidden | `egraf::DLDATA_XGRAPHIC::DLDATA_XGRAPHIC(egraf::DLDATA_XGRAPHIC const&)` | none (constructor) | 1. `egraf::DLDATA_XGRAPHIC const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079f1a8` | 160 | constructor | hidden | `egraf::DLDATA_CURVETO::DLDATA_CURVETO(egraf::DLDATA_CURVETO const&)` | none (constructor) | 1. `egraf::DLDATA_CURVETO const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079f248` | 160 | constructor | hidden | `egraf::DLDATA_BEZIER::DLDATA_BEZIER(egraf::DLDATA_BEZIER const&)` | none (constructor) | 1. `egraf::DLDATA_BEZIER const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079f2e8` | 244 | constructor | hidden | `egraf::DLDATA_SLUR::DLDATA_SLUR(egraf::DLDATA_SLUR const&)` | none (constructor) | 1. `egraf::DLDATA_SLUR const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079f3dc` | 140 | constructor | hidden | `egraf::DLDATA_LINE::DLDATA_LINE(egraf::DLDATA_LINE const&)` | none (constructor) | 1. `egraf::DLDATA_LINE const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079f468` | 76 | constructor | hidden | `egraf::DLDATA_MARKER_OBJECT::DLDATA_MARKER_OBJECT(egraf::DLDATA_MARKER_OBJECT const&)` | none (constructor) | 1. `egraf::DLDATA_MARKER_OBJECT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079f4b4` | 20 | destructor | hidden | `FINLIST<egraf::DLDATAPTR>::~FINLIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079f4c8` | 20 | destructor | hidden | `FINLIST<egraf::ObjInfo>::~FINLIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079f4dc` | 12 | template instantiation | hidden | `FINLIST<egraf::ObjInfo>::SetSizeRaw(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079f4e8` | 332 | template instantiation | hidden | `FINLIST<egraf::ObjInfo>::ResizeArray(int, bool, bool)` | — | 1. `int`<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079f634` | 20 | destructor | hidden | `FINLIST<egraf::MeasMarkerIdx>::~FINLIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079f648` | 20 | destructor | hidden | `FINLIST<egraf::StaffMeasMarkerIdx>::~FINLIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079f65c` | 20 | destructor | hidden | `FINLIST<egraf::StaffMeasLayerMarkerIdx>::~FINLIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079f670` | 12 | template instantiation | hidden | `FINLIST<egraf::ObjectIdx>::SetSizeRaw(int)`<br>also `FINLIST<egraf::StaffMeasLayerMarkerIdx>::SetSizeRaw(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079f67c` | 20 | destructor | hidden | `FINLIST<egraf::StaffSystemMarkerIdx>::~FINLIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079f690` | 20 | destructor | hidden | `FINLIST<egraf::PageMarkerIdx>::~FINLIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079f6a4` | 20 | destructor | hidden | `FINLIST<egraf::ObjectIdx>::~FINLIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079f6b8` | 332 | template instantiation | hidden | `FINLIST<egraf::ObjectIdx>::ResizeArray(int, bool, bool)`<br>also `FINLIST<egraf::StaffMeasLayerMarkerIdx>::ResizeArray(int, bool, bool)` | — | 1. `int`<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079f804` | 76 | destructor | hidden | `FINLIST<egraf::DLDATAPTR>::~FINLIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079f850` | 76 | destructor | hidden | `FINLIST<egraf::ObjInfo>::~FINLIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079f89c` | 76 | destructor | hidden | `FINLIST<egraf::MeasMarkerIdx>::~FINLIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079f8e8` | 76 | destructor | hidden | `FINLIST<egraf::StaffMeasMarkerIdx>::~FINLIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079f934` | 76 | destructor | hidden | `FINLIST<egraf::StaffMeasLayerMarkerIdx>::~FINLIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079f980` | 76 | destructor | hidden | `FINLIST<egraf::StaffSystemMarkerIdx>::~FINLIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079f9cc` | 76 | destructor | hidden | `FINLIST<egraf::PageMarkerIdx>::~FINLIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079fa18` | 76 | destructor | hidden | `FINLIST<egraf::ObjectIdx>::~FINLIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079fa64` | 344 | template instantiation | hidden | `FINLIST<egraf::DLDATAPTR>::ResizeArray(int, bool, bool)`<br>also `FINLIST<egraf::MeasMarkerIdx>::ResizeArray(int, bool, bool)`<br>also `FINLIST<egraf::PageMarkerIdx>::ResizeArray(int, bool, bool)`<br>also `FINLIST<egraf::StaffMeasMarkerIdx>::ResizeArray(int, bool, bool)`<br>also `FINLIST<egraf::StaffSystemMarkerIdx>::ResizeArray(int, bool, bool)` | — | 1. `int`<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079fbbc` | 304 | template instantiation | hidden | `FINLIST<egraf::MeasMarkerIdx>::InsertItems(int, int, egraf::MeasMarkerIdx const*, bool)`<br>also `FINLIST<egraf::PageMarkerIdx>::InsertItems(int, int, egraf::PageMarkerIdx const*, bool)`<br>also `FINLIST<egraf::StaffSystemMarkerIdx>::InsertItems(int, int, egraf::StaffSystemMarkerIdx const*, bool)` | — | 1. `int`<br>2. `int`<br>3. `egraf::MeasMarkerIdx const*`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079fcec` | 180 | template instantiation | hidden | `FINLIST<egraf::MeasMarkerIdx>::AddItems(int, egraf::MeasMarkerIdx const*, bool)`<br>also `FINLIST<egraf::PageMarkerIdx>::AddItems(int, egraf::PageMarkerIdx const*, bool)`<br>also `FINLIST<egraf::StaffMeasMarkerIdx>::AddItems(int, egraf::StaffMeasMarkerIdx const*, bool)`<br>also `FINLIST<egraf::StaffSystemMarkerIdx>::AddItems(int, egraf::StaffSystemMarkerIdx const*, bool)` | — | 1. `int`<br>2. `egraf::MeasMarkerIdx const*`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079fda0` | 304 | template instantiation | hidden | `FINLIST<egraf::StaffMeasMarkerIdx>::InsertItems(int, int, egraf::StaffMeasMarkerIdx const*, bool)` | — | 1. `int`<br>2. `int`<br>3. `egraf::StaffMeasMarkerIdx const*`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079fed0` | 352 | template instantiation | hidden | `FINLIST<egraf::StaffMeasLayerMarkerIdx>::InsertItems(int, int, egraf::StaffMeasLayerMarkerIdx const*, bool)` | — | 1. `int`<br>2. `int`<br>3. `egraf::StaffMeasLayerMarkerIdx const*`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a0030` | 200 | template instantiation | hidden | `FINLIST<egraf::StaffMeasLayerMarkerIdx>::AddItems(int, egraf::StaffMeasLayerMarkerIdx const*, bool)` | — | 1. `int`<br>2. `egraf::StaffMeasLayerMarkerIdx const*`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a00f8` | 184 | template instantiation | hidden | `FINLIST<egraf::ObjectIdx>::ListBinaryGTESearch(egraf::ObjectIdx const&, egraf::ObjectIdx const*, int, int (*)(egraf::ObjectIdx const*, egraf::ObjectIdx const*), bool&)`<br>also `FINLIST<egraf::StaffMeasLayerMarkerIdx>::ListBinaryGTESearch(egraf::StaffMeasLayerMarkerIdx const&, egraf::StaffMeasLayerMarkerIdx const*, int, int (*)(egraf::StaffMeasLayerMarkerIdx const*, egraf::StaffMeasLayerMarkerIdx const*), bool&)` | — | 1. `egraf::ObjectIdx const&`<br>2. `egraf::ObjectIdx const*`<br>3. `int`<br>4. `int (*)(egraf::ObjectIdx const*, egraf::ObjectIdx const*)`<br>5. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a01b0` | 344 | template instantiation | hidden | `FINLIST<egraf::ObjectIdx>::InsertItems(int, int, egraf::ObjectIdx const*, bool)` | — | 1. `int`<br>2. `int`<br>3. `egraf::ObjectIdx const*`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a0308` | 204 | template instantiation | hidden | `FINLIST<egraf::ObjectIdx>::AddItems(int, egraf::ObjectIdx const*, bool)` | — | 1. `int`<br>2. `egraf::ObjectIdx const*`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a03d4` | 156 | constructor | hidden | `FINLIST<unsigned short>::FINLIST(FINLIST<unsigned short> const&)` | none (constructor) | 1. `FINLIST<unsigned short> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a0470` | 536 | method | hidden | `fcdlg::PartsCheckControllerBase::ExportMusicXml() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a0688` | 108 | method | hidden | `fcdlg::PartsCheckControllerBase::DoCommonLayout(fcdlg::MusicSharingPropertyPageLayout&)` | — | 1. `fcdlg::MusicSharingPropertyPageLayout&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a06f4` | 412 | method | hidden | `fcdlg::PartsCheckControllerBase::PopulatePartsTable(fcdlg::PartsCheckPropertyPageLayout&)` | — | 1. `fcdlg::PartsCheckPropertyPageLayout&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a0890` | 160 | method | hidden | `fcdlg::PartsCheckControllerBase::PopulateSMInstrumentsPopup(fcdlg::PartsCheckPropertyPageLayout&)` | — | 1. `fcdlg::PartsCheckPropertyPageLayout&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a0930` | 212 | method | hidden | `fcdlg::PartsCheckControllerBase::UpdatePopupSelection(fcdlg::MusicSharingPropertyPageLayout&)` | — | 1. `fcdlg::MusicSharingPropertyPageLayout&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a0a04` | 176 | method | hidden | `fcdlg::PartsCheckControllerBase::UpdateTable(fcdlg::MusicSharingPropertyPageLayout&) const` | — | 1. `fcdlg::MusicSharingPropertyPageLayout&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a0ab4` | 212 | method | hidden | `fcdlg::PartsCheckControllerBase::UpdateInstrumentsWithTableData(fcdlg::MusicSharingPropertyPageLayout&)` | — | 1. `fcdlg::MusicSharingPropertyPageLayout&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a0b88` | 620 | method | hidden | `fcdlg::PartsCheckControllerBase::UpdateDocument(std::__1::shared_ptr<MusicSharing>, unsigned int)` | — | 1. `std::__1::shared_ptr<MusicSharing>`<br>2. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a0df4` | 188 | library | file-local | `std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>::basic_string<std::nullptr_t>(char16_t const*)` | — | 1. `char16_t const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007a0eb0` | 552 | method | hidden | `fcdlg::PartsCheckControllerBase::UploadDocument(std::__1::shared_ptr<MusicSharing>)` | — | 1. `std::__1::shared_ptr<MusicSharing>` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a10d8` | 164 | method | hidden | `fcdlg::PartsCheckControllerBase::ExportToMusicXml()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a117c` | 132 | method | hidden | `fcdlg::PartsCheckControllerBase::SetupLayoutForUpdate(fcdlg::MusicSharingPropertyPageLayout&)` | — | 1. `fcdlg::MusicSharingPropertyPageLayout&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a1200` | 64 | method | hidden | `fcdlg::PartsCheckControllerBase::CaptureSessionDataElements(MSSessionData&) const` | — | 1. `MSSessionData&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a1240` | 128 | method | hidden | `fcdlg::UploadPartsCheckController::SetupLayout(fcdlg::MusicSharingPropertyPageLayout&)` | — | 1. `fcdlg::MusicSharingPropertyPageLayout&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a12c0` | 172 | method | hidden | `fcdlg::UploadPartsCheckController::DoUploadAction(std::__1::shared_ptr<MusicSharing>, MSSessionData&)` | — | 1. `std::__1::shared_ptr<MusicSharing>`<br>2. `MSSessionData&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a136c` | 128 | method | hidden | `fcdlg::SharePartsCheckController::SetupLayout(fcdlg::MusicSharingPropertyPageLayout&)` | — | 1. `fcdlg::MusicSharingPropertyPageLayout&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a13ec` | 544 | method | hidden | `fcdlg::SharePartsCheckController::DoUploadAction(std::__1::shared_ptr<MusicSharing>, MSSessionData&)` | — | 1. `std::__1::shared_ptr<MusicSharing>`<br>2. `MSSessionData&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a160c` | 344 | method | hidden | `fcdlg::UpdateDocPartsCheckNoShareController::DoUploadAction(std::__1::shared_ptr<MusicSharing>, MSSessionData&)` | — | 1. `std::__1::shared_ptr<MusicSharing>`<br>2. `MSSessionData&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a1764` | 4 | method | hidden | `fcdlg::UpdateDocPartsCheckNoShareController::SetupLayout(fcdlg::MusicSharingPropertyPageLayout&)` | — | 1. `fcdlg::MusicSharingPropertyPageLayout&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a1768` | 344 | method | hidden | `fcdlg::UpdateDocPartsCheckSharedController::DoUploadAction(std::__1::shared_ptr<MusicSharing>, MSSessionData&)` | — | 1. `std::__1::shared_ptr<MusicSharing>`<br>2. `MSSessionData&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a18c0` | 4 | method | hidden | `fcdlg::UpdateDocPartsCheckSharedController::SetupLayout(fcdlg::MusicSharingPropertyPageLayout&)` | — | 1. `fcdlg::MusicSharingPropertyPageLayout&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a18c4` | 68 | destructor | hidden | `fcdlg::SharePartsCheckController::~SharePartsCheckController()`<br>also `fcdlg::UpdateDocPartsCheckNoShareController::~UpdateDocPartsCheckNoShareController()`<br>also `fcdlg::UpdateDocPartsCheckSharedController::~UpdateDocPartsCheckSharedController()`<br>also `fcdlg::UploadPartsCheckController::~UploadPartsCheckController()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a1908` | 68 | destructor | hidden | `fcdlg::SharePartsCheckController::~SharePartsCheckController()`<br>also `fcdlg::UpdateDocPartsCheckNoShareController::~UpdateDocPartsCheckNoShareController()`<br>also `fcdlg::UpdateDocPartsCheckSharedController::~UpdateDocPartsCheckSharedController()`<br>also `fcdlg::UploadPartsCheckController::~UploadPartsCheckController()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a194c` | 116 | library | hidden | `std::__1::vector<InstrumentData, std::__1::allocator<InstrumentData>>::vector(std::__1::vector<InstrumentData, std::__1::allocator<InstrumentData>> const&)` | — | 1. `std::__1::vector<InstrumentData, std::__1::allocator<InstrumentData>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007a19c0` | 160 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<InstrumentData*>::value, void>::type std::__1::vector<InstrumentData, std::__1::allocator<InstrumentData>>::__construct_at_end<InstrumentData*>(InstrumentData*, InstrumentData*, unsigned long)` | `std::__1::enable_if<__is_cpp17_forward_iterator<InstrumentData*>::value, void>::type` | 1. `InstrumentData*`<br>2. `InstrumentData*`<br>3. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007a1a60` | 84 | library | file-local | `std::__1::__vector_base<InstrumentData, std::__1::allocator<InstrumentData>>::clear()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007a1ab4` | 56 | library | hidden | `std::__1::vector<InstrumentData, std::__1::allocator<InstrumentData>>::__vdeallocate()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007a1aec` | 344 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<InstrumentData*>::value && is_constructible<InstrumentData, std::__1::iterator_traits<InstrumentData*>::reference>::value, void>::type std::__1::vector<InstrumentData, std::__1::allocator<InstrumentData>>::assign<InstrumentData*>(InstrumentData*, InstrumentData*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<InstrumentData*>::value && is_constructible<InstrumentData, std::__1::iterator_traits<InstrumentData*>::reference>::value, void>::type` | 1. `InstrumentData*`<br>2. `InstrumentData*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007a1c44` | 80 | library | hidden | `std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>::operator=(std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>> const&)` | — | 1. `std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007a1c94` | 112 | library | hidden | `std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>& std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>::__assign_no_alias<true>(char16_t const*, unsigned long)` | `std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>&` | 1. `char16_t const*`<br>2. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007a1d04` | 132 | library | hidden | `std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>& std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>::__assign_no_alias<false>(char16_t const*, unsigned long)` | `std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>&` | 1. `char16_t const*`<br>2. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007a1d88` | 184 | global variable initializer | file-local | `___cxx_global_var_init` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a1e40` | 228 | method | hidden | `emidi::MTCFrame::SetFromMTCMessage(emidi::MIDIPACKET const&)` | — | 1. `emidi::MIDIPACKET const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a1f24` | 40 | method | hidden | `emidi::MTCFrame::SetFromMTCFullFrameMessage(unsigned char, unsigned char, unsigned char, unsigned char)` | — | 1. `unsigned char`<br>2. `unsigned char`<br>3. `unsigned char`<br>4. `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a1f4c` | 32 | method | hidden | `emidi::MTCFrame::SetFromData(unsigned char, unsigned char, unsigned char, unsigned char, emidi::MTCFrame::SMPTE_FRAME_RATE)` | — | 1. `unsigned char`<br>2. `unsigned char`<br>3. `unsigned char`<br>4. `unsigned char`<br>5. `emidi::MTCFrame::SMPTE_FRAME_RATE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a1f6c` | 88 | method | hidden | `emidi::MTCFrame::MakeMTCFullFrameMessage(unsigned char*, int)` | — | 1. `unsigned char*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a1fc4` | 40 | method | hidden | `emidi::MTCFrame::GetMTCFormat() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a1fec` | 504 | method | hidden | `emidi::MTCFrame::SetFromTime(int, bool)` | — | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a21e4` | 36 | method | hidden | `emidi::MTCFrame::FramesPerSecond() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a2208` | 16 | method | hidden | `emidi::MTCFrame::IsCompleteMessage() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a2218` | 128 | method | hidden | `emidi::MTCFrame::GetTime() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a2298` | 220 | method | hidden | `emidi::MTCFrame::FormatTime(bool) const` | — | 1. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a2374` | 40 | destructor | hidden | `eplay::PLAY_CURSOR_VARS::~PLAY_CURSOR_VARS()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a239c` | 16 | namespace function | hidden | `eplay::EnablePlayCursor()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a23ac` | 12 | namespace function | hidden | `eplay::DisablePlayCursor()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a23b8` | 80 | namespace function | hidden | `eplay::GetPlayCursorState()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a2408` | 12 | namespace function | hidden | `eplay::TurnOffPlayCursor()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a2414` | 108 | method | hidden | `eplay::PLAY_CURSOR_VARS::TurnOffPlayCursor()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a2480` | 140 | method | hidden | `eplay::PLAY_CURSOR_TGF::UnPlayEntry()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a250c` | 148 | method | hidden | `eplay::PLAY_CURSOR_VARS::DestroyPlayCursorTGF()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a25a0` | 2,292 | method | hidden | `eplay::PLAY_CURSOR_VARS::CreatePlayCursorTGF(EHPOINT const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a2e94` | 408 | qualified function | hidden | `PlaybackPoint::SpacebarPlaybackHitTest(EHPOINT const&, bool)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a302c` | 76 | method | hidden | `ftool::FinaleTool::DoExitMidi()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a3078` | 224 | namespace function | hidden | `eplay::GetVirtualChannel(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a3158` | 220 | namespace function | hidden | `eplay::GetOutputPercMapRefID(short, short, short, unsigned short&)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `unsigned short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a3234` | 76 | method | hidden | `ftool::FinaleTool::DoInitMidi()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a3280` | 16 | namespace function | hidden | `eplay::PLAY_cursor(EHPOINT const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a3290` | 436 | method | hidden | `eplay::PLAY_CURSOR_VARS::DoScrubbingPlayback(EHPOINT const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a3444` | 452 | method | hidden | `eplay::PLAY_CURSOR_TGF::PlayEntry(TENTRY*, short)` | — | 1. `TENTRY*`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a3608` | 92 | namespace function | hidden | `eplay::PLAY_now(PlaybackPoint const&, bool)` | — | 1. `PlaybackPoint const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a3664` | 84 | namespace function | hidden | `eplay::PLAY_now(short, short, short, unsigned short, bool)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `unsigned short`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a36b8` | 944 | namespace function | hidden | `eplay::PLAY_now(short, MeasPointAndPass const&, MeasPointAndPass const&, unsigned short, bool)` | — | 1. `short`<br>2. `MeasPointAndPass const&`<br>3. `MeasPointAndPass const&`<br>4. `unsigned short`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a3a68` | 232 | namespace function | hidden | `eplay::GetVirtualChannel(short, short, eplay::SPECIAL_LAYER)` | — | 1. `short`<br>2. `short`<br>3. `eplay::SPECIAL_LAYER` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a3b50` | 120 | constructor | hidden | `eplay::PLAY_CURSOR_TGF::PLAY_CURSOR_TGF()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a3bc8` | 12 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a3bd4` | 12 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a3be0` | 644 | static initializer | file-local | `__GLOBAL__sub_I_PLROTS.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:460` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b18b6c` | 64 | cold clone | file-local | `egraf::DumpDisplayListLog(char const*) (.cold.1)`<br>part of `0x10079dd48` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10079dd48; range-inference:460` |
| `0x100b18bac` | 72 | cold clone | file-local | `fcdlg::UploadPartsCheckController::DoUploadAction(std::__1::shared_ptr<MusicSharing>, MSSessionData&) (.cold.1)`<br>part of `0x1007a12c0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007a12c0; range-inference:460` |
| `0x100b18bf4` | 56 | cold clone | file-local | `eplay::PLAY_CURSOR_VARS::CreatePlayCursorTGF(EHPOINT const&) (.cold.1)`<br>part of `0x1007a25a0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007a25a0; range-inference:460` |
| `0x100b18c2c` | 56 | cold clone | file-local | `eplay::PLAY_CURSOR_VARS::CreatePlayCursorTGF(EHPOINT const&) (.cold.2)`<br>part of `0x1007a25a0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007a25a0; range-inference:460` |
| `0x100b18c64` | 64 | cold clone | file-local | `eplay::PLAY_CURSOR_VARS::CreatePlayCursorTGF(EHPOINT const&) (.cold.3)`<br>part of `0x1007a25a0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007a25a0; range-inference:460` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286ffb4` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for egraf::DLDATA_SETHARDISPS` | most functions of `egraf::DLDATA_SETHARDISPS` are here |  | `N5egraf18DLDATA_SETHARDISPSE` |
| `0x10286ffd1` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for egraf::DLDATA_DRAWSINGLECHAR` | most functions of `egraf::DLDATA_DRAWSINGLECHAR` are here |  | `N5egraf21DLDATA_DRAWSINGLECHARE` |
| `0x10286fff1` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for egraf::DLDATA_DRAWCHAR` | most functions of `egraf::DLDATA_DRAWCHAR` are here |  | `N5egraf15DLDATA_DRAWCHARE` |
| `0x10287000b` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for egraf::DLDATA_BEAM` | most functions of `egraf::DLDATA_BEAM` are here |  | `N5egraf11DLDATA_BEAME` |
| `0x102870021` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for egraf::DLDATA_DRAWUSTRING` | most functions of `egraf::DLDATA_DRAWUSTRING` are here |  | `N5egraf18DLDATA_DRAWUSTRINGE` |
| `0x10287003e` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for egraf::DLDATA_ELLIPSE` | most functions of `egraf::DLDATA_ELLIPSE` are here |  | `N5egraf14DLDATA_ELLIPSEE` |
| `0x102870057` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for egraf::DLDATA_RECTANGLE` | most functions of `egraf::DLDATA_RECTANGLE` are here |  | `N5egraf16DLDATA_RECTANGLEE` |
| `0x102870072` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for egraf::DLDATA_SCALE_XY` | most functions of `egraf::DLDATA_SCALE_XY` are here |  | `N5egraf15DLDATA_SCALE_XYE` |
| `0x10287008c` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for egraf::DLDATA_FONT_SCALING` | most functions of `egraf::DLDATA_FONT_SCALING` are here |  | `N5egraf19DLDATA_FONT_SCALINGE` |
| `0x1028700aa` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for egraf::DLDATA_XGRAPHIC` | most functions of `egraf::DLDATA_XGRAPHIC` are here |  | `N5egraf15DLDATA_XGRAPHICE` |
| `0x1028700c4` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for egraf::DLDATA_ICON` | most functions of `egraf::DLDATA_ICON` are here |  | `N5egraf11DLDATA_ICONE` |
| `0x1028700da` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for egraf::DLDATA_COLOR` | most functions of `egraf::DLDATA_COLOR` are here |  | `N5egraf12DLDATA_COLORE` |
| `0x1028700f1` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for egraf::DLDATA_CURVETO` | most functions of `egraf::DLDATA_CURVETO` are here |  | `N5egraf14DLDATA_CURVETOE` |
| `0x10287010a` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for egraf::DLDATA_BEZIER` | most functions of `egraf::DLDATA_BEZIER` are here |  | `N5egraf13DLDATA_BEZIERE` |
| `0x102870122` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for egraf::DLDATA_SLUR` | most functions of `egraf::DLDATA_SLUR` are here |  | `N5egraf11DLDATA_SLURE` |
| `0x102870138` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for egraf::DLDATA_CLIP_SET` | most functions of `egraf::DLDATA_CLIP_SET` are here |  | `N5egraf15DLDATA_CLIP_SETE` |
| `0x102870152` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for egraf::DLDATA_CLIP_RESTORE` | most functions of `egraf::DLDATA_CLIP_RESTORE` are here |  | `N5egraf19DLDATA_CLIP_RESTOREE` |
| `0x102870170` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for egraf::DLDATA_POLYLINE` | most functions of `egraf::DLDATA_POLYLINE` are here |  | `N5egraf15DLDATA_POLYLINEE` |
| `0x10287018a` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for egraf::DLDATA_POLYGON` | most functions of `egraf::DLDATA_POLYGON` are here |  | `N5egraf14DLDATA_POLYGONE` |
| `0x1028701a3` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for egraf::DLDATA_POLYCURVE` | most functions of `egraf::DLDATA_POLYCURVE` are here |  | `N5egraf16DLDATA_POLYCURVEE` |
| `0x1028701be` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for egraf::DLDATA_LINE` | most functions of `egraf::DLDATA_LINE` are here |  | `N5egraf11DLDATA_LINEE` |
| `0x1028701d4` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for egraf::DLDATA_DRAWPAPER` | most functions of `egraf::DLDATA_DRAWPAPER` are here |  | `N5egraf16DLDATA_DRAWPAPERE` |
| `0x1028701ef` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for egraf::DLDATA_MARKER_PAGE` | most functions of `egraf::DLDATA_MARKER_PAGE` are here |  | `N5egraf18DLDATA_MARKER_PAGEE` |
| `0x10287020c` | 37 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for egraf::DLDATA_MARKER_STAFF_SYSTEM` | most functions of `egraf::DLDATA_MARKER_STAFF_SYSTEM` are here |  | `N5egraf26DLDATA_MARKER_STAFF_SYSTEME` |
| `0x102870231` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for egraf::DLDATA_MARKER_MEAS` | most functions of `egraf::DLDATA_MARKER_MEAS` are here |  | `N5egraf18DLDATA_MARKER_MEASE` |
| `0x10287024e` | 34 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for egraf::DLDATA_MARKER_INST_MEAS` | most functions of `egraf::DLDATA_MARKER_INST_MEAS` are here |  | `N5egraf23DLDATA_MARKER_INST_MEASE` |
| `0x102870270` | 40 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for egraf::DLDATA_MARKER_INST_MEAS_LAYER` | lies between data placed in this file (other evidence, “most functions of `egraf::DLDATA_MARKER_INST_MEAS_LAYER` are here”, pointed to range 72) |  | `N5egraf29DLDATA_MARKER_INST_MEAS_LAYERE` |
| `0x102870298` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for egraf::DLDATA_MARKER_GUIDE` | lies between data placed in this file (other evidence, “most functions of `egraf::DLDATA_MARKER_GUIDE` are here”, pointed to range 72) |  | `N5egraf19DLDATA_MARKER_GUIDEE` |
| `0x1028702b6` | 33 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for egraf::DLDATA_PAGE_MARKER_END` | most functions of `egraf::DLDATA_PAGE_MARKER_END` are here |  | `N5egraf22DLDATA_PAGE_MARKER_ENDE` |
| `0x1028702d7` | 41 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for egraf::DLDATA_STAFF_SYSTEM_MARKER_END` | most functions of `egraf::DLDATA_STAFF_SYSTEM_MARKER_END` are here |  | `N5egraf30DLDATA_STAFF_SYSTEM_MARKER_ENDE` |
| `0x102870300` | 33 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for egraf::DLDATA_MEAS_MARKER_END` | most functions of `egraf::DLDATA_MEAS_MARKER_END` are here |  | `N5egraf22DLDATA_MEAS_MARKER_ENDE` |
| `0x102870321` | 38 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for egraf::DLDATA_INST_MEAS_MARKER_END` | most functions of `egraf::DLDATA_INST_MEAS_MARKER_END` are here |  | `N5egraf27DLDATA_INST_MEAS_MARKER_ENDE` |
| `0x102870347` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for egraf::DISPLIST` | most functions of `egraf::DISPLIST` are here |  | `N5egraf8DISPLISTE` |
| `0x102870359` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for IDrawOperationListener` | lies between data placed in this file (other evidence, “most functions of `IDrawOperationListener` are here”, pointed to range 635) |  | `22IDrawOperationListener` |
| `0x102870372` | 35 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<ePolyCurve::DRAW_OP>` | lies between data placed in this file (other evidence, “most functions of `FinVector<ePolyCurve::DRAW_OP>` are here”, pointed to range 66) |  | `9FinVectorIN10ePolyCurve7DRAW_OPEE` |
| `0x102870398` | 20 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<DPOINT>` | lies between data placed in this file (other evidence, “most functions of `FinVector<DPOINT>` are here”, pointed to range 66) |  | `9FinVectorI6DPOINTE` |
| `0x1028703ac` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FINLIST<egraf::DLDATAPTR>` | most functions of `FINLIST<egraf::DLDATAPTR>` are here |  | `7FINLISTIN5egraf9DLDATAPTREE` |
| `0x1028703c9` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FINLIST<egraf::ObjInfo>` | most functions of `FINLIST<egraf::ObjInfo>` are here |  | `7FINLISTIN5egraf7ObjInfoEE` |
| `0x1028703e4` | 34 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FINLIST<egraf::MeasMarkerIdx>` | most functions of `FINLIST<egraf::MeasMarkerIdx>` are here |  | `7FINLISTIN5egraf13MeasMarkerIdxEE` |
| `0x102870406` | 39 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FINLIST<egraf::StaffMeasMarkerIdx>` | most functions of `FINLIST<egraf::StaffMeasMarkerIdx>` are here |  | `7FINLISTIN5egraf18StaffMeasMarkerIdxEE` |
| `0x10287042d` | 44 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FINLIST<egraf::StaffMeasLayerMarkerIdx>` | most functions of `FINLIST<egraf::StaffMeasLayerMarkerIdx>` are here |  | `7FINLISTIN5egraf23StaffMeasLayerMarkerIdxEE` |
| `0x102870459` | 41 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FINLIST<egraf::StaffSystemMarkerIdx>` | most functions of `FINLIST<egraf::StaffSystemMarkerIdx>` are here |  | `7FINLISTIN5egraf20StaffSystemMarkerIdxEE` |
| `0x102870482` | 34 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FINLIST<egraf::PageMarkerIdx>` | most functions of `FINLIST<egraf::PageMarkerIdx>` are here |  | `7FINLISTIN5egraf13PageMarkerIdxEE` |
| `0x1028704a4` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FINLIST<egraf::ObjectIdx>` | most functions of `FINLIST<egraf::ObjectIdx>` are here |  | `7FINLISTIN5egraf9ObjectIdxEE` |
| `0x1028704f0` | 37 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::UploadPartsCheckController` | most functions of `fcdlg::UploadPartsCheckController` are here |  | `N5fcdlg26UploadPartsCheckControllerE` |
| `0x102870515` | 36 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::SharePartsCheckController` | most functions of `fcdlg::SharePartsCheckController` are here |  | `N5fcdlg25SharePartsCheckControllerE` |
| `0x102870539` | 47 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::UpdateDocPartsCheckNoShareController` | most functions of `fcdlg::UpdateDocPartsCheckNoShareController` are here |  | `N5fcdlg36UpdateDocPartsCheckNoShareControllerE` |
| `0x102870568` | 46 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::UpdateDocPartsCheckSharedController` | most functions of `fcdlg::UpdateDocPartsCheckSharedController` are here |  | `N5fcdlg35UpdateDocPartsCheckSharedControllerE` |
| `0x1028feba0` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::DISPLIST` | used by code in this file only | 2 functions (`egraf::DISPLIST::DISPLIST`, `egraf::DISPLIST::~DISPLIST`) | 1 group, 5 slots; see Classes |
| `0x1028febd8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::DLDATA_MARKER_OBJECT` | used by code in this file only | 2 functions (`egraf::DISPLIST::PlayObjectAtOffset`, `egraf::DISPLIST::ShouldProcessMarker`) | single base: `egraf::DLDATA` (public) |
| `0x1028febf0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::DLDATA_MARKER_END` | lies between data placed in this file (other evidence, “most functions of `egraf::DLDATA_MARKER_END` are here”, pointed to range 72) | 6 functions (`egraf::DISPLIST::IsMarkerObjectBoundsInClip`, `egraf::DISPLIST::PropagateBoundsToParents`, …) | single base: `egraf::DLDATA` (public) |
| `0x1028fec08` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::DLDATA_DRAWUSTRING` | virtual functions of `egraf::DLDATA_DRAWUSTRING` are in this file | 5 functions (`egraf::EGraphicsContextHard::EGCHHelper_SubStringWide`, `egraf::DLDATA_DRAWUSTRING::DLDATA_DRAWUSTRING`, …) | 1 group, 6 slots; see Classes |
| `0x1028fec48` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::DLDATA_POLYLINE` | virtual functions of `egraf::DLDATA_POLYLINE` are in this file | 5 functions (`egraf::EGraphicsContextHard::EGCH_PolyLine`, `egraf::DLDATA_POLYLINE::DLDATA_POLYLINE`, …) | 1 group, 6 slots; see Classes |
| `0x1028fec88` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::DLDATA_POLYGON` | virtual functions of `egraf::DLDATA_POLYGON` are in this file | 6 functions (`egraf::EGraphicsContextHard::EGCH_Polygon`, `egraf::EGraphicsContextHard::EGCH_RoundedPolygon`, …) | 1 group, 6 slots; see Classes |
| `0x1028fecc8` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::DLDATA_POLYCURVE` | virtual functions of `egraf::DLDATA_POLYCURVE` are in this file | 5 functions (`egraf::EGraphicsContextHard::EGCH_PolyCurve`, `egraf::DLDATA_POLYCURVE::DLDATA_POLYCURVE`, …) | 1 group, 6 slots; see Classes |
| `0x1028fed08` | 72 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::DLDATA_MARKER_OBJECT` | used by code in this file only | 3 functions (`egraf::DLDATA_MARKER_OBJECT::DLDATA_MARKER_OBJECT`, `egraf::OBJECT_MARKER_ADDER::OBJECT_MARKER_ADDER`, …) | 1 group, 7 slots; see Classes |
| `0x1028fed50` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::DLDATA_SETHARDISPS` | virtual functions of `egraf::DLDATA_SETHARDISPS` are in this file | 2 functions (`DrawFinViewGuts`, `egraf::DLDATA_SETHARDISPS::Clone`) | 1 group, 6 slots; see Classes |
| `0x1028fed90` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::DLDATA_SETHARDISPS` | most functions of `egraf::DLDATA_SETHARDISPS` are here |  | single base: `egraf::DLDATA` (public) |
| `0x1028feda8` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::DLDATA_DRAWSINGLECHAR` | virtual functions of `egraf::DLDATA_DRAWSINGLECHAR` are in this file | 5 functions (`egraf::EGraphicsContextHardCG::EGCH_SingleChar`, `egraf::DLDATA_DRAWSINGLECHAR::DLDATA_DRAWSINGLECHAR`, …) | 1 group, 6 slots; see Classes |
| `0x1028fede8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::DLDATA_DRAWSINGLECHAR` | most functions of `egraf::DLDATA_DRAWSINGLECHAR` are here |  | single base: `egraf::DLDATA` (public) |
| `0x1028fee00` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::DLDATA_DRAWCHAR` | virtual functions of `egraf::DLDATA_DRAWCHAR` are in this file | 6 functions (`egraf::EGraphicsContextHard::EGCH_Char`, `egraf::EGraphicsContextHard::EGCH_CharRotated`, …) | 1 group, 6 slots; see Classes |
| `0x1028fee40` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::DLDATA_DRAWCHAR` | most functions of `egraf::DLDATA_DRAWCHAR` are here |  | single base: `egraf::DLDATA` (public) |
| `0x1028fee58` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::DLDATA_BEAM` | virtual functions of `egraf::DLDATA_BEAM` are in this file | 2 functions (`egraf::EGraphicsContextHard::EGCH_Beam`, `egraf::DLDATA_BEAM::DLDATA_BEAM`) | 1 group, 6 slots; see Classes |
| `0x1028fee98` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::DLDATA_BEAM` | most functions of `egraf::DLDATA_BEAM` are here |  | single base: `egraf::DLDATA` (public) |
| `0x1028feeb0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::DLDATA_DRAWUSTRING` | most functions of `egraf::DLDATA_DRAWUSTRING` are here |  | single base: `egraf::DLDATA` (public) |
| `0x1028feec8` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::DLDATA_ELLIPSE` | virtual functions of `egraf::DLDATA_ELLIPSE` are in this file | 2 functions (`egraf::EGraphicsContextHard::EGCH_Ellipse`, `egraf::DLDATA_ELLIPSE::DLDATA_ELLIPSE`) | 1 group, 6 slots; see Classes |
| `0x1028fef08` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::DLDATA_ELLIPSE` | most functions of `egraf::DLDATA_ELLIPSE` are here |  | single base: `egraf::DLDATA` (public) |
| `0x1028fef20` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::DLDATA_RECTANGLE` | virtual functions of `egraf::DLDATA_RECTANGLE` are in this file | 2 functions (`egraf::EGraphicsContextHard::EGCH_Rectangle`, `egraf::DLDATA_RECTANGLE::DLDATA_RECTANGLE`) | 1 group, 6 slots; see Classes |
| `0x1028fef60` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::DLDATA_RECTANGLE` | most functions of `egraf::DLDATA_RECTANGLE` are here |  | single base: `egraf::DLDATA` (public) |
| `0x1028fef78` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::DLDATA_SCALE_XY` | virtual functions of `egraf::DLDATA_SCALE_XY` are in this file | 2 functions (`egraf::GScaling::SetEnigmaScalingXY_Double`, `egraf::DLDATA_SCALE_XY::Clone`) | 1 group, 6 slots; see Classes |
| `0x1028fefb8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::DLDATA_SCALE_XY` | most functions of `egraf::DLDATA_SCALE_XY` are here |  | single base: `egraf::DLDATA` (public) |
| `0x1028fefd0` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::DLDATA_FONT_SCALING` | virtual functions of `egraf::DLDATA_FONT_SCALING` are in this file | 2 functions (`egraf::GScaling::SetFontScaling_Double`, `egraf::DLDATA_FONT_SCALING::Clone`) | 1 group, 6 slots; see Classes |
| `0x1028ff010` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::DLDATA_FONT_SCALING` | most functions of `egraf::DLDATA_FONT_SCALING` are here |  | single base: `egraf::DLDATA` (public) |
| `0x1028ff028` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::DLDATA_XGRAPHIC` | virtual functions of `egraf::DLDATA_XGRAPHIC` are in this file | 2 functions (`egraf::DLDATA_XGRAPHIC::DLDATA_XGRAPHIC`, `XGraphic::Draw`) | 1 group, 6 slots; see Classes |
| `0x1028ff068` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::DLDATA_XGRAPHIC` | most functions of `egraf::DLDATA_XGRAPHIC` are here |  | single base: `egraf::DLDATA` (public) |
| `0x1028ff080` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::DLDATA_ICON` | virtual functions of `egraf::DLDATA_ICON` are in this file | 2 functions (`egraf::EGraphicsContextHard::EGCH_DrawIcon`, `egraf::DLDATA_ICON::Clone`) | 1 group, 6 slots; see Classes |
| `0x1028ff0c0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::DLDATA_ICON` | most functions of `egraf::DLDATA_ICON` are here |  | single base: `egraf::DLDATA` (public) |
| `0x1028ff0d8` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::DLDATA_COLOR` | virtual functions of `egraf::DLDATA_COLOR` are in this file | 2 functions (`egraf::EGraphicsContextHard::EGCH_SetColor`, `egraf::DLDATA_COLOR::Clone`) | 1 group, 6 slots; see Classes |
| `0x1028ff118` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::DLDATA_COLOR` | most functions of `egraf::DLDATA_COLOR` are here |  | single base: `egraf::DLDATA` (public) |
| `0x1028ff130` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::DLDATA_CURVETO` | virtual functions of `egraf::DLDATA_CURVETO` are in this file | 3 functions (`egraf::EGraphicsContextHardNull::EGCH_CurveTo`, `egraf::EGraphicsContextHardCG::EGCH_CurveTo`, …) | 1 group, 6 slots; see Classes |
| `0x1028ff170` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::DLDATA_CURVETO` | most functions of `egraf::DLDATA_CURVETO` are here |  | single base: `egraf::DLDATA` (public) |
| `0x1028ff188` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::DLDATA_BEZIER` | virtual functions of `egraf::DLDATA_BEZIER` are in this file | 3 functions (`egraf::EGraphicsContextHardNull::EGCH_Bezier`, `egraf::EGraphicsContextHardCG::EGCH_Bezier`, …) | 1 group, 6 slots; see Classes |
| `0x1028ff1c8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::DLDATA_BEZIER` | most functions of `egraf::DLDATA_BEZIER` are here |  | single base: `egraf::DLDATA` (public) |
| `0x1028ff1e0` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::DLDATA_SLUR` | virtual functions of `egraf::DLDATA_SLUR` are in this file | 2 functions (`egraf::DLDATA_SLUR::DLDATA_SLUR`, `egraf::DLDATA_SLUR::DLDATA_SLUR`) | 1 group, 6 slots; see Classes |
| `0x1028ff220` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::DLDATA_SLUR` | most functions of `egraf::DLDATA_SLUR` are here |  | single base: `egraf::DLDATA` (public) |
| `0x1028ff238` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::DLDATA_CLIP_SET` | virtual functions of `egraf::DLDATA_CLIP_SET` are in this file | 2 functions (`egraf::EGraphicsContextHardCG::EGCH_SetClip`, `egraf::DLDATA_CLIP_SET::Clone`) | 1 group, 6 slots; see Classes |
| `0x1028ff278` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::DLDATA_CLIP_SET` | most functions of `egraf::DLDATA_CLIP_SET` are here |  | single base: `egraf::DLDATA` (public) |
| `0x1028ff290` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::DLDATA_CLIP_RESTORE` | virtual functions of `egraf::DLDATA_CLIP_RESTORE` are in this file | 2 functions (`egraf::EGraphicsContextHardCG::EGCH_RestoreClip`, `egraf::DLDATA_CLIP_RESTORE::Clone`) | 1 group, 6 slots; see Classes |
| `0x1028ff2d0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::DLDATA_CLIP_RESTORE` | most functions of `egraf::DLDATA_CLIP_RESTORE` are here |  | single base: `egraf::DLDATA` (public) |
| `0x1028ff2e8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::DLDATA_POLYLINE` | most functions of `egraf::DLDATA_POLYLINE` are here |  | single base: `egraf::DLDATA` (public) |
| `0x1028ff300` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::DLDATA_POLYGON` | most functions of `egraf::DLDATA_POLYGON` are here |  | single base: `egraf::DLDATA` (public) |
| `0x1028ff318` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::DLDATA_POLYCURVE` | most functions of `egraf::DLDATA_POLYCURVE` are here |  | single base: `egraf::DLDATA` (public) |
| `0x1028ff330` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::DLDATA_LINE` | virtual functions of `egraf::DLDATA_LINE` are in this file | 3 functions (`egraf::EGraphicsContextHard::EGCH_Line`, `egraf::EGraphicsContextHard::EGCH_VerticalLine`, …) | 1 group, 6 slots; see Classes |
| `0x1028ff370` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::DLDATA_LINE` | most functions of `egraf::DLDATA_LINE` are here |  | single base: `egraf::DLDATA` (public) |
| `0x1028ff388` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::DLDATA_DRAWPAPER` | virtual functions of `egraf::DLDATA_DRAWPAPER` are in this file | 2 functions (`egraf::EGraphicsContextHard::EGCH_DrawPaper`, `egraf::DLDATA_DRAWPAPER::Clone`) | 1 group, 6 slots; see Classes |
| `0x1028ff3c8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::DLDATA_DRAWPAPER` | most functions of `egraf::DLDATA_DRAWPAPER` are here |  | single base: `egraf::DLDATA` (public) |
| `0x1028ff3e0` | 72 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::DLDATA_MARKER_PAGE` | used by code in this file only | 2 functions (`egraf::PAGE_MARKER_ADDER::PAGE_MARKER_ADDER`, `egraf::DLDATA_MARKER_PAGE::Clone`) | 1 group, 7 slots; see Classes |
| `0x1028ff428` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::DLDATA_MARKER_PAGE` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 563) | 1 function (`egraf::DISPLIST_MOCK::ShouldProcessMarker`) | single base: `egraf::DLDATA_MARKER_OBJECT` (public) |
| `0x1028ff440` | 72 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::DLDATA_MARKER_STAFF_SYSTEM` | used by code in this file only | 2 functions (`egraf::STAFF_SYSTEM_MARKER_ADDER::STAFF_SYSTEM_MARKER_ADDER`, `egraf::DLDATA_MARKER_STAFF_SYSTEM::Clone`) | 1 group, 7 slots; see Classes |
| `0x1028ff488` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::DLDATA_MARKER_STAFF_SYSTEM` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 563) | 1 function (`egraf::DISPLIST_MOCK::ShouldProcessMarker`) | single base: `egraf::DLDATA_MARKER_OBJECT` (public) |
| `0x1028ff4a0` | 72 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::DLDATA_MARKER_MEAS` | used by code in this file only | 2 functions (`egraf::MEAS_MARKER_ADDER::MEAS_MARKER_ADDER`, `egraf::DLDATA_MARKER_MEAS::Clone`) | 1 group, 7 slots; see Classes |
| `0x1028ff4e8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::DLDATA_MARKER_MEAS` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 563) | 1 function (`egraf::DISPLIST_MOCK::ShouldProcessMarker`) | single base: `egraf::DLDATA_MARKER_OBJECT` (public) |
| `0x1028ff500` | 72 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::DLDATA_MARKER_INST_MEAS` | used by code in this file only | 2 functions (`egraf::INST_MEAS_MARKER_ADDER::INST_MEAS_MARKER_ADDER`, `egraf::DLDATA_MARKER_INST_MEAS::Clone`) | 1 group, 7 slots; see Classes |
| `0x1028ff548` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::DLDATA_MARKER_INST_MEAS` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 563) | 1 function (`egraf::DISPLIST_MOCK::ShouldProcessMarker`) | single base: `egraf::DLDATA_MARKER_OBJECT` (public) |
| `0x1028ff560` | 72 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::DLDATA_MARKER_INST_MEAS_LAYER` | used by code in this file only | 2 functions (`egraf::INST_MEAS_LAYER_MARKER_ADDER::INST_MEAS_LAYER_MARKER_ADDER`, `egraf::DLDATA_MARKER_INST_MEAS_LAYER::Clone`) | 1 group, 7 slots; see Classes |
| `0x1028ff5a8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::DLDATA_MARKER_INST_MEAS_LAYER` | lies between data placed in this file (other evidence, “most functions of `egraf::DLDATA_MARKER_INST_MEAS_LAYER` are here”, pointed to range 72) |  | single base: `egraf::DLDATA_MARKER_OBJECT` (public) |
| `0x1028ff5c0` | 72 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::DLDATA_MARKER_GUIDE` | used by code in this file only | 2 functions (`egraf::GUIDE_MARKER_ADDER::GUIDE_MARKER_ADDER`, `egraf::DLDATA_MARKER_GUIDE::Clone`) | 1 group, 7 slots; see Classes |
| `0x1028ff608` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::DLDATA_MARKER_GUIDE` | lies between data placed in this file (other evidence, “most functions of `egraf::DLDATA_MARKER_GUIDE` are here”, pointed to range 72) |  | single base: `egraf::DLDATA_MARKER_OBJECT` (public) |
| `0x1028ff620` | 80 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::DLDATA_MARKER_END` | virtual functions of `egraf::DLDATA_MARKER_END` are in this file | 4 functions (`egraf::GUIDE_MARKER_ADDER::~GUIDE_MARKER_ADDER`, `egraf::DLDATA_MARKER_END::Clone`, …) | 1 group, 8 slots; see Classes |
| `0x1028ff670` | 80 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::DLDATA_PAGE_MARKER_END` | virtual functions of `egraf::DLDATA_PAGE_MARKER_END` are in this file | 2 functions (`egraf::DLDATA_PAGE_MARKER_END::Clone`, `egraf::PAGE_MARKER_ADDER::~PAGE_MARKER_ADDER`) | 1 group, 8 slots; see Classes |
| `0x1028ff6c0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::DLDATA_PAGE_MARKER_END` | most functions of `egraf::DLDATA_PAGE_MARKER_END` are here |  | single base: `egraf::DLDATA_MARKER_END` (public) |
| `0x1028ff6d8` | 80 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::DLDATA_STAFF_SYSTEM_MARKER_END` | virtual functions of `egraf::DLDATA_STAFF_SYSTEM_MARKER_END` are in this file | 2 functions (`egraf::DLDATA_STAFF_SYSTEM_MARKER_END::Clone`, `egraf::STAFF_SYSTEM_MARKER_ADDER::~STAFF_SYSTEM_MARKER_ADDER`) | 1 group, 8 slots; see Classes |
| `0x1028ff728` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::DLDATA_STAFF_SYSTEM_MARKER_END` | most functions of `egraf::DLDATA_STAFF_SYSTEM_MARKER_END` are here |  | single base: `egraf::DLDATA_MARKER_END` (public) |
| `0x1028ff740` | 80 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::DLDATA_MEAS_MARKER_END` | virtual functions of `egraf::DLDATA_MEAS_MARKER_END` are in this file | 2 functions (`egraf::DLDATA_MEAS_MARKER_END::Clone`, `egraf::MEAS_MARKER_ADDER::~MEAS_MARKER_ADDER`) | 1 group, 8 slots; see Classes |
| `0x1028ff790` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::DLDATA_MEAS_MARKER_END` | most functions of `egraf::DLDATA_MEAS_MARKER_END` are here |  | single base: `egraf::DLDATA_MARKER_END` (public) |
| `0x1028ff7a8` | 80 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::DLDATA_INST_MEAS_MARKER_END` | virtual functions of `egraf::DLDATA_INST_MEAS_MARKER_END` are in this file | 2 functions (`egraf::DLDATA_INST_MEAS_MARKER_END::Clone`, `egraf::INST_MEAS_MARKER_ADDER::~INST_MEAS_MARKER_ADDER`) | 1 group, 8 slots; see Classes |
| `0x1028ff7f8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::DLDATA_INST_MEAS_MARKER_END` | most functions of `egraf::DLDATA_INST_MEAS_MARKER_END` are here |  | single base: `egraf::DLDATA_MARKER_END` (public) |
| `0x1028ff810` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for IDrawOperationListener` | lies between data placed in this file (other evidence, “most functions of `IDrawOperationListener` are here”, pointed to range 635) |  | no base |
| `0x1028ff820` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::DISPLIST` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 563) | 9 functions (`FinaleTestUpdateFunctionsOnlyRendersAffectedPageTest::run`, `FinaleTestUpdateMusicTrackerTest::run`, …) | single base: `IDrawOperationListener` (public) |
| `0x1028ff838` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for IDrawOperationListener` | used by code in this file only | 1 function (`egraf::DISPLIST::~DISPLIST`) | 1 group, 4 slots; see Classes |
| `0x1028ff868` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FINLIST<egraf::DLDATAPTR>` | used by code in this file only | 2 functions (`egraf::DISPLIST::DISPLIST`, `FINLIST<egraf::DLDATAPTR>::~FINLIST`) | 1 group, 4 slots; see Classes |
| `0x1028ff898` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FINLIST<egraf::DLDATAPTR>` | most functions of `FINLIST<egraf::DLDATAPTR>` are here |  | single base: `FINLIST_BASE` (public) |
| `0x1028ff8b0` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FINLIST<egraf::ObjInfo>` | used by code in this file only | 2 functions (`egraf::DISPLIST::DISPLIST`, `FINLIST<egraf::ObjInfo>::~FINLIST`) | 1 group, 4 slots; see Classes |
| `0x1028ff8e0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FINLIST<egraf::ObjInfo>` | most functions of `FINLIST<egraf::ObjInfo>` are here |  | single base: `FINLIST_BASE` (public) |
| `0x1028ff8f8` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FINLIST<egraf::MeasMarkerIdx>` | used by code in this file only | 2 functions (`egraf::DISPLIST::DISPLIST`, `FINLIST<egraf::MeasMarkerIdx>::~FINLIST`) | 1 group, 4 slots; see Classes |
| `0x1028ff928` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FINLIST<egraf::MeasMarkerIdx>` | most functions of `FINLIST<egraf::MeasMarkerIdx>` are here |  | single base: `FINLIST_BASE` (public) |
| `0x1028ff940` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FINLIST<egraf::StaffMeasMarkerIdx>` | used by code in this file only | 2 functions (`egraf::DISPLIST::DISPLIST`, `FINLIST<egraf::StaffMeasMarkerIdx>::~FINLIST`) | 1 group, 4 slots; see Classes |
| `0x1028ff970` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FINLIST<egraf::StaffMeasMarkerIdx>` | most functions of `FINLIST<egraf::StaffMeasMarkerIdx>` are here |  | single base: `FINLIST_BASE` (public) |
| `0x1028ff988` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FINLIST<egraf::StaffMeasLayerMarkerIdx>` | used by code in this file only | 2 functions (`egraf::DISPLIST::DISPLIST`, `FINLIST<egraf::StaffMeasLayerMarkerIdx>::~FINLIST`) | 1 group, 4 slots; see Classes |
| `0x1028ff9b8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FINLIST<egraf::StaffMeasLayerMarkerIdx>` | most functions of `FINLIST<egraf::StaffMeasLayerMarkerIdx>` are here |  | single base: `FINLIST_BASE` (public) |
| `0x1028ff9d0` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FINLIST<egraf::StaffSystemMarkerIdx>` | used by code in this file only | 2 functions (`egraf::DISPLIST::DISPLIST`, `FINLIST<egraf::StaffSystemMarkerIdx>::~FINLIST`) | 1 group, 4 slots; see Classes |
| `0x1028ffa00` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FINLIST<egraf::StaffSystemMarkerIdx>` | most functions of `FINLIST<egraf::StaffSystemMarkerIdx>` are here |  | single base: `FINLIST_BASE` (public) |
| `0x1028ffa18` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FINLIST<egraf::PageMarkerIdx>` | used by code in this file only | 2 functions (`egraf::DISPLIST::DISPLIST`, `FINLIST<egraf::PageMarkerIdx>::~FINLIST`) | 1 group, 4 slots; see Classes |
| `0x1028ffa48` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FINLIST<egraf::PageMarkerIdx>` | most functions of `FINLIST<egraf::PageMarkerIdx>` are here |  | single base: `FINLIST_BASE` (public) |
| `0x1028ffa60` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FINLIST<egraf::ObjectIdx>` | used by code in this file only | 2 functions (`egraf::DISPLIST::DISPLIST`, `FINLIST<egraf::ObjectIdx>::~FINLIST`) | 1 group, 4 slots; see Classes |
| `0x1028ffa90` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FINLIST<egraf::ObjectIdx>` | most functions of `FINLIST<egraf::ObjectIdx>` are here |  | single base: `FINLIST_BASE` (public) |
| `0x1028ffbb8` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::UploadPartsCheckController` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 312) | 1 function (`fcdlg::MusicSharingDialog::CreateControllerForPage`) | 1 group, 4 slots; see Classes |
| `0x1028ffbe8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::UploadPartsCheckController` | most functions of `fcdlg::UploadPartsCheckController` are here |  | single base: `fcdlg::PartsCheckControllerBase` (public) |
| `0x1028ffc00` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::SharePartsCheckController` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 312) | 1 function (`fcdlg::MusicSharingDialog::CreateControllerForPage`) | 1 group, 4 slots; see Classes |
| `0x1028ffc30` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::SharePartsCheckController` | most functions of `fcdlg::SharePartsCheckController` are here |  | single base: `fcdlg::PartsCheckControllerBase` (public) |
| `0x1028ffc48` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::UpdateDocPartsCheckNoShareController` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 312) | 1 function (`fcdlg::MusicSharingDialog::CreateControllerForPage`) | 1 group, 4 slots; see Classes |
| `0x1028ffc78` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::UpdateDocPartsCheckNoShareController` | most functions of `fcdlg::UpdateDocPartsCheckNoShareController` are here |  | single base: `fcdlg::PartsCheckControllerBase` (public) |
| `0x1028ffc90` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::UpdateDocPartsCheckSharedController` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 312) | 1 function (`fcdlg::MusicSharingDialog::CreateControllerForPage`) | 1 group, 4 slots; see Classes |
| `0x1028ffcc0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::UpdateDocPartsCheckSharedController` | most functions of `fcdlg::UpdateDocPartsCheckSharedController` are here |  | single base: `fcdlg::PartsCheckControllerBase` (public) |
| `0x102959708` | ≤ 16 | `__DATA,__data` | function-local static | hidden | `egraf::DLDATA_MARKER_END::GetBounds() const::emptyBounds` | static in `egraf::DLDATA_MARKER_END::GetBounds() const` | 1 function (`egraf::DLDATA_MARKER_END::GetBounds`): write 16 at +0x0 |  |
| `0x102959718` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for egraf::DLDATA_MARKER_END::GetBounds() const::emptyBounds` | static in `egraf::DLDATA_MARKER_END::GetBounds() const` | 1 function (`egraf::DLDATA_MARKER_END::GetBounds`) |  |
| `0x102959720` | ≤ 8 | `__DATA,__data` | function-local static | hidden | `FINLIST<egraf::MeasMarkerIdx>::operator[](int) const::dummy` | static in `FINLIST<egraf::MeasMarkerIdx>::operator[](int) const` | 1 function (`FINLIST<egraf::MeasMarkerIdx>::operator[]`): write 2 at +0x0; write 8 at +0x0; write 4 at +0x4 |  |
| `0x102959728` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FINLIST<egraf::MeasMarkerIdx>::operator[](int) const::dummy` | static in `FINLIST<egraf::MeasMarkerIdx>::operator[](int) const` | 1 function (`FINLIST<egraf::MeasMarkerIdx>::operator[]`) |  |
| `0x102959730` | ≤ 8 | `__DATA,__data` | function-local static | hidden | `FINLIST<egraf::StaffMeasMarkerIdx>::operator[](int) const::dummy` | static in `FINLIST<egraf::StaffMeasMarkerIdx>::operator[](int) const` | 1 function (`FINLIST<egraf::StaffMeasMarkerIdx>::operator[]`): write 8 at +0x0 |  |
| `0x102959738` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FINLIST<egraf::StaffMeasMarkerIdx>::operator[](int) const::dummy` | static in `FINLIST<egraf::StaffMeasMarkerIdx>::operator[](int) const` | 1 function (`FINLIST<egraf::StaffMeasMarkerIdx>::operator[]`) |  |
| `0x102959740` | ≤ 8 | `__DATA,__data` | function-local static | hidden | `FINLIST<egraf::StaffSystemMarkerIdx>::operator[](int) const::dummy` | static in `FINLIST<egraf::StaffSystemMarkerIdx>::operator[](int) const` | 1 function (`FINLIST<egraf::StaffSystemMarkerIdx>::operator[]`): write 2 at +0x0; write 8 at +0x0; write 4 at +0x4 |  |
| `0x102959748` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FINLIST<egraf::StaffSystemMarkerIdx>::operator[](int) const::dummy` | static in `FINLIST<egraf::StaffSystemMarkerIdx>::operator[](int) const` | 1 function (`FINLIST<egraf::StaffSystemMarkerIdx>::operator[]`) |  |
| `0x102959750` | ≤ 8 | `__DATA,__data` | function-local static | hidden | `FINLIST<egraf::PageMarkerIdx>::operator[](int) const::dummy` | static in `FINLIST<egraf::PageMarkerIdx>::operator[](int) const` | 1 function (`FINLIST<egraf::PageMarkerIdx>::operator[]`): write 2 at +0x0; write 8 at +0x0; write 4 at +0x4 |  |
| `0x102959758` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FINLIST<egraf::PageMarkerIdx>::operator[](int) const::dummy` | static in `FINLIST<egraf::PageMarkerIdx>::operator[](int) const` | 1 function (`FINLIST<egraf::PageMarkerIdx>::operator[]`) |  |
| `0x102959760` | ≤ 8 | `__DATA,__data` | function-local static | hidden | `FINLIST<unsigned short>::operator[](int) const::dummy` | used by code in this file only | 1 function (`egraf::DLDATA_DRAWUSTRING::LogDispListInfo`): write 2 at +0x0 |  |
| `0x102b8e830` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `egraf::LogIndentDepth` | used only by code in this file | 13 functions (`egraf::DLDATA::LogHeader`, `egraf::DLDATA_MARKER_OBJECT::LogDispListInfo`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102b8e834` | ≤ 1 | `__DATA,__bss` | qualified variable | file-local | `egraf::g_logDisplayList` | used only by code in this file | 4 functions (`egraf::DISPLIST::PlayDisplayList`, `egraf::GetLogDisplayList`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b8e835` | ≤ 3 | `__DATA,__bss` | qualified variable | file-local | `egraf::g_displayListDebugDrawMode` | used only by code in this file | 3 functions (`egraf::DISPLIST::PlayDisplayList`, `egraf::GetDisplayListDebugDrawMode`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b8e838` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `egraf::GetDisplayListDebugDrawModeColor()::callCount` | used only by code in this file | 1 function (`egraf::DISPLIST::PlayDisplayList`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102b8e840` | ≤ 16 | `__DATA,__bss` | function-local static | file-local | `egraf::GetDisplayListDebugDrawModeColor()::fadedColors` | used only by code in this file | 1 function (`egraf::DISPLIST::PlayDisplayList`): write 16 at +0x0 | zero-filled |
| `0x102b8e850` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for egraf::GetDisplayListDebugDrawModeColor()::fadedColors` | used only by code in this file | 1 function (`egraf::DISPLIST::PlayDisplayList`) | zero-filled |
| `0x102b8e858` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e868` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e878` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e888` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e898` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e8a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e8b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e8c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e8d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e8e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e8f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e908` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e918` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e928` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e938` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e948` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e958` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e968` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e978` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e988` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e998` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLROTS.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b8e9a8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PLROTS.CPP`) | zero-filled |
| `0x102b8e9c0` | ≤ 24 | `__DATA,__bss` | qualified variable | file-local | `eplay::PlayCursor` | used only by code in this file | 6 functions (`eplay::EnablePlayCursor`, `eplay::DisablePlayCursor`, …): write 2 at +0x0; write 1 at +0x1; read 8 at +0x8; write 8 at +0x8; read 2 at +0x10; write 8 at +0x10 | zero-filled |
| `0x102bc4980` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `egraf::DISPLIST::pCurrentRecordingList` | used by code in this file only | 3 functions (`egraf::DISPLIST::StartRecording`, `egraf::DISPLIST::StopRecording`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc4988` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `egraf::DisplayListBreaker` | used by code in this file only | 4 functions (`egraf::DISPLIST::StartRecording`, `egraf::DISPLIST::ResumeRecording`, …): read 1 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `egraf::DISPLIST`

Vtable `0x1028feba0`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `IDrawOperationListener` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `egraf::DISPLIST::~DISPLIST()` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 1 | function `egraf::DISPLIST::~DISPLIST()` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 2 | function `egraf::DISPLIST::onNotifyAddItem(egraf::DLDATA const&)` | [563](563-EESEARCH.CPP.md) |
| 0 (0) | 3 | function `egraf::DISPLIST::onNotifyReplaceItem(egraf::DLDATA const&, EOBJID)` | [563](563-EESEARCH.CPP.md) |
| 0 (0) | 4 | function `egraf::DISPLIST::ShouldProcessMarker(PlayDisplayListContext const&, egraf::DLDATA const*, egraf::DLDATAPTR const*, int) const` | [460](460-PLROTS.CPP.md) |

</details>
### `egraf::DLDATA_DRAWUSTRING`

Vtable `0x1028fec08`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `egraf::DLDATA` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `egraf::DLDATA_DRAWUSTRING::~DLDATA_DRAWUSTRING()` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 1 | function `egraf::DLDATA_DRAWUSTRING::~DLDATA_DRAWUSTRING()` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 2 | function `egraf::DLDATA_DRAWUSTRING::Clone() const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 3 | function `egraf::DLDATA_DRAWUSTRING::PlayObject(egraf::EGraphicsContextHard&) const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 4 | function `egraf::DLDATA_DRAWUSTRING::OffsetObject(double, double)` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 5 | function `egraf::DLDATA_DRAWUSTRING::LogDispListInfo(int) const` | [460](460-PLROTS.CPP.md) |

</details>
### `egraf::DLDATA_POLYLINE`

Vtable `0x1028fec48`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `egraf::DLDATA` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `egraf::DLDATA_POLYLINE::~DLDATA_POLYLINE()` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 1 | function `egraf::DLDATA_POLYLINE::~DLDATA_POLYLINE()` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 2 | function `egraf::DLDATA_POLYLINE::Clone() const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 3 | function `egraf::DLDATA_POLYLINE::PlayObject(egraf::EGraphicsContextHard&) const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 4 | function `egraf::DLDATA_POLYLINE::OffsetObject(double, double)` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 5 | function `egraf::DLDATA_POLYLINE::LogDispListInfo(int) const` | [460](460-PLROTS.CPP.md) |

</details>
### `egraf::DLDATA_POLYGON`

Vtable `0x1028fec88`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `egraf::DLDATA` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `egraf::DLDATA_POLYGON::~DLDATA_POLYGON()` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 1 | function `egraf::DLDATA_POLYGON::~DLDATA_POLYGON()` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 2 | function `egraf::DLDATA_POLYGON::Clone() const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 3 | function `egraf::DLDATA_POLYGON::PlayObject(egraf::EGraphicsContextHard&) const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 4 | function `egraf::DLDATA_POLYGON::OffsetObject(double, double)` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 5 | function `egraf::DLDATA_POLYGON::LogDispListInfo(int) const` | [460](460-PLROTS.CPP.md) |

</details>
### `egraf::DLDATA_POLYCURVE`

Vtable `0x1028fecc8`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `egraf::DLDATA` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `egraf::DLDATA_POLYCURVE::~DLDATA_POLYCURVE()` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 1 | function `egraf::DLDATA_POLYCURVE::~DLDATA_POLYCURVE()` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 2 | function `egraf::DLDATA_POLYCURVE::Clone() const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 3 | function `egraf::DLDATA_POLYCURVE::PlayObject(egraf::EGraphicsContextHard&) const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 4 | function `egraf::DLDATA_POLYCURVE::OffsetObject(double, double)` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 5 | function `egraf::DLDATA_POLYCURVE::LogDispListInfo(int) const` | [460](460-PLROTS.CPP.md) |

</details>
### `egraf::DLDATA_MARKER_OBJECT`

Vtable `0x1028fed08`, 72 bytes, 1 group(s), 7 slot(s). Typeinfo: single base: `egraf::DLDATA` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `egraf::DLDATA_MARKER_OBJECT::Clone() const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 3 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 5 | function `egraf::DLDATA_MARKER_OBJECT::LogDispListInfo(int) const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 6 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |

</details>
### `egraf::DLDATA_SETHARDISPS`

Vtable `0x1028fed50`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `egraf::DLDATA` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `egraf::DLDATA_SETHARDISPS::Clone() const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 3 | function `egraf::DLDATA_SETHARDISPS::PlayObject(egraf::EGraphicsContextHard&) const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 4 | function `egraf::DLDATA_SETHARDISPS::OffsetObject(double, double)` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 5 | function `egraf::DLDATA_SETHARDISPS::LogDispListInfo(int) const` | [460](460-PLROTS.CPP.md) |

</details>
### `egraf::DLDATA_DRAWSINGLECHAR`

Vtable `0x1028feda8`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `egraf::DLDATA` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `egraf::DLDATA_DRAWSINGLECHAR::~DLDATA_DRAWSINGLECHAR()` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 1 | function `egraf::DLDATA_DRAWSINGLECHAR::~DLDATA_DRAWSINGLECHAR()` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 2 | function `egraf::DLDATA_DRAWSINGLECHAR::Clone() const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 3 | function `egraf::DLDATA_DRAWSINGLECHAR::PlayObject(egraf::EGraphicsContextHard&) const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 4 | function `egraf::DLDATA_DRAWSINGLECHAR::OffsetObject(double, double)` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 5 | function `egraf::DLDATA_DRAWSINGLECHAR::LogDispListInfo(int) const` | [460](460-PLROTS.CPP.md) |

</details>
### `egraf::DLDATA_DRAWCHAR`

Vtable `0x1028fee00`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `egraf::DLDATA` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `egraf::DLDATA_DRAWCHAR::~DLDATA_DRAWCHAR()` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 1 | function `egraf::DLDATA_DRAWCHAR::~DLDATA_DRAWCHAR()` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 2 | function `egraf::DLDATA_DRAWCHAR::Clone() const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 3 | function `egraf::DLDATA_DRAWCHAR::PlayObject(egraf::EGraphicsContextHard&) const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 4 | function `egraf::DLDATA_DRAWCHAR::OffsetObject(double, double)` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 5 | function `egraf::DLDATA_DRAWCHAR::LogDispListInfo(int) const` | [460](460-PLROTS.CPP.md) |

</details>
### `egraf::DLDATA_BEAM`

Vtable `0x1028fee58`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `egraf::DLDATA` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `egraf::DLDATA_BEAM::Clone() const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 3 | function `egraf::DLDATA_BEAM::PlayObject(egraf::EGraphicsContextHard&) const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 4 | function `egraf::DLDATA_BEAM::OffsetObject(double, double)` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 5 | function `egraf::DLDATA_BEAM::LogDispListInfo(int) const` | [460](460-PLROTS.CPP.md) |

</details>
### `egraf::DLDATA_ELLIPSE`

Vtable `0x1028feec8`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `egraf::DLDATA` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `egraf::DLDATA_ELLIPSE::Clone() const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 3 | function `egraf::DLDATA_ELLIPSE::PlayObject(egraf::EGraphicsContextHard&) const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 4 | function `egraf::DLDATA_ELLIPSE::OffsetObject(double, double)` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 5 | function `egraf::DLDATA_ELLIPSE::LogDispListInfo(int) const` | [460](460-PLROTS.CPP.md) |

</details>
### `egraf::DLDATA_RECTANGLE`

Vtable `0x1028fef20`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `egraf::DLDATA` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `egraf::DLDATA_RECTANGLE::Clone() const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 3 | function `egraf::DLDATA_RECTANGLE::PlayObject(egraf::EGraphicsContextHard&) const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 4 | function `egraf::DLDATA_RECTANGLE::OffsetObject(double, double)` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 5 | function `egraf::DLDATA_RECTANGLE::LogDispListInfo(int) const` | [460](460-PLROTS.CPP.md) |

</details>
### `egraf::DLDATA_SCALE_XY`

Vtable `0x1028fef78`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `egraf::DLDATA` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `egraf::DLDATA_SCALE_XY::Clone() const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 3 | function `egraf::DLDATA_SCALE_XY::PlayObject(egraf::EGraphicsContextHard&) const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 4 | function `egraf::DLDATA_SCALE_XY::OffsetObject(double, double)` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 5 | function `egraf::DLDATA_SCALE_XY::LogDispListInfo(int) const` | [460](460-PLROTS.CPP.md) |

</details>
### `egraf::DLDATA_FONT_SCALING`

Vtable `0x1028fefd0`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `egraf::DLDATA` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `egraf::DLDATA_FONT_SCALING::Clone() const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 3 | function `egraf::DLDATA_FONT_SCALING::PlayObject(egraf::EGraphicsContextHard&) const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 4 | function `egraf::DLDATA_FONT_SCALING::OffsetObject(double, double)` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 5 | function `egraf::DLDATA_FONT_SCALING::LogDispListInfo(int) const` | [460](460-PLROTS.CPP.md) |

</details>
### `egraf::DLDATA_XGRAPHIC`

Vtable `0x1028ff028`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `egraf::DLDATA` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `egraf::DLDATA_XGRAPHIC::Clone() const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 3 | function `egraf::DLDATA_XGRAPHIC::PlayObject(egraf::EGraphicsContextHard&) const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 4 | function `egraf::DLDATA_XGRAPHIC::OffsetObject(double, double)` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 5 | function `egraf::DLDATA_XGRAPHIC::LogDispListInfo(int) const` | [460](460-PLROTS.CPP.md) |

</details>
### `egraf::DLDATA_ICON`

Vtable `0x1028ff080`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `egraf::DLDATA` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `egraf::DLDATA_ICON::Clone() const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 3 | function `egraf::DLDATA_ICON::PlayObject(egraf::EGraphicsContextHard&) const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 4 | function `egraf::DLDATA_ICON::OffsetObject(double, double)` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 5 | function `egraf::DLDATA_ICON::LogDispListInfo(int) const` | [460](460-PLROTS.CPP.md) |

</details>
### `egraf::DLDATA_COLOR`

Vtable `0x1028ff0d8`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `egraf::DLDATA` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `egraf::DLDATA_COLOR::Clone() const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 3 | function `egraf::DLDATA_COLOR::PlayObject(egraf::EGraphicsContextHard&) const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 4 | function `egraf::DLDATA_COLOR::OffsetObject(double, double)` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 5 | function `egraf::DLDATA_COLOR::LogDispListInfo(int) const` | [460](460-PLROTS.CPP.md) |

</details>
### `egraf::DLDATA_CURVETO`

Vtable `0x1028ff130`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `egraf::DLDATA` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `egraf::DLDATA_CURVETO::Clone() const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 3 | function `egraf::DLDATA_CURVETO::PlayObject(egraf::EGraphicsContextHard&) const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 4 | function `egraf::DLDATA_CURVETO::OffsetObject(double, double)` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 5 | function `egraf::DLDATA_CURVETO::LogDispListInfo(int) const` | [460](460-PLROTS.CPP.md) |

</details>
### `egraf::DLDATA_BEZIER`

Vtable `0x1028ff188`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `egraf::DLDATA` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `egraf::DLDATA_BEZIER::Clone() const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 3 | function `egraf::DLDATA_BEZIER::PlayObject(egraf::EGraphicsContextHard&) const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 4 | function `egraf::DLDATA_BEZIER::OffsetObject(double, double)` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 5 | function `egraf::DLDATA_BEZIER::LogDispListInfo(int) const` | [460](460-PLROTS.CPP.md) |

</details>
### `egraf::DLDATA_SLUR`

Vtable `0x1028ff1e0`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `egraf::DLDATA` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `egraf::DLDATA_SLUR::Clone() const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 3 | function `egraf::DLDATA_SLUR::PlayObject(egraf::EGraphicsContextHard&) const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 4 | function `egraf::DLDATA_SLUR::OffsetObject(double, double)` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 5 | function `egraf::DLDATA_SLUR::LogDispListInfo(int) const` | [460](460-PLROTS.CPP.md) |

</details>
### `egraf::DLDATA_CLIP_SET`

Vtable `0x1028ff238`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `egraf::DLDATA` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `egraf::DLDATA_CLIP_SET::Clone() const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 3 | function `egraf::DLDATA_CLIP_SET::PlayObject(egraf::EGraphicsContextHard&) const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 4 | function `egraf::DLDATA_CLIP_SET::OffsetObject(double, double)` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 5 | function `egraf::DLDATA_CLIP_SET::LogDispListInfo(int) const` | [460](460-PLROTS.CPP.md) |

</details>
### `egraf::DLDATA_CLIP_RESTORE`

Vtable `0x1028ff290`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `egraf::DLDATA` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `egraf::DLDATA_CLIP_RESTORE::Clone() const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 3 | function `egraf::DLDATA_CLIP_RESTORE::PlayObject(egraf::EGraphicsContextHard&) const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 4 | function `egraf::DLDATA_CLIP_RESTORE::OffsetObject(double, double)` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 5 | function `egraf::DLDATA_CLIP_RESTORE::LogDispListInfo(int) const` | [460](460-PLROTS.CPP.md) |

</details>
### `egraf::DLDATA_LINE`

Vtable `0x1028ff330`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `egraf::DLDATA` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `egraf::DLDATA_LINE::Clone() const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 3 | function `egraf::DLDATA_LINE::PlayObject(egraf::EGraphicsContextHard&) const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 4 | function `egraf::DLDATA_LINE::OffsetObject(double, double)` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 5 | function `egraf::DLDATA_LINE::LogDispListInfo(int) const` | [460](460-PLROTS.CPP.md) |

</details>
### `egraf::DLDATA_DRAWPAPER`

Vtable `0x1028ff388`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `egraf::DLDATA` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `egraf::DLDATA_DRAWPAPER::Clone() const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 3 | function `egraf::DLDATA_DRAWPAPER::PlayObject(egraf::EGraphicsContextHard&) const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 4 | function `egraf::DLDATA_DRAWPAPER::OffsetObject(double, double)` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 5 | function `egraf::DLDATA_DRAWPAPER::LogDispListInfo(int) const` | [460](460-PLROTS.CPP.md) |

</details>
### `egraf::DLDATA_MARKER_PAGE`

Vtable `0x1028ff3e0`, 72 bytes, 1 group(s), 7 slot(s). Typeinfo: single base: `egraf::DLDATA_MARKER_OBJECT` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `egraf::DLDATA_MARKER_PAGE::Clone() const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 3 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 5 | function `egraf::DLDATA_MARKER_PAGE::LogDispListInfo(int) const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 6 | function `egraf::DLDATA_MARKER_PAGE::FindMarkerObjectInfo(egraf::DISPLIST const&, int) const` | [460](460-PLROTS.CPP.md) |

</details>
### `egraf::DLDATA_MARKER_STAFF_SYSTEM`

Vtable `0x1028ff440`, 72 bytes, 1 group(s), 7 slot(s). Typeinfo: single base: `egraf::DLDATA_MARKER_OBJECT` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `egraf::DLDATA_MARKER_STAFF_SYSTEM::Clone() const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 3 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 5 | function `egraf::DLDATA_MARKER_STAFF_SYSTEM::LogDispListInfo(int) const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 6 | function `egraf::DLDATA_MARKER_STAFF_SYSTEM::FindMarkerObjectInfo(egraf::DISPLIST const&, int) const` | [460](460-PLROTS.CPP.md) |

</details>
### `egraf::DLDATA_MARKER_MEAS`

Vtable `0x1028ff4a0`, 72 bytes, 1 group(s), 7 slot(s). Typeinfo: single base: `egraf::DLDATA_MARKER_OBJECT` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `egraf::DLDATA_MARKER_MEAS::Clone() const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 3 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 5 | function `egraf::DLDATA_MARKER_MEAS::LogDispListInfo(int) const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 6 | function `egraf::DLDATA_MARKER_MEAS::FindMarkerObjectInfo(egraf::DISPLIST const&, int) const` | [460](460-PLROTS.CPP.md) |

</details>
### `egraf::DLDATA_MARKER_INST_MEAS`

Vtable `0x1028ff500`, 72 bytes, 1 group(s), 7 slot(s). Typeinfo: single base: `egraf::DLDATA_MARKER_OBJECT` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `egraf::DLDATA_MARKER_INST_MEAS::Clone() const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 3 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 5 | function `egraf::DLDATA_MARKER_INST_MEAS::LogDispListInfo(int) const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 6 | function `egraf::DLDATA_MARKER_INST_MEAS::FindMarkerObjectInfo(egraf::DISPLIST const&, int) const` | [460](460-PLROTS.CPP.md) |

</details>
### `egraf::DLDATA_MARKER_INST_MEAS_LAYER`

Vtable `0x1028ff560`, 72 bytes, 1 group(s), 7 slot(s). Typeinfo: single base: `egraf::DLDATA_MARKER_OBJECT` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `egraf::DLDATA_MARKER_INST_MEAS_LAYER::Clone() const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 3 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 5 | function `egraf::DLDATA_MARKER_INST_MEAS_LAYER::LogDispListInfo(int) const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 6 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |

</details>
### `egraf::DLDATA_MARKER_GUIDE`

Vtable `0x1028ff5c0`, 72 bytes, 1 group(s), 7 slot(s). Typeinfo: single base: `egraf::DLDATA_MARKER_OBJECT` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `egraf::DLDATA_MARKER_GUIDE::Clone() const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 3 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 5 | function `egraf::DLDATA_MARKER_GUIDE::LogDispListInfo(int) const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 6 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |

</details>
### `egraf::DLDATA_MARKER_END`

Vtable `0x1028ff620`, 80 bytes, 1 group(s), 8 slot(s). Typeinfo: single base: `egraf::DLDATA` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `egraf::DLDATA_MARKER_END::Clone() const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 3 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 5 | function `egraf::DLDATA_MARKER_END::LogDispListInfo(int) const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 6 | function `egraf::DLDATA_MARKER_END::GetBounds() const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 7 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `egraf::DLDATA_PAGE_MARKER_END`

Vtable `0x1028ff670`, 80 bytes, 1 group(s), 8 slot(s). Typeinfo: single base: `egraf::DLDATA_MARKER_END` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `egraf::DLDATA_PAGE_MARKER_END::Clone() const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 3 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 5 | function `egraf::DLDATA_PAGE_MARKER_END::LogDispListInfo(int) const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 6 | function `egraf::DLDATA_INST_MEAS_MARKER_END::GetBounds() const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 7 | function `egraf::DLDATA_INST_MEAS_MARKER_END::SetBounds(Efix32BoundRect const&)` | [460](460-PLROTS.CPP.md) |

</details>
### `egraf::DLDATA_STAFF_SYSTEM_MARKER_END`

Vtable `0x1028ff6d8`, 80 bytes, 1 group(s), 8 slot(s). Typeinfo: single base: `egraf::DLDATA_MARKER_END` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `egraf::DLDATA_STAFF_SYSTEM_MARKER_END::Clone() const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 3 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 5 | function `egraf::DLDATA_STAFF_SYSTEM_MARKER_END::LogDispListInfo(int) const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 6 | function `egraf::DLDATA_INST_MEAS_MARKER_END::GetBounds() const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 7 | function `egraf::DLDATA_INST_MEAS_MARKER_END::SetBounds(Efix32BoundRect const&)` | [460](460-PLROTS.CPP.md) |

</details>
### `egraf::DLDATA_MEAS_MARKER_END`

Vtable `0x1028ff740`, 80 bytes, 1 group(s), 8 slot(s). Typeinfo: single base: `egraf::DLDATA_MARKER_END` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `egraf::DLDATA_MEAS_MARKER_END::Clone() const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 3 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 5 | function `egraf::DLDATA_MEAS_MARKER_END::LogDispListInfo(int) const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 6 | function `egraf::DLDATA_INST_MEAS_MARKER_END::GetBounds() const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 7 | function `egraf::DLDATA_INST_MEAS_MARKER_END::SetBounds(Efix32BoundRect const&)` | [460](460-PLROTS.CPP.md) |

</details>
### `egraf::DLDATA_INST_MEAS_MARKER_END`

Vtable `0x1028ff7a8`, 80 bytes, 1 group(s), 8 slot(s). Typeinfo: single base: `egraf::DLDATA_MARKER_END` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `egraf::DLDATA_INST_MEAS_MARKER_END::Clone() const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 3 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 5 | function `egraf::DLDATA_INST_MEAS_MARKER_END::LogDispListInfo(int) const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 6 | function `egraf::DLDATA_INST_MEAS_MARKER_END::GetBounds() const` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 7 | function `egraf::DLDATA_INST_MEAS_MARKER_END::SetBounds(Efix32BoundRect const&)` | [460](460-PLROTS.CPP.md) |

</details>
### `IDrawOperationListener`

Vtable `0x1028ff838`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](635-after-last-initializer.md) |
| 0 (0) | 1 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](635-after-last-initializer.md) |
| 0 (0) | 2 | external `___cxa_pure_virtual` |  |
| 0 (0) | 3 | external `___cxa_pure_virtual` |  |

</details>
### `FINLIST<egraf::DLDATAPTR>`

Vtable `0x1028ff868`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `FINLIST_BASE` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FINLIST<egraf::DLDATAPTR>::~FINLIST()` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 1 | function `FINLIST<egraf::DLDATAPTR>::~FINLIST()` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 2 | function `FINLIST<egraf::DLDATAPTR>::SetSize(int, bool)` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 3 | function `FINLIST<egraf::DLDATAPTR>::SetSizeRaw(int)` | [460](460-PLROTS.CPP.md) |

</details>
### `FINLIST<egraf::ObjInfo>`

Vtable `0x1028ff8b0`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `FINLIST_BASE` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FINLIST<egraf::ObjInfo>::~FINLIST()` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 1 | function `FINLIST<egraf::ObjInfo>::~FINLIST()` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 2 | function `FINLIST<egraf::ObjInfo>::SetSize(int, bool)` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 3 | function `FINLIST<egraf::ObjInfo>::SetSizeRaw(int)` | [460](460-PLROTS.CPP.md) |

</details>
### `FINLIST<egraf::MeasMarkerIdx>`

Vtable `0x1028ff8f8`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `FINLIST_BASE` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FINLIST<egraf::MeasMarkerIdx>::~FINLIST()` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 1 | function `FINLIST<egraf::MeasMarkerIdx>::~FINLIST()` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 2 | function `FINLIST<egraf::MeasMarkerIdx>::SetSize(int, bool)` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 3 | function `FINLIST<egraf::DLDATAPTR>::SetSizeRaw(int)` | [460](460-PLROTS.CPP.md) |

</details>
### `FINLIST<egraf::StaffMeasMarkerIdx>`

Vtable `0x1028ff940`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `FINLIST_BASE` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FINLIST<egraf::StaffMeasMarkerIdx>::~FINLIST()` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 1 | function `FINLIST<egraf::StaffMeasMarkerIdx>::~FINLIST()` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 2 | function `FINLIST<egraf::StaffMeasMarkerIdx>::SetSize(int, bool)` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 3 | function `FINLIST<egraf::DLDATAPTR>::SetSizeRaw(int)` | [460](460-PLROTS.CPP.md) |

</details>
### `FINLIST<egraf::StaffMeasLayerMarkerIdx>`

Vtable `0x1028ff988`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `FINLIST_BASE` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FINLIST<egraf::StaffMeasLayerMarkerIdx>::~FINLIST()` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 1 | function `FINLIST<egraf::StaffMeasLayerMarkerIdx>::~FINLIST()` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 2 | function `FINLIST<egraf::StaffMeasLayerMarkerIdx>::SetSize(int, bool)` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 3 | function `FINLIST<egraf::ObjectIdx>::SetSizeRaw(int)` | [460](460-PLROTS.CPP.md) |

</details>
### `FINLIST<egraf::StaffSystemMarkerIdx>`

Vtable `0x1028ff9d0`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `FINLIST_BASE` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FINLIST<egraf::StaffSystemMarkerIdx>::~FINLIST()` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 1 | function `FINLIST<egraf::StaffSystemMarkerIdx>::~FINLIST()` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 2 | function `FINLIST<egraf::MeasMarkerIdx>::SetSize(int, bool)` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 3 | function `FINLIST<egraf::DLDATAPTR>::SetSizeRaw(int)` | [460](460-PLROTS.CPP.md) |

</details>
### `FINLIST<egraf::PageMarkerIdx>`

Vtable `0x1028ffa18`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `FINLIST_BASE` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FINLIST<egraf::PageMarkerIdx>::~FINLIST()` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 1 | function `FINLIST<egraf::PageMarkerIdx>::~FINLIST()` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 2 | function `FINLIST<egraf::MeasMarkerIdx>::SetSize(int, bool)` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 3 | function `FINLIST<egraf::DLDATAPTR>::SetSizeRaw(int)` | [460](460-PLROTS.CPP.md) |

</details>
### `FINLIST<egraf::ObjectIdx>`

Vtable `0x1028ffa60`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `FINLIST_BASE` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FINLIST<egraf::ObjectIdx>::~FINLIST()` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 1 | function `FINLIST<egraf::ObjectIdx>::~FINLIST()` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 2 | function `FINLIST<egraf::ObjectIdx>::SetSize(int, bool)` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 3 | function `FINLIST<egraf::ObjectIdx>::SetSizeRaw(int)` | [460](460-PLROTS.CPP.md) |

</details>
### `fcdlg::UploadPartsCheckController`

Vtable `0x1028ffbb8`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `fcdlg::PartsCheckControllerBase` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::SharePartsCheckController::~SharePartsCheckController()` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 1 | function `fcdlg::SharePartsCheckController::~SharePartsCheckController()` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 2 | function `fcdlg::UploadPartsCheckController::SetupLayout(fcdlg::MusicSharingPropertyPageLayout&)` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 3 | function `fcdlg::UploadPartsCheckController::DoUploadAction(std::__1::shared_ptr<MusicSharing>, MSSessionData&)` | [460](460-PLROTS.CPP.md) |

</details>
### `fcdlg::SharePartsCheckController`

Vtable `0x1028ffc00`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `fcdlg::PartsCheckControllerBase` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::SharePartsCheckController::~SharePartsCheckController()` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 1 | function `fcdlg::SharePartsCheckController::~SharePartsCheckController()` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 2 | function `fcdlg::SharePartsCheckController::SetupLayout(fcdlg::MusicSharingPropertyPageLayout&)` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 3 | function `fcdlg::SharePartsCheckController::DoUploadAction(std::__1::shared_ptr<MusicSharing>, MSSessionData&)` | [460](460-PLROTS.CPP.md) |

</details>
### `fcdlg::UpdateDocPartsCheckNoShareController`

Vtable `0x1028ffc48`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `fcdlg::PartsCheckControllerBase` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::SharePartsCheckController::~SharePartsCheckController()` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 1 | function `fcdlg::SharePartsCheckController::~SharePartsCheckController()` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 2 | function `fcdlg::UpdateDocPartsCheckNoShareController::SetupLayout(fcdlg::MusicSharingPropertyPageLayout&)` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 3 | function `fcdlg::UpdateDocPartsCheckNoShareController::DoUploadAction(std::__1::shared_ptr<MusicSharing>, MSSessionData&)` | [460](460-PLROTS.CPP.md) |

</details>
### `fcdlg::UpdateDocPartsCheckSharedController`

Vtable `0x1028ffc90`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `fcdlg::PartsCheckControllerBase` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::SharePartsCheckController::~SharePartsCheckController()` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 1 | function `fcdlg::SharePartsCheckController::~SharePartsCheckController()` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 2 | function `fcdlg::UpdateDocPartsCheckSharedController::SetupLayout(fcdlg::MusicSharingPropertyPageLayout&)` | [460](460-PLROTS.CPP.md) |
| 0 (0) | 3 | function `fcdlg::UpdateDocPartsCheckSharedController::DoUploadAction(std::__1::shared_ptr<MusicSharing>, MSSessionData&)` | [460](460-PLROTS.CPP.md) |

</details>
