# MergerReportDialog.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 263 of 635 · previous: [STRPSMPL.CPP](262-STRPSMPL.CPP.md) · next: [PerfDataMarkup.cpp](264-PerfDataMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100464b28` |
| End (exclusive) | `0x10047a99c` |
| Bytes | 89,716 |
| Functions | 278 (279 names) |
| Static initializer | `__GLOBAL__sub_I_MergerReportDialog.cpp` at `0x10047a784`, 536 bytes |
| Types | static initializer 1, constructor 11, destructor 14, method 176, operator 7, qualified function 13, C++ function 32, C function 4, template instantiation 5, library 15 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 318 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 255, file-local 23 |
| Main owners | `SmartShape` 101, (unqualified) 37, `SmartShapeMeasMark` 12, `EPOINT_ANCHOR` 11, `fcdlg::MergerReportDialog` 11 |
| Cold parts at the end of the code | 40 (1,440 bytes) |
| Signatures | parameter types for 274, return types for 33; see [record layouts](record-layouts.md) |
| Data placed here | 54 objects: file-local static 22, function-local static 4, guard variable 2, qualified variable 1, typeinfo 8, typeinfo name 9, vtable 8 |
| Data bytes | 1,340 exact, plus at most 672 more |
| Exception tables | 75 (3,304 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100464b28` | 236 | method | hidden | `LTGRAF::THRtoGHR(EKeySig const&)` | — | 1. `EKeySig const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100464c14` | 408 | method | hidden | `TNOTE::NoteTHRtoGHR(EKeySig const&) const` | — | 1. `EKeySig const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100464dac` | 24 | method | hidden | `SmartShapeList::CreateSSysSmartShapeList(edraw::SSYSDISPINFO const&)` | — | 1. `edraw::SSYSDISPINFO const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100464dc4` | 616 | method | hidden | `SmartShapeList::CreateSSysSmartShapeListExt(edraw::SSYSDISPINFO const&, short, short, bool, bool (*)(edraw::SSYSDISPINFO const&, SmartShapeList&, short, short, unsigned short, unsigned short, void*), void*)` | — | 1. `edraw::SSYSDISPINFO const&`<br>2. `short`<br>3. `short`<br>4. `bool`<br>5. `bool (*)(edraw::SSYSDISPINFO const&, SmartShapeList&, short, short, unsigned short, unsigned short, void*)`<br>6. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046502c` | 60 | method | hidden | `SmartShapeMeasMark::LoadSmartShapeMeasMarkIncident(short, short, short*)` | — | 1. `short`<br>2. `short`<br>3. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100465068` | 124 | template instantiation | hidden | `FinVector<SS_LIST_ELEM>::Sort(int (*)(SS_LIST_ELEM const*, SS_LIST_ELEM const*), int, int)` | — | 1. `int (*)(SS_LIST_ELEM const*, SS_LIST_ELEM const*)`<br>2. `int`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004650e4` | 36 | C++ function | file-local | `SmartShapeCmpFunc(SS_LIST_ELEM const*, SS_LIST_ELEM const*)` | — | 1. `SS_LIST_ELEM const*`<br>2. `SS_LIST_ELEM const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100465108` | 16 | method | hidden | `SmartShape::LoadSmartShape(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100465118` | 308 | C++ function | hidden | `IterateSSysSmartShapes(edraw::SSYSDISPINFO const&, bool (*)(edraw::SSYSDISPINFO const&, unsigned short, unsigned short, void*), void*)` | — | 1. `edraw::SSYSDISPINFO const&`<br>2. `bool (*)(edraw::SSYSDISPINFO const&, unsigned short, unsigned short, void*)`<br>3. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046524c` | 404 | template instantiation | hidden | `FinVector<SS_LIST_ELEM>::AddItem(SS_LIST_ELEM const&)` | — | 1. `SS_LIST_ELEM const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004653e0` | 172 | method | hidden | `SmartShapeList::SelectDisplayListObjects() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046548c` | 252 | method | hidden | `SmartShapeList::SelectSlurAvoidingDisplayListObjects() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100465588` | 268 | method | hidden | `SmartShape::GetEndpointStaffData(StaffSpec&, StaffSpec&) const` | — | 1. `StaffSpec&`<br>2. `StaffSpec&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100465694` | 124 | method | hidden | `SmartShapeList::DeleteFromReportTables(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100465710` | 1,656 | method | hidden | `SmartShape::DeleteSmartShapeFromReportTables(SmartShape const&, bool, short)` | — | 1. `SmartShape const&`<br>2. `bool`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100465d88` | 432 | C++ function | hidden | `DrawMirrorSmartShapes(edraw::SSYSDISPINFO const&)` | — | 1. `edraw::SSYSDISPINFO const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100465f38` | 1,092 | C++ function | file-local | `MirrorEntryReportProc(edraw::IMTRACKER const*, edraw::ENTREPORT const*, void*)` | — | 1. `edraw::IMTRACKER const*`<br>2. `edraw::ENTREPORT const*`<br>3. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046637c` | 164 | method | hidden | `SmartShapeList::DrawSmartShapeList(unsigned short, short) const` | — | 1. `unsigned short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100466420` | 580 | method | hidden | `SS_LIST_ELEM::DrawSysSmartShape(edraw::SSYSDISPINFO const&, unsigned short) const` | — | 1. `edraw::SSYSDISPINFO const&`<br>2. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100466664` | 372 | method | hidden | `SSENDPT::GetEndPointLayer(short*, short*) const` | — | 1. `short*`<br>2. `short*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004667d8` | 128 | method | hidden | `SmartShape::GetSmartSegType(edraw::SSYSDISPINFO const&) const` | — | 1. `edraw::SSYSDISPINFO const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100466858` | 80 | method | hidden | `CenterShape::LoadCenterSmartShape(unsigned short, unsigned short)` | — | 1. `unsigned short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004668a8` | 2,832 | method | hidden | `SmartShape::DrawSmartShapeSegment(CenterShape const&, unsigned short, StaffSpec const&, StaffSpec const&, SMARTSEG_TYPE, edraw::SSYSDISPINFO const&, bool, bool, SPAN_DATA*, EOBJID) const` | — | 1. `CenterShape const&`<br>2. `unsigned short`<br>3. `StaffSpec const&`<br>4. `StaffSpec const&`<br>5. `SMARTSEG_TYPE`<br>6. `edraw::SSYSDISPINFO const&`<br>7. `bool`<br>8. `bool`<br>9. `SPAN_DATA*`<br>10. `EOBJID`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004673b8` | 380 | C++ function | hidden | `DrawSmartShapePath(EGraphicsPath&, EPOINT const&, STAFF_ASPECT const&, bool, bool, bool)` | — | 1. `EGraphicsPath&`<br>2. `EPOINT const&`<br>3. `STAFF_ASPECT const&`<br>4. `bool`<br>5. `bool`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100467534` | 428 | C++ function | hidden | `GetSmartShapeStdControls(SmartShapeType const&, SMARTDIR, short, EPOINT*)` | — | 1. `SmartShapeType const&`<br>2. `SMARTDIR`<br>3. `short`<br>4. `EPOINT*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004676e0` | 52 | method | hidden | `SmartShapeType::IsSmartShapeSlur() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100467714` | 252 | C++ function | hidden | `GetHairpinStdControls(EPOINT*, EPOINT const&, EPOINT const&)` | — | 1. `EPOINT*`<br>2. `EPOINT const&`<br>3. `EPOINT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100467810` | 36 | method | hidden | `SSDRAWCONTEXT::SmartShapeAdjContext(SS_CONTEXT&, short) const` | — | 1. `SS_CONTEXT&`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100467834` | 280 | method | hidden | `SSDRAWCONTEXT_TABSLIDE::SmartShapeAdjContext(SS_CONTEXT&, short) const` | — | 1. `SS_CONTEXT&`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046794c` | 280 | method | hidden | `SSDRAWCONTEXT_GLISSANDO::SmartShapeAdjContext(SS_CONTEXT&, short) const` | — | 1. `SS_CONTEXT&`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100467a64` | 280 | method | hidden | `SSDRAWCONTEXT_BENDCURVE::SmartShapeAdjContext(SS_CONTEXT&, short) const` | — | 1. `SS_CONTEXT&`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100467b7c` | 104 | method | hidden | `SSDRAWCONTEXT_WORDEXT::SmartShapeAdjContext(SS_CONTEXT&, short) const` | — | 1. `SS_CONTEXT&`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100467be4` | 232 | C++ function | file-local | `GetGlobalConnectStyle(WORDEXT_CONNECT_IDX, SSENTCNCTSTYLE&)` | — | 1. `WORDEXT_CONNECT_IDX`<br>2. `SSENTCNCTSTYLE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100467ccc` | 36 | method | hidden | `SSDRAWCONTEXT_HYPHEN::SmartShapeAdjContext(SS_CONTEXT&, short) const` | — | 1. `SS_CONTEXT&`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100467cf0` | 144 | qualified function | hidden | `SS_CONTEXT::InvertEntryConnectContext()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100467d80` | 116 | method | hidden | `SSDRAWCONTEXT::SmartShapeValidContext(SS_CONTEXT const&, short) const` | — | 1. `SS_CONTEXT const&`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100467df4` | 748 | method | hidden | `SSDRAWCONTEXT_TABSLIDE::BuildTabSlideDrawContext(CALCTABSLIDESTATE const&, SMARTSLOPE, SSENDPT const&, SSENDPT const&, StaffSpec const&, StaffSpec const&)` | — | 1. `CALCTABSLIDESTATE const&`<br>2. `SMARTSLOPE`<br>3. `SSENDPT const&`<br>4. `SSENDPT const&`<br>5. `StaffSpec const&`<br>6. `StaffSpec const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004680e0` | 2,324 | C++ function | hidden | `BuildSmartLine(EGraphicsPath&, EPOINT const&, EPOINT const&, SMARTSEG_TYPE, STAFF_ASPECT const&, SSLINESTYLE const&, bool)` | — | 1. `EGraphicsPath&`<br>2. `EPOINT const&`<br>3. `EPOINT const&`<br>4. `SMARTSEG_TYPE`<br>5. `STAFF_ASPECT const&`<br>6. `SSLINESTYLE const&`<br>7. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004689f4` | 1,320 | method | hidden | `EGraphicsPath::BuildPresetArrowPath(PRESET_ARROWHEAD, double, double, EROTATION const&)` | — | 1. `PRESET_ARROWHEAD`<br>2. `double`<br>3. `double`<br>4. `EROTATION const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100468f1c` | 440 | C++ function | hidden | `DeleteEntrySmartShapes(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004690d4` | 56 | method | hidden | `SmartShapeEntryMark::LoadSmartShapeEntryMarkIncident(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046910c` | 300 | method | hidden | `SmartShape::DeleteSmartShape(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100469238` | 104 | method | hidden | `SmartShapeEntryMark::SweepEntry(int, short&)` | — | 1. `int`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004692a0` | 68 | constructor | hidden | `SmartShapeEntryMark::SmartShapeEntryMark(int, short)` | none (constructor) | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004692e4` | 36 | method | hidden | `SmartShape::GetEntryStartPt(SS_ENTRY_ENDPT&) const` | — | 1. `SS_ENTRY_ENDPT&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100469308` | 36 | method | hidden | `SmartShape::GetEntryEndPt(SS_ENTRY_ENDPT&) const` | — | 1. `SS_ENTRY_ENDPT&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046932c` | 404 | method | hidden | `MOVE_NOTE_DETAILS_TABLE::MoveNoteSmartShapes(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004694c0` | 36 | method | hidden | `SmartShape::SetEntryStartPt(SS_ENTRY_ENDPT const&)` | — | 1. `SS_ENTRY_ENDPT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004694e4` | 36 | method | hidden | `SmartShape::SetEntryEndPt(SS_ENTRY_ENDPT const&)` | — | 1. `SS_ENTRY_ENDPT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100469508` | 1,624 | method | hidden | `SmartShape::SaveSmartShape(unsigned short, bool, LINK_ITEMS_TYPE) const` | — | 1. `unsigned short`<br>2. `bool`<br>3. `LINK_ITEMS_TYPE`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100469b60` | 328 | C++ function | hidden | `CreateSmartShapeWordExtension(SS_LYRIC_ENDPT const&, SS_ENTRY_ENDPT const&, unsigned short)` | — | 1. `SS_LYRIC_ENDPT const&`<br>2. `SS_ENTRY_ENDPT const&`<br>3. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100469ca8` | 60 | constructor | hidden | `SmartShape::SmartShape(PRESET_SMART_SHAPE, unsigned short)` | none (constructor) | 1. `PRESET_SMART_SHAPE`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100469ce4` | 20 | method | hidden | `SmartShape::NewSmartShapeNum()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100469cf8` | 124 | method | hidden | `SmartShapeMeasMark::CreateSmartShapeMeasMark(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100469d74` | 128 | method | hidden | `SmartShapeEntryMark::CreateSmartShapeEntryMark(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100469df4` | 332 | C++ function | hidden | `CreateSmartShapeWordExtension(SS_LYRIC_ENDPT const&, SS_LYRIC_ENDPT const&, unsigned short)` | — | 1. `SS_LYRIC_ENDPT const&`<br>2. `SS_LYRIC_ENDPT const&`<br>3. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100469f40` | 320 | C++ function | hidden | `CreateSmartShapeHyphen(SS_LYRIC_ENDPT const&, SS_LYRIC_ENDPT const&)` | — | 1. `SS_LYRIC_ENDPT const&`<br>2. `SS_LYRIC_ENDPT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a080` | 108 | method | hidden | `CenterShape::SweepCenterShapes(unsigned short, unsigned short&)` | — | 1. `unsigned short`<br>2. `unsigned short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a0ec` | 76 | method | hidden | `CenterShape::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a138` | 60 | method | hidden | `SSCTLPTADJ::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a174` | 16 | method | hidden | `CenterShape::NewCenterSmartShapeNum(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a184` | 64 | method | hidden | `CenterShape::LoadCenterSmartShape(unsigned short, unsigned short, short)` | — | 1. `unsigned short`<br>2. `unsigned short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a1c4` | 44 | method | hidden | `CenterShape::SaveCenterSmartShape(unsigned short, unsigned short) const` | — | 1. `unsigned short`<br>2. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a1f0` | 32 | method | hidden | `CenterShape::SaveCenterSmartShape(unsigned short, unsigned short, short) const` | — | 1. `unsigned short`<br>2. `unsigned short`<br>3. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a210` | 24 | method | hidden | `CenterShape::DeleteCenterSmartShape(unsigned short, unsigned short)` | — | 1. `unsigned short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a228` | 24 | method | hidden | `CenterShape::CopyCenterSmartShape(unsigned short, unsigned short, unsigned short, unsigned short)` | — | 1. `unsigned short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a240` | 168 | C++ function | hidden | `DeleteSmartShapeMeasMark(unsigned short, short)` | — | 1. `unsigned short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a2e8` | 16 | method | hidden | `SmartShapeMeasMark::Delete(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a2f8` | 160 | C++ function | hidden | `CheckMeasSmartShapeBit(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a398` | 48 | C++ function | hidden | `DeleteSmartShapeMeasMark(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a3c8` | 16 | method | hidden | `SmartShapeMeasMark::Exist(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a3d8` | 72 | constructor | hidden | `SmartShapeMeasMark::SmartShapeMeasMark(short, short)` | none (constructor) | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a420` | 68 | method | hidden | `SmartShapeMeasMark::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a464` | 28 | method | hidden | `SmartShapeMeasMark::SaveSmartShapeMeasMarkIncident(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a480` | 104 | method | hidden | `SmartShapeMeasMark::SweepAll(short&, short&)` | — | 1. `short&`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a4e8` | 100 | method | hidden | `SmartShapeMeasMark::SweepMeas(short, short&)` | — | 1. `short`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a54c` | 16 | method | hidden | `SmartShapeMeasMark::Exist(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a55c` | 56 | method | hidden | `SmartShapeMeasMark::LoadSmartShapeMeasMark(unsigned short, short)` | — | 1. `unsigned short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a594` | 168 | C++ function | file-local | `FindSmartShapeMeasMark(unsigned short, short, SmartShapeMeasMark*)` | — | 1. `unsigned short`<br>2. `short`<br>3. `SmartShapeMeasMark*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a63c` | 172 | method | hidden | `SmartShapeMeasMark::SaveSmartShapeMeasMark(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a6e8` | 60 | method | hidden | `SmartShapeEntryMark::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a724` | 84 | method | hidden | `SmartShapeEntryMark::SaveSmartShapeEntryMarkIncident(int, short) const` | — | 1. `int`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a778` | 116 | method | hidden | `SmartShapeEntryMark::SweepAll(int&, short&)` | — | 1. `int&`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a7ec` | 20 | method | hidden | `SmartShapeEntryMark::DeleteAll(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a800` | 64 | method | hidden | `SmartShapeEntryMark::LoadSmartShapeEntryMark(unsigned short, int)` | — | 1. `unsigned short`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a840` | 176 | C++ function | file-local | `FindSmartShapeEntryMark(unsigned short, int, SmartShapeEntryMark*)` | — | 1. `unsigned short`<br>2. `int`<br>3. `SmartShapeEntryMark*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a8f0` | 180 | method | hidden | `SmartShapeEntryMark::SaveSmartShapeEntryMark(unsigned short, int) const` | — | 1. `unsigned short`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046a9a4` | 268 | C++ function | hidden | `DeleteSmartShapeEntryMark(unsigned short, int)` | — | 1. `unsigned short`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046aab0` | 60 | operator | hidden | `SmartShapeEntryMarkLib::operator==(SmartShapeEntryMarkLib const&) const` | — | 1. `SmartShapeEntryMarkLib const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046aaec` | 148 | method | hidden | `SmartShapeType::GetSmartShapeAttachability(SS_ATTACHABILITY&) const` | — | 1. `SS_ATTACHABILITY&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046ab80` | 36 | method | hidden | `SmartShapeType::AreAttachmentLinesSupported() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046aba4` | 32 | method | hidden | `SmartShape::GetShapeClassFromPresetType(PRESET_SMART_SHAPE)` | — | 1. `PRESET_SMART_SHAPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046abc4` | 36 | method | hidden | `SmartShapeType::GetToolFromShapeType() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046abe8` | 56 | C++ function | hidden | `SS_GetEntryReport(SS_ENTRY_ENDPT const&, edraw::ENTREPORT&)` | — | 1. `SS_ENTRY_ENDPT const&`<br>2. `edraw::ENTREPORT&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046ac20` | 76 | C++ function | hidden | `SS_GetLyricReport(SS_LYRIC_ENDPT const&, short, int, edraw::Lyric_Object&)` | — | 1. `SS_LYRIC_ENDPT const&`<br>2. `short`<br>3. `int`<br>4. `edraw::Lyric_Object&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046ac6c` | 440 | method | hidden | `SmartShape::Init(PRESET_SMART_SHAPE, unsigned short)` | — | 1. `PRESET_SMART_SHAPE`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046ae24` | 72 | constructor | hidden | `SmartShape::SmartShape(unsigned short)` | none (constructor) | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046ae6c` | 4 | method | hidden | `SmartShape::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046ae70` | 124 | qualified function | hidden | `SmartShape::SmartShapeData::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046aeec` | 100 | method | hidden | `SSTERMSEG::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046af50` | 828 | method | hidden | `SmartShape::ResetManualPositioning()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046b28c` | 40 | method | hidden | `SmartShape::IsNoteBasedSmartShape() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046b2b4` | 52 | method | hidden | `SmartShape::IsSmartShapeSlur() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046b2e8` | 132 | method | hidden | `SmartShape::GetProperties(PROPERTIES_SLUR&) const` | — | 1. `PROPERTIES_SLUR&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046b36c` | 308 | method | hidden | `SmartShape::SetProperties(PROPERTIES_SLUR const&)` | — | 1. `PROPERTIES_SLUR const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046b4a0` | 144 | method | hidden | `SmartShape::HasManualPositioning() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046b530` | 192 | method | hidden | `SmartShape::CodeShapeValues(SS_CODE)` | — | 1. `SS_CODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046b5f0` | 8 | method | hidden | `SSENDPT::CodeShapeValues(SS_CODE, bool)` | — | 1. `SS_CODE`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046b5f8` | 92 | method | hidden | `SmartShape::SweepSmartShapes(unsigned short&)` | — | 1. `unsigned short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046b654` | 92 | method | hidden | `SmartShape::SweepSmartShapesBack(unsigned short&)` | — | 1. `unsigned short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046b6b0` | 16 | method | hidden | `SmartShape::ExistSmartShape(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046b6c0` | 140 | method | hidden | `SmartShape::LoadSmartShape(unsigned short, short)` | — | 1. `unsigned short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046b74c` | 16 | method | hidden | `SmartShape::SaveSmartShape(bool, LINK_ITEMS_TYPE) const` | — | 1. `bool`<br>2. `LINK_ITEMS_TYPE`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046b75c` | 12 | method | hidden | `SmartShape::GetHidden() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046b768` | 816 | method | hidden | `SmartShape::SetLinkState(SET_LINK_STATE, unsigned short, LINK_ITEMS_TYPE) const` | — | 1. `SET_LINK_STATE`<br>2. `unsigned short`<br>3. `LINK_ITEMS_TYPE`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046ba98` | 72 | method | hidden | `SmartShape::CopySmartShape(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046bae0` | 48 | method | hidden | `SmartShape::IsLyricAndEntryBased() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046bb10` | 52 | method | hidden | `SmartShape::GetLyricStartPt(SS_LYRIC_ENDPT&) const` | — | 1. `SS_LYRIC_ENDPT&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046bb44` | 52 | method | hidden | `SmartShape::GetLyricEndPt(SS_LYRIC_ENDPT&) const` | — | 1. `SS_LYRIC_ENDPT&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046bb78` | 28 | method | hidden | `SmartShape::GetMeasStartPt(SS_MEAS_ENDPT&) const` | — | 1. `SS_MEAS_ENDPT&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046bb94` | 28 | method | hidden | `SmartShape::GetMeasEndPt(SS_MEAS_ENDPT&) const` | — | 1. `SS_MEAS_ENDPT&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046bbb0` | 28 | method | hidden | `SmartShape::SetMeasStartPt(SS_MEAS_ENDPT const&)` | — | 1. `SS_MEAS_ENDPT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046bbcc` | 28 | method | hidden | `SmartShape::SetMeasEndPt(SS_MEAS_ENDPT const&)` | — | 1. `SS_MEAS_ENDPT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046bbe8` | 32 | method | hidden | `SmartShape::GetProperties(PROPERTIES_BEND&) const` | — | 1. `PROPERTIES_BEND&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046bc08` | 40 | method | hidden | `SmartShape::SetProperties(PROPERTIES_BEND const&)` | — | 1. `PROPERTIES_BEND const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046bc30` | 20 | method | hidden | `SmartShape::SetHidden(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046bc44` | 132 | method | hidden | `SmartShape::SwapSmartShapeEnds()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046bcc8` | 64 | method | hidden | `SmartShape::SmartShapeCanFreezeDir() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046bd08` | 144 | method | hidden | `SmartShape::GetSmartShapeFreezeDir() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046bd98` | 36 | method | hidden | `SmartShape::SyncVertical()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046bdbc` | 116 | C++ function | hidden | `GetStaffForShapeNum(unsigned short, short&, short&)` | — | 1. `unsigned short`<br>2. `short&`<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046be30` | 236 | C++ function | hidden | `DeleteUnusedSmartShape(short, short&)` | — | 1. `short`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046bf1c` | 384 | method | hidden | `SmartShape::NewSSDrawContext() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046c09c` | 948 | method | hidden | `SmartShape::ResolveSmartShapeContext(SSDRAWCONTEXT&, edraw::SSYSDISPINFO const&, StaffSpec const&, StaffSpec const&, bool) const` | — | 1. `SSDRAWCONTEXT&`<br>2. `edraw::SSYSDISPINFO const&`<br>3. `StaffSpec const&`<br>4. `StaffSpec const&`<br>5. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046c450` | 100 | method | hidden | `SmartShape::NewSSDrawContext(edraw::SSYSDISPINFO const&, StaffSpec const&, StaffSpec const&, bool) const` | — | 1. `edraw::SSYSDISPINFO const&`<br>2. `StaffSpec const&`<br>3. `StaffSpec const&`<br>4. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046c4b4` | 508 | method | hidden | `SmartShape::CalcMeasRange(edraw::SSYSDISPINFO const&) const` | — | 1. `edraw::SSYSDISPINFO const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046c6b0` | 104 | method | hidden | `SmartShape::CalcSmartSegRange(edraw::SSYSDISPINFO const&) const` | — | 1. `edraw::SSYSDISPINFO const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046c718` | 564 | method | hidden | `SmartShape::ResolveSmartShapeSegment(CenterShape const&, SMARTSEG_TYPE, edraw::SSYSDISPINFO const&, SEGMENT_POINTS&, SEGMENT_POINTS_DOUBLE&, STAFF_ASPECT&, SMARTDIR&, short&, StaffSpec const&, StaffSpec const&, SPAN_DATA*) const` | — | 1. `CenterShape const&`<br>2. `SMARTSEG_TYPE`<br>3. `edraw::SSYSDISPINFO const&`<br>4. `SEGMENT_POINTS&`<br>5. `SEGMENT_POINTS_DOUBLE&`<br>6. `STAFF_ASPECT&`<br>7. `SMARTDIR&`<br>8. `short&`<br>9. `StaffSpec const&`<br>10. `StaffSpec const&`<br>11. `SPAN_DATA*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046c94c` | 856 | method | hidden | `SmartShape::DrawNewShape(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, SMARTDIR, short, bool, bool, FinVector<EPOINT>&, EOBJID) const` | — | 1. `short`<br>2. `unsigned short`<br>3. `SEGMENT_POINTS const&`<br>4. `SMARTSEG_TYPE`<br>5. `STAFF_ASPECT const&`<br>6. `SMARTDIR`<br>7. `short`<br>8. `bool`<br>9. `bool`<br>10. `FinVector<EPOINT>&`<br>11. `EOBJID`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046cca4` | 800 | method | hidden | `SmartShape::ManipulateSegmentPointsForSlur(SEGMENT_POINTS&, SEGMENT_POINTS_DOUBLE&, bool, SSDRAWCONTEXT*, StaffSpec const&, StaffSpec const&, bool) const` | — | 1. `SEGMENT_POINTS&`<br>2. `SEGMENT_POINTS_DOUBLE&`<br>3. `bool`<br>4. `SSDRAWCONTEXT*`<br>5. `StaffSpec const&`<br>6. `StaffSpec const&`<br>7. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046cfc4` | 888 | method | hidden | `SmartShape::ResolveSmartShapeEnds(CenterShape const*, SMARTSEG_TYPE, SSDRAWCONTEXT&, edraw::SSYSDISPINFO const&, StaffSpec const&, StaffSpec const&, SEGMENT_POINTS&, SEGMENT_POINTS_DOUBLE&, STAFF_ASPECT&, SPAN_DATA*) const` | — | 1. `CenterShape const*`<br>2. `SMARTSEG_TYPE`<br>3. `SSDRAWCONTEXT&`<br>4. `edraw::SSYSDISPINFO const&`<br>5. `StaffSpec const&`<br>6. `StaffSpec const&`<br>7. `SEGMENT_POINTS&`<br>8. `SEGMENT_POINTS_DOUBLE&`<br>9. `STAFF_ASPECT&`<br>10. `SPAN_DATA*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046d33c` | 272 | method | hidden | `SmartShape::ResolveSmartShapeControls(CenterShape const&, SMARTSEG_TYPE, SSDRAWCONTEXT const&, SEGMENT_POINTS&, SEGMENT_POINTS_DOUBLE&) const` | — | 1. `CenterShape const&`<br>2. `SMARTSEG_TYPE`<br>3. `SSDRAWCONTEXT const&`<br>4. `SEGMENT_POINTS&`<br>5. `SEGMENT_POINTS_DOUBLE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046d44c` | 240 | method | hidden | `SmartShape::GetSmartShapeControls(SSDRAWCONTEXT const&, SSCTLPTADJ const&, EPOINT const&, EPOINT const&, EPOINT*) const` | — | 1. `SSDRAWCONTEXT const&`<br>2. `SSCTLPTADJ const&`<br>3. `EPOINT const&`<br>4. `EPOINT const&`<br>5. `EPOINT*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046d53c` | 212 | method | hidden | `SmartShape::ScaleSmartShapeControlsDouble(DPOINT const&, DPOINT const&, DPOINT*) const` | — | 1. `DPOINT const&`<br>2. `DPOINT const&`<br>3. `DPOINT*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046d610` | 424 | method | hidden | `SmartShape::ScaleSmartShapeControls(EPOINT const&, EPOINT const&, EPOINT*) const` | — | 1. `EPOINT const&`<br>2. `EPOINT const&`<br>3. `EPOINT*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046d7b8` | 492 | method | hidden | `SmartShape::GetSmartShapeEnds(short, STAFF_ASPECT const&, SSDRAWCONTEXT&, StaffSpec const&, StaffSpec const&, SEGMENT_POINTS&, SEGMENT_POINTS_DOUBLE&, bool, bool) const` | — | 1. `short`<br>2. `STAFF_ASPECT const&`<br>3. `SSDRAWCONTEXT&`<br>4. `StaffSpec const&`<br>5. `StaffSpec const&`<br>6. `SEGMENT_POINTS&`<br>7. `SEGMENT_POINTS_DOUBLE&`<br>8. `bool`<br>9. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046d9a4` | 1,044 | method | hidden | `SmartShape::GetSmartShapeBreak(edraw::SSYSDISPINFO const&, STAFF_ASPECT const&, SMARTSEG_TYPE, SSDRAWCONTEXT const&, SSENDPTADJ const*, SSENDPTADJ const*, bool, SEGMENT_POINTS&, SEGMENT_POINTS_DOUBLE&, SPAN_DATA const*) const` | — | 1. `edraw::SSYSDISPINFO const&`<br>2. `STAFF_ASPECT const&`<br>3. `SMARTSEG_TYPE`<br>4. `SSDRAWCONTEXT const&`<br>5. `SSENDPTADJ const*`<br>6. `SSENDPTADJ const*`<br>7. `bool`<br>8. `SEGMENT_POINTS&`<br>9. `SEGMENT_POINTS_DOUBLE&`<br>10. `SPAN_DATA const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046ddb8` | 1,424 | method | hidden | `SmartShape::GetEntryBasedEnd(SSTERMSEG const&, EPOINT&, DPOINT&, short&, SEGMENT_POINTS&, SSDRAWCONTEXT&, bool, int, short, STAFF_ASPECT const&, StaffSpec const&, StaffSpec const&) const` | — | 1. `SSTERMSEG const&`<br>2. `EPOINT&`<br>3. `DPOINT&`<br>4. `short&`<br>5. `SEGMENT_POINTS&`<br>6. `SSDRAWCONTEXT&`<br>7. `bool`<br>8. `int`<br>9. `short`<br>10. `STAFF_ASPECT const&`<br>11. `StaffSpec const&`<br>12. `StaffSpec const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046e348` | 644 | method | hidden | `SmartShape::GetLyricBasedEnd(EPOINT&, SSDRAWCONTEXT const&, int&, STAFF_ASPECT const&, short, bool) const` | — | 1. `EPOINT&`<br>2. `SSDRAWCONTEXT const&`<br>3. `int&`<br>4. `STAFF_ASPECT const&`<br>5. `short`<br>6. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046e5cc` | 344 | method | hidden | `SmartShape::GetMeasureBasedEnd(SSTERMSEG const&, EPOINT&, SEGMENT_POINTS&, bool, short) const` | — | 1. `SSTERMSEG const&`<br>2. `EPOINT&`<br>3. `SEGMENT_POINTS&`<br>4. `bool`<br>5. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046e724` | 268 | method | hidden | `SS_ENTRY_ENDPT::GetPitch(StaffSpec const&) const` | — | 1. `StaffSpec const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046e830` | 668 | qualified function | hidden | `EPOINT_ANCHOR::GetSmartShapeEntryConnectPt(edraw::ENTREPORT const&, short, SmartShapeType const&, SSDRAWCONTEXT const&, bool, int*, ETOFFSET*, short, short, short, double)` | — | 1. `edraw::ENTREPORT const&`<br>2. `short`<br>3. `SmartShapeType const&`<br>4. `SSDRAWCONTEXT const&`<br>5. `bool`<br>6. `int*`<br>7. `ETOFFSET*`<br>8. `short`<br>9. `short`<br>10. `short`<br>11. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046eacc` | 184 | qualified function | hidden | `EPOINT_ANCHOR::ObjectListToEMU(STAFF_ASPECT const&)` | — | 1. `STAFF_ASPECT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046eb84` | 188 | C++ function | file-local | `AdjustEntryConnectOffset(ETOFFSET&, SSENDPTADJ const&, SSDRAWCONTEXT const&, short)` | — | 1. `ETOFFSET&`<br>2. `SSENDPTADJ const&`<br>3. `SSDRAWCONTEXT const&`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046ec40` | 76 | qualified function | hidden | `EPOINT_ANCHOR::GetSmartShapeLyricConnectPt(edraw::Lyric_Object const&, SmartShapeType const&, SSDRAWCONTEXT const&, bool, ETOFFSET*, short, SS_LYRIC_ENDPT const&)` | — | 1. `edraw::Lyric_Object const&`<br>2. `SmartShapeType const&`<br>3. `SSDRAWCONTEXT const&`<br>4. `bool`<br>5. `ETOFFSET*`<br>6. `short`<br>7. `SS_LYRIC_ENDPT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046ec8c` | 236 | method | hidden | `SmartShape::SetWordExtOffset(EPOINT&, bool, SMARTSEG_TYPE, SSDRAWCONTEXT const&, edraw::IMTRACKER const&) const` | — | 1. `EPOINT&`<br>2. `bool`<br>3. `SMARTSEG_TYPE`<br>4. `SSDRAWCONTEXT const&`<br>5. `edraw::IMTRACKER const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046ed78` | 436 | method | hidden | `SmartShape::SetBendCurveOffset(EPOINT&, bool, bool, SSDRAWCONTEXT const&, edraw::IMTRACKER const&) const` | — | 1. `EPOINT&`<br>2. `bool`<br>3. `bool`<br>4. `SSDRAWCONTEXT const&`<br>5. `edraw::IMTRACKER const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046ef2c` | 392 | method | hidden | `SmartShape::SetHyphenOffset(EPOINT&, bool, SMARTSEG_TYPE, SSDRAWCONTEXT const&, edraw::IMTRACKER const&) const` | — | 1. `EPOINT&`<br>2. `bool`<br>3. `SMARTSEG_TYPE`<br>4. `SSDRAWCONTEXT const&`<br>5. `edraw::IMTRACKER const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046f0b4` | 556 | method | hidden | `SmartShape::CalcYBreak(STAFF_ASPECT const&, bool, SMARTSEG_TYPE, SSDRAWCONTEXT const&, short, SPAN_DATA const*) const` | — | 1. `STAFF_ASPECT const&`<br>2. `bool`<br>3. `SMARTSEG_TYPE`<br>4. `SSDRAWCONTEXT const&`<br>5. `short`<br>6. `SPAN_DATA const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046f2e0` | 804 | method | hidden | `SmartShape::GetVersePosition(edraw::IMTRACKER const&) const` | — | 1. `edraw::IMTRACKER const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046f604` | 244 | method | hidden | `SmartShape::IsEndptEntryFirstInSystem(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046f6f8` | 152 | C++ function | file-local | `AnalyzeEntryLyrics(short, edraw::IMTRACKER const&, TENTRY const*, short)` | — | 1. `short`<br>2. `edraw::IMTRACKER const&`<br>3. `TENTRY const*`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046f790` | 240 | method | hidden | `SmartShape::GetSmartShapeControls(SSDRAWCONTEXT&, edraw::SSYSDISPINFO const&, SSCTLPTADJ const&, EPOINT*, StaffSpec const&, StaffSpec const&) const` | — | 1. `SSDRAWCONTEXT&`<br>2. `edraw::SSYSDISPINFO const&`<br>3. `SSCTLPTADJ const&`<br>4. `EPOINT*`<br>5. `StaffSpec const&`<br>6. `StaffSpec const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046f880` | 384 | method | hidden | `SmartShape::GetSmartShapeGlobalControls(SSDRAWCONTEXT&, edraw::SSYSDISPINFO const&, EPOINT*, StaffSpec const&, StaffSpec const&) const` | — | 1. `SSDRAWCONTEXT&`<br>2. `edraw::SSYSDISPINFO const&`<br>3. `EPOINT*`<br>4. `StaffSpec const&`<br>5. `StaffSpec const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046fa00` | 296 | method | hidden | `SmartShape::GetSmartShapeGlobalControls(SSDRAWCONTEXT const&, EPOINT const&, EPOINT const&, EPOINT*) const` | — | 1. `SSDRAWCONTEXT const&`<br>2. `EPOINT const&`<br>3. `EPOINT const&`<br>4. `EPOINT*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046fb28` | 572 | method | hidden | `SSDRAWCONTEXT_TABSLIDE::CalcTabSlideDrawContext(SMARTSLOPE, SmartShape const&, StaffSpec const&, StaffSpec const&)` | — | 1. `SMARTSLOPE`<br>2. `SmartShape const&`<br>3. `StaffSpec const&`<br>4. `StaffSpec const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046fd64` | 300 | method | hidden | `SSDRAWCONTEXT_GLISSANDO::CalcGlissandoDrawContext(SmartShape const&)` | — | 1. `SmartShape const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046fe90` | 588 | method | hidden | `SSDRAWCONTEXT_BENDCURVE::CalcBendCurveDrawContext(SmartShape const&, StaffSpec const&, StaffSpec const&)` | — | 1. `SmartShape const&`<br>2. `StaffSpec const&`<br>3. `StaffSpec const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004700dc` | 604 | method | hidden | `SSDRAWCONTEXT_WORDEXT::CalcWordExtDrawContext(SmartShape const&)` | — | 1. `SmartShape const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100470338` | 112 | method | hidden | `SSDRAWCONTEXT_HYPHEN::CalcHyphenDrawContext(SmartShape const&)` | — | 1. `SmartShape const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004703a8` | 192 | C++ function | file-local | `TabSlideEntryReport(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool, void*)` | — | 1. `edraw::ENTREPORT const&`<br>2. `edraw::IMTREPORT const&`<br>3. `short`<br>4. `short`<br>5. `bool`<br>6. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100470468` | 244 | C++ function | file-local | `BendCurveEntryReport(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool, void*)` | — | 1. `edraw::ENTREPORT const&`<br>2. `edraw::IMTREPORT const&`<br>3. `short`<br>4. `short`<br>5. `bool`<br>6. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10047055c` | 528 | method | hidden | `SSDRAWCONTEXT_BENDCURVE::BuildBendCurveDrawContext(CALCBENDCURVESTATE const&, SSENDPT const&, SSENDPT const&, StaffSpec const&, StaffSpec const&, bool)` | — | 1. `CALCBENDCURVESTATE const&`<br>2. `SSENDPT const&`<br>3. `SSENDPT const&`<br>4. `StaffSpec const&`<br>5. `StaffSpec const&`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10047076c` | 2,000 | method | hidden | `SmartShape::BuildSmartPath(EGraphicsPath&, SMARTSEG_TYPE, SEGMENT_POINTS const&, STAFF_ASPECT const&, EPOINT*) const` | — | 1. `EGraphicsPath&`<br>2. `SMARTSEG_TYPE`<br>3. `SEGMENT_POINTS const&`<br>4. `STAFF_ASPECT const&`<br>5. `EPOINT*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100470f3c` | 648 | C++ function | file-local | `BuildSlur(EGraphicsPath&, EPOINT const&, EPOINT const&, EPOINT const&, EPOINT const&, bool, bool)` | — | 1. `EGraphicsPath&`<br>2. `EPOINT const&`<br>3. `EPOINT const&`<br>4. `EPOINT const&`<br>5. `EPOINT const&`<br>6. `bool`<br>7. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004711c4` | 2,428 | method | hidden | `SmartShape::DrawNewLine(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, bool, FinVector<EPOINT>&, EOBJID) const` | — | 1. `short`<br>2. `unsigned short`<br>3. `SEGMENT_POINTS const&`<br>4. `SMARTSEG_TYPE`<br>5. `STAFF_ASPECT const&`<br>6. `bool`<br>7. `FinVector<EPOINT>&`<br>8. `EOBJID`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100471b40` | 872 | method | hidden | `SmartShape::DrawNewHyphen(SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, bool) const` | — | 1. `SEGMENT_POINTS const&`<br>2. `SMARTSEG_TYPE`<br>3. `STAFF_ASPECT const&`<br>4. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100471ea8` | 1,340 | method | hidden | `SmartShape::DrawNewHairpin(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, bool, FinVector<EPOINT>&, EOBJID) const` | — | 1. `short`<br>2. `unsigned short`<br>3. `SEGMENT_POINTS const&`<br>4. `SMARTSEG_TYPE`<br>5. `STAFF_ASPECT const&`<br>6. `bool`<br>7. `FinVector<EPOINT>&`<br>8. `EOBJID`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004723e4` | 2,124 | method | hidden | `SmartShape::DrawNewOctave(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, bool, FinVector<EPOINT>&, EOBJID) const` | — | 1. `short`<br>2. `unsigned short`<br>3. `SEGMENT_POINTS const&`<br>4. `SMARTSEG_TYPE`<br>5. `STAFF_ASPECT const&`<br>6. `bool`<br>7. `FinVector<EPOINT>&`<br>8. `EOBJID`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100472c30` | 1,164 | method | hidden | `SmartShape::DrawNewTrill(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, bool, FinVector<EPOINT>&, EOBJID) const` | — | 1. `short`<br>2. `unsigned short`<br>3. `SEGMENT_POINTS const&`<br>4. `SMARTSEG_TYPE`<br>5. `STAFF_ASPECT const&`<br>6. `bool`<br>7. `FinVector<EPOINT>&`<br>8. `EOBJID`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004730bc` | 620 | method | hidden | `SmartShape::DrawNewSmartLine(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, bool, FinVector<EPOINT>&, EOBJID) const` | — | 1. `short`<br>2. `unsigned short`<br>3. `SEGMENT_POINTS const&`<br>4. `SMARTSEG_TYPE`<br>5. `STAFF_ASPECT const&`<br>6. `bool`<br>7. `FinVector<EPOINT>&`<br>8. `EOBJID`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100473328` | 616 | method | hidden | `SmartShape::DrawNewGlissando(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, bool, FinVector<EPOINT>&, EOBJID) const` | — | 1. `short`<br>2. `unsigned short`<br>3. `SEGMENT_POINTS const&`<br>4. `SMARTSEG_TYPE`<br>5. `STAFF_ASPECT const&`<br>6. `bool`<br>7. `FinVector<EPOINT>&`<br>8. `EOBJID`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100473590` | 616 | method | hidden | `SmartShape::DrawNewTabSlide(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, bool, FinVector<EPOINT>&, EOBJID) const` | — | 1. `short`<br>2. `unsigned short`<br>3. `SEGMENT_POINTS const&`<br>4. `SMARTSEG_TYPE`<br>5. `STAFF_ASPECT const&`<br>6. `bool`<br>7. `FinVector<EPOINT>&`<br>8. `EOBJID`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004737f8` | 640 | method | hidden | `SmartShape::DrawNewBendHat(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, SMARTDIR, bool, FinVector<EPOINT>&, EOBJID) const` | — | 1. `short`<br>2. `unsigned short`<br>3. `SEGMENT_POINTS const&`<br>4. `SMARTSEG_TYPE`<br>5. `STAFF_ASPECT const&`<br>6. `SMARTDIR`<br>7. `bool`<br>8. `FinVector<EPOINT>&`<br>9. `EOBJID`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100473a78` | 796 | method | hidden | `SmartShape::DrawNewBendCurve(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, SMARTDIR, short, bool, FinVector<EPOINT>&, EOBJID) const` | — | 1. `short`<br>2. `unsigned short`<br>3. `SEGMENT_POINTS const&`<br>4. `SMARTSEG_TYPE`<br>5. `STAFF_ASPECT const&`<br>6. `SMARTDIR`<br>7. `short`<br>8. `bool`<br>9. `FinVector<EPOINT>&`<br>10. `EOBJID`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100473d94` | 484 | method | hidden | `SmartShape::GetLinkState() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100473f78` | 240 | template instantiation | hidden | `FinVector<EPOINT>::AddItem(EPOINT const&)` | — | 1. `EPOINT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100474068` | 104 | method | hidden | `SmartShape::UpdateColorForLinkState() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004740d0` | 768 | method | hidden | `SmartShape::DrawBendCurveText(short, EPOINT const&) const` | — | 1. `short`<br>2. `EPOINT const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004743d0` | 400 | library | file-local | `std::__1::vector<SmartShape::DrawBendCurveText(short, EPOINT const&) const::BendTextData, std::__1::allocator<SmartShape::DrawBendCurveText(short, EPOINT const&) const::BendTextData>>::push_back(SmartShape::DrawBendCurveText(short, EPOINT const&) const::BendTextData&&)` | — | 1. `short`<br>2. `EPOINT const&`<br>qualifier `const::BendTextData, std::__1::allocator<SmartShape::DrawBendCurveText(short, EPOINT const&) const::BendTextData>>::push_back(SmartShape::DrawBendCurveText(short, EPOINT const&) const::BendTextData&&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100474560` | 804 | method | hidden | `SmartShape::DrawBendCurveTextHelper(FinUString const&, EFONTIDX const&, EPOINT const&, SmartShape::BendTextAlign) const` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `EFONTIDX const&`<br>3. `EPOINT const&`<br>4. `SmartShape::BendTextAlign`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100474884` | 88 | library | file-local | `std::__1::vector<SmartShape::DrawBendCurveText(short, EPOINT const&) const::BendTextData, std::__1::allocator<SmartShape::DrawBendCurveText(short, EPOINT const&) const::BendTextData>>::~vector()` | — | 1. `short`<br>2. `EPOINT const&`<br>qualifier `const::BendTextData, std::__1::allocator<SmartShape::DrawBendCurveText(short, EPOINT const&) const::BendTextData>>::~vector()` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004748dc` | 332 | method | hidden | `SmartShape::CreateSmartShape() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100474a28` | 520 | method | hidden | `SmartShape::AlignSmartShape(SmartShape const&, SS_ALIGN)` | — | 1. `SmartShape const&`<br>2. `SS_ALIGN` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100474c30` | 72 | method | hidden | `SmartShape::CanForceHorizontal() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100474c78` | 352 | method | hidden | `SmartShape::BendHatToBendCurve(SmartShape const&)` | — | 1. `SmartShape const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100474dd8` | 564 | method | hidden | `SmartShape::BendHatToBendCurve(bool, TENTRY const&, TENTRY const&)` | — | 1. `bool`<br>2. `TENTRY const&`<br>3. `TENTRY const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10047500c` | 268 | method | hidden | `SmartShape::GetAttachmentRegion(FINREGION&) const` | — | 1. `FINREGION&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100475118` | 232 | method | hidden | `SmartShape::GetSegmentAttachmentRegion(FINREGION&, edraw::SSYSDISPINFO const&) const` | — | 1. `FINREGION&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `edraw::SSYSDISPINFO const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100475200` | 180 | method | hidden | `SmartShape::CalcStaffMeasToRedraw(SMARTSEG_TYPE, edraw::SSYSDISPINFO const&) const` | — | 1. `SMARTSEG_TYPE`<br>2. `edraw::SSYSDISPINFO const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004752b4` | 232 | method | hidden | `SmartShape::CalcEduRangeForMeas(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10047539c` | 196 | method | hidden | `SmartShape::CalcEduRangeForMeas_entryBased(short, FINREGION) const` | — | 1. `short`<br>2. `FINREGION` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100475460` | 776 | C++ function | hidden | `operator==(SmartShape const&, SmartShape const&)` | — | 1. `SmartShape const&`<br>2. `SmartShape const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100475768` | 24 | C++ function | hidden | `operator!=(SmartShape const&, SmartShape const&)` | — | 1. `SmartShape const&`<br>2. `SmartShape const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100475780` | 108 | method | hidden | `SmartShape::GetHandlePoint(bool, FinVector<EPOINT> const&) const` | — | 1. `bool`<br>2. `FinVector<EPOINT> const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004757ec` | 52 | method | hidden | `SmartShape::AreAttachmentLinesSupported() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100475820` | 92 | method | hidden | `SmartShape::UpdateEndPtMeas(SSENDPT&, short) const` | — | 1. `SSENDPT&`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10047587c` | 172 | qualified function | hidden | `EPOINT_ANCHOR::GetWordExtLyricConnectPt(edraw::Lyric_Object const&, SSDRAWCONTEXT const&, bool, ETOFFSET*, short, SS_LYRIC_ENDPT const&)` | — | 1. `edraw::Lyric_Object const&`<br>2. `SSDRAWCONTEXT const&`<br>3. `bool`<br>4. `ETOFFSET*`<br>5. `short`<br>6. `SS_LYRIC_ENDPT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100475928` | 188 | qualified function | hidden | `EPOINT_ANCHOR::GetHyphenLyricConnectPt(edraw::Lyric_Object const&, SSDRAWCONTEXT const&, bool, ETOFFSET*, short, SS_LYRIC_ENDPT const&)` | — | 1. `edraw::Lyric_Object const&`<br>2. `SSDRAWCONTEXT const&`<br>3. `bool`<br>4. `ETOFFSET*`<br>5. `short`<br>6. `SS_LYRIC_ENDPT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004759e4` | 520 | qualified function | hidden | `EPOINT_ANCHOR::BuildLyricConnection(SSENTCNCT_INDEX, edraw::Lyric_Object const&, short, SS_LYRIC_ENDPT const&)` | — | 1. `SSENTCNCT_INDEX`<br>2. `edraw::Lyric_Object const&`<br>3. `short`<br>4. `SS_LYRIC_ENDPT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100475bec` | 616 | qualified function | hidden | `EPOINT_ANCHOR::GetBendCurveEntryConnectPt(edraw::ENTREPORT const&, short, SSDRAWCONTEXT const&, bool, ETOFFSET*, short, short, short)` | — | 1. `edraw::ENTREPORT const&`<br>2. `short`<br>3. `SSDRAWCONTEXT const&`<br>4. `bool`<br>5. `ETOFFSET*`<br>6. `short`<br>7. `short`<br>8. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100475e54` | 352 | qualified function | hidden | `EPOINT_ANCHOR::GetGlissandoEntryConnectPt(edraw::ENTREPORT const&, short, SSDRAWCONTEXT const&, bool, ETOFFSET*)` | — | 1. `edraw::ENTREPORT const&`<br>2. `short`<br>3. `SSDRAWCONTEXT const&`<br>4. `bool`<br>5. `ETOFFSET*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100475fb4` | 352 | qualified function | hidden | `EPOINT_ANCHOR::GetTabSlideEntryConnectPt(edraw::ENTREPORT const&, short, SSDRAWCONTEXT const&, bool, ETOFFSET*)` | — | 1. `edraw::ENTREPORT const&`<br>2. `short`<br>3. `SSDRAWCONTEXT const&`<br>4. `bool`<br>5. `ETOFFSET*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100476114` | 212 | qualified function | hidden | `EPOINT_ANCHOR::GetWordExtEntryConnectPt(edraw::ENTREPORT const&, short, SSDRAWCONTEXT const&, bool, ETOFFSET*, short, short, short, double)` | — | 1. `edraw::ENTREPORT const&`<br>2. `short`<br>3. `SSDRAWCONTEXT const&`<br>4. `bool`<br>5. `ETOFFSET*`<br>6. `short`<br>7. `short`<br>8. `short`<br>9. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004761e8` | 2,792 | qualified function | hidden | `EPOINT_ANCHOR::BuildEntryConnection(SSENTCNCT_INDEX, edraw::ENTREPORT const&, short, Efix32BoundRect const*, short, short, short, double)` | — | 1. `SSENTCNCT_INDEX`<br>2. `edraw::ENTREPORT const&`<br>3. `short`<br>4. `Efix32BoundRect const*`<br>5. `short`<br>6. `short`<br>7. `short`<br>8. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100476cd0` | 584 | C++ function | file-local | `GetVersePosition(edraw::IMTRACKER const&, SS_LYRIC_ENDPT const&)` | — | 1. `edraw::IMTRACKER const&`<br>2. `SS_LYRIC_ENDPT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100476f18` | 16 | method | hidden | `SSDRAWCONTEXT::Clear()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100476f28` | 68 | destructor | hidden | `SSDRAWCONTEXT_TABSLIDE::~SSDRAWCONTEXT_TABSLIDE()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100476f6c` | 68 | destructor | hidden | `SSDRAWCONTEXT_TABSLIDE::~SSDRAWCONTEXT_TABSLIDE()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100476fb0` | 152 | method | hidden | `SSDRAWCONTEXT_TABSLIDE::Clear()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100477048` | 68 | destructor | hidden | `SSDRAWCONTEXT_GLISSANDO::~SSDRAWCONTEXT_GLISSANDO()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10047708c` | 68 | destructor | hidden | `SSDRAWCONTEXT_GLISSANDO::~SSDRAWCONTEXT_GLISSANDO()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004770d0` | 152 | method | hidden | `SSDRAWCONTEXT_GLISSANDO::Clear()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100477168` | 68 | destructor | hidden | `SSDRAWCONTEXT_BENDCURVE::~SSDRAWCONTEXT_BENDCURVE()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004771ac` | 68 | destructor | hidden | `SSDRAWCONTEXT_BENDCURVE::~SSDRAWCONTEXT_BENDCURVE()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004771f0` | 152 | method | hidden | `SSDRAWCONTEXT_BENDCURVE::Clear()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100477288` | 48 | destructor | hidden | `SSDRAWCONTEXT_WORDEXT::~SSDRAWCONTEXT_WORDEXT()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004772b8` | 48 | destructor | hidden | `SSDRAWCONTEXT_WORDEXT::~SSDRAWCONTEXT_WORDEXT()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004772e8` | 152 | method | hidden | `SSDRAWCONTEXT_WORDEXT::Clear()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100477380` | 48 | destructor | hidden | `SSDRAWCONTEXT_HYPHEN::~SSDRAWCONTEXT_HYPHEN()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004773b0` | 48 | destructor | hidden | `SSDRAWCONTEXT_HYPHEN::~SSDRAWCONTEXT_HYPHEN()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004773e0` | 120 | method | hidden | `SSDRAWCONTEXT_HYPHEN::Clear()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100477458` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004774a0` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004774cc` | 204 | library | file-local | `void std::__1::allocator_traits<std::__1::allocator<SS_LIST_ELEM>>::construct<SS_LIST_ELEM, SS_LIST_ELEM const&, void>(std::__1::allocator<SS_LIST_ELEM>&, SS_LIST_ELEM*, SS_LIST_ELEM const&)` | `void` | 1. `std::__1::allocator<SS_LIST_ELEM>&`<br>2. `SS_LIST_ELEM*`<br>3. `SS_LIST_ELEM const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100477598` | 64 | destructor | hidden | `FinVector<MIRROR_SS_LIST_ELEM>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004775d8` | 64 | destructor | hidden | `FinVector<MIRROR_SS_LIST_ELEM>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100477618` | 12 | template instantiation | hidden | `FinVector<MIRROR_SS_LIST_ELEM>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100477624` | 60 | library | hidden | `std::__1::vector<MIRROR_SS_LIST_ELEM, std::__1::allocator<MIRROR_SS_LIST_ELEM>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100477660` | 420 | library | hidden | `std::__1::vector<MIRROR_SS_LIST_ELEM, std::__1::allocator<MIRROR_SS_LIST_ELEM>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100477804` | 120 | library | hidden | `std::__1::__split_buffer<MIRROR_SS_LIST_ELEM, std::__1::allocator<MIRROR_SS_LIST_ELEM>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<MIRROR_SS_LIST_ELEM>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<MIRROR_SS_LIST_ELEM>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10047787c` | 328 | template instantiation | hidden | `FinVector<MIRROR_SS_LIST_ELEM>::AddItem(MIRROR_SS_LIST_ELEM const&)` | — | 1. `MIRROR_SS_LIST_ELEM const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004779c4` | 256 | C++ function | file-local | `GetStTextBlockWidth(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100477ac4` | 120 | constructor | hidden | `SSDRAWCONTEXT_BENDCURVE::SSDRAWCONTEXT_BENDCURVE()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100477b3c` | 128 | constructor | hidden | `SSDRAWCONTEXT_TABSLIDE::SSDRAWCONTEXT_TABSLIDE()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100477bbc` | 120 | constructor | hidden | `SSDRAWCONTEXT_GLISSANDO::SSDRAWCONTEXT_GLISSANDO()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100477c34` | 272 | constructor | hidden | `SSDRAWCONTEXT_SLUR::SSDRAWCONTEXT_SLUR()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100477d44` | 216 | constructor | hidden | `SSDRAWCONTEXT_HYPHEN::SSDRAWCONTEXT_HYPHEN()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100477e1c` | 172 | constructor | hidden | `edraw::Smartshape_Object::Smartshape_Object(SmartShapeType const&, unsigned short, unsigned short, short, SMARTDIR, FinVector<EPOINT> const*)` | none (constructor) | 1. `SmartShapeType const&`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `short`<br>5. `SMARTDIR`<br>6. `FinVector<EPOINT> const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100477ec8` | 504 | operator | hidden | `FinVector<edraw::Note_Att_Smartshape_Object>::operator[](int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004780c0` | 504 | operator | hidden | `FinVector<edraw::Lyric_Att_Smartshape_Object>::operator[](int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004782b8` | 116 | operator | hidden | `SSDRAWCONTEXT_TABSLIDE::operator=(SSDRAWCONTEXT_TABSLIDE const&)` | — | 1. `SSDRAWCONTEXT_TABSLIDE const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10047832c` | 116 | operator | hidden | `SSDRAWCONTEXT_BENDCURVE::operator=(SSDRAWCONTEXT_BENDCURVE const&)`<br>also `SSDRAWCONTEXT_GLISSANDO::operator=(SSDRAWCONTEXT_GLISSANDO const&)` | — | 1. `SSDRAWCONTEXT_BENDCURVE const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004783a0` | 84 | operator | hidden | `SSDRAWCONTEXT_WORDEXT::operator=(SSDRAWCONTEXT_WORDEXT const&)` | — | 1. `SSDRAWCONTEXT_WORDEXT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004783f4` | 100 | operator | hidden | `SSDRAWCONTEXT_HYPHEN::operator=(SSDRAWCONTEXT_HYPHEN const&)` | — | 1. `SSDRAWCONTEXT_HYPHEN const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100478458` | 2,684 | library | hidden | `void std::__1::__sort<FinVector<SS_LIST_ELEM>::SortWithIterators(int (*)(SS_LIST_ELEM const*, SS_LIST_ELEM const*), std::__1::__wrap_iter<SS_LIST_ELEM*> const&, std::__1::__wrap_iter<SS_LIST_ELEM*> const&)::'lambda'(SS_LIST_ELEM const&, SS_LIST_ELEM const&)&, SS_LIST_ELEM*>(SS_LIST_ELEM*, SS_LIST_ELEM*, FinVector<SS_LIST_ELEM>::SortWithIterators(int (*)(SS_LIST_ELEM const*, SS_LIST_ELEM const*), std::__1::__wrap_iter<SS_LIST_ELEM*> const&, std::__1::__wrap_iter<SS_LIST_ELEM*> const&)::'lambda'(SS_LIST_ELEM const&, SS_LIST_ELEM const&)&)` | `void` | 1. `int (*)(SS_LIST_ELEM const*, SS_LIST_ELEM const*)`<br>2. `std::__1::__wrap_iter<SS_LIST_ELEM*> const&`<br>3. `std::__1::__wrap_iter<SS_LIST_ELEM*> const&`<br>qualifier `::'lambda'(SS_LIST_ELEM const&, SS_LIST_ELEM const&)&, SS_LIST_ELEM*>(SS_LIST_ELEM*, SS_LIST_ELEM*, FinVector<SS_LIST_ELEM>::SortWithIterators(int (*)(SS_LIST_ELEM const*, SS_LIST_ELEM const*), std::__1::__wrap_iter<SS_LIST_ELEM*> const&, std::__1::__wrap_iter<SS_LIST_ELEM*> const&)::'lambda'(SS_LIST_ELEM const&, SS_LIST_ELEM const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100478ed4` | 1,328 | library | hidden | `unsigned int std::__1::__sort3<FinVector<SS_LIST_ELEM>::SortWithIterators(int (*)(SS_LIST_ELEM const*, SS_LIST_ELEM const*), std::__1::__wrap_iter<SS_LIST_ELEM*> const&, std::__1::__wrap_iter<SS_LIST_ELEM*> const&)::'lambda'(SS_LIST_ELEM const&, SS_LIST_ELEM const&)&, SS_LIST_ELEM*>(SS_LIST_ELEM*, SS_LIST_ELEM*, SS_LIST_ELEM*, FinVector<SS_LIST_ELEM>::SortWithIterators(int (*)(SS_LIST_ELEM const*, SS_LIST_ELEM const*), std::__1::__wrap_iter<SS_LIST_ELEM*> const&, std::__1::__wrap_iter<SS_LIST_ELEM*> const&)::'lambda'(SS_LIST_ELEM const&, SS_LIST_ELEM const&)&)` | `unsigned int` | 1. `int (*)(SS_LIST_ELEM const*, SS_LIST_ELEM const*)`<br>2. `std::__1::__wrap_iter<SS_LIST_ELEM*> const&`<br>3. `std::__1::__wrap_iter<SS_LIST_ELEM*> const&`<br>qualifier `::'lambda'(SS_LIST_ELEM const&, SS_LIST_ELEM const&)&, SS_LIST_ELEM*>(SS_LIST_ELEM*, SS_LIST_ELEM*, SS_LIST_ELEM*, FinVector<SS_LIST_ELEM>::SortWithIterators(int (*)(SS_LIST_ELEM const*, SS_LIST_ELEM const*), std::__1::__wrap_iter<SS_LIST_ELEM*> const&, std::__1::__wrap_iter<SS_LIST_ELEM*> const&)::'lambda'(SS_LIST_ELEM const&, SS_LIST_ELEM const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100479404` | 860 | library | hidden | `unsigned int std::__1::__sort4<FinVector<SS_LIST_ELEM>::SortWithIterators(int (*)(SS_LIST_ELEM const*, SS_LIST_ELEM const*), std::__1::__wrap_iter<SS_LIST_ELEM*> const&, std::__1::__wrap_iter<SS_LIST_ELEM*> const&)::'lambda'(SS_LIST_ELEM const&, SS_LIST_ELEM const&)&, SS_LIST_ELEM*>(SS_LIST_ELEM*, SS_LIST_ELEM*, SS_LIST_ELEM*, SS_LIST_ELEM*, FinVector<SS_LIST_ELEM>::SortWithIterators(int (*)(SS_LIST_ELEM const*, SS_LIST_ELEM const*), std::__1::__wrap_iter<SS_LIST_ELEM*> const&, std::__1::__wrap_iter<SS_LIST_ELEM*> const&)::'lambda'(SS_LIST_ELEM const&, SS_LIST_ELEM const&)&)` | `unsigned int` | 1. `int (*)(SS_LIST_ELEM const*, SS_LIST_ELEM const*)`<br>2. `std::__1::__wrap_iter<SS_LIST_ELEM*> const&`<br>3. `std::__1::__wrap_iter<SS_LIST_ELEM*> const&`<br>qualifier `::'lambda'(SS_LIST_ELEM const&, SS_LIST_ELEM const&)&, SS_LIST_ELEM*>(SS_LIST_ELEM*, SS_LIST_ELEM*, SS_LIST_ELEM*, SS_LIST_ELEM*, FinVector<SS_LIST_ELEM>::SortWithIterators(int (*)(SS_LIST_ELEM const*, SS_LIST_ELEM const*), std::__1::__wrap_iter<SS_LIST_ELEM*> const&, std::__1::__wrap_iter<SS_LIST_ELEM*> const&)::'lambda'(SS_LIST_ELEM const&, SS_LIST_ELEM const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100479760` | 1,132 | library | hidden | `unsigned int std::__1::__sort5<FinVector<SS_LIST_ELEM>::SortWithIterators(int (*)(SS_LIST_ELEM const*, SS_LIST_ELEM const*), std::__1::__wrap_iter<SS_LIST_ELEM*> const&, std::__1::__wrap_iter<SS_LIST_ELEM*> const&)::'lambda'(SS_LIST_ELEM const&, SS_LIST_ELEM const&)&, SS_LIST_ELEM*>(SS_LIST_ELEM*, SS_LIST_ELEM*, SS_LIST_ELEM*, SS_LIST_ELEM*, SS_LIST_ELEM*, FinVector<SS_LIST_ELEM>::SortWithIterators(int (*)(SS_LIST_ELEM const*, SS_LIST_ELEM const*), std::__1::__wrap_iter<SS_LIST_ELEM*> const&, std::__1::__wrap_iter<SS_LIST_ELEM*> const&)::'lambda'(SS_LIST_ELEM const&, SS_LIST_ELEM const&)&)` | `unsigned int` | 1. `int (*)(SS_LIST_ELEM const*, SS_LIST_ELEM const*)`<br>2. `std::__1::__wrap_iter<SS_LIST_ELEM*> const&`<br>3. `std::__1::__wrap_iter<SS_LIST_ELEM*> const&`<br>qualifier `::'lambda'(SS_LIST_ELEM const&, SS_LIST_ELEM const&)&, SS_LIST_ELEM*>(SS_LIST_ELEM*, SS_LIST_ELEM*, SS_LIST_ELEM*, SS_LIST_ELEM*, SS_LIST_ELEM*, FinVector<SS_LIST_ELEM>::SortWithIterators(int (*)(SS_LIST_ELEM const*, SS_LIST_ELEM const*), std::__1::__wrap_iter<SS_LIST_ELEM*> const&, std::__1::__wrap_iter<SS_LIST_ELEM*> const&)::'lambda'(SS_LIST_ELEM const&, SS_LIST_ELEM const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100479bcc` | 468 | library | hidden | `void std::__1::__insertion_sort_3<FinVector<SS_LIST_ELEM>::SortWithIterators(int (*)(SS_LIST_ELEM const*, SS_LIST_ELEM const*), std::__1::__wrap_iter<SS_LIST_ELEM*> const&, std::__1::__wrap_iter<SS_LIST_ELEM*> const&)::'lambda'(SS_LIST_ELEM const&, SS_LIST_ELEM const&)&, SS_LIST_ELEM*>(SS_LIST_ELEM*, SS_LIST_ELEM*, FinVector<SS_LIST_ELEM>::SortWithIterators(int (*)(SS_LIST_ELEM const*, SS_LIST_ELEM const*), std::__1::__wrap_iter<SS_LIST_ELEM*> const&, std::__1::__wrap_iter<SS_LIST_ELEM*> const&)::'lambda'(SS_LIST_ELEM const&, SS_LIST_ELEM const&)&)` | `void` | 1. `int (*)(SS_LIST_ELEM const*, SS_LIST_ELEM const*)`<br>2. `std::__1::__wrap_iter<SS_LIST_ELEM*> const&`<br>3. `std::__1::__wrap_iter<SS_LIST_ELEM*> const&`<br>qualifier `::'lambda'(SS_LIST_ELEM const&, SS_LIST_ELEM const&)&, SS_LIST_ELEM*>(SS_LIST_ELEM*, SS_LIST_ELEM*, FinVector<SS_LIST_ELEM>::SortWithIterators(int (*)(SS_LIST_ELEM const*, SS_LIST_ELEM const*), std::__1::__wrap_iter<SS_LIST_ELEM*> const&, std::__1::__wrap_iter<SS_LIST_ELEM*> const&)::'lambda'(SS_LIST_ELEM const&, SS_LIST_ELEM const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100479da0` | 936 | library | hidden | `bool std::__1::__insertion_sort_incomplete<FinVector<SS_LIST_ELEM>::SortWithIterators(int (*)(SS_LIST_ELEM const*, SS_LIST_ELEM const*), std::__1::__wrap_iter<SS_LIST_ELEM*> const&, std::__1::__wrap_iter<SS_LIST_ELEM*> const&)::'lambda'(SS_LIST_ELEM const&, SS_LIST_ELEM const&)&, SS_LIST_ELEM*>(SS_LIST_ELEM*, SS_LIST_ELEM*, FinVector<SS_LIST_ELEM>::SortWithIterators(int (*)(SS_LIST_ELEM const*, SS_LIST_ELEM const*), std::__1::__wrap_iter<SS_LIST_ELEM*> const&, std::__1::__wrap_iter<SS_LIST_ELEM*> const&)::'lambda'(SS_LIST_ELEM const&, SS_LIST_ELEM const&)&)` | `bool` | 1. `int (*)(SS_LIST_ELEM const*, SS_LIST_ELEM const*)`<br>2. `std::__1::__wrap_iter<SS_LIST_ELEM*> const&`<br>3. `std::__1::__wrap_iter<SS_LIST_ELEM*> const&`<br>qualifier `::'lambda'(SS_LIST_ELEM const&, SS_LIST_ELEM const&)&, SS_LIST_ELEM*>(SS_LIST_ELEM*, SS_LIST_ELEM*, FinVector<SS_LIST_ELEM>::SortWithIterators(int (*)(SS_LIST_ELEM const*, SS_LIST_ELEM const*), std::__1::__wrap_iter<SS_LIST_ELEM*> const&, std::__1::__wrap_iter<SS_LIST_ELEM*> const&)::'lambda'(SS_LIST_ELEM const&, SS_LIST_ELEM const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10047a148` | 76 | library | file-local | `std::__1::__split_buffer<SmartShape::DrawBendCurveText(short, EPOINT const&) const::BendTextData, std::__1::allocator<SmartShape::DrawBendCurveText(short, EPOINT const&) const::BendTextData>&>::~__split_buffer()` | — | 1. `short`<br>2. `EPOINT const&`<br>qualifier `const::BendTextData, std::__1::allocator<SmartShape::DrawBendCurveText(short, EPOINT const&) const::BendTextData>&>::~__split_buffer()` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10047a194` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10047a1a4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10047a1b4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10047a1bc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10047a1c4` | 100 | constructor | hidden | `fcdlg::MergerReportDialog::MergerReportDialog(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10047a228` | 4 | destructor | hidden | `fcdlg::MergerReportDialog::~MergerReportDialog()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10047a22c` | 20 | destructor | hidden | `fcdlg::MergerReportDialog::~MergerReportDialog()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10047a240` | 96 | method | hidden | `fcdlg::MergerReportDialog::Open(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10047a2a0` | 112 | method | hidden | `fcdlg::MergerReportDialog::GetInstance(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10047a310` | 24 | method | hidden | `fcdlg::MergerReportDialog::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10047a328` | 696 | method | hidden | `fcdlg::MergerReportDialog::SetupTextBox()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10047a5e0` | 100 | method | hidden | `fcdlg::MergerReportDialog::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10047a644` | 100 | method | hidden | `fcdlg::MergerReportDialog::OnCancel()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10047a6a8` | 184 | method | hidden | `fcdlg::MergerReportDialog::OnCopyToClipboard()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10047a760` | 36 | method | hidden | `fcdlg::MergerReportDialog::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10047a784` | 536 | static initializer | file-local | `__GLOBAL__sub_I_MergerReportDialog.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:263` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b10d44` | 36 | cold clone | file-local | `GetSmartShapeStdControls(SmartShapeType const&, SMARTDIR, short, EPOINT*) (.cold.1)`<br>part of `0x100467534` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100467534; range-inference:263` |
| `0x100b10d68` | 36 | cold clone | file-local | `GetSmartShapeStdControls(SmartShapeType const&, SMARTDIR, short, EPOINT*) (.cold.2)`<br>part of `0x100467534` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100467534; range-inference:263` |
| `0x100b10d8c` | 36 | cold clone | file-local | `GetHairpinStdControls(EPOINT*, EPOINT const&, EPOINT const&) (.cold.1)`<br>part of `0x100467714` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100467714; range-inference:263` |
| `0x100b10db0` | 36 | cold clone | file-local | `SSDRAWCONTEXT_TABSLIDE::SmartShapeAdjContext(SS_CONTEXT&, short) const (.cold.1)`<br>part of `0x100467834` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100467834; range-inference:263` |
| `0x100b10dd4` | 36 | cold clone | file-local | `SSDRAWCONTEXT_TABSLIDE::SmartShapeAdjContext(SS_CONTEXT&, short) const (.cold.2)`<br>part of `0x100467834` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100467834; range-inference:263` |
| `0x100b10df8` | 36 | cold clone | file-local | `SSDRAWCONTEXT_GLISSANDO::SmartShapeAdjContext(SS_CONTEXT&, short) const (.cold.1)`<br>part of `0x10046794c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10046794c; range-inference:263` |
| `0x100b10e1c` | 36 | cold clone | file-local | `SSDRAWCONTEXT_GLISSANDO::SmartShapeAdjContext(SS_CONTEXT&, short) const (.cold.2)`<br>part of `0x10046794c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10046794c; range-inference:263` |
| `0x100b10e40` | 36 | cold clone | file-local | `SSDRAWCONTEXT_BENDCURVE::SmartShapeAdjContext(SS_CONTEXT&, short) const (.cold.1)`<br>part of `0x100467a64` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100467a64; range-inference:263` |
| `0x100b10e64` | 36 | cold clone | file-local | `SSDRAWCONTEXT_BENDCURVE::SmartShapeAdjContext(SS_CONTEXT&, short) const (.cold.2)`<br>part of `0x100467a64` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100467a64; range-inference:263` |
| `0x100b10e88` | 36 | cold clone | file-local | `GetGlobalConnectStyle(WORDEXT_CONNECT_IDX, SSENTCNCTSTYLE&) (.cold.1)`<br>part of `0x100467be4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100467be4; range-inference:263` |
| `0x100b10eac` | 36 | cold clone | file-local | `GetGlobalConnectStyle(WORDEXT_CONNECT_IDX, SSENTCNCTSTYLE&) (.cold.2)`<br>part of `0x100467be4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100467be4; range-inference:263` |
| `0x100b10ed0` | 36 | cold clone | file-local | `BuildSmartLine(EGraphicsPath&, EPOINT const&, EPOINT const&, SMARTSEG_TYPE, STAFF_ASPECT const&, SSLINESTYLE const&, bool) (.cold.1)`<br>part of `0x1004680e0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004680e0; range-inference:263` |
| `0x100b10ef4` | 36 | cold clone | file-local | `EGraphicsPath::BuildPresetArrowPath(PRESET_ARROWHEAD, double, double, EROTATION const&) (.cold.1)`<br>part of `0x1004689f4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004689f4; range-inference:263` |
| `0x100b10f18` | 36 | cold clone | file-local | `EGraphicsPath::BuildPresetArrowPath(PRESET_ARROWHEAD, double, double, EROTATION const&) (.cold.2)`<br>part of `0x1004689f4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004689f4; range-inference:263` |
| `0x100b10f3c` | 36 | cold clone | file-local | `SmartShape::Init(PRESET_SMART_SHAPE, unsigned short) (.cold.1)`<br>part of `0x10046ac6c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10046ac6c; range-inference:263` |
| `0x100b10f60` | 36 | cold clone | file-local | `SmartShape::GetEntryBasedEnd(SSTERMSEG const&, EPOINT&, DPOINT&, short&, SEGMENT_POINTS&, SSDRAWCONTEXT&, bool, int, short, STAFF_ASPECT const&, StaffSpec const&, StaffSpec const&) const (.cold.1)`<br>part of `0x10046ddb8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10046ddb8; range-inference:263` |
| `0x100b10f84` | 36 | cold clone | file-local | `SmartShape::SetBendCurveOffset(EPOINT&, bool, bool, SSDRAWCONTEXT const&, edraw::IMTRACKER const&) const (.cold.1)`<br>part of `0x10046ed78` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10046ed78; range-inference:263` |
| `0x100b10fa8` | 36 | cold clone | file-local | `SmartShape::SetBendCurveOffset(EPOINT&, bool, bool, SSDRAWCONTEXT const&, edraw::IMTRACKER const&) const (.cold.2)`<br>part of `0x10046ed78` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10046ed78; range-inference:263` |
| `0x100b10fcc` | 36 | cold clone | file-local | `SmartShape::SetHyphenOffset(EPOINT&, bool, SMARTSEG_TYPE, SSDRAWCONTEXT const&, edraw::IMTRACKER const&) const (.cold.1)`<br>part of `0x10046ef2c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10046ef2c; range-inference:263` |
| `0x100b10ff0` | 36 | cold clone | file-local | `SSDRAWCONTEXT_WORDEXT::CalcWordExtDrawContext(SmartShape const&) (.cold.1)`<br>part of `0x1004700dc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004700dc; range-inference:263` |
| `0x100b11014` | 36 | cold clone | file-local | `SmartShape::BuildSmartPath(EGraphicsPath&, SMARTSEG_TYPE, SEGMENT_POINTS const&, STAFF_ASPECT const&, EPOINT*) const (.cold.1)`<br>part of `0x10047076c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10047076c; range-inference:263` |
| `0x100b11038` | 36 | cold clone | file-local | `SmartShape::BuildSmartPath(EGraphicsPath&, SMARTSEG_TYPE, SEGMENT_POINTS const&, STAFF_ASPECT const&, EPOINT*) const (.cold.2)`<br>part of `0x10047076c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10047076c; range-inference:263` |
| `0x100b1105c` | 36 | cold clone | file-local | `BuildSlur(EGraphicsPath&, EPOINT const&, EPOINT const&, EPOINT const&, EPOINT const&, bool, bool) (.cold.1)`<br>part of `0x100470f3c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100470f3c; range-inference:263` |
| `0x100b11080` | 36 | cold clone | file-local | `SmartShape::DrawNewLine(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, bool, FinVector<EPOINT>&, EOBJID) const (.cold.1)`<br>part of `0x1004711c4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004711c4; range-inference:263` |
| `0x100b110a4` | 36 | cold clone | file-local | `SmartShape::DrawNewLine(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, bool, FinVector<EPOINT>&, EOBJID) const (.cold.2)`<br>part of `0x1004711c4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004711c4; range-inference:263` |
| `0x100b110c8` | 36 | cold clone | file-local | `SmartShape::DrawNewHyphen(SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, bool) const (.cold.1)`<br>part of `0x100471b40` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100471b40; range-inference:263` |
| `0x100b110ec` | 36 | cold clone | file-local | `SmartShape::DrawNewHairpin(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, bool, FinVector<EPOINT>&, EOBJID) const (.cold.1)`<br>part of `0x100471ea8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100471ea8; range-inference:263` |
| `0x100b11110` | 36 | cold clone | file-local | `SmartShape::DrawNewOctave(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, bool, FinVector<EPOINT>&, EOBJID) const (.cold.1)`<br>part of `0x1004723e4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004723e4; range-inference:263` |
| `0x100b11134` | 36 | cold clone | file-local | `SmartShape::DrawNewOctave(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, bool, FinVector<EPOINT>&, EOBJID) const (.cold.2)`<br>part of `0x1004723e4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004723e4; range-inference:263` |
| `0x100b11158` | 36 | cold clone | file-local | `SmartShape::DrawNewTrill(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, bool, FinVector<EPOINT>&, EOBJID) const (.cold.1)`<br>part of `0x100472c30` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100472c30; range-inference:263` |
| `0x100b1117c` | 36 | cold clone | file-local | `SmartShape::DrawNewTrill(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, bool, FinVector<EPOINT>&, EOBJID) const (.cold.2)`<br>part of `0x100472c30` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100472c30; range-inference:263` |
| `0x100b111a0` | 36 | cold clone | file-local | `SmartShape::DrawBendCurveText(short, EPOINT const&) const (.cold.1)`<br>part of `0x1004740d0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004740d0; range-inference:263` |
| `0x100b111c4` | 36 | cold clone | file-local | `SmartShape::DrawBendCurveTextHelper(FinUString const&, EFONTIDX const&, EPOINT const&, SmartShape::BendTextAlign) const (.cold.1)`<br>part of `0x100474560` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100474560; range-inference:263` |
| `0x100b111e8` | 36 | cold clone | file-local | `SmartShape::BendHatToBendCurve(bool, TENTRY const&, TENTRY const&) (.cold.1)`<br>part of `0x100474dd8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100474dd8; range-inference:263` |
| `0x100b1120c` | 36 | cold clone | file-local | `EPOINT_ANCHOR::GetBendCurveEntryConnectPt(edraw::ENTREPORT const&, short, SSDRAWCONTEXT const&, bool, ETOFFSET*, short, short, short) (.cold.1)`<br>part of `0x100475bec` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100475bec; range-inference:263` |
| `0x100b11230` | 36 | cold clone | file-local | `EPOINT_ANCHOR::GetBendCurveEntryConnectPt(edraw::ENTREPORT const&, short, SSDRAWCONTEXT const&, bool, ETOFFSET*, short, short, short) (.cold.2)`<br>part of `0x100475bec` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100475bec; range-inference:263` |
| `0x100b11254` | 36 | cold clone | file-local | `EPOINT_ANCHOR::GetGlissandoEntryConnectPt(edraw::ENTREPORT const&, short, SSDRAWCONTEXT const&, bool, ETOFFSET*) (.cold.1)`<br>part of `0x100475e54` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100475e54; range-inference:263` |
| `0x100b11278` | 36 | cold clone | file-local | `EPOINT_ANCHOR::GetGlissandoEntryConnectPt(edraw::ENTREPORT const&, short, SSDRAWCONTEXT const&, bool, ETOFFSET*) (.cold.2)`<br>part of `0x100475e54` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100475e54; range-inference:263` |
| `0x100b1129c` | 36 | cold clone | file-local | `EPOINT_ANCHOR::GetTabSlideEntryConnectPt(edraw::ENTREPORT const&, short, SSDRAWCONTEXT const&, bool, ETOFFSET*) (.cold.1)`<br>part of `0x100475fb4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100475fb4; range-inference:263` |
| `0x100b112c0` | 36 | cold clone | file-local | `EPOINT_ANCHOR::GetTabSlideEntryConnectPt(edraw::ENTREPORT const&, short, SSDRAWCONTEXT const&, bool, ETOFFSET*) (.cold.2)`<br>part of `0x100475fb4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100475fb4; range-inference:263` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102865e10` | 16 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for SSDRAWCONTEXT` | most functions of `SSDRAWCONTEXT` are here |  | `13SSDRAWCONTEXT` |
| `0x102865e20` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for SSDRAWCONTEXT_TABSLIDE` | most functions of `SSDRAWCONTEXT_TABSLIDE` are here |  | `22SSDRAWCONTEXT_TABSLIDE` |
| `0x102865e39` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for SSDRAWCONTEXT_GLISSANDO` | most functions of `SSDRAWCONTEXT_GLISSANDO` are here |  | `23SSDRAWCONTEXT_GLISSANDO` |
| `0x102865e53` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for SSDRAWCONTEXT_BENDCURVE` | most functions of `SSDRAWCONTEXT_BENDCURVE` are here |  | `23SSDRAWCONTEXT_BENDCURVE` |
| `0x102865e6d` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for SSDRAWCONTEXT_WORDEXT` | most functions of `SSDRAWCONTEXT_WORDEXT` are here |  | `21SSDRAWCONTEXT_WORDEXT` |
| `0x102865e85` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for SSDRAWCONTEXT_HYPHEN` | most functions of `SSDRAWCONTEXT_HYPHEN` are here |  | `20SSDRAWCONTEXT_HYPHEN` |
| `0x102865e9e` | 17 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for SmartShapeList` | most functions of `SmartShapeList` are here |  | `14SmartShapeList` |
| `0x102865eb2` | 34 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<MIRROR_SS_LIST_ELEM>` | most functions of `FinVector<MIRROR_SS_LIST_ELEM>` are here |  | `9FinVectorI19MIRROR_SS_LIST_ELEME` |
| `0x102866038` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::MergerReportDialog` | most functions of `fcdlg::MergerReportDialog` are here |  | `N5fcdlg18MergerReportDialogE` |
| `0x1028eabe8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for SSDRAWCONTEXT` | used by code in this file only | 14 functions (`SmartShape::ResolveSmartShapeContext`, `SmartShape::ResolveSmartShapeSegment`, …) | no base |
| `0x1028eabf8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for SSDRAWCONTEXT_TABSLIDE` | used by code in this file only | 3 functions (`SmartShape::ResolveSmartShapeContext`, `SmartShape::GetEntryBasedEnd`, …) | single base: `SSDRAWCONTEXT` (public) |
| `0x1028eac10` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for SSDRAWCONTEXT_GLISSANDO` | used by code in this file only | 3 functions (`SmartShape::ResolveSmartShapeContext`, `SmartShape::GetEntryBasedEnd`, …) | single base: `SSDRAWCONTEXT` (public) |
| `0x1028eac28` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for SSDRAWCONTEXT_BENDCURVE` | used by code in this file only | 4 functions (`SmartShape::ResolveSmartShapeContext`, `SmartShape::GetEntryBasedEnd`, …) | single base: `SSDRAWCONTEXT` (public) |
| `0x1028eac40` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for SSDRAWCONTEXT_WORDEXT` | used by code in this file only | 5 functions (`SmartShape::ResolveSmartShapeContext`, `SmartShape::GetEntryBasedEnd`, …) | single base: `SSDRAWCONTEXT` (public) |
| `0x1028eac58` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for SSDRAWCONTEXT_HYPHEN` | used by code in this file only | 4 functions (`SmartShape::ResolveSmartShapeContext`, `SmartShape::GetEntryBasedEnd`, …) | single base: `SSDRAWCONTEXT` (public) |
| `0x1028eac70` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for SSDRAWCONTEXT` | used by code in this file only | 1 function (`SmartShape::NewSSDrawContext`) | 1 group, 4 slots; see Classes |
| `0x1028eaca0` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for SSDRAWCONTEXT_TABSLIDE` | virtual functions of `SSDRAWCONTEXT_TABSLIDE` are in this file | 8 functions (`SSDRAWCONTEXT_TABSLIDE::~SSDRAWCONTEXT_TABSLIDE`, `SSDRAWCONTEXT_TABSLIDE::~SSDRAWCONTEXT_TABSLIDE`, …) | 1 group, 4 slots; see Classes |
| `0x1028eacd0` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for SSDRAWCONTEXT_GLISSANDO` | virtual functions of `SSDRAWCONTEXT_GLISSANDO` are in this file | 8 functions (`SSDRAWCONTEXT_GLISSANDO::~SSDRAWCONTEXT_GLISSANDO`, `SSDRAWCONTEXT_GLISSANDO::~SSDRAWCONTEXT_GLISSANDO`, …) | 1 group, 4 slots; see Classes |
| `0x1028ead00` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for SSDRAWCONTEXT_BENDCURVE` | virtual functions of `SSDRAWCONTEXT_BENDCURVE` are in this file | 7 functions (`SSDRAWCONTEXT_BENDCURVE::~SSDRAWCONTEXT_BENDCURVE`, `SSDRAWCONTEXT_BENDCURVE::~SSDRAWCONTEXT_BENDCURVE`, …) | 1 group, 4 slots; see Classes |
| `0x1028ead30` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for SSDRAWCONTEXT_WORDEXT` | used by code in this file only | 4 functions (`SmartShape::NewSSDrawContext`, `SSDRAWCONTEXT_WORDEXT::~SSDRAWCONTEXT_WORDEXT`, …) | 1 group, 4 slots; see Classes |
| `0x1028ead60` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for SSDRAWCONTEXT_HYPHEN` | used by code in this file only | 4 functions (`SSDRAWCONTEXT_HYPHEN::~SSDRAWCONTEXT_HYPHEN`, `SSDRAWCONTEXT_HYPHEN::~SSDRAWCONTEXT_HYPHEN`, …) | 1 group, 4 slots; see Classes |
| `0x1028ead90` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<MIRROR_SS_LIST_ELEM>` | used by code in this file only | 3 functions (`DrawMirrorSmartShapes`, `FinVector<MIRROR_SS_LIST_ELEM>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028eadb8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<MIRROR_SS_LIST_ELEM>` | most functions of `FinVector<MIRROR_SS_LIST_ELEM>` are here |  | no base |
| `0x1028eadc8` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::MergerReportDialog` | used by code in this file only | 1 function (`fcdlg::MergerReportDialog::MergerReportDialog`) | 1 group, 75 slots; see Classes |
| `0x1028eb030` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::MergerReportDialog` | most functions of `fcdlg::MergerReportDialog` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x102957e00` | ≤ 16 | `__DATA,__data` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`GetStTextBlockWidth`) | 1 pointer: +0x0 address `0x1028c23e0` in __DATA_CONST,__const |
| `0x102957e10` | ≤ 136 | `__DATA,__data` | function-local static | hidden | `FinVector<edraw::Note_Att_Smartshape_Object>::operator[](int) const::dummy` | static in `FinVector<edraw::Note_Att_Smartshape_Object>::operator[](int) const` | 1 function (`FinVector<edraw::Note_Att_Smartshape_Object>::operator[]`): write 8 at +0x0; write 16 at +0x8; write 16 at +0x18; write 8 at +0x28; write 2 at +0x30; write 8 at +0x34; … |  |
| `0x102957e98` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<edraw::Note_Att_Smartshape_Object>::operator[](int) const::dummy` | static in `FinVector<edraw::Note_Att_Smartshape_Object>::operator[](int) const` | 1 function (`FinVector<edraw::Note_Att_Smartshape_Object>::operator[]`) |  |
| `0x102957ea0` | ≤ 136 | `__DATA,__data` | function-local static | hidden | `FinVector<edraw::Lyric_Att_Smartshape_Object>::operator[](int) const::dummy` | static in `FinVector<edraw::Lyric_Att_Smartshape_Object>::operator[](int) const` | 1 function (`FinVector<edraw::Lyric_Att_Smartshape_Object>::operator[]`): write 8 at +0x0; write 16 at +0x8; write 16 at +0x18; write 8 at +0x28; write 2 at +0x30; write 8 at +0x34; … |  |
| `0x102957f28` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<edraw::Lyric_Att_Smartshape_Object>::operator[](int) const::dummy` | static in `FinVector<edraw::Lyric_Att_Smartshape_Object>::operator[](int) const` | 1 function (`FinVector<edraw::Lyric_Att_Smartshape_Object>::operator[]`) |  |
| `0x102b73710` | ≤ 2 | `__DATA,__bss` | function-local static | file-local | `SmartShape::GetSmartShapeEnds(short, STAFF_ASPECT const&, SSDRAWCONTEXT&, StaffSpec const&, StaffSpec const&, SEGMENT_POINTS&, SEGMENT_POINTS_DOUBLE&, bool, bool) const::prevPitch` | static in `SmartShape::GetSmartShapeEnds(short, STAFF_ASPECT const&, SSDRAWCONTEXT&, StaffSpec const&, StaffSpec const&, SEGMENT_POINTS&, SEGMENT_POINTS_DOUBLE&, bool, bool) const` | 1 function (`SmartShape::GetSmartShapeEnds`) | zero-filled |
| `0x102b73712` | ≤ 6 | `__DATA,__bss` | function-local static | file-local | `BendCurveEntryReport(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool, void*)::haveRest` | static in `BendCurveEntryReport(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool, void*)` | 1 function (`BendCurveEntryReport`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b73718` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerReportDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73728` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerReportDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73738` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerReportDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73748` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerReportDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73758` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerReportDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73768` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerReportDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73778` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerReportDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73788` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerReportDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73798` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerReportDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b737a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerReportDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b737b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerReportDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b737c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerReportDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b737d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerReportDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b737e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerReportDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b737f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerReportDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73808` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerReportDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73818` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerReportDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73828` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerReportDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73838` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerReportDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73848` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerReportDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73858` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `NULLDynString` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerReportDialog.cpp`) | zero-filled |
| `0x102bc0fa0` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `fcdlg::MergerReportDialog::instance_` | used by code in this file only | 2 functions (`fcdlg::MergerReportDialog::Open`, `fcdlg::MergerReportDialog::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `SSDRAWCONTEXT`

Vtable `0x1028eac70`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `SSDRAWCONTEXT::Clear()` | [263](263-MergerReportDialog.cpp.md) |
| 0 (0) | 3 | function `SSDRAWCONTEXT::SmartShapeAdjContext(SS_CONTEXT&, short) const` | [263](263-MergerReportDialog.cpp.md) |

</details>
### `SSDRAWCONTEXT_TABSLIDE`

Vtable `0x1028eaca0`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `SSDRAWCONTEXT` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `SSDRAWCONTEXT_TABSLIDE::~SSDRAWCONTEXT_TABSLIDE()` | [263](263-MergerReportDialog.cpp.md) |
| 0 (0) | 1 | function `SSDRAWCONTEXT_TABSLIDE::~SSDRAWCONTEXT_TABSLIDE()` | [263](263-MergerReportDialog.cpp.md) |
| 0 (0) | 2 | function `SSDRAWCONTEXT_TABSLIDE::Clear()` | [263](263-MergerReportDialog.cpp.md) |
| 0 (0) | 3 | function `SSDRAWCONTEXT_TABSLIDE::SmartShapeAdjContext(SS_CONTEXT&, short) const` | [263](263-MergerReportDialog.cpp.md) |

</details>
### `SSDRAWCONTEXT_GLISSANDO`

Vtable `0x1028eacd0`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `SSDRAWCONTEXT` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `SSDRAWCONTEXT_GLISSANDO::~SSDRAWCONTEXT_GLISSANDO()` | [263](263-MergerReportDialog.cpp.md) |
| 0 (0) | 1 | function `SSDRAWCONTEXT_GLISSANDO::~SSDRAWCONTEXT_GLISSANDO()` | [263](263-MergerReportDialog.cpp.md) |
| 0 (0) | 2 | function `SSDRAWCONTEXT_GLISSANDO::Clear()` | [263](263-MergerReportDialog.cpp.md) |
| 0 (0) | 3 | function `SSDRAWCONTEXT_GLISSANDO::SmartShapeAdjContext(SS_CONTEXT&, short) const` | [263](263-MergerReportDialog.cpp.md) |

</details>
### `SSDRAWCONTEXT_BENDCURVE`

Vtable `0x1028ead00`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `SSDRAWCONTEXT` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `SSDRAWCONTEXT_BENDCURVE::~SSDRAWCONTEXT_BENDCURVE()` | [263](263-MergerReportDialog.cpp.md) |
| 0 (0) | 1 | function `SSDRAWCONTEXT_BENDCURVE::~SSDRAWCONTEXT_BENDCURVE()` | [263](263-MergerReportDialog.cpp.md) |
| 0 (0) | 2 | function `SSDRAWCONTEXT_BENDCURVE::Clear()` | [263](263-MergerReportDialog.cpp.md) |
| 0 (0) | 3 | function `SSDRAWCONTEXT_BENDCURVE::SmartShapeAdjContext(SS_CONTEXT&, short) const` | [263](263-MergerReportDialog.cpp.md) |

</details>
### `SSDRAWCONTEXT_WORDEXT`

Vtable `0x1028ead30`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `SSDRAWCONTEXT` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `SSDRAWCONTEXT_WORDEXT::~SSDRAWCONTEXT_WORDEXT()` | [263](263-MergerReportDialog.cpp.md) |
| 0 (0) | 1 | function `SSDRAWCONTEXT_WORDEXT::~SSDRAWCONTEXT_WORDEXT()` | [263](263-MergerReportDialog.cpp.md) |
| 0 (0) | 2 | function `SSDRAWCONTEXT_WORDEXT::Clear()` | [263](263-MergerReportDialog.cpp.md) |
| 0 (0) | 3 | function `SSDRAWCONTEXT_WORDEXT::SmartShapeAdjContext(SS_CONTEXT&, short) const` | [263](263-MergerReportDialog.cpp.md) |

</details>
### `SSDRAWCONTEXT_HYPHEN`

Vtable `0x1028ead60`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `SSDRAWCONTEXT` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `SSDRAWCONTEXT_HYPHEN::~SSDRAWCONTEXT_HYPHEN()` | [263](263-MergerReportDialog.cpp.md) |
| 0 (0) | 1 | function `SSDRAWCONTEXT_HYPHEN::~SSDRAWCONTEXT_HYPHEN()` | [263](263-MergerReportDialog.cpp.md) |
| 0 (0) | 2 | function `SSDRAWCONTEXT_HYPHEN::Clear()` | [263](263-MergerReportDialog.cpp.md) |
| 0 (0) | 3 | function `SSDRAWCONTEXT_HYPHEN::SmartShapeAdjContext(SS_CONTEXT&, short) const` | [263](263-MergerReportDialog.cpp.md) |

</details>
### `FinVector<MIRROR_SS_LIST_ELEM>`

Vtable `0x1028ead90`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<MIRROR_SS_LIST_ELEM>::~FinVector()` | [263](263-MergerReportDialog.cpp.md) |
| 0 (0) | 1 | function `FinVector<MIRROR_SS_LIST_ELEM>::~FinVector()` | [263](263-MergerReportDialog.cpp.md) |
| 0 (0) | 2 | function `FinVector<MIRROR_SS_LIST_ELEM>::SetSize(int)` | [263](263-MergerReportDialog.cpp.md) |

</details>
### `fcdlg::MergerReportDialog`

Vtable `0x1028eadc8`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::MergerReportDialog::~MergerReportDialog()` | [263](263-MergerReportDialog.cpp.md) |
| 0 (0) | 1 | function `fcdlg::MergerReportDialog::~MergerReportDialog()` | [263](263-MergerReportDialog.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::MergerReportDialog::OnCancel()` | [263](263-MergerReportDialog.cpp.md) |
| 0 (0) | 6 | function `fcdlg::MergerReportDialog::OnOK()` | [263](263-MergerReportDialog.cpp.md) |
| 0 (0) | 7 | function `fcdlg::MergerReportDialog::OnInitDialog()` | [263](263-MergerReportDialog.cpp.md) |
| 0 (0) | 8 | function `fcdlg::MergerReportDialog::OnWM_COMMAND(int, int, long, long)` | [263](263-MergerReportDialog.cpp.md) |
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
