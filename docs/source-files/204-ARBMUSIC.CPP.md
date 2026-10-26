# ARBMUSIC.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 204 of 635 · previous: [FrameAttsMarkup.cpp](203-FrameAttsMarkup.cpp.md) · next: [AudioClipDlg.cpp](205-AudioClipDlg.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1003694a0` |
| End (exclusive) | `0x100370264` |
| Bytes | 28,100 |
| Functions | 144 (144 names) |
| Static initializer | `__GLOBAL__sub_I_ARBMUSIC.CPP` at `0x100370014`, 592 bytes |
| Types | static initializer 1, constructor 16, destructor 7, method 86, operator 5, namespace function 1, C++ function 2, C function 9, template instantiation 2, library 15 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 160 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 130, file-local 14 |
| Main owners | `edraw::IMTRACKER` 31, `edraw::StaffSystemInfo` 20, `edraw::IMTREPORT` 14, (unqualified) 12, `MeasOssiaAssign` 12 |
| Cold parts at the end of the code | 16 (696 bytes) |
| Signatures | parameter types for 134, return types for 25; see [record layouts](record-layouts.md) |
| Data placed here | 36 objects: file-local static 22, function-local static 2, guard variable 2, qualified variable 1, typeinfo 3, typeinfo name 3, vtable 3 |
| Data bytes | 966 exact, plus at most 848 more |
| Exception tables | 30 (1,408 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1003694a0` | 12 | namespace function | hidden | `edraw::getEntRptTempIMT()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x1003694ac` | 248 | C++ function | hidden | `GetEntryMetrics(short, short, int, edraw::ENTREPORT*, edraw::IMTRACKER*, bool, edraw::EPageMgr*)` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `edraw::ENTREPORT*`<br>5. `edraw::IMTRACKER*`<br>6. `bool`<br>7. `edraw::EPageMgr*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x1003695a4` | 208 | method | hidden | `edraw::IMTREPORT::IterateAllMeasEntryReports(std::__1::vector<edraw::EPageMgr*, std::__1::allocator<edraw::EPageMgr*>> const&, bool (*)(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool, void*), void*)` | — | 1. `std::__1::vector<edraw::EPageMgr*, std::__1::allocator<edraw::EPageMgr*>> const&`<br>2. `bool (*)(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool, void*)`<br>3. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x100369674` | 380 | method | hidden | `edraw::IMTREPORT::IterateMeasEntryReports(short, short, short, short, bool, bool, bool, bool (*)(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool, void*), void*) const` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `bool`<br>6. `bool`<br>7. `bool`<br>8. `bool (*)(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool, void*)`<br>9. `void*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x1003697f0` | 92 | method | hidden | `edraw::IMTREPORT::IsValidEntryReport(edraw::ENTREPORT const&, short, short, bool)` | — | 1. `edraw::ENTREPORT const&`<br>2. `short`<br>3. `short`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036984c` | 380 | method | hidden | `edraw::IMTREPORT::IterateMeasEntryReports(short, short, short, short, bool, bool, bool, bool (*)(edraw::ENTREPORT&, edraw::IMTREPORT&, short, short, bool, void*), void*)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `bool`<br>6. `bool`<br>7. `bool`<br>8. `bool (*)(edraw::ENTREPORT&, edraw::IMTREPORT&, short, short, bool, void*)`<br>9. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x1003699c8` | 412 | method | hidden | `edraw::IMTREPORT::IterateMeasEntryReports(short, short, short, short, bool, bool, bool, IterateEntryRptFunctor&)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `bool`<br>6. `bool`<br>7. `bool`<br>8. `IterateEntryRptFunctor&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x100369b64` | 376 | method | hidden | `edraw::IMTREPORT::IterateMeasEntryReportsConst(short, short, short, short, bool, bool, bool, std::__1::function<bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>&)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `bool`<br>6. `bool`<br>7. `bool`<br>8. `std::__1::function<bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x100369cdc` | 72 | library | hidden | `std::__1::function<bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>::operator()(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool) const` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100369d24` | 8 | method | hidden | `edraw::IMTREPORT::FindEntryReportConst(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x100369d2c` | 8 | method | hidden | `edraw::IMTREPORT::FindEntryReport(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x100369d34` | 84 | method | hidden | `edraw::IMTREPORT::GetEntryEDUsInMeasure(ATTACH_POINT_LIST&, edraw::IMTREPORT const*, short)` | — | 1. `ATTACH_POINT_LIST&`<br>2. `edraw::IMTREPORT const*`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x100369d88` | 268 | method | hidden | `edraw::IMTREPORT::GetEntryEDUsInMeasure(ATTACH_POINT_LIST&, short) const` | — | 1. `ATTACH_POINT_LIST&`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x100369e94` | 144 | constructor | hidden | `edraw::IMTRACKER::IMTRACKER()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x100369f24` | 4 | constructor | hidden | `edraw::IMTRACKER::IMTRACKER()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x100369f28` | 236 | constructor | hidden | `edraw::IMTRACKER::IMTRACKER(edraw::IMTRACKER const&)` | none (constructor) | 1. `edraw::IMTRACKER const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036a014` | 4 | constructor | hidden | `edraw::IMTRACKER::IMTRACKER(edraw::IMTRACKER const&)` | none (constructor) | 1. `edraw::IMTRACKER const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036a018` | 244 | operator | hidden | `edraw::IMTRACKER::operator=(edraw::IMTRACKER const&)` | — | 1. `edraw::IMTRACKER const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036a10c` | 4 | destructor | hidden | `edraw::IMTRACKER::~IMTRACKER()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036a110` | 4 | destructor | hidden | `edraw::IMTRACKER::~IMTRACKER()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036a114` | 100 | method | hidden | `edraw::IMTRACKER::Clear()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036a178` | 772 | method | hidden | `edraw::IMTRACKER::ReportObjEquivalent(edraw::Report_Object const*) const` | — | 1. `edraw::Report_Object const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036a47c` | 44 | method | hidden | `edraw::IMTRACKER::GetKeySigRect(ERECT&) const` | — | 1. `ERECT&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036a4a8` | 44 | method | hidden | `edraw::IMTRACKER::GetTimeSigRect(ERECT&) const` | — | 1. `ERECT&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036a4d4` | 108 | method | hidden | `edraw::IMTRACKER::GetHardTop() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036a540` | 104 | method | hidden | `edraw::IMTRACKER::GetHardLeft() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036a5a8` | 108 | method | hidden | `edraw::IMTRACKER::GetHardBottom() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036a614` | 112 | method | hidden | `edraw::IMTRACKER::GetHardRight() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036a684` | 108 | method | hidden | `edraw::IMTRACKER::GetHardTopStaffLine() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036a6f0` | 36 | method | hidden | `edraw::IMTRACKER::GetHardLeftScaled() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036a714` | 44 | method | hidden | `edraw::IMTRACKER::GetHardRightScaled() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036a740` | 48 | method | hidden | `edraw::IMTRACKER::GetHardTopScaled(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036a770` | 48 | method | hidden | `edraw::IMTRACKER::GetHardBottomScaled(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036a7a0` | 48 | method | hidden | `edraw::IMTRACKER::GetHardTopStaffLineScaled(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036a7d0` | 156 | method | hidden | `edraw::IMTRACKER::CalcHardStaffMidpointVert() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036a86c` | 392 | method | hidden | `edraw::IMTRACKER::IMTStartEDU() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036a9f4` | 428 | method | hidden | `edraw::IMTRACKER::IMTEndEDU() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036aba0` | 232 | method | hidden | `edraw::IMTRACKER::Hilite(HILITE_TYPE) const` | — | 1. `HILITE_TYPE`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036ac88` | 696 | method | hidden | `edraw::IMTRACKER::IMTEduToEvpu(int, bool, int) const` | — | 1. `int`<br>2. `bool`<br>3. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036af40` | 320 | method | hidden | `edraw::IMTRACKER::GetMusicWidth() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036b080` | 76 | method | hidden | `edraw::IMTRACKER::UpdateIMTFrameRect(egraf::EOBJDATA const&)` | — | 1. `egraf::EOBJDATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036b0cc` | 124 | constructor | hidden | `edraw::IMTREPORT::IMTREPORT(edraw::IMTREPORT const&)` | none (constructor) | 1. `edraw::IMTREPORT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036b148` | 4 | constructor | hidden | `edraw::IMTREPORT::IMTREPORT(edraw::IMTREPORT const&)` | none (constructor) | 1. `edraw::IMTREPORT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036b14c` | 732 | method | hidden | `edraw::IMTREPORT::BuildOffScreenIMT(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036b428` | 72 | method | hidden | `edraw::IMTREPORT::ShouldIterateMeasEntryReportsInRegularIMTTable(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036b470` | 212 | constructor | hidden | `edraw::StaffSystemInfo::StaffSystemInfo()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036b544` | 64 | destructor | hidden | `FinVector<edraw::IMTStaffInfo>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036b584` | 4 | constructor | hidden | `edraw::StaffSystemInfo::StaffSystemInfo()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036b588` | 216 | constructor | hidden | `edraw::StaffSystemInfo::StaffSystemInfo(edraw::EPageMgr*)` | none (constructor) | 1. `edraw::EPageMgr*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036b660` | 4 | constructor | hidden | `edraw::StaffSystemInfo::StaffSystemInfo(edraw::EPageMgr*)` | none (constructor) | 1. `edraw::EPageMgr*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036b664` | 252 | constructor | hidden | `edraw::StaffSystemInfo::StaffSystemInfo(edraw::StaffSystemInfo const&)` | none (constructor) | 1. `edraw::StaffSystemInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036b760` | 4 | constructor | hidden | `edraw::StaffSystemInfo::StaffSystemInfo(edraw::StaffSystemInfo const&)` | none (constructor) | 1. `edraw::StaffSystemInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036b764` | 128 | destructor | hidden | `edraw::StaffSystemInfo::~StaffSystemInfo()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036b7e4` | 4 | destructor | hidden | `edraw::StaffSystemInfo::~StaffSystemInfo()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036b7e8` | 152 | operator | hidden | `edraw::StaffSystemInfo::operator=(edraw::StaffSystemInfo const&)` | — | 1. `edraw::StaffSystemInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036b880` | 108 | method | hidden | `edraw::StaffSystemInfo::Reset()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036b8ec` | 120 | method | hidden | `edraw::StaffSystemInfo::LoadStaffSystemInfo(short, unsigned short, short, int)` | — | 1. `short`<br>2. `unsigned short`<br>3. `short`<br>4. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036b964` | 408 | method | hidden | `edraw::StaffSystemInfo::LoadStaffInfoList(short, StaffSystemSpec const&, StaffSpecList const&, IULIST const&)` | — | 1. `short`<br>2. `StaffSystemSpec const&`<br>3. `StaffSpecList const&`<br>4. `IULIST const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036bafc` | 168 | method | hidden | `edraw::StaffSystemInfo::InsertIMTStaffInfo(short, short, INSTUSED const&, StaffSpec const&)` | — | 1. `short`<br>2. `short`<br>3. `INSTUSED const&`<br>4. `StaffSpec const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036bba4` | 4 | constructor | hidden | `edraw::IMTStaffInfo::IMTStaffInfo()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036bba8` | 204 | method | hidden | `edraw::IMTStaffInfo::InitIMTStaffInfo(short, short, INSTUSED const&, StaffSpec const&, StaffSystemSpec const&, int)` | — | 1. `short`<br>2. `short`<br>3. `INSTUSED const&`<br>4. `StaffSpec const&`<br>5. `StaffSystemSpec const&`<br>6. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036bc74` | 192 | template instantiation | hidden | `FinVector<edraw::IMTStaffInfo>::InsertItem(int, edraw::IMTStaffInfo const&)` | — | 1. `int`<br>2. `edraw::IMTStaffInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036bd34` | 4 | destructor | hidden | `edraw::IMTStaffInfo::~IMTStaffInfo()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036bd38` | 124 | method | hidden | `edraw::StaffSystemInfo::GetImtStaffSlotInfo(short, edraw::IMTStaffInfo&) const` | — | 1. `short`<br>2. `edraw::IMTStaffInfo&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036bdb4` | 192 | operator | hidden | `edraw::IMTStaffInfo::operator=(edraw::IMTStaffInfo const&)` | — | 1. `edraw::IMTStaffInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036be74` | 16 | method | hidden | `edraw::StaffSystemInfo::GetStaffInfoBase()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036be84` | 16 | method | hidden | `edraw::StaffSystemInfo::GetStaffInfoBase() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036be94` | 28 | method | hidden | `edraw::StaffSystemInfo::GetStaffInfoSize() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036beb0` | 144 | method | hidden | `edraw::StaffSystemInfo::AddStaffName(short, edraw::StaffName_Object const&)` | — | 1. `short`<br>2. `edraw::StaffName_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036bf40` | 140 | method | hidden | `edraw::StaffSystemInfo::FindStaffNameObject(edraw::StaffName_Object const&)` | — | 1. `edraw::StaffName_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036bfcc` | 244 | operator | hidden | `FinVector<edraw::IMTStaffInfo>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036c0c0` | 140 | method | hidden | `edraw::StaffSystemInfo::FindStaffNameObject(edraw::StaffName_Object const&) const` | — | 1. `edraw::StaffName_Object const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036c14c` | 244 | operator | hidden | `FinVector<edraw::IMTStaffInfo>::operator[](int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036c240` | 136 | constructor | hidden | `edraw::IMTStaffInfo::IMTStaffInfo()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036c2c8` | 264 | constructor | hidden | `edraw::IMTStaffInfo::IMTStaffInfo(edraw::IMTStaffInfo const&)` | none (constructor) | 1. `edraw::IMTStaffInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036c3d0` | 12 | method | hidden | `edraw::IMTRACKER::IsTypeInLineage(ReportObjectType) const` | — | 1. `ReportObjectType`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036c3dc` | 24 | method | hidden | `edraw::IMTRACKER::GetObjectTool() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036c3f4` | 72 | method | hidden | `edraw::IMTRACKER::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036c43c` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10036c484` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10036c4b0` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10036c4e4` | 64 | destructor | hidden | `FinVector<edraw::IMTStaffInfo>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036c524` | 12 | template instantiation | hidden | `FinVector<edraw::IMTStaffInfo>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036c530` | 68 | library | hidden | `std::__1::vector<edraw::IMTStaffInfo, std::__1::allocator<edraw::IMTStaffInfo>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10036c574` | 496 | library | hidden | `std::__1::vector<edraw::IMTStaffInfo, std::__1::allocator<edraw::IMTStaffInfo>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10036c764` | 144 | library | hidden | `std::__1::vector<edraw::IMTStaffInfo, std::__1::allocator<edraw::IMTStaffInfo>>::__swap_out_circular_buffer(std::__1::__split_buffer<edraw::IMTStaffInfo, std::__1::allocator<edraw::IMTStaffInfo>&>&)` | — | 1. `std::__1::__split_buffer<edraw::IMTStaffInfo, std::__1::allocator<edraw::IMTStaffInfo>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10036c7f4` | 124 | library | hidden | `std::__1::__split_buffer<edraw::IMTStaffInfo, std::__1::allocator<edraw::IMTStaffInfo>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edraw::IMTStaffInfo>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<edraw::IMTStaffInfo>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10036c870` | 184 | library | hidden | `std::__1::vector<edraw::IMTStaffInfo, std::__1::allocator<edraw::IMTStaffInfo>>::vector(std::__1::vector<edraw::IMTStaffInfo, std::__1::allocator<edraw::IMTStaffInfo>> const&)` | — | 1. `std::__1::vector<edraw::IMTStaffInfo, std::__1::allocator<edraw::IMTStaffInfo>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10036c928` | 88 | library | hidden | `std::__1::vector<edraw::IMTStaffInfo, std::__1::allocator<edraw::IMTStaffInfo>>::__vallocate(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10036c980` | 420 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<edraw::IMTStaffInfo*>::value && is_constructible<edraw::IMTStaffInfo, std::__1::iterator_traits<edraw::IMTStaffInfo*>::reference>::value, void>::type std::__1::vector<edraw::IMTStaffInfo, std::__1::allocator<edraw::IMTStaffInfo>>::assign<edraw::IMTStaffInfo*>(edraw::IMTStaffInfo*, edraw::IMTStaffInfo*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<edraw::IMTStaffInfo*>::value && is_constructible<edraw::IMTStaffInfo, std::__1::iterator_traits<edraw::IMTStaffInfo*>::reference>::value, void>::type` | 1. `edraw::IMTStaffInfo*`<br>2. `edraw::IMTStaffInfo*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10036cb24` | 396 | library | file-local | `std::__1::vector<edraw::IMTStaffInfo, std::__1::allocator<edraw::IMTStaffInfo>>::push_back(edraw::IMTStaffInfo const&)` | — | 1. `edraw::IMTStaffInfo const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10036ccb0` | 1,016 | library | hidden | `std::__1::vector<edraw::IMTStaffInfo, std::__1::allocator<edraw::IMTStaffInfo>>::insert(std::__1::__wrap_iter<edraw::IMTStaffInfo const*>, edraw::IMTStaffInfo const&)` | — | 1. `std::__1::__wrap_iter<edraw::IMTStaffInfo const*>`<br>2. `edraw::IMTStaffInfo const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10036d0a8` | 196 | library | hidden | `std::__1::vector<edraw::IMTStaffInfo, std::__1::allocator<edraw::IMTStaffInfo>>::__move_range(edraw::IMTStaffInfo*, edraw::IMTStaffInfo*, edraw::IMTStaffInfo*)` | — | 1. `edraw::IMTStaffInfo*`<br>2. `edraw::IMTStaffInfo*`<br>3. `edraw::IMTStaffInfo*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10036d16c` | 224 | library | hidden | `std::__1::vector<edraw::IMTStaffInfo, std::__1::allocator<edraw::IMTStaffInfo>>::__swap_out_circular_buffer(std::__1::__split_buffer<edraw::IMTStaffInfo, std::__1::allocator<edraw::IMTStaffInfo>&>&, edraw::IMTStaffInfo*)` | — | 1. `std::__1::__split_buffer<edraw::IMTStaffInfo, std::__1::allocator<edraw::IMTStaffInfo>&>&`<br>2. `edraw::IMTStaffInfo*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10036d24c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036d25c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036d264` | 16 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036d274` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036d27c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_4` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036d284` | 100 | constructor | hidden | `fcdlg::FCSimpleWaitforKeyDlg::FCSimpleWaitforKeyDlg(unsigned int, EWND)` | none (constructor) | 1. `unsigned int`<br>2. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036d2e8` | 4 | method | hidden | `fcdlg::FCSimpleWaitforKeyDlg::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036d2ec` | 8 | method | hidden | `fcdlg::FCSimpleWaitforKeyDlg::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036d2f4` | 128 | method | hidden | `fcdlg::FCSimpleWaitforKeyDlg::OnMSG(unsigned int, long, long)` | — | 1. `unsigned int`<br>2. `long`<br>3. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036d374` | 120 | method | hidden | `fcdlg::FCSimpleWaitforKeyDlg::OnKeyDown(unsigned int, unsigned int, unsigned int)` | — | 1. `unsigned int`<br>2. `unsigned int`<br>3. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036d3ec` | 100 | method | hidden | `fcdlg::FCSimpleWaitforKeyDlg::OnCancel()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036d450` | 108 | method | hidden | `fcdlg::FCSimpleWaitforKeyDlg::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036d4bc` | 7,712 | C++ function | hidden | `DrawOssia(short, int, int, int, int, int, bool, bool, bool)` | — | 1. `short`<br>2. `int`<br>3. `int`<br>4. `int`<br>5. `int`<br>6. `int`<br>7. `bool`<br>8. `bool`<br>9. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036f2dc` | 52 | method | hidden | `OssiaHeader::LoadOssiaHeader(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036f310` | 36 | method | hidden | `OssiaHeader::GetTimeSig() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036f334` | 12 | method | hidden | `OssiaHeader::GetBarlineStyle() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036f340` | 12 | method | hidden | `OssiaMusic::GetMeasurePositioningMode() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036f34c` | 24 | method | hidden | `OssiaHeader::SaveOssiaHeader(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036f364` | 64 | method | hidden | `OssiaHeader::SetTimeSig(TIMESIG const&)` | — | 1. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036f3a4` | 20 | method | hidden | `OssiaHeader::SetBarlineStyle(BARLINE_STYLE)` | — | 1. `BARLINE_STYLE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036f3b8` | 60 | method | hidden | `OssiaHeader::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036f3f4` | 52 | method | hidden | `OssiaBounds::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036f428` | 68 | method | hidden | `OssiaMusic::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036f46c` | 24 | method | hidden | `OssiaMusic::SetMeasurePositioningMode(MS_POSMODE)` | — | 1. `MS_POSMODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036f484` | 40 | method | hidden | `MeasOssiaAssign::LoadMeasOssiaAssign(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036f4ac` | 24 | method | hidden | `MeasOssiaAssign::LoadMeasOssiaAssign(short, short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036f4c4` | 484 | method | hidden | `MeasOssiaAssign::SaveMeasOssiaAssign(short, short, short, bool, LINK_ITEMS_TYPE) const` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `bool`<br>5. `LINK_ITEMS_TYPE`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036f6a8` | 280 | method | hidden | `MeasOssiaAssign::SetLinkState(SET_LINK_STATE, short, short, short, LINK_ITEMS_TYPE)` | — | 1. `SET_LINK_STATE`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `LINK_ITEMS_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036f7c0` | 364 | method | hidden | `MeasOssiaAssign::Delete(short, short, int, int)` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036f92c` | 128 | method | hidden | `MeasOssiaAssign::Sweep(short&, short, short&)` | — | 1. `short&`<br>2. `short`<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036f9ac` | 24 | method | hidden | `MeasOssiaAssign::Delete(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036f9c4` | 36 | method | hidden | `MeasOssiaAssign::CopyReplace(short, short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036f9e8` | 36 | method | hidden | `MeasOssiaAssign::MoveReplace(short, short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036fa0c` | 128 | method | hidden | `MeasOssiaAssign::SweepAll(short&, short&, short&)` | — | 1. `short&`<br>2. `short&`<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036fa8c` | 176 | method | hidden | `MeasOssiaAssign::GetLinkState(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036fb3c` | 60 | method | hidden | `MeasOssiaAssign::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036fb78` | 36 | method | hidden | `PageOssiaAssign::LoadPageOssiaAssign(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036fb9c` | 20 | method | hidden | `PageOssiaAssign::LoadPageOssiaAssign(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036fbb0` | 492 | method | hidden | `PageOssiaAssign::SavePageOssiaAssign(short, short, bool, LINK_ITEMS_TYPE) const` | — | 1. `short`<br>2. `short`<br>3. `bool`<br>4. `LINK_ITEMS_TYPE`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036fd9c` | 296 | method | hidden | `PageOssiaAssign::SetLinkState(SET_LINK_STATE, short, short, LINK_ITEMS_TYPE)` | — | 1. `SET_LINK_STATE`<br>2. `short`<br>3. `short`<br>4. `LINK_ITEMS_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036fec4` | 20 | method | hidden | `PageOssiaAssign::Delete(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036fed8` | 16 | method | hidden | `PageOssiaAssign::Delete(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036fee8` | 16 | method | hidden | `PageOssiaAssign::Exists(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036fef8` | 104 | method | hidden | `PageOssiaAssign::Sweep(short&, short&)` | — | 1. `short&`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036ff60` | 132 | method | hidden | `PageOssiaAssign::GetLinkState(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036ffe4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036fff4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x100370004` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10037000c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x100370014` | 592 | static initializer | file-local | `__GLOBAL__sub_I_ARBMUSIC.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:204` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0ddf0` | 36 | cold clone | file-local | `edraw::IMTRACKER::IMTStartEDU() const (.cold.1)`<br>part of `0x10036a86c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10036a86c; range-inference:204` |
| `0x100b0de14` | 36 | cold clone | file-local | `edraw::IMTRACKER::IMTEndEDU() const (.cold.1)`<br>part of `0x10036a9f4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10036a9f4; range-inference:204` |
| `0x100b0de38` | 36 | cold clone | file-local | `edraw::IMTRACKER::IMTEduToEvpu(int, bool, int) const (.cold.1)`<br>part of `0x10036ac88` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10036ac88; range-inference:204` |
| `0x100b0de5c` | 36 | cold clone | file-local | `edraw::IMTRACKER::GetMusicWidth() const (.cold.1)`<br>part of `0x10036af40` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10036af40; range-inference:204` |
| `0x100b0de80` | 96 | cold clone | file-local | `edraw::StaffSystemInfo::StaffSystemInfo() (.cold.1)`<br>part of `0x10036b470` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10036b470; range-inference:204` |
| `0x100b0dee0` | 96 | cold clone | file-local | `edraw::StaffSystemInfo::StaffSystemInfo(edraw::EPageMgr*) (.cold.1)`<br>part of `0x10036b588` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10036b588; range-inference:204` |
| `0x100b0df40` | 36 | cold clone | file-local | `DrawOssia(short, int, int, int, int, int, bool, bool, bool) (.cold.1)`<br>part of `0x10036d4bc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10036d4bc; range-inference:204` |
| `0x100b0df64` | 36 | cold clone | file-local | `DrawOssia(short, int, int, int, int, int, bool, bool, bool) (.cold.2)`<br>part of `0x10036d4bc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10036d4bc; range-inference:204` |
| `0x100b0df88` | 36 | cold clone | file-local | `DrawOssia(short, int, int, int, int, int, bool, bool, bool) (.cold.3)`<br>part of `0x10036d4bc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10036d4bc; range-inference:204` |
| `0x100b0dfac` | 36 | cold clone | file-local | `DrawOssia(short, int, int, int, int, int, bool, bool, bool) (.cold.4)`<br>part of `0x10036d4bc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10036d4bc; range-inference:204` |
| `0x100b0dfd0` | 36 | cold clone | file-local | `DrawOssia(short, int, int, int, int, int, bool, bool, bool) (.cold.5)`<br>part of `0x10036d4bc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10036d4bc; range-inference:204` |
| `0x100b0dff4` | 36 | cold clone | file-local | `DrawOssia(short, int, int, int, int, int, bool, bool, bool) (.cold.6)`<br>part of `0x10036d4bc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10036d4bc; range-inference:204` |
| `0x100b0e018` | 36 | cold clone | file-local | `DrawOssia(short, int, int, int, int, int, bool, bool, bool) (.cold.7)`<br>part of `0x10036d4bc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10036d4bc; range-inference:204` |
| `0x100b0e03c` | 36 | cold clone | file-local | `DrawOssia(short, int, int, int, int, int, bool, bool, bool) (.cold.8)`<br>part of `0x10036d4bc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10036d4bc; range-inference:204` |
| `0x100b0e060` | 36 | cold clone | file-local | `DrawOssia(short, int, int, int, int, int, bool, bool, bool) (.cold.9)`<br>part of `0x10036d4bc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10036d4bc; range-inference:204` |
| `0x100b0e084` | 36 | cold clone | file-local | `DrawOssia(short, int, int, int, int, int, bool, bool, bool) (.cold.10)`<br>part of `0x10036d4bc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10036d4bc; range-inference:204` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286188e` | 19 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edraw::IMTRACKER` | most functions of `edraw::IMTRACKER` are here |  | `N5edraw9IMTRACKERE` |
| `0x1028618a1` | 35 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<edraw::IMTStaffInfo>` | most functions of `FinVector<edraw::IMTStaffInfo>` are here |  | `9FinVectorIN5edraw12IMTStaffInfoEE` |
| `0x1028618c4` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCSimpleWaitforKeyDlg` | most functions of `fcdlg::FCSimpleWaitforKeyDlg` are here |  | `N5fcdlg21FCSimpleWaitforKeyDlgE` |
| `0x1028e45c8` | 160 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edraw::IMTRACKER` | used by code in this file only | 2 functions (`edraw::IMTRACKER::IMTRACKER`, `edraw::IMTRACKER::IMTRACKER`) | 1 group, 18 slots; see Classes |
| `0x1028e4668` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edraw::IMTRACKER` | most functions of `edraw::IMTRACKER` are here | 12 functions (`ftool::MeasureTool::DoSelectItemHandler`, `ftool::MeasureTool::DoItemContextMenuDisplayHandler`, …) | single base: `edraw::Report_Object` (public) |
| `0x1028e4680` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<edraw::IMTStaffInfo>` | used by code in this file only | 8 functions (`edraw::StaffSystemInfo::StaffSystemInfo`, `FinVector<edraw::IMTStaffInfo>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028e46a8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<edraw::IMTStaffInfo>` | most functions of `FinVector<edraw::IMTStaffInfo>` are here |  | no base |
| `0x1028e46b8` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCSimpleWaitforKeyDlg` | used by code in this file only | 1 function (`fcdlg::FCSimpleWaitforKeyDlg::FCSimpleWaitforKeyDlg`) | 1 group, 75 slots; see Classes |
| `0x1028e4920` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCSimpleWaitforKeyDlg` | most functions of `fcdlg::FCSimpleWaitforKeyDlg` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x102956d48` | ≤ 232 | `__DATA,__data` | function-local static | hidden | `FinVector<edraw::IMTStaffInfo>::operator[](int)::dummy` | static in `FinVector<edraw::IMTStaffInfo>::operator[](int)` | 1 function (`FinVector<edraw::IMTStaffInfo>::operator[]`) |  |
| `0x102956e30` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<edraw::IMTStaffInfo>::operator[](int)::dummy` | static in `FinVector<edraw::IMTStaffInfo>::operator[](int)` | 1 function (`FinVector<edraw::IMTStaffInfo>::operator[]`) |  |
| `0x102956e38` | ≤ 232 | `__DATA,__data` | function-local static | hidden | `FinVector<edraw::IMTStaffInfo>::operator[](int) const::dummy` | static in `FinVector<edraw::IMTStaffInfo>::operator[](int) const` | 1 function (`FinVector<edraw::IMTStaffInfo>::operator[]`) |  |
| `0x102956f20` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<edraw::IMTStaffInfo>::operator[](int) const::dummy` | static in `FinVector<edraw::IMTStaffInfo>::operator[](int) const` | 1 function (`FinVector<edraw::IMTStaffInfo>::operator[]`) |  |
| `0x1029ef5a8` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `edraw::PEntRptTempIMT` | used only by code in this file | 2 functions (`edraw::getEntRptTempIMT`, `edraw::IMTREPORT::BuildOffScreenIMT`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x1029ef5b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ARBMUSIC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef5c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ARBMUSIC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef5d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ARBMUSIC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef5e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ARBMUSIC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef5f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ARBMUSIC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef600` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ARBMUSIC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef610` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ARBMUSIC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef620` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ARBMUSIC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef630` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ARBMUSIC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef640` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ARBMUSIC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef650` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ARBMUSIC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef660` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ARBMUSIC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef670` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ARBMUSIC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef680` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ARBMUSIC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef690` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ARBMUSIC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef6a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ARBMUSIC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef6b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ARBMUSIC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef6c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ARBMUSIC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef6d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ARBMUSIC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef6e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ARBMUSIC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef6f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ARBMUSIC.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029ef700` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ARBMUSIC.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `edraw::IMTRACKER`

Vtable `0x1028e45c8`, 160 bytes, 1 group(s), 18 slot(s). Typeinfo: single base: `edraw::Report_Object` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `edraw::IMTRACKER::~IMTRACKER()` | [204](204-ARBMUSIC.CPP.md) |
| 0 (0) | 1 | function `edraw::IMTRACKER::~IMTRACKER()` | [204](204-ARBMUSIC.CPP.md) |
| 0 (0) | 2 | function `edraw::IMTRACKER::ReportObjEquivalent(edraw::Report_Object const*) const` | [204](204-ARBMUSIC.CPP.md) |
| 0 (0) | 3 | function `edraw::Report_Object::GetBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 4 | function `edraw::Report_Object::GetBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 7 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 8 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 11 | function `edraw::IMTRACKER::IsTypeInLineage(ReportObjectType) const` | [204](204-ARBMUSIC.CPP.md) |
| 0 (0) | 12 | function `edraw::IMTRACKER::Hilite(HILITE_TYPE) const` | [204](204-ARBMUSIC.CPP.md) |
| 0 (0) | 13 | function `edraw::IMTRACKER::GetObjectTool() const` | [204](204-ARBMUSIC.CPP.md) |
| 0 (0) | 14 | function `edraw::IMTRACKER::Clone() const` | [204](204-ARBMUSIC.CPP.md) |
| 0 (0) | 15 | function `edraw::IMTRACKER::Clear()` | [204](204-ARBMUSIC.CPP.md) |
| 0 (0) | 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `FinVector<edraw::IMTStaffInfo>`

Vtable `0x1028e4680`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edraw::IMTStaffInfo>::~FinVector()` | [204](204-ARBMUSIC.CPP.md) |
| 0 (0) | 1 | function `FinVector<edraw::IMTStaffInfo>::~FinVector()` | [204](204-ARBMUSIC.CPP.md) |
| 0 (0) | 2 | function `FinVector<edraw::IMTStaffInfo>::SetSize(int)` | [204](204-ARBMUSIC.CPP.md) |

</details>
### `fcdlg::FCSimpleWaitforKeyDlg`

Vtable `0x1028e46b8`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 1 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCSimpleWaitforKeyDlg::OnCancel()` | [204](204-ARBMUSIC.CPP.md) |
| 0 (0) | 6 | function `fcdlg::FCFinaleDialog::OnOK()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCSimpleWaitforKeyDlg::OnInitDialog()` | [204](204-ARBMUSIC.CPP.md) |
| 0 (0) | 8 | function `fcdlg::FCSimpleWaitforKeyDlg::OnWM_COMMAND(int, int, long, long)` | [204](204-ARBMUSIC.CPP.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCSimpleWaitforKeyDlg::OnMSG(unsigned int, long, long)` | [204](204-ARBMUSIC.CPP.md) |
| 0 (0) | 11 | function `fcdlg::FCSimpleWaitforKeyDlg::DoDataExchange(void*)` | [204](204-ARBMUSIC.CPP.md) |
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
