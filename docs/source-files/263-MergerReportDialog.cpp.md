# MergerReportDialog.cpp

[Index](../SOURCE-FILES.md) · range 263 of 635 · previous: [STRPSMPL.CPP](262-STRPSMPL.CPP.md) · next: [PerfDataMarkup.cpp](264-PerfDataMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100464b28` |
| End (exclusive) | `0x10047a99c` |
| Bytes | 89,716 |
| Functions | 278 (279 names) |
| Static initializer | `__GLOBAL__sub_I_MergerReportDialog.cpp` at `0x10047a784`, 536 bytes |
| Types | static initializer 1, constructor 11, destructor 14, method 176, operator 7, qualified function 13, C++ function 32, C function 4, template instantiation 5, library 15 |
| Linkage | hidden 255, file-local 23 |
| Main owners | `SmartShape` 101, (unqualified) 37, `SmartShapeMeasMark` 12, `EPOINT_ANCHOR` 11, `fcdlg::MergerReportDialog` 11 |
| Cold parts at the end of the code | 40 (1,440 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100464b28` | 236 | method | hidden | `LTGRAF::THRtoGHR(EKeySig const&)` |
| `0x100464c14` | 408 | method | hidden | `TNOTE::NoteTHRtoGHR(EKeySig const&) const` |
| `0x100464dac` | 24 | method | hidden | `SmartShapeList::CreateSSysSmartShapeList(edraw::SSYSDISPINFO const&)` |
| `0x100464dc4` | 616 | method | hidden | `SmartShapeList::CreateSSysSmartShapeListExt(edraw::SSYSDISPINFO const&, short, short, bool, bool (*)(edraw::SSYSDISPINFO const&, SmartShapeList&, short, short, unsigned short, unsigned short, void*), void*)` |
| `0x10046502c` | 60 | method | hidden | `SmartShapeMeasMark::LoadSmartShapeMeasMarkIncident(short, short, short*)` |
| `0x100465068` | 124 | template instantiation | hidden | `FinVector<SS_LIST_ELEM>::Sort(int (*)(SS_LIST_ELEM const*, SS_LIST_ELEM const*), int, int)` |
| `0x1004650e4` | 36 | C++ function | file-local | `SmartShapeCmpFunc(SS_LIST_ELEM const*, SS_LIST_ELEM const*)` |
| `0x100465108` | 16 | method | hidden | `SmartShape::LoadSmartShape(unsigned short)` |
| `0x100465118` | 308 | C++ function | hidden | `IterateSSysSmartShapes(edraw::SSYSDISPINFO const&, bool (*)(edraw::SSYSDISPINFO const&, unsigned short, unsigned short, void*), void*)` |
| `0x10046524c` | 404 | template instantiation | hidden | `FinVector<SS_LIST_ELEM>::AddItem(SS_LIST_ELEM const&)` |
| `0x1004653e0` | 172 | method | hidden | `SmartShapeList::SelectDisplayListObjects() const` |
| `0x10046548c` | 252 | method | hidden | `SmartShapeList::SelectSlurAvoidingDisplayListObjects() const` |
| `0x100465588` | 268 | method | hidden | `SmartShape::GetEndpointStaffData(StaffSpec&, StaffSpec&) const` |
| `0x100465694` | 124 | method | hidden | `SmartShapeList::DeleteFromReportTables(bool)` |
| `0x100465710` | 1,656 | method | hidden | `SmartShape::DeleteSmartShapeFromReportTables(SmartShape const&, bool, short)` |
| `0x100465d88` | 432 | C++ function | hidden | `DrawMirrorSmartShapes(edraw::SSYSDISPINFO const&)` |
| `0x100465f38` | 1,092 | C++ function | file-local | `MirrorEntryReportProc(edraw::IMTRACKER const*, edraw::ENTREPORT const*, void*)` |
| `0x10046637c` | 164 | method | hidden | `SmartShapeList::DrawSmartShapeList(unsigned short, short) const` |
| `0x100466420` | 580 | method | hidden | `SS_LIST_ELEM::DrawSysSmartShape(edraw::SSYSDISPINFO const&, unsigned short) const` |
| `0x100466664` | 372 | method | hidden | `SSENDPT::GetEndPointLayer(short*, short*) const` |
| `0x1004667d8` | 128 | method | hidden | `SmartShape::GetSmartSegType(edraw::SSYSDISPINFO const&) const` |
| `0x100466858` | 80 | method | hidden | `CenterShape::LoadCenterSmartShape(unsigned short, unsigned short)` |
| `0x1004668a8` | 2,832 | method | hidden | `SmartShape::DrawSmartShapeSegment(CenterShape const&, unsigned short, StaffSpec const&, StaffSpec const&, SMARTSEG_TYPE, edraw::SSYSDISPINFO const&, bool, bool, SPAN_DATA*, EOBJID) const` |
| `0x1004673b8` | 380 | C++ function | hidden | `DrawSmartShapePath(EGraphicsPath&, EPOINT const&, STAFF_ASPECT const&, bool, bool, bool)` |
| `0x100467534` | 428 | C++ function | hidden | `GetSmartShapeStdControls(SmartShapeType const&, SMARTDIR, short, EPOINT*)` |
| `0x1004676e0` | 52 | method | hidden | `SmartShapeType::IsSmartShapeSlur() const` |
| `0x100467714` | 252 | C++ function | hidden | `GetHairpinStdControls(EPOINT*, EPOINT const&, EPOINT const&)` |
| `0x100467810` | 36 | method | hidden | `SSDRAWCONTEXT::SmartShapeAdjContext(SS_CONTEXT&, short) const` |
| `0x100467834` | 280 | method | hidden | `SSDRAWCONTEXT_TABSLIDE::SmartShapeAdjContext(SS_CONTEXT&, short) const` |
| `0x10046794c` | 280 | method | hidden | `SSDRAWCONTEXT_GLISSANDO::SmartShapeAdjContext(SS_CONTEXT&, short) const` |
| `0x100467a64` | 280 | method | hidden | `SSDRAWCONTEXT_BENDCURVE::SmartShapeAdjContext(SS_CONTEXT&, short) const` |
| `0x100467b7c` | 104 | method | hidden | `SSDRAWCONTEXT_WORDEXT::SmartShapeAdjContext(SS_CONTEXT&, short) const` |
| `0x100467be4` | 232 | C++ function | file-local | `GetGlobalConnectStyle(WORDEXT_CONNECT_IDX, SSENTCNCTSTYLE&)` |
| `0x100467ccc` | 36 | method | hidden | `SSDRAWCONTEXT_HYPHEN::SmartShapeAdjContext(SS_CONTEXT&, short) const` |
| `0x100467cf0` | 144 | qualified function | hidden | `SS_CONTEXT::InvertEntryConnectContext()` |
| `0x100467d80` | 116 | method | hidden | `SSDRAWCONTEXT::SmartShapeValidContext(SS_CONTEXT const&, short) const` |
| `0x100467df4` | 748 | method | hidden | `SSDRAWCONTEXT_TABSLIDE::BuildTabSlideDrawContext(CALCTABSLIDESTATE const&, SMARTSLOPE, SSENDPT const&, SSENDPT const&, StaffSpec const&, StaffSpec const&)` |
| `0x1004680e0` | 2,324 | C++ function | hidden | `BuildSmartLine(EGraphicsPath&, EPOINT const&, EPOINT const&, SMARTSEG_TYPE, STAFF_ASPECT const&, SSLINESTYLE const&, bool)` |
| `0x1004689f4` | 1,320 | method | hidden | `EGraphicsPath::BuildPresetArrowPath(PRESET_ARROWHEAD, double, double, EROTATION const&)` |
| `0x100468f1c` | 440 | C++ function | hidden | `DeleteEntrySmartShapes(int, short)` |
| `0x1004690d4` | 56 | method | hidden | `SmartShapeEntryMark::LoadSmartShapeEntryMarkIncident(int, short)` |
| `0x10046910c` | 300 | method | hidden | `SmartShape::DeleteSmartShape(unsigned short)` |
| `0x100469238` | 104 | method | hidden | `SmartShapeEntryMark::SweepEntry(int, short&)` |
| `0x1004692a0` | 68 | constructor | hidden | `SmartShapeEntryMark::SmartShapeEntryMark(int, short)` |
| `0x1004692e4` | 36 | method | hidden | `SmartShape::GetEntryStartPt(SS_ENTRY_ENDPT&) const` |
| `0x100469308` | 36 | method | hidden | `SmartShape::GetEntryEndPt(SS_ENTRY_ENDPT&) const` |
| `0x10046932c` | 404 | method | hidden | `MOVE_NOTE_DETAILS_TABLE::MoveNoteSmartShapes(int) const` |
| `0x1004694c0` | 36 | method | hidden | `SmartShape::SetEntryStartPt(SS_ENTRY_ENDPT const&)` |
| `0x1004694e4` | 36 | method | hidden | `SmartShape::SetEntryEndPt(SS_ENTRY_ENDPT const&)` |
| `0x100469508` | 1,624 | method | hidden | `SmartShape::SaveSmartShape(unsigned short, bool, LINK_ITEMS_TYPE) const` |
| `0x100469b60` | 328 | C++ function | hidden | `CreateSmartShapeWordExtension(SS_LYRIC_ENDPT const&, SS_ENTRY_ENDPT const&, unsigned short)` |
| `0x100469ca8` | 60 | constructor | hidden | `SmartShape::SmartShape(PRESET_SMART_SHAPE, unsigned short)` |
| `0x100469ce4` | 20 | method | hidden | `SmartShape::NewSmartShapeNum()` |
| `0x100469cf8` | 124 | method | hidden | `SmartShapeMeasMark::CreateSmartShapeMeasMark(short) const` |
| `0x100469d74` | 128 | method | hidden | `SmartShapeEntryMark::CreateSmartShapeEntryMark(int) const` |
| `0x100469df4` | 332 | C++ function | hidden | `CreateSmartShapeWordExtension(SS_LYRIC_ENDPT const&, SS_LYRIC_ENDPT const&, unsigned short)` |
| `0x100469f40` | 320 | C++ function | hidden | `CreateSmartShapeHyphen(SS_LYRIC_ENDPT const&, SS_LYRIC_ENDPT const&)` |
| `0x10046a080` | 108 | method | hidden | `CenterShape::SweepCenterShapes(unsigned short, unsigned short&)` |
| `0x10046a0ec` | 76 | method | hidden | `CenterShape::ReverseBytes()` |
| `0x10046a138` | 60 | method | hidden | `SSCTLPTADJ::ReverseBytes()` |
| `0x10046a174` | 16 | method | hidden | `CenterShape::NewCenterSmartShapeNum(unsigned short)` |
| `0x10046a184` | 64 | method | hidden | `CenterShape::LoadCenterSmartShape(unsigned short, unsigned short, short)` |
| `0x10046a1c4` | 44 | method | hidden | `CenterShape::SaveCenterSmartShape(unsigned short, unsigned short) const` |
| `0x10046a1f0` | 32 | method | hidden | `CenterShape::SaveCenterSmartShape(unsigned short, unsigned short, short) const` |
| `0x10046a210` | 24 | method | hidden | `CenterShape::DeleteCenterSmartShape(unsigned short, unsigned short)` |
| `0x10046a228` | 24 | method | hidden | `CenterShape::CopyCenterSmartShape(unsigned short, unsigned short, unsigned short, unsigned short)` |
| `0x10046a240` | 168 | C++ function | hidden | `DeleteSmartShapeMeasMark(unsigned short, short)` |
| `0x10046a2e8` | 16 | method | hidden | `SmartShapeMeasMark::Delete(short, short)` |
| `0x10046a2f8` | 160 | C++ function | hidden | `CheckMeasSmartShapeBit(short)` |
| `0x10046a398` | 48 | C++ function | hidden | `DeleteSmartShapeMeasMark(short, short)` |
| `0x10046a3c8` | 16 | method | hidden | `SmartShapeMeasMark::Exist(short)` |
| `0x10046a3d8` | 72 | constructor | hidden | `SmartShapeMeasMark::SmartShapeMeasMark(short, short)` |
| `0x10046a420` | 68 | method | hidden | `SmartShapeMeasMark::ReverseBytes()` |
| `0x10046a464` | 28 | method | hidden | `SmartShapeMeasMark::SaveSmartShapeMeasMarkIncident(short, short) const` |
| `0x10046a480` | 104 | method | hidden | `SmartShapeMeasMark::SweepAll(short&, short&)` |
| `0x10046a4e8` | 100 | method | hidden | `SmartShapeMeasMark::SweepMeas(short, short&)` |
| `0x10046a54c` | 16 | method | hidden | `SmartShapeMeasMark::Exist(short, short)` |
| `0x10046a55c` | 56 | method | hidden | `SmartShapeMeasMark::LoadSmartShapeMeasMark(unsigned short, short)` |
| `0x10046a594` | 168 | C++ function | file-local | `FindSmartShapeMeasMark(unsigned short, short, SmartShapeMeasMark*)` |
| `0x10046a63c` | 172 | method | hidden | `SmartShapeMeasMark::SaveSmartShapeMeasMark(short) const` |
| `0x10046a6e8` | 60 | method | hidden | `SmartShapeEntryMark::ReverseBytes()` |
| `0x10046a724` | 84 | method | hidden | `SmartShapeEntryMark::SaveSmartShapeEntryMarkIncident(int, short) const` |
| `0x10046a778` | 116 | method | hidden | `SmartShapeEntryMark::SweepAll(int&, short&)` |
| `0x10046a7ec` | 20 | method | hidden | `SmartShapeEntryMark::DeleteAll(int)` |
| `0x10046a800` | 64 | method | hidden | `SmartShapeEntryMark::LoadSmartShapeEntryMark(unsigned short, int)` |
| `0x10046a840` | 176 | C++ function | file-local | `FindSmartShapeEntryMark(unsigned short, int, SmartShapeEntryMark*)` |
| `0x10046a8f0` | 180 | method | hidden | `SmartShapeEntryMark::SaveSmartShapeEntryMark(unsigned short, int) const` |
| `0x10046a9a4` | 268 | C++ function | hidden | `DeleteSmartShapeEntryMark(unsigned short, int)` |
| `0x10046aab0` | 60 | operator | hidden | `SmartShapeEntryMarkLib::operator==(SmartShapeEntryMarkLib const&) const` |
| `0x10046aaec` | 148 | method | hidden | `SmartShapeType::GetSmartShapeAttachability(SS_ATTACHABILITY&) const` |
| `0x10046ab80` | 36 | method | hidden | `SmartShapeType::AreAttachmentLinesSupported() const` |
| `0x10046aba4` | 32 | method | hidden | `SmartShape::GetShapeClassFromPresetType(PRESET_SMART_SHAPE)` |
| `0x10046abc4` | 36 | method | hidden | `SmartShapeType::GetToolFromShapeType() const` |
| `0x10046abe8` | 56 | C++ function | hidden | `SS_GetEntryReport(SS_ENTRY_ENDPT const&, edraw::ENTREPORT&)` |
| `0x10046ac20` | 76 | C++ function | hidden | `SS_GetLyricReport(SS_LYRIC_ENDPT const&, short, int, edraw::Lyric_Object&)` |
| `0x10046ac6c` | 440 | method | hidden | `SmartShape::Init(PRESET_SMART_SHAPE, unsigned short)` |
| `0x10046ae24` | 72 | constructor | hidden | `SmartShape::SmartShape(unsigned short)` |
| `0x10046ae6c` | 4 | method | hidden | `SmartShape::ReverseBytes()` |
| `0x10046ae70` | 124 | qualified function | hidden | `SmartShape::SmartShapeData::ReverseBytes()` |
| `0x10046aeec` | 100 | method | hidden | `SSTERMSEG::ReverseBytes()` |
| `0x10046af50` | 828 | method | hidden | `SmartShape::ResetManualPositioning()` |
| `0x10046b28c` | 40 | method | hidden | `SmartShape::IsNoteBasedSmartShape() const` |
| `0x10046b2b4` | 52 | method | hidden | `SmartShape::IsSmartShapeSlur() const` |
| `0x10046b2e8` | 132 | method | hidden | `SmartShape::GetProperties(PROPERTIES_SLUR&) const` |
| `0x10046b36c` | 308 | method | hidden | `SmartShape::SetProperties(PROPERTIES_SLUR const&)` |
| `0x10046b4a0` | 144 | method | hidden | `SmartShape::HasManualPositioning() const` |
| `0x10046b530` | 192 | method | hidden | `SmartShape::CodeShapeValues(SS_CODE)` |
| `0x10046b5f0` | 8 | method | hidden | `SSENDPT::CodeShapeValues(SS_CODE, bool)` |
| `0x10046b5f8` | 92 | method | hidden | `SmartShape::SweepSmartShapes(unsigned short&)` |
| `0x10046b654` | 92 | method | hidden | `SmartShape::SweepSmartShapesBack(unsigned short&)` |
| `0x10046b6b0` | 16 | method | hidden | `SmartShape::ExistSmartShape(unsigned short)` |
| `0x10046b6c0` | 140 | method | hidden | `SmartShape::LoadSmartShape(unsigned short, short)` |
| `0x10046b74c` | 16 | method | hidden | `SmartShape::SaveSmartShape(bool, LINK_ITEMS_TYPE) const` |
| `0x10046b75c` | 12 | method | hidden | `SmartShape::GetHidden() const` |
| `0x10046b768` | 816 | method | hidden | `SmartShape::SetLinkState(SET_LINK_STATE, unsigned short, LINK_ITEMS_TYPE) const` |
| `0x10046ba98` | 72 | method | hidden | `SmartShape::CopySmartShape(unsigned short)` |
| `0x10046bae0` | 48 | method | hidden | `SmartShape::IsLyricAndEntryBased() const` |
| `0x10046bb10` | 52 | method | hidden | `SmartShape::GetLyricStartPt(SS_LYRIC_ENDPT&) const` |
| `0x10046bb44` | 52 | method | hidden | `SmartShape::GetLyricEndPt(SS_LYRIC_ENDPT&) const` |
| `0x10046bb78` | 28 | method | hidden | `SmartShape::GetMeasStartPt(SS_MEAS_ENDPT&) const` |
| `0x10046bb94` | 28 | method | hidden | `SmartShape::GetMeasEndPt(SS_MEAS_ENDPT&) const` |
| `0x10046bbb0` | 28 | method | hidden | `SmartShape::SetMeasStartPt(SS_MEAS_ENDPT const&)` |
| `0x10046bbcc` | 28 | method | hidden | `SmartShape::SetMeasEndPt(SS_MEAS_ENDPT const&)` |
| `0x10046bbe8` | 32 | method | hidden | `SmartShape::GetProperties(PROPERTIES_BEND&) const` |
| `0x10046bc08` | 40 | method | hidden | `SmartShape::SetProperties(PROPERTIES_BEND const&)` |
| `0x10046bc30` | 20 | method | hidden | `SmartShape::SetHidden(bool)` |
| `0x10046bc44` | 132 | method | hidden | `SmartShape::SwapSmartShapeEnds()` |
| `0x10046bcc8` | 64 | method | hidden | `SmartShape::SmartShapeCanFreezeDir() const` |
| `0x10046bd08` | 144 | method | hidden | `SmartShape::GetSmartShapeFreezeDir() const` |
| `0x10046bd98` | 36 | method | hidden | `SmartShape::SyncVertical()` |
| `0x10046bdbc` | 116 | C++ function | hidden | `GetStaffForShapeNum(unsigned short, short&, short&)` |
| `0x10046be30` | 236 | C++ function | hidden | `DeleteUnusedSmartShape(short, short&)` |
| `0x10046bf1c` | 384 | method | hidden | `SmartShape::NewSSDrawContext() const` |
| `0x10046c09c` | 948 | method | hidden | `SmartShape::ResolveSmartShapeContext(SSDRAWCONTEXT&, edraw::SSYSDISPINFO const&, StaffSpec const&, StaffSpec const&, bool) const` |
| `0x10046c450` | 100 | method | hidden | `SmartShape::NewSSDrawContext(edraw::SSYSDISPINFO const&, StaffSpec const&, StaffSpec const&, bool) const` |
| `0x10046c4b4` | 508 | method | hidden | `SmartShape::CalcMeasRange(edraw::SSYSDISPINFO const&) const` |
| `0x10046c6b0` | 104 | method | hidden | `SmartShape::CalcSmartSegRange(edraw::SSYSDISPINFO const&) const` |
| `0x10046c718` | 564 | method | hidden | `SmartShape::ResolveSmartShapeSegment(CenterShape const&, SMARTSEG_TYPE, edraw::SSYSDISPINFO const&, SEGMENT_POINTS&, SEGMENT_POINTS_DOUBLE&, STAFF_ASPECT&, SMARTDIR&, short&, StaffSpec const&, StaffSpec const&, SPAN_DATA*) const` |
| `0x10046c94c` | 856 | method | hidden | `SmartShape::DrawNewShape(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, SMARTDIR, short, bool, bool, FinVector<EPOINT>&, EOBJID) const` |
| `0x10046cca4` | 800 | method | hidden | `SmartShape::ManipulateSegmentPointsForSlur(SEGMENT_POINTS&, SEGMENT_POINTS_DOUBLE&, bool, SSDRAWCONTEXT*, StaffSpec const&, StaffSpec const&, bool) const` |
| `0x10046cfc4` | 888 | method | hidden | `SmartShape::ResolveSmartShapeEnds(CenterShape const*, SMARTSEG_TYPE, SSDRAWCONTEXT&, edraw::SSYSDISPINFO const&, StaffSpec const&, StaffSpec const&, SEGMENT_POINTS&, SEGMENT_POINTS_DOUBLE&, STAFF_ASPECT&, SPAN_DATA*) const` |
| `0x10046d33c` | 272 | method | hidden | `SmartShape::ResolveSmartShapeControls(CenterShape const&, SMARTSEG_TYPE, SSDRAWCONTEXT const&, SEGMENT_POINTS&, SEGMENT_POINTS_DOUBLE&) const` |
| `0x10046d44c` | 240 | method | hidden | `SmartShape::GetSmartShapeControls(SSDRAWCONTEXT const&, SSCTLPTADJ const&, EPOINT const&, EPOINT const&, EPOINT*) const` |
| `0x10046d53c` | 212 | method | hidden | `SmartShape::ScaleSmartShapeControlsDouble(DPOINT const&, DPOINT const&, DPOINT*) const` |
| `0x10046d610` | 424 | method | hidden | `SmartShape::ScaleSmartShapeControls(EPOINT const&, EPOINT const&, EPOINT*) const` |
| `0x10046d7b8` | 492 | method | hidden | `SmartShape::GetSmartShapeEnds(short, STAFF_ASPECT const&, SSDRAWCONTEXT&, StaffSpec const&, StaffSpec const&, SEGMENT_POINTS&, SEGMENT_POINTS_DOUBLE&, bool, bool) const` |
| `0x10046d9a4` | 1,044 | method | hidden | `SmartShape::GetSmartShapeBreak(edraw::SSYSDISPINFO const&, STAFF_ASPECT const&, SMARTSEG_TYPE, SSDRAWCONTEXT const&, SSENDPTADJ const*, SSENDPTADJ const*, bool, SEGMENT_POINTS&, SEGMENT_POINTS_DOUBLE&, SPAN_DATA const*) const` |
| `0x10046ddb8` | 1,424 | method | hidden | `SmartShape::GetEntryBasedEnd(SSTERMSEG const&, EPOINT&, DPOINT&, short&, SEGMENT_POINTS&, SSDRAWCONTEXT&, bool, int, short, STAFF_ASPECT const&, StaffSpec const&, StaffSpec const&) const` |
| `0x10046e348` | 644 | method | hidden | `SmartShape::GetLyricBasedEnd(EPOINT&, SSDRAWCONTEXT const&, int&, STAFF_ASPECT const&, short, bool) const` |
| `0x10046e5cc` | 344 | method | hidden | `SmartShape::GetMeasureBasedEnd(SSTERMSEG const&, EPOINT&, SEGMENT_POINTS&, bool, short) const` |
| `0x10046e724` | 268 | method | hidden | `SS_ENTRY_ENDPT::GetPitch(StaffSpec const&) const` |
| `0x10046e830` | 668 | qualified function | hidden | `EPOINT_ANCHOR::GetSmartShapeEntryConnectPt(edraw::ENTREPORT const&, short, SmartShapeType const&, SSDRAWCONTEXT const&, bool, int*, ETOFFSET*, short, short, short, double)` |
| `0x10046eacc` | 184 | qualified function | hidden | `EPOINT_ANCHOR::ObjectListToEMU(STAFF_ASPECT const&)` |
| `0x10046eb84` | 188 | C++ function | file-local | `AdjustEntryConnectOffset(ETOFFSET&, SSENDPTADJ const&, SSDRAWCONTEXT const&, short)` |
| `0x10046ec40` | 76 | qualified function | hidden | `EPOINT_ANCHOR::GetSmartShapeLyricConnectPt(edraw::Lyric_Object const&, SmartShapeType const&, SSDRAWCONTEXT const&, bool, ETOFFSET*, short, SS_LYRIC_ENDPT const&)` |
| `0x10046ec8c` | 236 | method | hidden | `SmartShape::SetWordExtOffset(EPOINT&, bool, SMARTSEG_TYPE, SSDRAWCONTEXT const&, edraw::IMTRACKER const&) const` |
| `0x10046ed78` | 436 | method | hidden | `SmartShape::SetBendCurveOffset(EPOINT&, bool, bool, SSDRAWCONTEXT const&, edraw::IMTRACKER const&) const` |
| `0x10046ef2c` | 392 | method | hidden | `SmartShape::SetHyphenOffset(EPOINT&, bool, SMARTSEG_TYPE, SSDRAWCONTEXT const&, edraw::IMTRACKER const&) const` |
| `0x10046f0b4` | 556 | method | hidden | `SmartShape::CalcYBreak(STAFF_ASPECT const&, bool, SMARTSEG_TYPE, SSDRAWCONTEXT const&, short, SPAN_DATA const*) const` |
| `0x10046f2e0` | 804 | method | hidden | `SmartShape::GetVersePosition(edraw::IMTRACKER const&) const` |
| `0x10046f604` | 244 | method | hidden | `SmartShape::IsEndptEntryFirstInSystem(short, short) const` |
| `0x10046f6f8` | 152 | C++ function | file-local | `AnalyzeEntryLyrics(short, edraw::IMTRACKER const&, TENTRY const*, short)` |
| `0x10046f790` | 240 | method | hidden | `SmartShape::GetSmartShapeControls(SSDRAWCONTEXT&, edraw::SSYSDISPINFO const&, SSCTLPTADJ const&, EPOINT*, StaffSpec const&, StaffSpec const&) const` |
| `0x10046f880` | 384 | method | hidden | `SmartShape::GetSmartShapeGlobalControls(SSDRAWCONTEXT&, edraw::SSYSDISPINFO const&, EPOINT*, StaffSpec const&, StaffSpec const&) const` |
| `0x10046fa00` | 296 | method | hidden | `SmartShape::GetSmartShapeGlobalControls(SSDRAWCONTEXT const&, EPOINT const&, EPOINT const&, EPOINT*) const` |
| `0x10046fb28` | 572 | method | hidden | `SSDRAWCONTEXT_TABSLIDE::CalcTabSlideDrawContext(SMARTSLOPE, SmartShape const&, StaffSpec const&, StaffSpec const&)` |
| `0x10046fd64` | 300 | method | hidden | `SSDRAWCONTEXT_GLISSANDO::CalcGlissandoDrawContext(SmartShape const&)` |
| `0x10046fe90` | 588 | method | hidden | `SSDRAWCONTEXT_BENDCURVE::CalcBendCurveDrawContext(SmartShape const&, StaffSpec const&, StaffSpec const&)` |
| `0x1004700dc` | 604 | method | hidden | `SSDRAWCONTEXT_WORDEXT::CalcWordExtDrawContext(SmartShape const&)` |
| `0x100470338` | 112 | method | hidden | `SSDRAWCONTEXT_HYPHEN::CalcHyphenDrawContext(SmartShape const&)` |
| `0x1004703a8` | 192 | C++ function | file-local | `TabSlideEntryReport(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool, void*)` |
| `0x100470468` | 244 | C++ function | file-local | `BendCurveEntryReport(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool, void*)` |
| `0x10047055c` | 528 | method | hidden | `SSDRAWCONTEXT_BENDCURVE::BuildBendCurveDrawContext(CALCBENDCURVESTATE const&, SSENDPT const&, SSENDPT const&, StaffSpec const&, StaffSpec const&, bool)` |
| `0x10047076c` | 2,000 | method | hidden | `SmartShape::BuildSmartPath(EGraphicsPath&, SMARTSEG_TYPE, SEGMENT_POINTS const&, STAFF_ASPECT const&, EPOINT*) const` |
| `0x100470f3c` | 648 | C++ function | file-local | `BuildSlur(EGraphicsPath&, EPOINT const&, EPOINT const&, EPOINT const&, EPOINT const&, bool, bool)` |
| `0x1004711c4` | 2,428 | method | hidden | `SmartShape::DrawNewLine(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, bool, FinVector<EPOINT>&, EOBJID) const` |
| `0x100471b40` | 872 | method | hidden | `SmartShape::DrawNewHyphen(SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, bool) const` |
| `0x100471ea8` | 1,340 | method | hidden | `SmartShape::DrawNewHairpin(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, bool, FinVector<EPOINT>&, EOBJID) const` |
| `0x1004723e4` | 2,124 | method | hidden | `SmartShape::DrawNewOctave(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, bool, FinVector<EPOINT>&, EOBJID) const` |
| `0x100472c30` | 1,164 | method | hidden | `SmartShape::DrawNewTrill(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, bool, FinVector<EPOINT>&, EOBJID) const` |
| `0x1004730bc` | 620 | method | hidden | `SmartShape::DrawNewSmartLine(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, bool, FinVector<EPOINT>&, EOBJID) const` |
| `0x100473328` | 616 | method | hidden | `SmartShape::DrawNewGlissando(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, bool, FinVector<EPOINT>&, EOBJID) const` |
| `0x100473590` | 616 | method | hidden | `SmartShape::DrawNewTabSlide(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, bool, FinVector<EPOINT>&, EOBJID) const` |
| `0x1004737f8` | 640 | method | hidden | `SmartShape::DrawNewBendHat(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, SMARTDIR, bool, FinVector<EPOINT>&, EOBJID) const` |
| `0x100473a78` | 796 | method | hidden | `SmartShape::DrawNewBendCurve(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, SMARTDIR, short, bool, FinVector<EPOINT>&, EOBJID) const` |
| `0x100473d94` | 484 | method | hidden | `SmartShape::GetLinkState() const` |
| `0x100473f78` | 240 | template instantiation | hidden | `FinVector<EPOINT>::AddItem(EPOINT const&)` |
| `0x100474068` | 104 | method | hidden | `SmartShape::UpdateColorForLinkState() const` |
| `0x1004740d0` | 768 | method | hidden | `SmartShape::DrawBendCurveText(short, EPOINT const&) const` |
| `0x1004743d0` | 400 | library | file-local | `std::__1::vector<SmartShape::DrawBendCurveText(short, EPOINT const&) const::BendTextData, std::__1::allocator<SmartShape::DrawBendCurveText(short, EPOINT const&) const::BendTextData>>::push_back(SmartShape::DrawBendCurveText(short, EPOINT const&) const::BendTextData&&)` |
| `0x100474560` | 804 | method | hidden | `SmartShape::DrawBendCurveTextHelper(FinUString const&, EFONTIDX const&, EPOINT const&, SmartShape::BendTextAlign) const` |
| `0x100474884` | 88 | library | file-local | `std::__1::vector<SmartShape::DrawBendCurveText(short, EPOINT const&) const::BendTextData, std::__1::allocator<SmartShape::DrawBendCurveText(short, EPOINT const&) const::BendTextData>>::~vector()` |
| `0x1004748dc` | 332 | method | hidden | `SmartShape::CreateSmartShape() const` |
| `0x100474a28` | 520 | method | hidden | `SmartShape::AlignSmartShape(SmartShape const&, SS_ALIGN)` |
| `0x100474c30` | 72 | method | hidden | `SmartShape::CanForceHorizontal() const` |
| `0x100474c78` | 352 | method | hidden | `SmartShape::BendHatToBendCurve(SmartShape const&)` |
| `0x100474dd8` | 564 | method | hidden | `SmartShape::BendHatToBendCurve(bool, TENTRY const&, TENTRY const&)` |
| `0x10047500c` | 268 | method | hidden | `SmartShape::GetAttachmentRegion(FINREGION&) const` |
| `0x100475118` | 232 | method | hidden | `SmartShape::GetSegmentAttachmentRegion(FINREGION&, edraw::SSYSDISPINFO const&) const` |
| `0x100475200` | 180 | method | hidden | `SmartShape::CalcStaffMeasToRedraw(SMARTSEG_TYPE, edraw::SSYSDISPINFO const&) const` |
| `0x1004752b4` | 232 | method | hidden | `SmartShape::CalcEduRangeForMeas(short) const` |
| `0x10047539c` | 196 | method | hidden | `SmartShape::CalcEduRangeForMeas_entryBased(short, FINREGION) const` |
| `0x100475460` | 776 | C++ function | hidden | `operator==(SmartShape const&, SmartShape const&)` |
| `0x100475768` | 24 | C++ function | hidden | `operator!=(SmartShape const&, SmartShape const&)` |
| `0x100475780` | 108 | method | hidden | `SmartShape::GetHandlePoint(bool, FinVector<EPOINT> const&) const` |
| `0x1004757ec` | 52 | method | hidden | `SmartShape::AreAttachmentLinesSupported() const` |
| `0x100475820` | 92 | method | hidden | `SmartShape::UpdateEndPtMeas(SSENDPT&, short) const` |
| `0x10047587c` | 172 | qualified function | hidden | `EPOINT_ANCHOR::GetWordExtLyricConnectPt(edraw::Lyric_Object const&, SSDRAWCONTEXT const&, bool, ETOFFSET*, short, SS_LYRIC_ENDPT const&)` |
| `0x100475928` | 188 | qualified function | hidden | `EPOINT_ANCHOR::GetHyphenLyricConnectPt(edraw::Lyric_Object const&, SSDRAWCONTEXT const&, bool, ETOFFSET*, short, SS_LYRIC_ENDPT const&)` |
| `0x1004759e4` | 520 | qualified function | hidden | `EPOINT_ANCHOR::BuildLyricConnection(SSENTCNCT_INDEX, edraw::Lyric_Object const&, short, SS_LYRIC_ENDPT const&)` |
| `0x100475bec` | 616 | qualified function | hidden | `EPOINT_ANCHOR::GetBendCurveEntryConnectPt(edraw::ENTREPORT const&, short, SSDRAWCONTEXT const&, bool, ETOFFSET*, short, short, short)` |
| `0x100475e54` | 352 | qualified function | hidden | `EPOINT_ANCHOR::GetGlissandoEntryConnectPt(edraw::ENTREPORT const&, short, SSDRAWCONTEXT const&, bool, ETOFFSET*)` |
| `0x100475fb4` | 352 | qualified function | hidden | `EPOINT_ANCHOR::GetTabSlideEntryConnectPt(edraw::ENTREPORT const&, short, SSDRAWCONTEXT const&, bool, ETOFFSET*)` |
| `0x100476114` | 212 | qualified function | hidden | `EPOINT_ANCHOR::GetWordExtEntryConnectPt(edraw::ENTREPORT const&, short, SSDRAWCONTEXT const&, bool, ETOFFSET*, short, short, short, double)` |
| `0x1004761e8` | 2,792 | qualified function | hidden | `EPOINT_ANCHOR::BuildEntryConnection(SSENTCNCT_INDEX, edraw::ENTREPORT const&, short, Efix32BoundRect const*, short, short, short, double)` |
| `0x100476cd0` | 584 | C++ function | file-local | `GetVersePosition(edraw::IMTRACKER const&, SS_LYRIC_ENDPT const&)` |
| `0x100476f18` | 16 | method | hidden | `SSDRAWCONTEXT::Clear()` |
| `0x100476f28` | 68 | destructor | hidden | `SSDRAWCONTEXT_TABSLIDE::~SSDRAWCONTEXT_TABSLIDE()` |
| `0x100476f6c` | 68 | destructor | hidden | `SSDRAWCONTEXT_TABSLIDE::~SSDRAWCONTEXT_TABSLIDE()` |
| `0x100476fb0` | 152 | method | hidden | `SSDRAWCONTEXT_TABSLIDE::Clear()` |
| `0x100477048` | 68 | destructor | hidden | `SSDRAWCONTEXT_GLISSANDO::~SSDRAWCONTEXT_GLISSANDO()` |
| `0x10047708c` | 68 | destructor | hidden | `SSDRAWCONTEXT_GLISSANDO::~SSDRAWCONTEXT_GLISSANDO()` |
| `0x1004770d0` | 152 | method | hidden | `SSDRAWCONTEXT_GLISSANDO::Clear()` |
| `0x100477168` | 68 | destructor | hidden | `SSDRAWCONTEXT_BENDCURVE::~SSDRAWCONTEXT_BENDCURVE()` |
| `0x1004771ac` | 68 | destructor | hidden | `SSDRAWCONTEXT_BENDCURVE::~SSDRAWCONTEXT_BENDCURVE()` |
| `0x1004771f0` | 152 | method | hidden | `SSDRAWCONTEXT_BENDCURVE::Clear()` |
| `0x100477288` | 48 | destructor | hidden | `SSDRAWCONTEXT_WORDEXT::~SSDRAWCONTEXT_WORDEXT()` |
| `0x1004772b8` | 48 | destructor | hidden | `SSDRAWCONTEXT_WORDEXT::~SSDRAWCONTEXT_WORDEXT()` |
| `0x1004772e8` | 152 | method | hidden | `SSDRAWCONTEXT_WORDEXT::Clear()` |
| `0x100477380` | 48 | destructor | hidden | `SSDRAWCONTEXT_HYPHEN::~SSDRAWCONTEXT_HYPHEN()` |
| `0x1004773b0` | 48 | destructor | hidden | `SSDRAWCONTEXT_HYPHEN::~SSDRAWCONTEXT_HYPHEN()` |
| `0x1004773e0` | 120 | method | hidden | `SSDRAWCONTEXT_HYPHEN::Clear()` |
| `0x100477458` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1004774a0` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1004774cc` | 204 | library | file-local | `void std::__1::allocator_traits<std::__1::allocator<SS_LIST_ELEM>>::construct<SS_LIST_ELEM, SS_LIST_ELEM const&, void>(std::__1::allocator<SS_LIST_ELEM>&, SS_LIST_ELEM*, SS_LIST_ELEM const&)` |
| `0x100477598` | 64 | destructor | hidden | `FinVector<MIRROR_SS_LIST_ELEM>::~FinVector()` |
| `0x1004775d8` | 64 | destructor | hidden | `FinVector<MIRROR_SS_LIST_ELEM>::~FinVector()` |
| `0x100477618` | 12 | template instantiation | hidden | `FinVector<MIRROR_SS_LIST_ELEM>::SetSize(int)` |
| `0x100477624` | 60 | library | hidden | `std::__1::vector<MIRROR_SS_LIST_ELEM, std::__1::allocator<MIRROR_SS_LIST_ELEM>>::resize(unsigned long)` |
| `0x100477660` | 420 | library | hidden | `std::__1::vector<MIRROR_SS_LIST_ELEM, std::__1::allocator<MIRROR_SS_LIST_ELEM>>::__append(unsigned long)` |
| `0x100477804` | 120 | library | hidden | `std::__1::__split_buffer<MIRROR_SS_LIST_ELEM, std::__1::allocator<MIRROR_SS_LIST_ELEM>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<MIRROR_SS_LIST_ELEM>&)` |
| `0x10047787c` | 328 | template instantiation | hidden | `FinVector<MIRROR_SS_LIST_ELEM>::AddItem(MIRROR_SS_LIST_ELEM const&)` |
| `0x1004779c4` | 256 | C++ function | file-local | `GetStTextBlockWidth(short, short)` |
| `0x100477ac4` | 120 | constructor | hidden | `SSDRAWCONTEXT_BENDCURVE::SSDRAWCONTEXT_BENDCURVE()` |
| `0x100477b3c` | 128 | constructor | hidden | `SSDRAWCONTEXT_TABSLIDE::SSDRAWCONTEXT_TABSLIDE()` |
| `0x100477bbc` | 120 | constructor | hidden | `SSDRAWCONTEXT_GLISSANDO::SSDRAWCONTEXT_GLISSANDO()` |
| `0x100477c34` | 272 | constructor | hidden | `SSDRAWCONTEXT_SLUR::SSDRAWCONTEXT_SLUR()` |
| `0x100477d44` | 216 | constructor | hidden | `SSDRAWCONTEXT_HYPHEN::SSDRAWCONTEXT_HYPHEN()` |
| `0x100477e1c` | 172 | constructor | hidden | `edraw::Smartshape_Object::Smartshape_Object(SmartShapeType const&, unsigned short, unsigned short, short, SMARTDIR, FinVector<EPOINT> const*)` |
| `0x100477ec8` | 504 | operator | hidden | `FinVector<edraw::Note_Att_Smartshape_Object>::operator[](int) const` |
| `0x1004780c0` | 504 | operator | hidden | `FinVector<edraw::Lyric_Att_Smartshape_Object>::operator[](int) const` |
| `0x1004782b8` | 116 | operator | hidden | `SSDRAWCONTEXT_TABSLIDE::operator=(SSDRAWCONTEXT_TABSLIDE const&)` |
| `0x10047832c` | 116 | operator | hidden | `SSDRAWCONTEXT_BENDCURVE::operator=(SSDRAWCONTEXT_BENDCURVE const&)`<br>also `SSDRAWCONTEXT_GLISSANDO::operator=(SSDRAWCONTEXT_GLISSANDO const&)` |
| `0x1004783a0` | 84 | operator | hidden | `SSDRAWCONTEXT_WORDEXT::operator=(SSDRAWCONTEXT_WORDEXT const&)` |
| `0x1004783f4` | 100 | operator | hidden | `SSDRAWCONTEXT_HYPHEN::operator=(SSDRAWCONTEXT_HYPHEN const&)` |
| `0x100478458` | 2,684 | library | hidden | `void std::__1::__sort<FinVector<SS_LIST_ELEM>::SortWithIterators(int (*)(SS_LIST_ELEM const*, SS_LIST_ELEM const*), std::__1::__wrap_iter<SS_LIST_ELEM*> const&, std::__1::__wrap_iter<SS_LIST_ELEM*> const&)::'lambda'(SS_LIST_ELEM const&, SS_LIST_ELEM const&)&, SS_LIST_ELEM*>(SS_LIST_ELEM*, SS_LIST_ELEM*, FinVector<SS_LIST_ELEM>::SortWithIterators(int (*)(SS_LIST_ELEM const*, SS_LIST_ELEM const*), std::__1::__wrap_iter<SS_LIST_ELEM*> const&, std::__1::__wrap_iter<SS_LIST_ELEM*> const&)::'lambda'(SS_LIST_ELEM const&, SS_LIST_ELEM const&)&)` |
| `0x100478ed4` | 1,328 | library | hidden | `unsigned int std::__1::__sort3<FinVector<SS_LIST_ELEM>::SortWithIterators(int (*)(SS_LIST_ELEM const*, SS_LIST_ELEM const*), std::__1::__wrap_iter<SS_LIST_ELEM*> const&, std::__1::__wrap_iter<SS_LIST_ELEM*> const&)::'lambda'(SS_LIST_ELEM const&, SS_LIST_ELEM const&)&, SS_LIST_ELEM*>(SS_LIST_ELEM*, SS_LIST_ELEM*, SS_LIST_ELEM*, FinVector<SS_LIST_ELEM>::SortWithIterators(int (*)(SS_LIST_ELEM const*, SS_LIST_ELEM const*), std::__1::__wrap_iter<SS_LIST_ELEM*> const&, std::__1::__wrap_iter<SS_LIST_ELEM*> const&)::'lambda'(SS_LIST_ELEM const&, SS_LIST_ELEM const&)&)` |
| `0x100479404` | 860 | library | hidden | `unsigned int std::__1::__sort4<FinVector<SS_LIST_ELEM>::SortWithIterators(int (*)(SS_LIST_ELEM const*, SS_LIST_ELEM const*), std::__1::__wrap_iter<SS_LIST_ELEM*> const&, std::__1::__wrap_iter<SS_LIST_ELEM*> const&)::'lambda'(SS_LIST_ELEM const&, SS_LIST_ELEM const&)&, SS_LIST_ELEM*>(SS_LIST_ELEM*, SS_LIST_ELEM*, SS_LIST_ELEM*, SS_LIST_ELEM*, FinVector<SS_LIST_ELEM>::SortWithIterators(int (*)(SS_LIST_ELEM const*, SS_LIST_ELEM const*), std::__1::__wrap_iter<SS_LIST_ELEM*> const&, std::__1::__wrap_iter<SS_LIST_ELEM*> const&)::'lambda'(SS_LIST_ELEM const&, SS_LIST_ELEM const&)&)` |
| `0x100479760` | 1,132 | library | hidden | `unsigned int std::__1::__sort5<FinVector<SS_LIST_ELEM>::SortWithIterators(int (*)(SS_LIST_ELEM const*, SS_LIST_ELEM const*), std::__1::__wrap_iter<SS_LIST_ELEM*> const&, std::__1::__wrap_iter<SS_LIST_ELEM*> const&)::'lambda'(SS_LIST_ELEM const&, SS_LIST_ELEM const&)&, SS_LIST_ELEM*>(SS_LIST_ELEM*, SS_LIST_ELEM*, SS_LIST_ELEM*, SS_LIST_ELEM*, SS_LIST_ELEM*, FinVector<SS_LIST_ELEM>::SortWithIterators(int (*)(SS_LIST_ELEM const*, SS_LIST_ELEM const*), std::__1::__wrap_iter<SS_LIST_ELEM*> const&, std::__1::__wrap_iter<SS_LIST_ELEM*> const&)::'lambda'(SS_LIST_ELEM const&, SS_LIST_ELEM const&)&)` |
| `0x100479bcc` | 468 | library | hidden | `void std::__1::__insertion_sort_3<FinVector<SS_LIST_ELEM>::SortWithIterators(int (*)(SS_LIST_ELEM const*, SS_LIST_ELEM const*), std::__1::__wrap_iter<SS_LIST_ELEM*> const&, std::__1::__wrap_iter<SS_LIST_ELEM*> const&)::'lambda'(SS_LIST_ELEM const&, SS_LIST_ELEM const&)&, SS_LIST_ELEM*>(SS_LIST_ELEM*, SS_LIST_ELEM*, FinVector<SS_LIST_ELEM>::SortWithIterators(int (*)(SS_LIST_ELEM const*, SS_LIST_ELEM const*), std::__1::__wrap_iter<SS_LIST_ELEM*> const&, std::__1::__wrap_iter<SS_LIST_ELEM*> const&)::'lambda'(SS_LIST_ELEM const&, SS_LIST_ELEM const&)&)` |
| `0x100479da0` | 936 | library | hidden | `bool std::__1::__insertion_sort_incomplete<FinVector<SS_LIST_ELEM>::SortWithIterators(int (*)(SS_LIST_ELEM const*, SS_LIST_ELEM const*), std::__1::__wrap_iter<SS_LIST_ELEM*> const&, std::__1::__wrap_iter<SS_LIST_ELEM*> const&)::'lambda'(SS_LIST_ELEM const&, SS_LIST_ELEM const&)&, SS_LIST_ELEM*>(SS_LIST_ELEM*, SS_LIST_ELEM*, FinVector<SS_LIST_ELEM>::SortWithIterators(int (*)(SS_LIST_ELEM const*, SS_LIST_ELEM const*), std::__1::__wrap_iter<SS_LIST_ELEM*> const&, std::__1::__wrap_iter<SS_LIST_ELEM*> const&)::'lambda'(SS_LIST_ELEM const&, SS_LIST_ELEM const&)&)` |
| `0x10047a148` | 76 | library | file-local | `std::__1::__split_buffer<SmartShape::DrawBendCurveText(short, EPOINT const&) const::BendTextData, std::__1::allocator<SmartShape::DrawBendCurveText(short, EPOINT const&) const::BendTextData>&>::~__split_buffer()` |
| `0x10047a194` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10047a1a4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x10047a1b4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10047a1bc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x10047a1c4` | 100 | constructor | hidden | `fcdlg::MergerReportDialog::MergerReportDialog(EWND)` |
| `0x10047a228` | 4 | destructor | hidden | `fcdlg::MergerReportDialog::~MergerReportDialog()` |
| `0x10047a22c` | 20 | destructor | hidden | `fcdlg::MergerReportDialog::~MergerReportDialog()` |
| `0x10047a240` | 96 | method | hidden | `fcdlg::MergerReportDialog::Open(EWND)` |
| `0x10047a2a0` | 112 | method | hidden | `fcdlg::MergerReportDialog::GetInstance(EWND)` |
| `0x10047a310` | 24 | method | hidden | `fcdlg::MergerReportDialog::OnInitDialog()` |
| `0x10047a328` | 696 | method | hidden | `fcdlg::MergerReportDialog::SetupTextBox()` |
| `0x10047a5e0` | 100 | method | hidden | `fcdlg::MergerReportDialog::OnOK()` |
| `0x10047a644` | 100 | method | hidden | `fcdlg::MergerReportDialog::OnCancel()` |
| `0x10047a6a8` | 184 | method | hidden | `fcdlg::MergerReportDialog::OnCopyToClipboard()` |
| `0x10047a760` | 36 | method | hidden | `fcdlg::MergerReportDialog::OnWM_COMMAND(int, int, long, long)` |
| `0x10047a784` | 536 | static initializer | file-local | `__GLOBAL__sub_I_MergerReportDialog.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b10d44` | 36 | cold clone | file-local | `GetSmartShapeStdControls(SmartShapeType const&, SMARTDIR, short, EPOINT*) (.cold.1)`<br>part of `0x100467534` |
| `0x100b10d68` | 36 | cold clone | file-local | `GetSmartShapeStdControls(SmartShapeType const&, SMARTDIR, short, EPOINT*) (.cold.2)`<br>part of `0x100467534` |
| `0x100b10d8c` | 36 | cold clone | file-local | `GetHairpinStdControls(EPOINT*, EPOINT const&, EPOINT const&) (.cold.1)`<br>part of `0x100467714` |
| `0x100b10db0` | 36 | cold clone | file-local | `SSDRAWCONTEXT_TABSLIDE::SmartShapeAdjContext(SS_CONTEXT&, short) const (.cold.1)`<br>part of `0x100467834` |
| `0x100b10dd4` | 36 | cold clone | file-local | `SSDRAWCONTEXT_TABSLIDE::SmartShapeAdjContext(SS_CONTEXT&, short) const (.cold.2)`<br>part of `0x100467834` |
| `0x100b10df8` | 36 | cold clone | file-local | `SSDRAWCONTEXT_GLISSANDO::SmartShapeAdjContext(SS_CONTEXT&, short) const (.cold.1)`<br>part of `0x10046794c` |
| `0x100b10e1c` | 36 | cold clone | file-local | `SSDRAWCONTEXT_GLISSANDO::SmartShapeAdjContext(SS_CONTEXT&, short) const (.cold.2)`<br>part of `0x10046794c` |
| `0x100b10e40` | 36 | cold clone | file-local | `SSDRAWCONTEXT_BENDCURVE::SmartShapeAdjContext(SS_CONTEXT&, short) const (.cold.1)`<br>part of `0x100467a64` |
| `0x100b10e64` | 36 | cold clone | file-local | `SSDRAWCONTEXT_BENDCURVE::SmartShapeAdjContext(SS_CONTEXT&, short) const (.cold.2)`<br>part of `0x100467a64` |
| `0x100b10e88` | 36 | cold clone | file-local | `GetGlobalConnectStyle(WORDEXT_CONNECT_IDX, SSENTCNCTSTYLE&) (.cold.1)`<br>part of `0x100467be4` |
| `0x100b10eac` | 36 | cold clone | file-local | `GetGlobalConnectStyle(WORDEXT_CONNECT_IDX, SSENTCNCTSTYLE&) (.cold.2)`<br>part of `0x100467be4` |
| `0x100b10ed0` | 36 | cold clone | file-local | `BuildSmartLine(EGraphicsPath&, EPOINT const&, EPOINT const&, SMARTSEG_TYPE, STAFF_ASPECT const&, SSLINESTYLE const&, bool) (.cold.1)`<br>part of `0x1004680e0` |
| `0x100b10ef4` | 36 | cold clone | file-local | `EGraphicsPath::BuildPresetArrowPath(PRESET_ARROWHEAD, double, double, EROTATION const&) (.cold.1)`<br>part of `0x1004689f4` |
| `0x100b10f18` | 36 | cold clone | file-local | `EGraphicsPath::BuildPresetArrowPath(PRESET_ARROWHEAD, double, double, EROTATION const&) (.cold.2)`<br>part of `0x1004689f4` |
| `0x100b10f3c` | 36 | cold clone | file-local | `SmartShape::Init(PRESET_SMART_SHAPE, unsigned short) (.cold.1)`<br>part of `0x10046ac6c` |
| `0x100b10f60` | 36 | cold clone | file-local | `SmartShape::GetEntryBasedEnd(SSTERMSEG const&, EPOINT&, DPOINT&, short&, SEGMENT_POINTS&, SSDRAWCONTEXT&, bool, int, short, STAFF_ASPECT const&, StaffSpec const&, StaffSpec const&) const (.cold.1)`<br>part of `0x10046ddb8` |
| `0x100b10f84` | 36 | cold clone | file-local | `SmartShape::SetBendCurveOffset(EPOINT&, bool, bool, SSDRAWCONTEXT const&, edraw::IMTRACKER const&) const (.cold.1)`<br>part of `0x10046ed78` |
| `0x100b10fa8` | 36 | cold clone | file-local | `SmartShape::SetBendCurveOffset(EPOINT&, bool, bool, SSDRAWCONTEXT const&, edraw::IMTRACKER const&) const (.cold.2)`<br>part of `0x10046ed78` |
| `0x100b10fcc` | 36 | cold clone | file-local | `SmartShape::SetHyphenOffset(EPOINT&, bool, SMARTSEG_TYPE, SSDRAWCONTEXT const&, edraw::IMTRACKER const&) const (.cold.1)`<br>part of `0x10046ef2c` |
| `0x100b10ff0` | 36 | cold clone | file-local | `SSDRAWCONTEXT_WORDEXT::CalcWordExtDrawContext(SmartShape const&) (.cold.1)`<br>part of `0x1004700dc` |
| `0x100b11014` | 36 | cold clone | file-local | `SmartShape::BuildSmartPath(EGraphicsPath&, SMARTSEG_TYPE, SEGMENT_POINTS const&, STAFF_ASPECT const&, EPOINT*) const (.cold.1)`<br>part of `0x10047076c` |
| `0x100b11038` | 36 | cold clone | file-local | `SmartShape::BuildSmartPath(EGraphicsPath&, SMARTSEG_TYPE, SEGMENT_POINTS const&, STAFF_ASPECT const&, EPOINT*) const (.cold.2)`<br>part of `0x10047076c` |
| `0x100b1105c` | 36 | cold clone | file-local | `BuildSlur(EGraphicsPath&, EPOINT const&, EPOINT const&, EPOINT const&, EPOINT const&, bool, bool) (.cold.1)`<br>part of `0x100470f3c` |
| `0x100b11080` | 36 | cold clone | file-local | `SmartShape::DrawNewLine(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, bool, FinVector<EPOINT>&, EOBJID) const (.cold.1)`<br>part of `0x1004711c4` |
| `0x100b110a4` | 36 | cold clone | file-local | `SmartShape::DrawNewLine(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, bool, FinVector<EPOINT>&, EOBJID) const (.cold.2)`<br>part of `0x1004711c4` |
| `0x100b110c8` | 36 | cold clone | file-local | `SmartShape::DrawNewHyphen(SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, bool) const (.cold.1)`<br>part of `0x100471b40` |
| `0x100b110ec` | 36 | cold clone | file-local | `SmartShape::DrawNewHairpin(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, bool, FinVector<EPOINT>&, EOBJID) const (.cold.1)`<br>part of `0x100471ea8` |
| `0x100b11110` | 36 | cold clone | file-local | `SmartShape::DrawNewOctave(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, bool, FinVector<EPOINT>&, EOBJID) const (.cold.1)`<br>part of `0x1004723e4` |
| `0x100b11134` | 36 | cold clone | file-local | `SmartShape::DrawNewOctave(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, bool, FinVector<EPOINT>&, EOBJID) const (.cold.2)`<br>part of `0x1004723e4` |
| `0x100b11158` | 36 | cold clone | file-local | `SmartShape::DrawNewTrill(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, bool, FinVector<EPOINT>&, EOBJID) const (.cold.1)`<br>part of `0x100472c30` |
| `0x100b1117c` | 36 | cold clone | file-local | `SmartShape::DrawNewTrill(short, unsigned short, SEGMENT_POINTS const&, SMARTSEG_TYPE, STAFF_ASPECT const&, bool, FinVector<EPOINT>&, EOBJID) const (.cold.2)`<br>part of `0x100472c30` |
| `0x100b111a0` | 36 | cold clone | file-local | `SmartShape::DrawBendCurveText(short, EPOINT const&) const (.cold.1)`<br>part of `0x1004740d0` |
| `0x100b111c4` | 36 | cold clone | file-local | `SmartShape::DrawBendCurveTextHelper(FinUString const&, EFONTIDX const&, EPOINT const&, SmartShape::BendTextAlign) const (.cold.1)`<br>part of `0x100474560` |
| `0x100b111e8` | 36 | cold clone | file-local | `SmartShape::BendHatToBendCurve(bool, TENTRY const&, TENTRY const&) (.cold.1)`<br>part of `0x100474dd8` |
| `0x100b1120c` | 36 | cold clone | file-local | `EPOINT_ANCHOR::GetBendCurveEntryConnectPt(edraw::ENTREPORT const&, short, SSDRAWCONTEXT const&, bool, ETOFFSET*, short, short, short) (.cold.1)`<br>part of `0x100475bec` |
| `0x100b11230` | 36 | cold clone | file-local | `EPOINT_ANCHOR::GetBendCurveEntryConnectPt(edraw::ENTREPORT const&, short, SSDRAWCONTEXT const&, bool, ETOFFSET*, short, short, short) (.cold.2)`<br>part of `0x100475bec` |
| `0x100b11254` | 36 | cold clone | file-local | `EPOINT_ANCHOR::GetGlissandoEntryConnectPt(edraw::ENTREPORT const&, short, SSDRAWCONTEXT const&, bool, ETOFFSET*) (.cold.1)`<br>part of `0x100475e54` |
| `0x100b11278` | 36 | cold clone | file-local | `EPOINT_ANCHOR::GetGlissandoEntryConnectPt(edraw::ENTREPORT const&, short, SSDRAWCONTEXT const&, bool, ETOFFSET*) (.cold.2)`<br>part of `0x100475e54` |
| `0x100b1129c` | 36 | cold clone | file-local | `EPOINT_ANCHOR::GetTabSlideEntryConnectPt(edraw::ENTREPORT const&, short, SSDRAWCONTEXT const&, bool, ETOFFSET*) (.cold.1)`<br>part of `0x100475fb4` |
| `0x100b112c0` | 36 | cold clone | file-local | `EPOINT_ANCHOR::GetTabSlideEntryConnectPt(edraw::ENTREPORT const&, short, SSDRAWCONTEXT const&, bool, ETOFFSET*) (.cold.2)`<br>part of `0x100475fb4` |
