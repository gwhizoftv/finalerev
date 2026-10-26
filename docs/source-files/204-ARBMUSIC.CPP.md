# ARBMUSIC.CPP

[Index](../SOURCE-FILES.md) · range 204 of 635 · previous: [FrameAttsMarkup.cpp](203-FrameAttsMarkup.cpp.md) · next: [AudioClipDlg.cpp](205-AudioClipDlg.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1003694a0` |
| End (exclusive) | `0x100370264` |
| Bytes | 28,100 |
| Functions | 144 (144 names) |
| Static initializer | `__GLOBAL__sub_I_ARBMUSIC.CPP` at `0x100370014`, 592 bytes |
| Types | static initializer 1, constructor 16, destructor 7, method 86, operator 5, namespace function 1, C++ function 2, C function 9, template instantiation 2, library 15 |
| Linkage | hidden 130, file-local 14 |
| Main owners | `edraw::IMTRACKER` 31, `edraw::StaffSystemInfo` 20, `edraw::IMTREPORT` 14, (unqualified) 12, `MeasOssiaAssign` 12 |
| Cold parts at the end of the code | 16 (696 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1003694a0` | 12 | namespace function | hidden | `edraw::getEntRptTempIMT()` |
| `0x1003694ac` | 248 | C++ function | hidden | `GetEntryMetrics(short, short, int, edraw::ENTREPORT*, edraw::IMTRACKER*, bool, edraw::EPageMgr*)` |
| `0x1003695a4` | 208 | method | hidden | `edraw::IMTREPORT::IterateAllMeasEntryReports(std::__1::vector<edraw::EPageMgr*, std::__1::allocator<edraw::EPageMgr*>> const&, bool (*)(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool, void*), void*)` |
| `0x100369674` | 380 | method | hidden | `edraw::IMTREPORT::IterateMeasEntryReports(short, short, short, short, bool, bool, bool, bool (*)(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool, void*), void*) const` |
| `0x1003697f0` | 92 | method | hidden | `edraw::IMTREPORT::IsValidEntryReport(edraw::ENTREPORT const&, short, short, bool)` |
| `0x10036984c` | 380 | method | hidden | `edraw::IMTREPORT::IterateMeasEntryReports(short, short, short, short, bool, bool, bool, bool (*)(edraw::ENTREPORT&, edraw::IMTREPORT&, short, short, bool, void*), void*)` |
| `0x1003699c8` | 412 | method | hidden | `edraw::IMTREPORT::IterateMeasEntryReports(short, short, short, short, bool, bool, bool, IterateEntryRptFunctor&)` |
| `0x100369b64` | 376 | method | hidden | `edraw::IMTREPORT::IterateMeasEntryReportsConst(short, short, short, short, bool, bool, bool, std::__1::function<bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>&)` |
| `0x100369cdc` | 72 | library | hidden | `std::__1::function<bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>::operator()(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool) const` |
| `0x100369d24` | 8 | method | hidden | `edraw::IMTREPORT::FindEntryReportConst(int) const` |
| `0x100369d2c` | 8 | method | hidden | `edraw::IMTREPORT::FindEntryReport(int)` |
| `0x100369d34` | 84 | method | hidden | `edraw::IMTREPORT::GetEntryEDUsInMeasure(ATTACH_POINT_LIST&, edraw::IMTREPORT const*, short)` |
| `0x100369d88` | 268 | method | hidden | `edraw::IMTREPORT::GetEntryEDUsInMeasure(ATTACH_POINT_LIST&, short) const` |
| `0x100369e94` | 144 | constructor | hidden | `edraw::IMTRACKER::IMTRACKER()` |
| `0x100369f24` | 4 | constructor | hidden | `edraw::IMTRACKER::IMTRACKER()` |
| `0x100369f28` | 236 | constructor | hidden | `edraw::IMTRACKER::IMTRACKER(edraw::IMTRACKER const&)` |
| `0x10036a014` | 4 | constructor | hidden | `edraw::IMTRACKER::IMTRACKER(edraw::IMTRACKER const&)` |
| `0x10036a018` | 244 | operator | hidden | `edraw::IMTRACKER::operator=(edraw::IMTRACKER const&)` |
| `0x10036a10c` | 4 | destructor | hidden | `edraw::IMTRACKER::~IMTRACKER()` |
| `0x10036a110` | 4 | destructor | hidden | `edraw::IMTRACKER::~IMTRACKER()` |
| `0x10036a114` | 100 | method | hidden | `edraw::IMTRACKER::Clear()` |
| `0x10036a178` | 772 | method | hidden | `edraw::IMTRACKER::ReportObjEquivalent(edraw::Report_Object const*) const` |
| `0x10036a47c` | 44 | method | hidden | `edraw::IMTRACKER::GetKeySigRect(ERECT&) const` |
| `0x10036a4a8` | 44 | method | hidden | `edraw::IMTRACKER::GetTimeSigRect(ERECT&) const` |
| `0x10036a4d4` | 108 | method | hidden | `edraw::IMTRACKER::GetHardTop() const` |
| `0x10036a540` | 104 | method | hidden | `edraw::IMTRACKER::GetHardLeft() const` |
| `0x10036a5a8` | 108 | method | hidden | `edraw::IMTRACKER::GetHardBottom() const` |
| `0x10036a614` | 112 | method | hidden | `edraw::IMTRACKER::GetHardRight() const` |
| `0x10036a684` | 108 | method | hidden | `edraw::IMTRACKER::GetHardTopStaffLine() const` |
| `0x10036a6f0` | 36 | method | hidden | `edraw::IMTRACKER::GetHardLeftScaled() const` |
| `0x10036a714` | 44 | method | hidden | `edraw::IMTRACKER::GetHardRightScaled() const` |
| `0x10036a740` | 48 | method | hidden | `edraw::IMTRACKER::GetHardTopScaled(int) const` |
| `0x10036a770` | 48 | method | hidden | `edraw::IMTRACKER::GetHardBottomScaled(int) const` |
| `0x10036a7a0` | 48 | method | hidden | `edraw::IMTRACKER::GetHardTopStaffLineScaled(int) const` |
| `0x10036a7d0` | 156 | method | hidden | `edraw::IMTRACKER::CalcHardStaffMidpointVert() const` |
| `0x10036a86c` | 392 | method | hidden | `edraw::IMTRACKER::IMTStartEDU() const` |
| `0x10036a9f4` | 428 | method | hidden | `edraw::IMTRACKER::IMTEndEDU() const` |
| `0x10036aba0` | 232 | method | hidden | `edraw::IMTRACKER::Hilite(HILITE_TYPE) const` |
| `0x10036ac88` | 696 | method | hidden | `edraw::IMTRACKER::IMTEduToEvpu(int, bool, int) const` |
| `0x10036af40` | 320 | method | hidden | `edraw::IMTRACKER::GetMusicWidth() const` |
| `0x10036b080` | 76 | method | hidden | `edraw::IMTRACKER::UpdateIMTFrameRect(egraf::EOBJDATA const&)` |
| `0x10036b0cc` | 124 | constructor | hidden | `edraw::IMTREPORT::IMTREPORT(edraw::IMTREPORT const&)` |
| `0x10036b148` | 4 | constructor | hidden | `edraw::IMTREPORT::IMTREPORT(edraw::IMTREPORT const&)` |
| `0x10036b14c` | 732 | method | hidden | `edraw::IMTREPORT::BuildOffScreenIMT(short, short, short)` |
| `0x10036b428` | 72 | method | hidden | `edraw::IMTREPORT::ShouldIterateMeasEntryReportsInRegularIMTTable(short) const` |
| `0x10036b470` | 212 | constructor | hidden | `edraw::StaffSystemInfo::StaffSystemInfo()` |
| `0x10036b544` | 64 | destructor | hidden | `FinVector<edraw::IMTStaffInfo>::~FinVector()` |
| `0x10036b584` | 4 | constructor | hidden | `edraw::StaffSystemInfo::StaffSystemInfo()` |
| `0x10036b588` | 216 | constructor | hidden | `edraw::StaffSystemInfo::StaffSystemInfo(edraw::EPageMgr*)` |
| `0x10036b660` | 4 | constructor | hidden | `edraw::StaffSystemInfo::StaffSystemInfo(edraw::EPageMgr*)` |
| `0x10036b664` | 252 | constructor | hidden | `edraw::StaffSystemInfo::StaffSystemInfo(edraw::StaffSystemInfo const&)` |
| `0x10036b760` | 4 | constructor | hidden | `edraw::StaffSystemInfo::StaffSystemInfo(edraw::StaffSystemInfo const&)` |
| `0x10036b764` | 128 | destructor | hidden | `edraw::StaffSystemInfo::~StaffSystemInfo()` |
| `0x10036b7e4` | 4 | destructor | hidden | `edraw::StaffSystemInfo::~StaffSystemInfo()` |
| `0x10036b7e8` | 152 | operator | hidden | `edraw::StaffSystemInfo::operator=(edraw::StaffSystemInfo const&)` |
| `0x10036b880` | 108 | method | hidden | `edraw::StaffSystemInfo::Reset()` |
| `0x10036b8ec` | 120 | method | hidden | `edraw::StaffSystemInfo::LoadStaffSystemInfo(short, unsigned short, short, int)` |
| `0x10036b964` | 408 | method | hidden | `edraw::StaffSystemInfo::LoadStaffInfoList(short, StaffSystemSpec const&, StaffSpecList const&, IULIST const&)` |
| `0x10036bafc` | 168 | method | hidden | `edraw::StaffSystemInfo::InsertIMTStaffInfo(short, short, INSTUSED const&, StaffSpec const&)` |
| `0x10036bba4` | 4 | constructor | hidden | `edraw::IMTStaffInfo::IMTStaffInfo()` |
| `0x10036bba8` | 204 | method | hidden | `edraw::IMTStaffInfo::InitIMTStaffInfo(short, short, INSTUSED const&, StaffSpec const&, StaffSystemSpec const&, int)` |
| `0x10036bc74` | 192 | template instantiation | hidden | `FinVector<edraw::IMTStaffInfo>::InsertItem(int, edraw::IMTStaffInfo const&)` |
| `0x10036bd34` | 4 | destructor | hidden | `edraw::IMTStaffInfo::~IMTStaffInfo()` |
| `0x10036bd38` | 124 | method | hidden | `edraw::StaffSystemInfo::GetImtStaffSlotInfo(short, edraw::IMTStaffInfo&) const` |
| `0x10036bdb4` | 192 | operator | hidden | `edraw::IMTStaffInfo::operator=(edraw::IMTStaffInfo const&)` |
| `0x10036be74` | 16 | method | hidden | `edraw::StaffSystemInfo::GetStaffInfoBase()` |
| `0x10036be84` | 16 | method | hidden | `edraw::StaffSystemInfo::GetStaffInfoBase() const` |
| `0x10036be94` | 28 | method | hidden | `edraw::StaffSystemInfo::GetStaffInfoSize() const` |
| `0x10036beb0` | 144 | method | hidden | `edraw::StaffSystemInfo::AddStaffName(short, edraw::StaffName_Object const&)` |
| `0x10036bf40` | 140 | method | hidden | `edraw::StaffSystemInfo::FindStaffNameObject(edraw::StaffName_Object const&)` |
| `0x10036bfcc` | 244 | operator | hidden | `FinVector<edraw::IMTStaffInfo>::operator[](int)` |
| `0x10036c0c0` | 140 | method | hidden | `edraw::StaffSystemInfo::FindStaffNameObject(edraw::StaffName_Object const&) const` |
| `0x10036c14c` | 244 | operator | hidden | `FinVector<edraw::IMTStaffInfo>::operator[](int) const` |
| `0x10036c240` | 136 | constructor | hidden | `edraw::IMTStaffInfo::IMTStaffInfo()` |
| `0x10036c2c8` | 264 | constructor | hidden | `edraw::IMTStaffInfo::IMTStaffInfo(edraw::IMTStaffInfo const&)` |
| `0x10036c3d0` | 12 | method | hidden | `edraw::IMTRACKER::IsTypeInLineage(ReportObjectType) const` |
| `0x10036c3dc` | 24 | method | hidden | `edraw::IMTRACKER::GetObjectTool() const` |
| `0x10036c3f4` | 72 | method | hidden | `edraw::IMTRACKER::Clone() const` |
| `0x10036c43c` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x10036c484` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x10036c4b0` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` |
| `0x10036c4e4` | 64 | destructor | hidden | `FinVector<edraw::IMTStaffInfo>::~FinVector()` |
| `0x10036c524` | 12 | template instantiation | hidden | `FinVector<edraw::IMTStaffInfo>::SetSize(int)` |
| `0x10036c530` | 68 | library | hidden | `std::__1::vector<edraw::IMTStaffInfo, std::__1::allocator<edraw::IMTStaffInfo>>::resize(unsigned long)` |
| `0x10036c574` | 496 | library | hidden | `std::__1::vector<edraw::IMTStaffInfo, std::__1::allocator<edraw::IMTStaffInfo>>::__append(unsigned long)` |
| `0x10036c764` | 144 | library | hidden | `std::__1::vector<edraw::IMTStaffInfo, std::__1::allocator<edraw::IMTStaffInfo>>::__swap_out_circular_buffer(std::__1::__split_buffer<edraw::IMTStaffInfo, std::__1::allocator<edraw::IMTStaffInfo>&>&)` |
| `0x10036c7f4` | 124 | library | hidden | `std::__1::__split_buffer<edraw::IMTStaffInfo, std::__1::allocator<edraw::IMTStaffInfo>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edraw::IMTStaffInfo>&)` |
| `0x10036c870` | 184 | library | hidden | `std::__1::vector<edraw::IMTStaffInfo, std::__1::allocator<edraw::IMTStaffInfo>>::vector(std::__1::vector<edraw::IMTStaffInfo, std::__1::allocator<edraw::IMTStaffInfo>> const&)` |
| `0x10036c928` | 88 | library | hidden | `std::__1::vector<edraw::IMTStaffInfo, std::__1::allocator<edraw::IMTStaffInfo>>::__vallocate(unsigned long)` |
| `0x10036c980` | 420 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<edraw::IMTStaffInfo*>::value && is_constructible<edraw::IMTStaffInfo, std::__1::iterator_traits<edraw::IMTStaffInfo*>::reference>::value, void>::type std::__1::vector<edraw::IMTStaffInfo, std::__1::allocator<edraw::IMTStaffInfo>>::assign<edraw::IMTStaffInfo*>(edraw::IMTStaffInfo*, edraw::IMTStaffInfo*)` |
| `0x10036cb24` | 396 | library | file-local | `std::__1::vector<edraw::IMTStaffInfo, std::__1::allocator<edraw::IMTStaffInfo>>::push_back(edraw::IMTStaffInfo const&)` |
| `0x10036ccb0` | 1,016 | library | hidden | `std::__1::vector<edraw::IMTStaffInfo, std::__1::allocator<edraw::IMTStaffInfo>>::insert(std::__1::__wrap_iter<edraw::IMTStaffInfo const*>, edraw::IMTStaffInfo const&)` |
| `0x10036d0a8` | 196 | library | hidden | `std::__1::vector<edraw::IMTStaffInfo, std::__1::allocator<edraw::IMTStaffInfo>>::__move_range(edraw::IMTStaffInfo*, edraw::IMTStaffInfo*, edraw::IMTStaffInfo*)` |
| `0x10036d16c` | 224 | library | hidden | `std::__1::vector<edraw::IMTStaffInfo, std::__1::allocator<edraw::IMTStaffInfo>>::__swap_out_circular_buffer(std::__1::__split_buffer<edraw::IMTStaffInfo, std::__1::allocator<edraw::IMTStaffInfo>&>&, edraw::IMTStaffInfo*)` |
| `0x10036d24c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10036d25c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x10036d264` | 16 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10036d274` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x10036d27c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_4` |
| `0x10036d284` | 100 | constructor | hidden | `fcdlg::FCSimpleWaitforKeyDlg::FCSimpleWaitforKeyDlg(unsigned int, EWND)` |
| `0x10036d2e8` | 4 | method | hidden | `fcdlg::FCSimpleWaitforKeyDlg::DoDataExchange(void*)` |
| `0x10036d2ec` | 8 | method | hidden | `fcdlg::FCSimpleWaitforKeyDlg::OnWM_COMMAND(int, int, long, long)` |
| `0x10036d2f4` | 128 | method | hidden | `fcdlg::FCSimpleWaitforKeyDlg::OnMSG(unsigned int, long, long)` |
| `0x10036d374` | 120 | method | hidden | `fcdlg::FCSimpleWaitforKeyDlg::OnKeyDown(unsigned int, unsigned int, unsigned int)` |
| `0x10036d3ec` | 100 | method | hidden | `fcdlg::FCSimpleWaitforKeyDlg::OnCancel()` |
| `0x10036d450` | 108 | method | hidden | `fcdlg::FCSimpleWaitforKeyDlg::OnInitDialog()` |
| `0x10036d4bc` | 7,712 | C++ function | hidden | `DrawOssia(short, int, int, int, int, int, bool, bool, bool)` |
| `0x10036f2dc` | 52 | method | hidden | `OssiaHeader::LoadOssiaHeader(short)` |
| `0x10036f310` | 36 | method | hidden | `OssiaHeader::GetTimeSig() const` |
| `0x10036f334` | 12 | method | hidden | `OssiaHeader::GetBarlineStyle() const` |
| `0x10036f340` | 12 | method | hidden | `OssiaMusic::GetMeasurePositioningMode() const` |
| `0x10036f34c` | 24 | method | hidden | `OssiaHeader::SaveOssiaHeader(short) const` |
| `0x10036f364` | 64 | method | hidden | `OssiaHeader::SetTimeSig(TIMESIG const&)` |
| `0x10036f3a4` | 20 | method | hidden | `OssiaHeader::SetBarlineStyle(BARLINE_STYLE)` |
| `0x10036f3b8` | 60 | method | hidden | `OssiaHeader::ReverseBytes()` |
| `0x10036f3f4` | 52 | method | hidden | `OssiaBounds::ReverseBytes()` |
| `0x10036f428` | 68 | method | hidden | `OssiaMusic::ReverseBytes()` |
| `0x10036f46c` | 24 | method | hidden | `OssiaMusic::SetMeasurePositioningMode(MS_POSMODE)` |
| `0x10036f484` | 40 | method | hidden | `MeasOssiaAssign::LoadMeasOssiaAssign(short, short, short)` |
| `0x10036f4ac` | 24 | method | hidden | `MeasOssiaAssign::LoadMeasOssiaAssign(short, short, short, short)` |
| `0x10036f4c4` | 484 | method | hidden | `MeasOssiaAssign::SaveMeasOssiaAssign(short, short, short, bool, LINK_ITEMS_TYPE) const` |
| `0x10036f6a8` | 280 | method | hidden | `MeasOssiaAssign::SetLinkState(SET_LINK_STATE, short, short, short, LINK_ITEMS_TYPE)` |
| `0x10036f7c0` | 364 | method | hidden | `MeasOssiaAssign::Delete(short, short, int, int)` |
| `0x10036f92c` | 128 | method | hidden | `MeasOssiaAssign::Sweep(short&, short, short&)` |
| `0x10036f9ac` | 24 | method | hidden | `MeasOssiaAssign::Delete(short, short, short)` |
| `0x10036f9c4` | 36 | method | hidden | `MeasOssiaAssign::CopyReplace(short, short, short, short)` |
| `0x10036f9e8` | 36 | method | hidden | `MeasOssiaAssign::MoveReplace(short, short, short, short)` |
| `0x10036fa0c` | 128 | method | hidden | `MeasOssiaAssign::SweepAll(short&, short&, short&)` |
| `0x10036fa8c` | 176 | method | hidden | `MeasOssiaAssign::GetLinkState(short, short, short)` |
| `0x10036fb3c` | 60 | method | hidden | `MeasOssiaAssign::ReverseBytes()` |
| `0x10036fb78` | 36 | method | hidden | `PageOssiaAssign::LoadPageOssiaAssign(short, short)` |
| `0x10036fb9c` | 20 | method | hidden | `PageOssiaAssign::LoadPageOssiaAssign(short, short, short)` |
| `0x10036fbb0` | 492 | method | hidden | `PageOssiaAssign::SavePageOssiaAssign(short, short, bool, LINK_ITEMS_TYPE) const` |
| `0x10036fd9c` | 296 | method | hidden | `PageOssiaAssign::SetLinkState(SET_LINK_STATE, short, short, LINK_ITEMS_TYPE)` |
| `0x10036fec4` | 20 | method | hidden | `PageOssiaAssign::Delete(short)` |
| `0x10036fed8` | 16 | method | hidden | `PageOssiaAssign::Delete(short, short)` |
| `0x10036fee8` | 16 | method | hidden | `PageOssiaAssign::Exists(short, short)` |
| `0x10036fef8` | 104 | method | hidden | `PageOssiaAssign::Sweep(short&, short&)` |
| `0x10036ff60` | 132 | method | hidden | `PageOssiaAssign::GetLinkState(short, short)` |
| `0x10036ffe4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10036fff4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100370004` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10037000c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100370014` | 592 | static initializer | file-local | `__GLOBAL__sub_I_ARBMUSIC.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b0ddf0` | 36 | cold clone | file-local | `edraw::IMTRACKER::IMTStartEDU() const (.cold.1)`<br>part of `0x10036a86c` |
| `0x100b0de14` | 36 | cold clone | file-local | `edraw::IMTRACKER::IMTEndEDU() const (.cold.1)`<br>part of `0x10036a9f4` |
| `0x100b0de38` | 36 | cold clone | file-local | `edraw::IMTRACKER::IMTEduToEvpu(int, bool, int) const (.cold.1)`<br>part of `0x10036ac88` |
| `0x100b0de5c` | 36 | cold clone | file-local | `edraw::IMTRACKER::GetMusicWidth() const (.cold.1)`<br>part of `0x10036af40` |
| `0x100b0de80` | 96 | cold clone | file-local | `edraw::StaffSystemInfo::StaffSystemInfo() (.cold.1)`<br>part of `0x10036b470` |
| `0x100b0dee0` | 96 | cold clone | file-local | `edraw::StaffSystemInfo::StaffSystemInfo(edraw::EPageMgr*) (.cold.1)`<br>part of `0x10036b588` |
| `0x100b0df40` | 36 | cold clone | file-local | `DrawOssia(short, int, int, int, int, int, bool, bool, bool) (.cold.1)`<br>part of `0x10036d4bc` |
| `0x100b0df64` | 36 | cold clone | file-local | `DrawOssia(short, int, int, int, int, int, bool, bool, bool) (.cold.2)`<br>part of `0x10036d4bc` |
| `0x100b0df88` | 36 | cold clone | file-local | `DrawOssia(short, int, int, int, int, int, bool, bool, bool) (.cold.3)`<br>part of `0x10036d4bc` |
| `0x100b0dfac` | 36 | cold clone | file-local | `DrawOssia(short, int, int, int, int, int, bool, bool, bool) (.cold.4)`<br>part of `0x10036d4bc` |
| `0x100b0dfd0` | 36 | cold clone | file-local | `DrawOssia(short, int, int, int, int, int, bool, bool, bool) (.cold.5)`<br>part of `0x10036d4bc` |
| `0x100b0dff4` | 36 | cold clone | file-local | `DrawOssia(short, int, int, int, int, int, bool, bool, bool) (.cold.6)`<br>part of `0x10036d4bc` |
| `0x100b0e018` | 36 | cold clone | file-local | `DrawOssia(short, int, int, int, int, int, bool, bool, bool) (.cold.7)`<br>part of `0x10036d4bc` |
| `0x100b0e03c` | 36 | cold clone | file-local | `DrawOssia(short, int, int, int, int, int, bool, bool, bool) (.cold.8)`<br>part of `0x10036d4bc` |
| `0x100b0e060` | 36 | cold clone | file-local | `DrawOssia(short, int, int, int, int, int, bool, bool, bool) (.cold.9)`<br>part of `0x10036d4bc` |
| `0x100b0e084` | 36 | cold clone | file-local | `DrawOssia(short, int, int, int, int, int, bool, bool, bool) (.cold.10)`<br>part of `0x10036d4bc` |
