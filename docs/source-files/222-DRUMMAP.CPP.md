# DRUMMAP.CPP

[Index](../SOURCE-FILES.md) · range 222 of 635 · previous: [PrePlogueEngineMidi.cpp](221-PrePlogueEngineMidi.cpp.md) · next: [DURATION.CPP](223-DURATION.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1003ca068` |
| End (exclusive) | `0x1003cfd24` |
| Bytes | 23,740 |
| Functions | 157 (166 names) |
| Static initializer | `__GLOBAL__sub_I_DRUMMAP.CPP` at `0x1003cfaa4`, 640 bytes |
| Types | static initializer 1, constructor 14, destructor 6, method 76, operator 7, qualified function 1, C++ function 34, C function 1, template instantiation 2, library 15 |
| Linkage | hidden 150, file-local 7 |
| Main owners | (unqualified) 36, `DRUMLIB` 29, `PercussionNoteInfo` 21, `PercussionNoteCode` 14, `fcdlg::SetupWizardInstruments` 13 |
| Cold parts at the end of the code | 2 (104 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1003ca068` | 52 | destructor | hidden | `FinVector<FinString>::~FinVector()` |
| `0x1003ca09c` | 88 | constructor | hidden | `fcdlg::SetupWizardInstruments::SetupWizardInstruments(FinINIFile&)` |
| `0x1003ca0f4` | 68 | destructor | hidden | `fcdlg::SetupWizardInstruments::~SetupWizardInstruments()` |
| `0x1003ca138` | 72 | destructor | hidden | `fcdlg::SetupWizardInstruments::~SetupWizardInstruments()` |
| `0x1003ca180` | 4 | method | hidden | `fcdlg::SetupWizardInstruments::DoDataExchange(void*)` |
| `0x1003ca184` | 20 | method | hidden | `fcdlg::SetupWizardInstruments::OnInitDialog()` |
| `0x1003ca198` | 256 | method | hidden | `fcdlg::SetupWizardInstruments::OnSetActive()` |
| `0x1003ca298` | 52 | method | hidden | `fcdlg::SetupWizardInstruments::OnWizardNext()` |
| `0x1003ca2cc` | 156 | method | hidden | `fcdlg::SetupWizardInstruments::VerifyAutoCreateParts()` |
| `0x1003ca368` | 52 | method | hidden | `fcdlg::SetupWizardInstruments::OnWizardFinish()` |
| `0x1003ca39c` | 220 | method | hidden | `fcdlg::SetupWizardInstruments::OnWM_COMMAND(int, int, long, long)` |
| `0x1003ca478` | 232 | method | hidden | `fcdlg::SetupWizardInstruments::OnSetupWizSaveEnsembleAs()` |
| `0x1003ca560` | 28 | method | hidden | `fcdlg::SetupWizardInstruments::SetEnsemble(int)` |
| `0x1003ca57c` | 68 | method | hidden | `fcdlg::SetupWizardInstruments::EnableScoreListItems()` |
| `0x1003ca5c0` | 52 | destructor | hidden | `FinVector<FinString>::~FinVector()` |
| `0x1003ca5f4` | 12 | template instantiation | hidden | `FinVector<FinString>::SetSize(int)` |
| `0x1003ca600` | 124 | library | hidden | `std::__1::vector<FinString, std::__1::allocator<FinString>>::resize(unsigned long)` |
| `0x1003ca67c` | 332 | library | hidden | `std::__1::vector<FinString, std::__1::allocator<FinString>>::__append(unsigned long)` |
| `0x1003ca7c8` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1003ca810` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1003ca83c` | 84 | C++ function | hidden | `GetHLevFromPercNoteType(unsigned short, short&)` |
| `0x1003ca890` | 172 | C++ function | hidden | `PercNoteTypeInCurrentLayout(unsigned short, int*)` |
| `0x1003ca93c` | 160 | operator | hidden | `FinVector<PercussionNoteInfo>::operator[](int)` |
| `0x1003ca9dc` | 356 | C++ function | hidden | `GetPercussionFinChar(unsigned short, short, unsigned int&)` |
| `0x1003cab40` | 112 | C++ function | hidden | `GetGPercNoteInfo(int, PercussionNoteInfo&)` |
| `0x1003cabb0` | 36 | operator | hidden | `PercussionNoteInfo::operator=(PercussionNoteInfo const&)` |
| `0x1003cabd4` | 176 | C++ function | hidden | `GetFirstPercNoteFromHarmLev(short)` |
| `0x1003cac84` | 272 | C++ function | hidden | `GetAnotherPercNoteFromHarmLev(short, unsigned short, PERC_SEARCH_DIRECTION, bool)` |
| `0x1003cad94` | 420 | C++ function | hidden | `GetNextPercussionHarmLev(short, short, bool)` |
| `0x1003caf38` | 432 | C++ function | hidden | `AdjustPercussionHarmLevel(short, bool, short&, bool, unsigned short&, short&)` |
| `0x1003cb0e8` | 36 | C++ function | hidden | `GetNumberOfDrumNotes()` |
| `0x1003cb10c` | 196 | C++ function | hidden | `GetPercussionHarmLevelBounds(short&, short&)` |
| `0x1003cb1d0` | 108 | C++ function | hidden | `GetPercNoteTypeForRangeLoc(int, int, int)` |
| `0x1003cb23c` | 44 | C++ function | hidden | `InvalidateGlobalDrumNotes()` |
| `0x1003cb268` | 12 | C++ function | hidden | `GetLoadedPercStaffNum()` |
| `0x1003cb274` | 12 | C++ function | hidden | `GetLastDrumLibCmpLoaded()` |
| `0x1003cb280` | 24 | C++ function | hidden | `LoadDrumLibName(unsigned short, FinUString&)` |
| `0x1003cb298` | 20 | C++ function | hidden | `SaveDrumLibName(unsigned short, FinUString const&)` |
| `0x1003cb2ac` | 24 | C++ function | hidden | `LoadDrumLibName_Pre2012b87(unsigned short, FinString&)` |
| `0x1003cb2c4` | 20 | C++ function | hidden | `SaveDrumLibName_Pre2012b87(unsigned short, FinString const&)` |
| `0x1003cb2d8` | 116 | C++ function | hidden | `GetDefaultPercussionLayoutName(unsigned short, FinUString&)` |
| `0x1003cb34c` | 20 | C++ function | hidden | `GetAvailableDrumLibCmper()` |
| `0x1003cb360` | 244 | C++ function | hidden | `FindDrumLibByName(unsigned short const*, unsigned short&)` |
| `0x1003cb454` | 96 | C++ function | hidden | `SweepDrumLibs(unsigned short&)` |
| `0x1003cb4b4` | 32 | C++ function | hidden | `DeleteDrumStaffAssignment(short, bool)` |
| `0x1003cb4d4` | 84 | C++ function | hidden | `GetDrumLibCmperForDrumStaff(short, bool)` |
| `0x1003cb528` | 12 | constructor | hidden | `DRUMSTAFF::DRUMSTAFF()` |
| `0x1003cb534` | 164 | C++ function | hidden | `UpdateDrumStaffAssignment(short, bool, unsigned short)` |
| `0x1003cb5d8` | 28 | method | hidden | `DRUMSTAFF::SaveDrumStaffAssignment(short, bool) const` |
| `0x1003cb5f4` | 168 | C++ function | hidden | `IsPercussionStaff(short, short, int)` |
| `0x1003cb69c` | 20 | C++ function | hidden | `SetPercussionOn(bool)` |
| `0x1003cb6b0` | 296 | C++ function | hidden | `percFetch_tcd(short, short&)` |
| `0x1003cb7d8` | 96 | C++ function | hidden | `Set_GHRnote_ByKeyNum(short, ENOTE&)` |
| `0x1003cb838` | 308 | method | hidden | `TENTRY::RotateNotesAtScaleDegree(short)` |
| `0x1003cb96c` | 12 | C++ function | hidden | `GetPercussionOn()` |
| `0x1003cb978` | 96 | C++ function | hidden | `SetupPercussionState(short, short, int)` |
| `0x1003cb9d8` | 472 | C++ function | hidden | `SetupPercussionState(StaffSpec const&)` |
| `0x1003cbbb0` | 24 | method | hidden | `DRUMSTAFF::LoadDrumStaffAssignment(StaffSpec const&)` |
| `0x1003cbbc8` | 72 | constructor | hidden | `DRUMSTAFF::DRUMSTAFF(short, bool)` |
| `0x1003cbc10` | 68 | method | hidden | `DRUMSTAFF::ReverseBytes()` |
| `0x1003cbc54` | 100 | method | hidden | `DRUMSTAFF::Sweep(short&, bool)` |
| `0x1003cbcb8` | 28 | method | hidden | `DRUMSTAFF::Exist(short, bool)` |
| `0x1003cbcd4` | 60 | qualified function | hidden | `PercussionNoteInfo_Pre2010v56::ReverseBytes()` |
| `0x1003cbd10` | 264 | constructor | hidden | `PercussionNoteInfo_2010v56::PercussionNoteInfo_2010v56(PercussionNoteInfo const&)` |
| `0x1003cbe18` | 108 | method | hidden | `PercussionNoteInfo_2010v56::LoadPercussionNoteInfo(unsigned short, short)` |
| `0x1003cbe84` | 104 | method | hidden | `PercussionNoteInfo_2010v56::SavePercussionNoteInfo(unsigned short, short) const` |
| `0x1003cbeec` | 64 | constructor | hidden | `PercussionNoteInfo::PercussionNoteInfo(unsigned short, short, unsigned int, unsigned int, unsigned int, unsigned int)` |
| `0x1003cbf2c` | 32 | constructor | hidden | `PercussionNoteInfo::PercussionNoteInfo(PercussionNoteInfo const&)` |
| `0x1003cbf4c` | 304 | constructor | hidden | `PercussionNoteInfo::PercussionNoteInfo(PercussionNoteInfo_2010v56 const&)` |
| `0x1003cc07c` | 84 | operator | hidden | `PercussionNoteInfo::operator=(PercussionNoteInfo_2010v56 const&)` |
| `0x1003cc0d0` | 100 | method | hidden | `PercussionNoteInfo::ReverseBytes()` |
| `0x1003cc134` | 172 | operator | hidden | `PercussionNoteInfo::operator==(PercussionNoteInfo const&) const` |
| `0x1003cc1e0` | 280 | method | hidden | `PercussionNoteInfo::LoadPercussionNoteInfo(unsigned short, short, short*)` |
| `0x1003cc2f8` | 148 | method | hidden | `PercussionNoteInfo::SavePercussionNoteInfo(unsigned short, short) const` |
| `0x1003cc38c` | 104 | method | hidden | `PercussionNoteInfo::CreatePercussionNoteInfo(unsigned short) const` |
| `0x1003cc3f4` | 92 | method | hidden | `PercussionNoteInfo::Exist(unsigned short, short)` |
| `0x1003cc450` | 200 | method | hidden | `PercussionNoteInfo::Sweep(unsigned short&, short&)` |
| `0x1003cc518` | 196 | method | hidden | `PercussionNoteInfo::SweepBack(unsigned short&, short&)` |
| `0x1003cc5dc` | 96 | method | hidden | `PercussionNoteInfo::Delete(unsigned short, short)` |
| `0x1003cc63c` | 20 | method | hidden | `PercussionNoteInfo::DeleteAll(unsigned short)` |
| `0x1003cc650` | 404 | method | hidden | `PercussionNoteInfo::FX_LoadEData(EDataID const&, void*, int, FinVersion const&)` |
| `0x1003cc7e4` | 280 | method | hidden | `PercussionNoteInfo::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x1003cc8fc` | 296 | method | hidden | `PercussionNoteInfo::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` |
| `0x1003cca24` | 32 | method | hidden | `PercussionNoteInfo::FX_DeleteEData(EDataID const&, FinVersion const&)` |
| `0x1003cca44` | 124 | method | hidden | `PercussionNoteInfo::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` |
| `0x1003ccac0` | 124 | method | hidden | `PercussionNoteInfo::FX_NextEData(EDataID&, void*, int, FinVersion const&)` |
| `0x1003ccb3c` | 20 | method | hidden | `DrumLayoutPMMRef::Load(unsigned short)` |
| `0x1003ccb50` | 16 | method | hidden | `DrumLayoutPMMRef::Save(unsigned short)` |
| `0x1003ccb60` | 16 | method | hidden | `DrumLayoutPMMRef::Exist(unsigned short)` |
| `0x1003ccb70` | 96 | method | hidden | `DrumLayoutPMMRef::Delete(unsigned short)` |
| `0x1003ccbd0` | 60 | constructor | hidden | `DRUMLIB::DRUMLIB()` |
| `0x1003ccc0c` | 232 | constructor | hidden | `DRUMLIB::DRUMLIB(unsigned short)` |
| `0x1003cccf4` | 4 | constructor | hidden | `DRUMLIB::DRUMLIB(unsigned short)` |
| `0x1003cccf8` | 116 | constructor | hidden | `DRUMLIB::DRUMLIB(DRUMLIB const&)` |
| `0x1003ccd6c` | 4 | constructor | hidden | `DRUMLIB::DRUMLIB(DRUMLIB const&)` |
| `0x1003ccd70` | 244 | method | hidden | `DRUMLIB::ReverseBytes()` |
| `0x1003cce64` | 28 | method | hidden | `DRUMLIB::GetPercNoteInfoCount() const` |
| `0x1003cce80` | 84 | method | hidden | `DRUMLIB::GetPercussionNoteInfo(int, PercussionNoteInfo&) const` |
| `0x1003cced4` | 84 | method | hidden | `DRUMLIB::SetPercussionNoteInfo(int, PercussionNoteInfo const&)` |
| `0x1003ccf28` | 112 | C++ function | hidden | `bool operator==<PercussionNoteInfo>(FinVector<PercussionNoteInfo> const&, FinVector<PercussionNoteInfo> const&)` |
| `0x1003ccf98` | 32 | operator | hidden | `DRUMLIB::operator!=(DRUMLIB const&) const` |
| `0x1003ccfb8` | 84 | operator | hidden | `DRUMLIB::operator=(DRUMLIB const&)` |
| `0x1003cd00c` | 8 | method | hidden | `DRUMLIB::GetDrumLibName() const` |
| `0x1003cd014` | 180 | method | hidden | `DRUMLIB::GetPercussionNoteInfo(unsigned short, PercussionNoteInfo&) const` |
| `0x1003cd0c8` | 160 | operator | hidden | `FinVector<PercussionNoteInfo>::operator[](int) const` |
| `0x1003cd168` | 368 | method | hidden | `DRUMLIB::ChangeDuplicateNoteTypes()` |
| `0x1003cd2d8` | 264 | method | hidden | `DRUMLIB::AddPercNoteInfo_Pre2010v56(PercussionNoteInfo_Pre2010v56 const&)` |
| `0x1003cd3e0` | 232 | method | hidden | `DRUMLIB::SaveDrumLib(unsigned short) const` |
| `0x1003cd4c8` | 296 | method | hidden | `DRUMLIB::SaveDrumLib_2010v56(unsigned short) const` |
| `0x1003cd5f0` | 72 | method | hidden | `DRUMLIB::DeleteDrumLib(unsigned short)` |
| `0x1003cd638` | 144 | method | hidden | `DRUMLIB::FindMatch(DRUMLIB const&)` |
| `0x1003cd6c8` | 492 | method | hidden | `DRUMLIB::DeleteDuplicates(unsigned short)` |
| `0x1003cd8b4` | 144 | method | hidden | `DRUMLIB::CloseDrumLibCmperGaps()` |
| `0x1003cd944` | 224 | method | hidden | `DRUMLIB::Duplicate(unsigned short)` |
| `0x1003cda24` | 328 | method | hidden | `DRUMLIB::Swap(unsigned short, unsigned short)` |
| `0x1003cdb6c` | 232 | method | hidden | `DRUMLIB::ReplaceLibAssign(unsigned short, unsigned short)` |
| `0x1003cdc54` | 172 | method | hidden | `DRUMLIB::Move(unsigned short, unsigned short)` |
| `0x1003cdd00` | 108 | method | hidden | `DRUMLIB::DeleteLibraryElementAndClose(unsigned short)` |
| `0x1003cdd6c` | 196 | method | hidden | `DRUMLIB::SearchLibAssign(unsigned short)` |
| `0x1003cde30` | 8 | method | hidden | `DRUMLIB::CanDeleteLibAssign()` |
| `0x1003cde38` | 220 | method | hidden | `DRUMLIB::DeleteLibAssign(unsigned short)` |
| `0x1003cdf14` | 60 | method | hidden | `PercussionNoteCode::LoadNoteCode(int, short)` |
| `0x1003cdf50` | 72 | constructor | hidden | `PercussionNoteCode::PercussionNoteCode(int, short)` |
| `0x1003cdf98` | 56 | method | hidden | `PercussionNoteCode::LoadNoteCodeByIncident(int, short)` |
| `0x1003cdfd0` | 112 | method | hidden | `PercussionNoteCode::SaveNoteCode(int) const` |
| `0x1003ce040` | 60 | method | hidden | `PercussionNoteCode::SaveNoteCodeByIncident(int, short) const` |
| `0x1003ce07c` | 8 | method | hidden | `PercussionNoteCode::SaveNoteCode(int, short)` |
| `0x1003ce084` | 16 | method | hidden | `PercussionNoteCode::Exist(int)` |
| `0x1003ce094` | 16 | method | hidden | `PercussionNoteCode::ExistByIncident(int, short)` |
| `0x1003ce0a4` | 64 | method | hidden | `PercussionNoteCode::Exist(int, short)` |
| `0x1003ce0e4` | 20 | method | hidden | `PercussionNoteCode::Delete(int)` |
| `0x1003ce0f8` | 96 | method | hidden | `PercussionNoteCode::Delete(int, short)` |
| `0x1003ce158` | 100 | method | hidden | `PercussionNoteCode::DeleteByIncident(int, short)` |
| `0x1003ce1bc` | 80 | method | hidden | `PercussionNoteCode::Sweep(int, short&)` |
| `0x1003ce20c` | 112 | method | hidden | `PercussionNoteCode::SweepAll(int&, short&)` |
| `0x1003ce27c` | 72 | constructor | hidden | `DRUMMAPLIB::DRUMMAPLIB(DRUMMAPLIB const&)` |
| `0x1003ce2c4` | 1,572 | method | hidden | `DRUMMAPLIB::ReadLibRecord(LIBFILE&)` |
| `0x1003ce8e8` | 376 | method | hidden | `DRUMMAPLIB::WriteLibRecord(LIBFILE&) const` |
| `0x1003cea60` | 88 | method | hidden | `DRUMMAPLIB::CloneLibPacket() const` |
| `0x1003ceab8` | 8 | method | hidden | `DRUMMAPLIB::ReverseBytes()` |
| `0x1003ceac0` | 1,456 | C++ function | hidden | `SetupPercussionStaff(short, bool, FinUString const&, FinUString const&, FinUString const&, FinUString*)` |
| `0x1003cf070` | 48 | destructor | hidden | `DRUMMAPLIB::~DRUMMAPLIB()` |
| `0x1003cf0a0` | 48 | destructor | hidden | `DRUMMAPLIB::~DRUMMAPLIB()` |
| `0x1003cf0d0` | 184 | template instantiation | hidden | `FinVector<PercussionNoteInfo>::InsertItem(int, PercussionNoteInfo const&)` |
| `0x1003cf188` | 352 | library | file-local | `std::__1::vector<PercussionNoteInfo, std::__1::allocator<PercussionNoteInfo>>::push_back(PercussionNoteInfo const&)` |
| `0x1003cf2e8` | 840 | library | hidden | `std::__1::vector<PercussionNoteInfo, std::__1::allocator<PercussionNoteInfo>>::insert(std::__1::__wrap_iter<PercussionNoteInfo const*>, PercussionNoteInfo const&)` |
| `0x1003cf630` | 44 | library | file-local | `void std::__1::vector<PercussionNoteInfo, std::__1::allocator<PercussionNoteInfo>>::__construct_one_at_end<PercussionNoteInfo const&>(PercussionNoteInfo const&)` |
| `0x1003cf65c` | 56 | library | file-local | `void std::__1::__construct_backward_with_exception_guarantees<std::__1::allocator<PercussionNoteInfo>, PercussionNoteInfo*>(std::__1::allocator<PercussionNoteInfo>&, PercussionNoteInfo*, PercussionNoteInfo*, PercussionNoteInfo*&)` |
| `0x1003cf694` | 148 | library | hidden | `std::__1::vector<PercussionNoteInfo, std::__1::allocator<PercussionNoteInfo>>::__move_range(PercussionNoteInfo*, PercussionNoteInfo*, PercussionNoteInfo*)` |
| `0x1003cf728` | 188 | library | hidden | `std::__1::vector<PercussionNoteInfo, std::__1::allocator<PercussionNoteInfo>>::__swap_out_circular_buffer(std::__1::__split_buffer<PercussionNoteInfo, std::__1::allocator<PercussionNoteInfo>&>&, PercussionNoteInfo*)` |
| `0x1003cf7e4` | 72 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<std::__1::move_iterator<PercussionNoteInfo*>>::value, void>::type std::__1::__split_buffer<PercussionNoteInfo, std::__1::allocator<PercussionNoteInfo>&>::__construct_at_end<std::__1::move_iterator<PercussionNoteInfo*>>(std::__1::move_iterator<PercussionNoteInfo*>, std::__1::move_iterator<PercussionNoteInfo*>)` |
| `0x1003cf82c` | 136 | library | hidden | `std::__1::vector<PercussionNoteInfo, std::__1::allocator<PercussionNoteInfo>>::vector(std::__1::vector<PercussionNoteInfo, std::__1::allocator<PercussionNoteInfo>> const&)` |
| `0x1003cf8b4` | 80 | library | hidden | `std::__1::vector<FinUString, std::__1::allocator<FinUString>>::__vallocate(unsigned long)`<br>also `std::__1::vector<INSTUSED, std::__1::allocator<INSTUSED>>::__vallocate(unsigned long)`<br>also `std::__1::vector<LYRICBOUNDRECT, std::__1::allocator<LYRICBOUNDRECT>>::__vallocate(unsigned long)`<br>also `std::__1::vector<PercussionNoteInfo, std::__1::allocator<PercussionNoteInfo>>::__vallocate(unsigned long)`<br>also `std::__1::vector<edb::DetailTagRecord, std::__1::allocator<edb::DetailTagRecord>>::__vallocate(unsigned long)`<br>also `std::__1::vector<edraw::HitList_Item, std::__1::allocator<edraw::HitList_Item>>::__vallocate(unsigned long)`<br>also `std::__1::vector<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::allocator<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>::__vallocate(unsigned long)`<br>also `std::__1::vector<std::__1::sub_match<char const*>, std::__1::allocator<std::__1::sub_match<char const*>>>::__vallocate(unsigned long)`<br>also `std::__1::vector<std::__1::sub_match<std::__1::__wrap_iter<char const*>>, std::__1::allocator<std::__1::sub_match<std::__1::__wrap_iter<char const*>>>>::__vallocate(unsigned long)`<br>also `std::__1::vector<std::__1::vector<BEATCHART, std::__1::allocator<BEATCHART>>, std::__1::allocator<std::__1::vector<BEATCHART, std::__1::allocator<BEATCHART>>>>::__vallocate(unsigned long)` |
| `0x1003cf904` | 60 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<PercussionNoteInfo*>::value, void>::type std::__1::vector<PercussionNoteInfo, std::__1::allocator<PercussionNoteInfo>>::__construct_at_end<PercussionNoteInfo*>(PercussionNoteInfo*, PercussionNoteInfo*, unsigned long)` |
| `0x1003cf940` | 340 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<PercussionNoteInfo*>::value && is_constructible<PercussionNoteInfo, std::__1::iterator_traits<PercussionNoteInfo*>::reference>::value, void>::type std::__1::vector<PercussionNoteInfo, std::__1::allocator<PercussionNoteInfo>>::assign<PercussionNoteInfo*>(PercussionNoteInfo*, PercussionNoteInfo*)` |
| `0x1003cfa94` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1003cfaa4` | 640 | static initializer | file-local | `__GLOBAL__sub_I_DRUMMAP.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b0f130` | 52 | cold clone | file-local | `GetPercussionFinChar(unsigned short, short, unsigned int&) (.cold.1)`<br>part of `0x1003ca9dc` |
| `0x100b0f164` | 52 | cold clone | file-local | `SetupPercussionStaff(short, bool, FinUString const&, FinUString const&, FinUString const&, FinUString*) (.cold.1)`<br>part of `0x1003ceac0` |
