# EPageMgr.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 482 of 635 · previous: [RepeatsPage.cpp](481-RepeatsPage.cpp.md) · next: [INITRPTS.CPP](483-INITRPTS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1007ee81c` |
| End (exclusive) | `0x1007f792c` |
| Bytes | 37,136 |
| Functions | 202 (202 names) |
| Static initializer | `__GLOBAL__sub_I_EPageMgr.cpp` at `0x1007f76ec`, 576 bytes |
| Types | static initializer 1, constructor 6, destructor 15, method 144, operator 2, namespace function 2, C++ function 1, C function 4, template instantiation 4, library 23 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 216 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 193, file-local 9 |
| Main owners | `edraw::EPageMgr` 148, (unqualified) 6, `edraw::StPauseDisplayListRecording` 4, `std::__1::list<int, std::__1::allocator<int>>` 4, `FinVector<edraw::StaffSystemInfo>` 3 |
| Cold parts at the end of the code | 14 (504 bytes) |
| Signatures | parameter types for 198, return types for 26; see [record layouts](record-layouts.md) |
| Data placed here | 44 objects: file-local static 20, function-local static 2, global 1, guard variable 2, qualified variable 2, typeinfo 6, typeinfo name 5, vtable 6 |
| Data bytes | 576 exact, plus at most 1,656 more |
| Exception tables | 37 (1,380 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1007ee81c` | 4 | constructor | hidden | `edraw::EPageMgr::EPageMgr()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007ee820` | 4 | destructor | hidden | `edraw::EPageMgr::~EPageMgr()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007ee824` | 12 | method | hidden | `edraw::EPageMgr::GetEPageMgr()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007ee830` | 28 | method | hidden | `edraw::EPageMgr::SetEPageMgr(edraw::EPageMgr*)` | — | 1. `edraw::EPageMgr*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007ee84c` | 104 | method | hidden | `edraw::EPageMgr::GetNearestAttachmentPointInIMT(edraw::IMTRACKER const&, short, int, int, int&, int&, ATTACH_POINT_LIST const*, bool) const` | — | 1. `edraw::IMTRACKER const&`<br>2. `short`<br>3. `int`<br>4. `int`<br>5. `int&`<br>6. `int&`<br>7. `ATTACH_POINT_LIST const*`<br>8. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007ee8b4` | 576 | method | hidden | `edraw::EPageMgr::GetNearestAttachmentPoint(short, unsigned short, short, short, short, int, int, int, int&, int&, ATTACH_POINT_LIST const*, bool, int) const` | — | 1. `short`<br>2. `unsigned short`<br>3. `short`<br>4. `short`<br>5. `short`<br>6. `int`<br>7. `int`<br>8. `int`<br>9. `int&`<br>10. `int&`<br>11. `ATTACH_POINT_LIST const*`<br>12. `bool`<br>13. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007eeaf4` | 508 | method | hidden | `edraw::EPageMgr::GetAttachmentPointsInMeasure(FINMUSICPOINT const&, ATTACH_POINT_LIST&, short, bool) const` | — | 1. `FINMUSICPOINT const&` (layout: [FINMUSICPOINT](record-layouts.md#layout-FINMUSICPOINT))<br>2. `ATTACH_POINT_LIST&`<br>3. `short`<br>4. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007eecf0` | 436 | method | hidden | `FinaleGetNearestAttachmentPointTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007eeea4` | 268 | method | hidden | `edraw::EPageMgr::FindInstMeasIMT(short, short, edraw::IMTRACKER*) const` | — | 1. `short`<br>2. `short`<br>3. `edraw::IMTRACKER*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007eefb0` | 84 | method | hidden | `edraw::EPageMgr::GetEntryEDUsInMeasure(FINMUSICPOINT const&, ATTACH_POINT_LIST&, short) const` | — | 1. `FINMUSICPOINT const&` (layout: [FINMUSICPOINT](record-layouts.md#layout-FINMUSICPOINT))<br>2. `ATTACH_POINT_LIST&`<br>3. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007ef004` | 96 | method | hidden | `edraw::EPageMgr::FindStaffMeasIMTReportConst(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007ef064` | 204 | method | hidden | `edraw::EPageMgr::GetAttachmentPointEntReport(short, short, short, int, FinVector<edraw::ENTREPORT>&, int, bool, bool) const` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `int`<br>5. `FinVector<edraw::ENTREPORT>&`<br>6. `int`<br>7. `bool`<br>8. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007ef130` | 684 | method | hidden | `edraw::EPageMgr::GetAttachmentPointEntReport(int, edraw::IMTRACKER const&, short, int, FinVector<edraw::ENTREPORT>&, int, bool, bool) const` | — | 1. `int`<br>2. `edraw::IMTRACKER const&`<br>3. `short`<br>4. `int`<br>5. `FinVector<edraw::ENTREPORT>&`<br>6. `int`<br>7. `bool`<br>8. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007ef3dc` | 64 | method | hidden | `edraw::EPageMgr::GetIMTReportConst(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007ef41c` | 296 | template instantiation | hidden | `FinVector<edraw::ENTREPORT>::AddItem(edraw::ENTREPORT const&)` | — | 1. `edraw::ENTREPORT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007ef544` | 12 | method | hidden | `edraw::EPageMgr::IMTCursorInit()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007ef550` | 56 | method | hidden | `edraw::EPageMgr::SetCurrentIMT(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007ef588` | 12 | method | hidden | `edraw::EPageMgr::IMTCursorExit()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007ef594` | 772 | method | hidden | `edraw::EPageMgr::IMTCursor(EHPOINT const&, bool, SELTABLE*, bool)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `bool`<br>3. `SELTABLE*`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007ef898` | 1,328 | method | hidden | `edraw::EPageMgr::GetClosestIMT(HPOINT const&, edraw::IMTRACKER*, short, short, bool, short*, bool, bool, short) const` | — | 1. `HPOINT const&`<br>2. `edraw::IMTRACKER*`<br>3. `short`<br>4. `short`<br>5. `bool`<br>6. `short*`<br>7. `bool`<br>8. `bool`<br>9. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007efdc8` | 112 | method | hidden | `edraw::EPageMgr::GetIMT(int, edraw::IMTRACKER*) const` | — | 1. `int`<br>2. `edraw::IMTRACKER*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007efe38` | 396 | method | hidden | `edraw::EPageMgr::HitTestIMTReports(D32RECT const&, unsigned int, short, short, short, short, unsigned short, FinVector<edraw::HitList_Item>&) const` | — | 1. `D32RECT const&`<br>2. `unsigned int`<br>3. `short`<br>4. `short`<br>5. `short`<br>6. `short`<br>7. `unsigned short`<br>8. `FinVector<edraw::HitList_Item>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007effc4` | 64 | method | hidden | `edraw::EPageMgr::GetIMTReport(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f0004` | 64 | method | hidden | `edraw::EPageMgr::GetIMTReportPtr(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f0044` | 96 | method | hidden | `edraw::EPageMgr::FindStaffMeasIMTReport(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f00a4` | 4 | method | hidden | `edraw::EPageMgr::FindEntryReport(short, short, int, edraw::IMTRACKER*)` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `edraw::IMTRACKER*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f00a8` | 204 | method | hidden | `edraw::EPageMgr::FindEntryReportPtr(short, short, int, edraw::IMTRACKER*)` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `edraw::IMTRACKER*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f0174` | 4 | method | hidden | `edraw::EPageMgr::FindEntryReportConst(short, short, int, edraw::IMTRACKER*)` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `edraw::IMTRACKER*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f0178` | 4 | method | hidden | `edraw::EPageMgr::FindEntryReport(int, int, edraw::IMTRACKER*)` | — | 1. `int`<br>2. `int`<br>3. `edraw::IMTRACKER*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f017c` | 108 | method | hidden | `edraw::EPageMgr::FindEntryReportPtr(int, int, edraw::IMTRACKER*)` | — | 1. `int`<br>2. `int`<br>3. `edraw::IMTRACKER*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f01e8` | 4 | method | hidden | `edraw::EPageMgr::FindEntryReportConst(int, int, edraw::IMTRACKER*)` | — | 1. `int`<br>2. `int`<br>3. `edraw::IMTRACKER*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f01ec` | 128 | method | hidden | `edraw::EPageMgr::GetOrCalcEntryReport(short, short, int, edraw::ENTREPORT&)` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `edraw::ENTREPORT&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f026c` | 68 | method | hidden | `edraw::EPageMgr::GetEntryReport(short, short, int, edraw::ENTREPORT*, edraw::IMTRACKER*) const` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `edraw::ENTREPORT*`<br>5. `edraw::IMTRACKER*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f02b0` | 220 | method | hidden | `edraw::EPageMgr::CalcEntryReport(short, short, int, edraw::ENTREPORT&)` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `edraw::ENTREPORT&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f038c` | 220 | method | hidden | `edraw::EPageMgr::GetOffscreenIMT(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f0468` | 96 | namespace function | file-local | `edraw::CalcEntryReportProc(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool, void*)` | — | 1. `edraw::ENTREPORT const&`<br>2. `edraw::IMTREPORT const&`<br>3. `short`<br>4. `short`<br>5. `bool`<br>6. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f04c8` | 4 | method | hidden | `edraw::EPageMgr::FindEPageReport(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f04cc` | 464 | method | hidden | `edraw::EPageMgr::FindReportObject(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f069c` | 4 | method | hidden | `edraw::EPageMgr::FindEPageReportConst(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f06a0` | 176 | method | hidden | `edraw::EPageMgr::HiliteEntry(short, short, int, HILITE_TYPE, UpdateRectList*) const` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `HILITE_TYPE`<br>5. `UpdateRectList*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f0750` | 172 | method | hidden | `edraw::EPageMgr::HiliteNote(short, short, int, short, HILITE_TYPE) const` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `short`<br>5. `HILITE_TYPE`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f07fc` | 220 | method | hidden | `edraw::EPageMgr::HiliteAudioClip(short, int, HILITE_TYPE)` | — | 1. `short`<br>2. `int`<br>3. `HILITE_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f08d8` | 28 | method | hidden | `edraw::EPageMgr::CountIMT() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f08f4` | 108 | C++ function | hidden | `bool HiliteFinListReportObject<edraw::AudioClip_Object>(FinVector<edraw::AudioClip_Object> const&, int, edraw::AudioClip_Object const&, void*)` | `bool` | 1. `FinVector<edraw::AudioClip_Object> const&`<br>2. `int`<br>3. `edraw::AudioClip_Object const&`<br>4. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f0960` | 276 | method | hidden | `edraw::EPageMgr::HitTestAudioClip(short, int, EPOINT const&)` | — | 1. `short`<br>2. `int`<br>3. `EPOINT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f0a74` | 8 | method | hidden | `edraw::EPageMgr::GetMultiPointTable()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f0a7c` | 8 | method | hidden | `edraw::EPageMgr::GetMultiPointTableConst()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f0a84` | 8 | method | hidden | `edraw::EPageMgr::GetPageAttachedTable()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f0a8c` | 8 | method | hidden | `edraw::EPageMgr::GetPageTable()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f0a94` | 8 | method | hidden | `edraw::EPageMgr::GetPageTableConst() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f0a9c` | 68 | method | hidden | `edraw::EPageMgr::GetPageRange(EPAGERANGE&) const` | — | 1. `EPAGERANGE&` (layout: [EPAGERANGE](record-layouts.md#layout-EPAGERANGE))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f0ae0` | 124 | method | hidden | `edraw::EPageMgr::GetPageRange(short&, short&) const` | — | 1. `short&`<br>2. `short&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f0b5c` | 80 | method | hidden | `edraw::EPageMgr::PageIsOnScreen(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f0bac` | 536 | constructor | hidden | `edraw::EPageMgr::EPageMgr()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f0dc4` | 52 | destructor | hidden | `FinVector<edraw::StaffSystemInfo>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f0df8` | 52 | destructor | hidden | `FinVector<edraw::IMTREPORT>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f0e2c` | 352 | destructor | hidden | `edraw::EPageMgr::~EPageMgr()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f0f8c` | 20 | destructor | hidden | `edraw::EPageMgr::~EPageMgr()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f0fa0` | 80 | method | hidden | `edraw::EPageMgr::GetGraphicGroup()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f0ff0` | 172 | method | hidden | `edraw::EPageMgr::ClearEPage()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f109c` | 120 | method | hidden | `edraw::EPageMgr::ResetStaffSystemInfoList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f1114` | 132 | method | hidden | `edraw::EPageMgr::AddIMT(int&)` | — | 1. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f1198` | 60 | method | hidden | `edraw::EPageMgr::GetCurrentIMT(edraw::IMTRACKER*)` | — | 1. `edraw::IMTRACKER*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f11d4` | 100 | method | hidden | `edraw::EPageMgr::GetImtStaffSlotInfo(short, short, edraw::IMTStaffInfo&) const` | — | 1. `short`<br>2. `short`<br>3. `edraw::IMTStaffInfo&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f1238` | 80 | method | hidden | `edraw::EPageMgr::FindStaffSystemInfoConst(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f1288` | 96 | method | hidden | `edraw::EPageMgr::AddStaffName(short, short, edraw::StaffName_Object const&)` | — | 1. `short`<br>2. `short`<br>3. `edraw::StaffName_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f12e8` | 80 | method | hidden | `edraw::EPageMgr::FindStaffSystemInfo(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f1338` | 88 | method | hidden | `edraw::EPageMgr::FindStaffNamePtr(edraw::StaffName_Object const&)` | — | 1. `edraw::StaffName_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f1390` | 88 | method | hidden | `edraw::EPageMgr::FindStaffNamePtrConst(edraw::StaffName_Object const&) const` | — | 1. `edraw::StaffName_Object const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f13e8` | 8 | method | hidden | `edraw::EPageMgr::GetPageNum() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f13f0` | 20 | method | hidden | `edraw::EPageMgr::SetPageNum(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f1404` | 12 | method | hidden | `edraw::EPageMgr::SetPageBoundRect(Efix32BoundRect const&)` | — | 1. `Efix32BoundRect const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f1410` | 208 | method | hidden | `edraw::EPageMgr::GetDrawViewStyle() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f14e0` | 8 | method | hidden | `edraw::EPageMgr::SetDrawViewStyle(ViewStyle::Style)` | — | 1. `ViewStyle::Style` (layout: [ViewStyle](record-layouts.md#layout-ViewStyle)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f14e8` | 116 | method | hidden | `edraw::EPageMgr::SearchIMT(short, short, short, int&) const` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `int&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f155c` | 100 | method | hidden | `edraw::EPageMgr::FindIMTFast(short, short, short, edraw::IMTRACKER*) const` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `edraw::IMTRACKER*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f15c0` | 76 | namespace function | file-local | `edraw::IMTCompare(void const*, void const*, void const*)` | — | 1. `void const*`<br>2. `void const*`<br>3. `void const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f160c` | 212 | method | hidden | `edraw::EPageMgr::FirstValidIMTInRegion(FINREGION const&, edraw::IMTRACKER*) const` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `edraw::IMTRACKER*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f16e0` | 212 | method | hidden | `edraw::EPageMgr::LastValidIMTInRegion(FINREGION const&, edraw::IMTRACKER*) const` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `edraw::IMTRACKER*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f17b4` | 348 | method | hidden | `edraw::EPageMgr::FindSysInstMeasIMT(short, short, short, edraw::IMTRACKER*) const` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `edraw::IMTRACKER*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f1910` | 140 | method | hidden | `edraw::EPageMgr::FindMeasIMT(short, edraw::IMTRACKER*) const` | — | 1. `short`<br>2. `edraw::IMTRACKER*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f199c` | 132 | method | hidden | `edraw::EPageMgr::FindInstIMT(short, edraw::IMTRACKER*) const` | — | 1. `short`<br>2. `edraw::IMTRACKER*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f1a20` | 596 | method | hidden | `edraw::EPageMgr::InitPageIMT(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f1c74` | 644 | method | hidden | `edraw::EPageMgr::InitFinViewIMT(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f1ef8` | 1,152 | method | hidden | `edraw::EPageMgr::InitScrollOrStudioIMT(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f2378` | 1,080 | method | hidden | `edraw::EPageMgr::PointToIMT(EHPOINT const&, edraw::IMTRACKER*, int, bool, bool, bool, bool) const` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `edraw::IMTRACKER*`<br>3. `int`<br>4. `bool`<br>5. `bool`<br>6. `bool`<br>7. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f27b0` | 344 | method | hidden | `edraw::EPageMgr::HitTestEPage(HPOINT const&) const` | — | 1. `HPOINT const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f2908` | 1,388 | method | hidden | `edraw::EPageMgr::PointToIMTCoerce(EHPOINT&, edraw::IMTRACKER*, int, bool, bool, bool, bool) const` | — | 1. `EHPOINT&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `edraw::IMTRACKER*`<br>3. `int`<br>4. `bool`<br>5. `bool`<br>6. `bool`<br>7. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f2e74` | 20 | method | hidden | `edraw::EPageMgr::HardPointToIMT(EHPOINT const&, edraw::IMTRACKER*, int, bool, bool) const` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `edraw::IMTRACKER*`<br>3. `int`<br>4. `bool`<br>5. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f2e88` | 20 | method | hidden | `edraw::EPageMgr::HardPointToIMTCoerce(EHPOINT&, edraw::IMTRACKER*, int, bool, bool) const` | — | 1. `EHPOINT&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `edraw::IMTRACKER*`<br>3. `int`<br>4. `bool`<br>5. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f2e9c` | 24 | method | hidden | `edraw::EPageMgr::VertPointToIMT(EHPOINT const&, edraw::IMTRACKER*, bool) const` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `edraw::IMTRACKER*`<br>3. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f2eb4` | 180 | method | hidden | `edraw::EPageMgr::FindFirstIMTInMeasRange(short, short, edraw::IMTRACKER*, bool, bool) const` | — | 1. `short`<br>2. `short`<br>3. `edraw::IMTRACKER*`<br>4. `bool`<br>5. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f2f68` | 92 | method | hidden | `edraw::EPageMgr::GetTopLeftIMT(edraw::IMTRACKER*, bool, IU_TRACK_TYPE) const` | — | 1. `edraw::IMTRACKER*`<br>2. `bool`<br>3. `IU_TRACK_TYPE`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f2fc4` | 480 | method | hidden | `edraw::EPageMgr::TopLeftIMT(EHRECT*, edraw::IMTRACKER*, bool, IU_TRACK_TYPE) const` | — | 1. `EHRECT*` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>2. `edraw::IMTRACKER*`<br>3. `bool`<br>4. `IU_TRACK_TYPE`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f31a4` | 68 | method | hidden | `edraw::EPageMgr::GetTopLeftIMTOrFirstIfNotFound() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f31e8` | 508 | method | hidden | `edraw::EPageMgr::AddIMT_MeasureStack(short, short, short, IULIST const&)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `IULIST const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f33e4` | 140 | method | hidden | `edraw::EPageMgr::SetSimpleEntryDrawFlag(short, short, bool)` | — | 1. `short`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f3470` | 96 | method | hidden | `edraw::EPageMgr::SetSimpleEntryDrawFlags(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f34d0` | 92 | method | hidden | `edraw::EPageMgr::CountSimpleEntryDrawFlags() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f352c` | 116 | method | hidden | `edraw::EPageMgr::SetMirrorIMT(short, short, short, bool)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f35a0` | 1,652 | method | hidden | `edraw::EPageMgr::MeasureReport(short, short, short, IULIST const&, int, int, double, double, int, int, int, int, unsigned short, int, int, int, int, StaffSystemSpec const&, int)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `IULIST const&`<br>5. `int`<br>6. `int`<br>7. `double`<br>8. `double`<br>9. `int`<br>10. `int`<br>11. `int`<br>12. `int`<br>13. `unsigned short`<br>14. `int`<br>15. `int`<br>16. `int`<br>17. `int`<br>18. `StaffSystemSpec const&`<br>19. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f3c14` | 88 | method | hidden | `edraw::EPageMgr::MeasureReport_TimeSig(int, int, int, int, int)` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `int`<br>5. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f3c6c` | 88 | method | hidden | `edraw::EPageMgr::MeasureReport_KeySig(int, int, int, int, int)` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `int`<br>5. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f3cc4` | 308 | method | hidden | `edraw::EPageMgr::GetSysMeasIMT(short, short, edraw::IMTRACKER&) const` | — | 1. `short`<br>2. `short`<br>3. `edraw::IMTRACKER&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f3df8` | 4 | method | hidden | `edraw::EPageMgr::ProcessEntryReport(short, short, short, edraw::ENTREPORT const&, bool)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `edraw::ENTREPORT const&`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f3dfc` | 296 | method | hidden | `edraw::EPageMgr::AddEntryReport(short, short, short, edraw::ENTREPORT const&, bool)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `edraw::ENTREPORT const&`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f3f24` | 104 | method | hidden | `edraw::EPageMgr::DeleteEntryReports(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f3f8c` | 204 | method | hidden | `edraw::EPageMgr::FindEntryReportPtr(short, short, int, edraw::IMTRACKER*) const` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `edraw::IMTRACKER*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f4058` | 44 | method | hidden | `edraw::EPageMgr::GetLyricReport(short, short, int, short, short, edraw::Lyric_Object&) const` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `short`<br>5. `short`<br>6. `edraw::Lyric_Object&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f4084` | 544 | method | hidden | `edraw::EPageMgr::FindLyricReport(short, short, int, short, short, edraw::Lyric_Object&) const` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `short`<br>5. `short`<br>6. `edraw::Lyric_Object&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f42a4` | 156 | operator | hidden | `edraw::Lyric_Object::operator=(edraw::Lyric_Object const&)` | — | 1. `edraw::Lyric_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f4340` | 772 | method | hidden | `edraw::EPageMgr::MakeEntryReportsForPage(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f4644` | 16 | method | hidden | `edraw::EPageMgr::GetDisplayListMode()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f4654` | 64 | method | hidden | `edraw::EPageMgr::StopDisplayListRecording()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f4694` | 172 | method | hidden | `edraw::EPageMgr::ResumeDisplayListRecording()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f4740` | 324 | method | hidden | `edraw::EPageMgr::MakeEntryReportsForInstAndMeas(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f4884` | 732 | method | hidden | `edraw::EPageMgr::HitTestIMTReports(ERECT const&, unsigned int, short, short, short, short, unsigned short, FinVector<edraw::HitList_Item>&) const` | — | 1. `ERECT const&`<br>2. `unsigned int`<br>3. `short`<br>4. `short`<br>5. `short`<br>6. `short`<br>7. `unsigned short`<br>8. `FinVector<edraw::HitList_Item>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f4b60` | 1,072 | method | hidden | `edraw::EPageMgr::HitTestEPageMgr(D32RECT const&, unsigned int, unsigned short, FinVector<edraw::HitList_Item>&) const` | — | 1. `D32RECT const&`<br>2. `unsigned int`<br>3. `unsigned short`<br>4. `FinVector<edraw::HitList_Item>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f4f90` | 264 | method | hidden | `edraw::EPageMgr::FindIMTReportObject(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f5098` | 152 | method | hidden | `edraw::EPageMgr::FindInstMeasIMTStartingAtImtoff(short, short, int)` | — | 1. `short`<br>2. `short`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f5130` | 472 | method | hidden | `edraw::EPageMgr::IterateEntryReports(short, short, short, short, short, bool, bool, bool (*)(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool, void*), void*)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `short`<br>6. `bool`<br>7. `bool`<br>8. `bool (*)(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool, void*)`<br>9. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f5308` | 472 | method | hidden | `edraw::EPageMgr::IterateEntryReports(short, short, short, short, short, bool, bool, bool (*)(edraw::ENTREPORT&, edraw::IMTREPORT&, short, short, bool, void*), void*)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `short`<br>6. `bool`<br>7. `bool`<br>8. `bool (*)(edraw::ENTREPORT&, edraw::IMTREPORT&, short, short, bool, void*)`<br>9. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f54e0` | 456 | method | hidden | `edraw::EPageMgr::IterateEntryReports(short, short, short, short, short, bool, bool, IterateEntryRptFunctor&)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `short`<br>6. `bool`<br>7. `bool`<br>8. `IterateEntryRptFunctor&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f56a8` | 456 | method | hidden | `edraw::EPageMgr::IterateEntryReportsConst(short, short, short, short, short, bool, bool, std::__1::function<bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `short`<br>6. `bool`<br>7. `bool`<br>8. `std::__1::function<bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f5870` | 220 | method | hidden | `edraw::EPageMgr::AddEntryReport(short, short, short, edraw::IMTREPORT&, edraw::ENTREPORT const&, bool)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `edraw::IMTREPORT&`<br>5. `edraw::ENTREPORT const&`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f594c` | 112 | method | hidden | `edraw::EPageMgr::GetDispSSysID(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f59bc` | 296 | method | hidden | `edraw::EPageMgr::GetDispSSys(short, edraw::SSYSDISPINFO&) const` | — | 1. `short`<br>2. `edraw::SSYSDISPINFO&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f5ae4` | 108 | method | hidden | `edraw::EPageMgr::GetStaffAspect(short, short, STAFF_ASPECT&) const` | — | 1. `short`<br>2. `short`<br>3. `STAFF_ASPECT&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f5b50` | 116 | method | hidden | `edraw::EPageMgr::GetStaffAspect(edraw::SSYSDISPINFO const&, short, STAFF_ASPECT&) const` | — | 1. `edraw::SSYSDISPINFO const&`<br>2. `short`<br>3. `STAFF_ASPECT&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f5bc4` | 416 | method | hidden | `edraw::EPageMgr::ConvertRegionToEHRECT(FINREGION const&, EHRECT&) const` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `EHRECT&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f5d64` | 4 | method | hidden | `edraw::EPageMgr::RegionToEHRECT(FINREGION const&, EHRECT&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `EHRECT&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f5d68` | 16 | method | hidden | `edraw::EPageMgr::PlayDisplayList(PlayDisplayListContext const&)` | — | 1. `PlayDisplayListContext const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f5d78` | 32 | method | hidden | `edraw::EPageMgr::GetDisplayList() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f5d98` | 56 | method | hidden | `edraw::EPageMgr::PlayDisplayListObject(double, EOBJID, bool, ECOLOR const&)` | — | 1. `double`<br>2. `EOBJID`<br>3. `bool`<br>4. `ECOLOR const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f5dd0` | 52 | method | hidden | `edraw::EPageMgr::SelectDisplayListObject(EOBJID, bool)` | — | 1. `EOBJID`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f5e04` | 16 | method | hidden | `edraw::EPageMgr::SelectDisplayListObjectAtOffset(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f5e14` | 52 | method | hidden | `edraw::EPageMgr::DeselectDisplayListObject(EOBJID)` | — | 1. `EOBJID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f5e48` | 52 | method | hidden | `edraw::EPageMgr::OffsetDisplayListObject(EOBJID, int, int, ECOLOR const*)` | — | 1. `EOBJID`<br>2. `int`<br>3. `int`<br>4. `ECOLOR const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f5e7c` | 52 | method | hidden | `edraw::EPageMgr::DeleteDisplayListObject(EOBJID)` | — | 1. `EOBJID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f5eb0` | 16 | method | hidden | `edraw::EPageMgr::DeleteSelectedDisplayListObjects()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f5ec0` | 16 | method | hidden | `edraw::EPageMgr::DeleteDisplayListObjectAtOffset(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f5ed0` | 172 | method | hidden | `edraw::EPageMgr::StartDisplayListRecording(double)` | — | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f5f7c` | 16 | method | hidden | `edraw::EPageMgr::GetDisplayListSize()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f5f8c` | 16 | method | hidden | `edraw::EPageMgr::GetDisplayListObjectIDList(int, int, FinVector<EOBJID>&)` | — | 1. `int`<br>2. `int`<br>3. `FinVector<EOBJID>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f5f9c` | 16 | method | hidden | `edraw::EPageMgr::FindMeasMarkerObjectOffset(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f5fac` | 16 | method | hidden | `edraw::EPageMgr::FindInstMeasMarkerObjectOffset(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f5fbc` | 52 | method | hidden | `edraw::EPageMgr::MoveDisplayListObjectIntoParentObject(EOBJID, short, short, short, short, Efix32BoundRect const&)` | — | 1. `EOBJID`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `short`<br>6. `Efix32BoundRect const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f5ff0` | 24 | method | hidden | `edraw::EPageMgr::GetNextDisplayListObjectID()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f6008` | 48 | method | hidden | `edraw::EPageMgr::GetCurrentDisplayList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f6038` | 12 | method | hidden | `edraw::EPageMgr::SetHardPageRect(EHRECT const&)` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f6044` | 100 | method | hidden | `edraw::EPageMgr::GetHardPageRect(short, EHRECT&)` | — | 1. `short`<br>2. `EHRECT&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f60a8` | 228 | method | hidden | `edraw::EPageMgr::LoadMeasNumbRegionList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f618c` | 56 | method | hidden | `edraw::EPageMgr::PhysicalToLogicalMeasureNumber(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f61c4` | 132 | method | hidden | `edraw::EPageMgr::LogicalToPhysicalMeasureNumber(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f6248` | 8 | method | hidden | `edraw::EPageMgr::GetMeasNumbRegionList() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f6250` | 92 | method | hidden | `edraw::EPageMgr::CalculateLeftAlignMeasNumOffset(int, bool, int, int, bool)` | — | 1. `int`<br>2. `bool`<br>3. `int`<br>4. `int`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f62ac` | 84 | constructor | hidden | `edraw::StPauseDisplayListRecording::StPauseDisplayListRecording()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f6300` | 4 | constructor | hidden | `edraw::StPauseDisplayListRecording::StPauseDisplayListRecording()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f6304` | 56 | destructor | hidden | `edraw::StPauseDisplayListRecording::~StPauseDisplayListRecording()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f633c` | 4 | destructor | hidden | `edraw::StPauseDisplayListRecording::~StPauseDisplayListRecording()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f6340` | 220 | operator | hidden | `edraw::ImtReportContainer::iterator::operator*() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f641c` | 4 | destructor | hidden | `edraw::IMTREPORT::~IMTREPORT()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f6420` | 84 | library | hidden | `void std::__1::list<int, std::__1::allocator<int>>::assign<std::__1::__list_const_iterator<int, void*>>(std::__1::__list_const_iterator<int, void*>, std::__1::__list_const_iterator<int, void*>, std::__1::enable_if<__is_cpp17_input_iterator<std::__1::__list_const_iterator<int, void*>>::value, void>::type*)` | `void` | 1. `std::__1::__list_const_iterator<int, void*>`<br>2. `std::__1::__list_const_iterator<int, void*>`<br>3. `std::__1::enable_if<__is_cpp17_input_iterator<std::__1::__list_const_iterator<int, void*>>::value, void>::type*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007f6474` | 264 | library | hidden | `std::__1::__list_iterator<int, void*> std::__1::list<int, std::__1::allocator<int>>::insert<std::__1::__list_const_iterator<int, void*>>(std::__1::__list_const_iterator<int, void*>, std::__1::__list_const_iterator<int, void*>, std::__1::__list_const_iterator<int, void*>, std::__1::enable_if<__is_cpp17_input_iterator<std::__1::__list_const_iterator<int, void*>>::value, void>::type*)` | `std::__1::__list_iterator<int, void*>` | 1. `std::__1::__list_const_iterator<int, void*>`<br>2. `std::__1::__list_const_iterator<int, void*>`<br>3. `std::__1::__list_const_iterator<int, void*>`<br>4. `std::__1::enable_if<__is_cpp17_input_iterator<std::__1::__list_const_iterator<int, void*>>::value, void>::type*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007f657c` | 112 | library | hidden | `std::__1::list<int, std::__1::allocator<int>>::erase(std::__1::__list_const_iterator<int, void*>, std::__1::__list_const_iterator<int, void*>)` | — | 1. `std::__1::__list_const_iterator<int, void*>`<br>2. `std::__1::__list_const_iterator<int, void*>` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007f65ec` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007f6634` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007f6660` | 108 | constructor | hidden | `FinaleGetNearestAttachmentPointTest::FinaleGetNearestAttachmentPointTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f66cc` | 184 | destructor | hidden | `edraw::MultiPoint_Attached_Table::~MultiPoint_Attached_Table()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f6784` | 128 | constructor | hidden | `edraw::IMTREPORT::IMTREPORT()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f6804` | 64 | destructor | hidden | `FinVector<ArticDrawData>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f6844` | 64 | destructor | hidden | `FinVector<ArticDrawData>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f6884` | 12 | template instantiation | hidden | `FinVector<ArticDrawData>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f6890` | 68 | library | hidden | `std::__1::vector<ArticDrawData, std::__1::allocator<ArticDrawData>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007f68d4` | 532 | library | hidden | `std::__1::vector<ArticDrawData, std::__1::allocator<ArticDrawData>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007f6ae8` | 124 | library | hidden | `std::__1::__split_buffer<ArticDrawData, std::__1::allocator<ArticDrawData>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<ArticDrawData>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<ArticDrawData>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007f6b64` | 296 | destructor | hidden | `edraw::IMT_Attached_Table::~IMT_Attached_Table()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f6c8c` | 80 | destructor | hidden | `edraw::IMTREPORT::~IMTREPORT()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f6cdc` | 464 | library | hidden | `std::__1::__list_iterator<int, void*> std::__1::list<int, std::__1::allocator<int>>::__sort<std::__1::__less<int, int>>(std::__1::__list_iterator<int, void*>, std::__1::__list_iterator<int, void*>, unsigned long, std::__1::__less<int, int>&)` | `std::__1::__list_iterator<int, void*>` | 1. `std::__1::__list_iterator<int, void*>`<br>2. `std::__1::__list_iterator<int, void*>`<br>3. `unsigned long`<br>4. `std::__1::__less<int, int>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007f6eac` | 144 | library | hidden | `std::__1::vector<edraw::ENTREPORT, std::__1::allocator<edraw::ENTREPORT>>::__swap_out_circular_buffer(std::__1::__split_buffer<edraw::ENTREPORT, std::__1::allocator<edraw::ENTREPORT>&>&)` | — | 1. `std::__1::__split_buffer<edraw::ENTREPORT, std::__1::allocator<edraw::ENTREPORT>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007f6f3c` | 124 | library | hidden | `std::__1::__split_buffer<edraw::ENTREPORT, std::__1::allocator<edraw::ENTREPORT>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edraw::ENTREPORT>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<edraw::ENTREPORT>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007f6fb8` | 84 | library | hidden | `std::__1::__split_buffer<edraw::ENTREPORT, std::__1::allocator<edraw::ENTREPORT>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007f700c` | 52 | destructor | hidden | `FinVector<edraw::IMTREPORT>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f7040` | 12 | template instantiation | hidden | `FinVector<edraw::IMTREPORT>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f704c` | 132 | library | hidden | `std::__1::vector<edraw::IMTREPORT, std::__1::allocator<edraw::IMTREPORT>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007f70d0` | 372 | library | hidden | `std::__1::vector<edraw::IMTREPORT, std::__1::allocator<edraw::IMTREPORT>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007f7244` | 144 | library | hidden | `std::__1::vector<edraw::IMTREPORT, std::__1::allocator<edraw::IMTREPORT>>::__swap_out_circular_buffer(std::__1::__split_buffer<edraw::IMTREPORT, std::__1::allocator<edraw::IMTREPORT>&>&)` | — | 1. `std::__1::__split_buffer<edraw::IMTREPORT, std::__1::allocator<edraw::IMTREPORT>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007f72d4` | 124 | library | hidden | `std::__1::__split_buffer<edraw::IMTREPORT, std::__1::allocator<edraw::IMTREPORT>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edraw::IMTREPORT>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<edraw::IMTREPORT>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007f7350` | 76 | library | hidden | `std::__1::__split_buffer<edraw::IMTREPORT, std::__1::allocator<edraw::IMTREPORT>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007f739c` | 52 | destructor | hidden | `FinVector<edraw::StaffSystemInfo>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f73d0` | 12 | template instantiation | hidden | `FinVector<edraw::StaffSystemInfo>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f73dc` | 132 | library | hidden | `std::__1::vector<edraw::StaffSystemInfo, std::__1::allocator<edraw::StaffSystemInfo>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007f7460` | 372 | library | hidden | `std::__1::vector<edraw::StaffSystemInfo, std::__1::allocator<edraw::StaffSystemInfo>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007f75d4` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<egraf::DISPLIST, std::__1::allocator<egraf::DISPLIST>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007f75e8` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<egraf::DISPLIST, std::__1::allocator<egraf::DISPLIST>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007f760c` | 88 | library | hidden | `std::__1::__vector_base<edraw::IMTREPORT, std::__1::allocator<edraw::IMTREPORT>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007f7664` | 88 | library | hidden | `std::__1::__vector_base<edraw::StaffSystemInfo, std::__1::allocator<edraw::StaffSystemInfo>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007f76bc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f76cc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f76dc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f76e4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f76ec` | 576 | static initializer | file-local | `__GLOBAL__sub_I_EPageMgr.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:482` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b197f0` | 36 | cold clone | file-local | `edraw::EPageMgr::GetDrawViewStyle() const (.cold.1)`<br>part of `0x1007f1410` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007f1410; range-inference:482` |
| `0x100b19814` | 36 | cold clone | file-local | `edraw::EPageMgr::InitPageIMT(short) (.cold.1)`<br>part of `0x1007f1a20` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007f1a20; range-inference:482` |
| `0x100b19838` | 36 | cold clone | file-local | `edraw::EPageMgr::InitPageIMT(short) (.cold.2)`<br>part of `0x1007f1a20` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007f1a20; range-inference:482` |
| `0x100b1985c` | 36 | cold clone | file-local | `edraw::EPageMgr::InitFinViewIMT(short) (.cold.1)`<br>part of `0x1007f1c74` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007f1c74; range-inference:482` |
| `0x100b19880` | 36 | cold clone | file-local | `edraw::EPageMgr::InitScrollOrStudioIMT(short) (.cold.1)`<br>part of `0x1007f1ef8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007f1ef8; range-inference:482` |
| `0x100b198a4` | 36 | cold clone | file-local | `edraw::EPageMgr::InitScrollOrStudioIMT(short) (.cold.2)`<br>part of `0x1007f1ef8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007f1ef8; range-inference:482` |
| `0x100b198c8` | 36 | cold clone | file-local | `edraw::EPageMgr::PointToIMT(EHPOINT const&, edraw::IMTRACKER*, int, bool, bool, bool, bool) const (.cold.1)`<br>part of `0x1007f2378` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007f2378; range-inference:482` |
| `0x100b198ec` | 36 | cold clone | file-local | `edraw::EPageMgr::HitTestEPage(HPOINT const&) const (.cold.1)`<br>part of `0x1007f27b0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007f27b0; range-inference:482` |
| `0x100b19910` | 36 | cold clone | file-local | `edraw::EPageMgr::PointToIMTCoerce(EHPOINT&, edraw::IMTRACKER*, int, bool, bool, bool, bool) const (.cold.1)`<br>part of `0x1007f2908` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007f2908; range-inference:482` |
| `0x100b19934` | 36 | cold clone | file-local | `edraw::EPageMgr::MakeEntryReportsForPage(short) (.cold.1)`<br>part of `0x1007f4340` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007f4340; range-inference:482` |
| `0x100b19958` | 36 | cold clone | file-local | `edraw::EPageMgr::ResumeDisplayListRecording() (.cold.1)`<br>part of `0x1007f4694` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007f4694; range-inference:482` |
| `0x100b1997c` | 36 | cold clone | file-local | `edraw::EPageMgr::MakeEntryReportsForInstAndMeas(short, short) (.cold.1)`<br>part of `0x1007f4740` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007f4740; range-inference:482` |
| `0x100b199a0` | 36 | cold clone | file-local | `edraw::EPageMgr::MakeEntryReportsForInstAndMeas(short, short) (.cold.2)`<br>part of `0x1007f4740` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007f4740; range-inference:482` |
| `0x100b199c4` | 36 | cold clone | file-local | `edraw::EPageMgr::StartDisplayListRecording(double) (.cold.1)`<br>part of `0x1007f5ed0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007f5ed0; range-inference:482` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028712f6` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edraw::EPageMgr` | most functions of `edraw::EPageMgr` are here |  | `N5edraw8EPageMgrE` |
| `0x102871308` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<ArticDrawData>` | most functions of `FinVector<ArticDrawData>` are here |  | `9FinVectorI13ArticDrawDataE` |
| `0x102871324` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<edraw::IMTREPORT>` | most functions of `FinVector<edraw::IMTREPORT>` are here |  | `9FinVectorIN5edraw9IMTREPORTEE` |
| `0x102871343` | 38 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<edraw::StaffSystemInfo>` | most functions of `FinVector<edraw::StaffSystemInfo>` are here |  | `9FinVectorIN5edraw15StaffSystemInfoEE` |
| `0x102871369` | 69 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<egraf::DISPLIST, std::__1::allocator<egraf::DISPLIST>>` | most functions of `std::__1::__shared_ptr_emplace<egraf::DISPLIST, std::__1::allocator<egraf::DISPLIST>>` are here |  | `NSt3__120__shared_ptr_emplaceIN5egraf8DISPLISTENS_9allocator` |
| `0x102901970` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edraw::EPageMgr` | used by code in this file only | 2 functions (`edraw::EPageMgr::EPageMgr`, `edraw::EPageMgr::~EPageMgr`) | 1 group, 6 slots; see Classes |
| `0x1029019b0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleGetNearestAttachmentPointTest` | used by code in this file only | 1 function (`FinaleGetNearestAttachmentPointTest::FinaleGetNearestAttachmentPointTest`) | 1 group, 3 slots; see Classes |
| `0x1029019d8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleGetNearestAttachmentPointTest` | lies between data placed in this file (other evidence, “most functions of `FinaleGetNearestAttachmentPointTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1029019f0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edraw::EPageMgr` | most functions of `edraw::EPageMgr` are here |  | no base |
| `0x102901a00` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<ArticDrawData>` | virtual functions of `FinVector<ArticDrawData>` are in this file | 5 functions (`edraw::IMTREPORT::IMTREPORT`, `edraw::IMTREPORT::IMTREPORT`, …) | 1 group, 3 slots; see Classes |
| `0x102901a28` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<ArticDrawData>` | most functions of `FinVector<ArticDrawData>` are here |  | no base |
| `0x102901a38` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<edraw::IMTREPORT>` | used by code in this file only | 4 functions (`edraw::EPageMgr::EPageMgr`, `FinVector<edraw::IMTREPORT>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x102901a60` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<edraw::IMTREPORT>` | most functions of `FinVector<edraw::IMTREPORT>` are here |  | no base |
| `0x102901a70` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<edraw::StaffSystemInfo>` | used by code in this file only | 4 functions (`edraw::EPageMgr::EPageMgr`, `FinVector<edraw::StaffSystemInfo>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x102901a98` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<edraw::StaffSystemInfo>` | most functions of `FinVector<edraw::StaffSystemInfo>` are here |  | no base |
| `0x102901aa8` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<egraf::DISPLIST, std::__1::allocator<egraf::DISPLIST>>` | used by code in this file only | 3 functions (`edraw::EPageMgr::EPageMgr`, `std::__1::__shared_ptr_emplace<egraf::DISPLIST, std::__1::allocator<egraf::DISPLIST>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x102901ae0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<egraf::DISPLIST, std::__1::allocator<egraf::DISPLIST>>` | most functions of `std::__1::__shared_ptr_emplace<egraf::DISPLIST, std::__1::allocator<egraf::DISPLIST>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x102959850` | ≤ 8 | `__DATA,__data` | qualified variable | file-local | `edraw::pCurEPage` | used only by code in this file | 12 functions (`edraw::EPageMgr::GetEPageMgr`, `edraw::EPageMgr::SetEPageMgr`, …): read 8 at +0x0; write 8 at +0x0 | 1 pointer: +0x0 qualified variable `edraw::CurEPage` |
| `0x102b90ff0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EPageMgr.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91000` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EPageMgr.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91010` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EPageMgr.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91020` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EPageMgr.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91030` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EPageMgr.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91040` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EPageMgr.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91050` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EPageMgr.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91060` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EPageMgr.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91070` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EPageMgr.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91080` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EPageMgr.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91090` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EPageMgr.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b910a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EPageMgr.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b910b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EPageMgr.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b910c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EPageMgr.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b910d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EPageMgr.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b910e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EPageMgr.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b910f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EPageMgr.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91100` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EPageMgr.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91110` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EPageMgr.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91120` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EPageMgr.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91130` | ≤ 648 | `__DATA,__bss` | qualified variable | file-local | `edraw::CurEPage` | used only by code in this file | 5 functions (`edraw::EPageMgr::SetEPageMgr`, `edraw::EPageMgr::InitPageIMT`, …) | zero-filled |
| `0x102b913b8` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `edraw::EPageMgr::IMTCursor(EHPOINT const&, bool, SELTABLE*, bool)::lastMouse` | static in `edraw::EPageMgr::IMTCursor(EHPOINT const&, bool, SELTABLE*, bool)` | 1 function (`edraw::EPageMgr::IMTCursor`): write 8 at +0x0 | zero-filled |
| `0x102b913c0` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for edraw::EPageMgr::IMTCursor(EHPOINT const&, bool, SELTABLE*, bool)::lastMouse` | static in `edraw::EPageMgr::IMTCursor(EHPOINT const&, bool, SELTABLE*, bool)` | 1 function (`edraw::EPageMgr::IMTCursor`) | zero-filled |
| `0x102b913c8` | ≤ 632 | `__DATA,__bss` | function-local static | file-local | `edraw::ImtReportContainer::iterator::operator*() const::dummyReport` | static in `edraw::ImtReportContainer::iterator::operator*() const` | 1 function (`edraw::ImtReportContainer::iterator::operator*`) | zero-filled |
| `0x102b91640` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for edraw::ImtReportContainer::iterator::operator*() const::dummyReport` | static in `edraw::ImtReportContainer::iterator::operator*() const` | 1 function (`edraw::ImtReportContainer::iterator::operator*`) | zero-filled |
| `0x102bc5130` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleGetNearestAttachmentPointInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_EPageMgr.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `edraw::EPageMgr`

Vtable `0x102901970`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `edraw::EPageMgr::~EPageMgr()` | [482](482-EPageMgr.cpp.md) |
| 0 (0) | 1 | function `edraw::EPageMgr::~EPageMgr()` | [482](482-EPageMgr.cpp.md) |
| 0 (0) | 2 | function `edraw::EPageMgr::DrawPage(short, PartExtractMode, ERECT const*, bool, RECALC_MODE, EPAGERANGE const*, bool)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 3 | function `edraw::EPageMgr::DrawPage(short, PartExtractMode, ERECT const*, EHRECT const&, bool, RECALC_MODE, EPAGERANGE const*, bool)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 4 | function `edraw::EPageMgr::DrawScrollViewStyle(short, ERECT const*, bool, unsigned short, short)` | [98](098-IGRSMACH.CPP.md) |
| 0 (0) | 5 | function `edraw::EPageMgr::GetMusicView() const` | [563](563-EESEARCH.CPP.md) |

</details>
### `FinaleGetNearestAttachmentPointTest`

Vtable `0x1029019b0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleGetNearestAttachmentPointTest::run(TestResult&)` | [482](482-EPageMgr.cpp.md) |

</details>
### `FinVector<ArticDrawData>`

Vtable `0x102901a00`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<ArticDrawData>::~FinVector()` | [482](482-EPageMgr.cpp.md) |
| 0 (0) | 1 | function `FinVector<ArticDrawData>::~FinVector()` | [482](482-EPageMgr.cpp.md) |
| 0 (0) | 2 | function `FinVector<ArticDrawData>::SetSize(int)` | [482](482-EPageMgr.cpp.md) |

</details>
### `FinVector<edraw::IMTREPORT>`

Vtable `0x102901a38`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edraw::IMTREPORT>::~FinVector()` | [482](482-EPageMgr.cpp.md) |
| 0 (0) | 1 | function `FinVector<edraw::IMTREPORT>::~FinVector()` | [482](482-EPageMgr.cpp.md) |
| 0 (0) | 2 | function `FinVector<edraw::IMTREPORT>::SetSize(int)` | [482](482-EPageMgr.cpp.md) |

</details>
### `FinVector<edraw::StaffSystemInfo>`

Vtable `0x102901a70`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edraw::StaffSystemInfo>::~FinVector()` | [482](482-EPageMgr.cpp.md) |
| 0 (0) | 1 | function `FinVector<edraw::StaffSystemInfo>::~FinVector()` | [482](482-EPageMgr.cpp.md) |
| 0 (0) | 2 | function `FinVector<edraw::StaffSystemInfo>::SetSize(int)` | [482](482-EPageMgr.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<egraf::DISPLIST, std::__1::allocator<egraf::DISPLIST>>`

Vtable `0x102901aa8`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<egraf::DISPLIST, std::__1::allocator<egraf::DISPLIST>>::~__shared_ptr_emplace()` | [482](482-EPageMgr.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<egraf::DISPLIST, std::__1::allocator<egraf::DISPLIST>>::~__shared_ptr_emplace()` | [482](482-EPageMgr.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
