# ChordAssignMarkup.cpp

[Index](../SOURCE-FILES.md) · range 440 of 635 · previous: [StaffSystemSpecMarkup.cpp](439-StaffSystemSpecMarkup.cpp.md) · next: [PrintRecordMarkup.cpp](441-PrintRecordMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10074d68c` |
| End (exclusive) | `0x100753180` |
| Bytes | 23,284 |
| Functions | 151 (152 names) |
| Static initializer | `__GLOBAL__sub_I_ChordAssignMarkup.cpp` at `0x100753044`, 316 bytes |
| Types | static initializer 1, global variable initializer 1, constructor 7, destructor 9, method 92, operator 1, C++ function 4, C function 4, thunk 14, library 18 |
| Linkage | hidden 139, file-local 12 |
| Main owners | `MIDIPlayList` 45, `ChordAssign` 38, `ACTIVEFONT` 16, `fcdlg::PrivateShareDocInfoPage` 11, (unqualified) 10 |
| Cold parts at the end of the code | 4 (144 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10074d68c` | 44 | C++ function | hidden | `setfont(ENIGMAFONT const&)` |
| `0x10074d6b8` | 276 | method | hidden | `ACTIVEFONT::SetFont(ENIGMAFONT const&)` |
| `0x10074d7cc` | 44 | C++ function | hidden | `setfont(EFONTIDX)` |
| `0x10074d7f8` | 148 | method | hidden | `ACTIVEFONT::SetFont(EFONTIDX)` |
| `0x10074d88c` | 112 | method | hidden | `ACTIVEFONT::RealizeFont(egraf::EGraphicsContext&)` |
| `0x10074d8fc` | 104 | method | hidden | `ACTIVEFONT::ClearFont()` |
| `0x10074d964` | 4 | constructor | hidden | `ACTIVEFONT::ACTIVEFONT()` |
| `0x10074d968` | 172 | operator | hidden | `ACTIVEFONT::operator=(ACTIVEFONT const&)` |
| `0x10074da14` | 48 | destructor | hidden | `ACTIVEFONT::~ACTIVEFONT()` |
| `0x10074da44` | 272 | method | hidden | `ACTIVEFONT::SetFont(FinUString const&, short, unsigned short)` |
| `0x10074db54` | 52 | method | hidden | `SAVEFONT::SaveFont()` |
| `0x10074db88` | 68 | method | hidden | `SAVEFONT::RestoreFont(ACTIVEFONT&) const` |
| `0x10074dbcc` | 44 | method | hidden | `SAVEFONT::RestoreFont() const` |
| `0x10074dbf8` | 128 | constructor | hidden | `ACTIVEFONT::ACTIVEFONT()` |
| `0x10074dc78` | 212 | constructor | hidden | `ACTIVEFONT::ACTIVEFONT(ACTIVEFONT const&)` |
| `0x10074dd4c` | 4 | constructor | hidden | `ACTIVEFONT::ACTIVEFONT(ACTIVEFONT const&)` |
| `0x10074dd50` | 8 | method | hidden | `ACTIVEFONT::GetRequestedFontID() const` |
| `0x10074dd58` | 4 | method | hidden | `ACTIVEFONT::GetRequestedScaledFont() const` |
| `0x10074dd5c` | 8 | method | hidden | `ACTIVEFONT::GetRealizedFont() const` |
| `0x10074dd64` | 64 | method | hidden | `ACTIVEFONT::GetAnnotationTableOffset()` |
| `0x10074dda4` | 348 | method | hidden | `ACTIVEFONT::ResetFont()` |
| `0x10074df00` | 544 | method | hidden | `egraf::EGraphicsContext::GetStroke()` |
| `0x10074e120` | 8 | method | hidden | `egraf::EGraphicsContext::ResetStroke()` |
| `0x10074e128` | 4 | library | file-local | `std::__1::unordered_map<short, std::__1::shared_ptr<DocumentOptions>, std::__1::hash<short>, std::__1::equal_to<short>, std::__1::allocator<std::__1::pair<short const, std::__1::shared_ptr<DocumentOptions>>>>::~unordered_map()` |
| `0x10074e12c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10074e13c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x10074e14c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10074e154` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x10074e15c` | 108 | constructor | hidden | `fcdlg::FCSetToPatchDialog::FCSetToPatchDialog(EWND)` |
| `0x10074e1c8` | 4 | method | hidden | `fcdlg::FCSetToPatchDialog::DoDataExchange(void*)` |
| `0x10074e1cc` | 96 | method | hidden | `fcdlg::FCSetToPatchDialog::OnWM_COMMAND(int, int, long, long)` |
| `0x10074e22c` | 180 | method | hidden | `fcdlg::FCSetToPatchDialog::OnInitDialog()` |
| `0x10074e2e0` | 112 | method | hidden | `fcdlg::FCSetToPatchDialog::OnOK()` |
| `0x10074e350` | 100 | C++ function | hidden | `MIDISetToFinPatchDialog(EWND, FIN_PATCH&, short)` |
| `0x10074e3b4` | 220 | C++ function | hidden | `MIDISetToFinPatchDialog(EWND, short&, short&, short)` |
| `0x10074e490` | 4 | destructor | hidden | `fcdlg::FCSetToPatchDialog::~FCSetToPatchDialog()` |
| `0x10074e494` | 20 | destructor | hidden | `fcdlg::FCSetToPatchDialog::~FCSetToPatchDialog()` |
| `0x10074e4a8` | 76 | destructor | hidden | `fcdlg::FCSetToPatchDialog::~FCSetToPatchDialog()` |
| `0x10074e4f4` | 100 | constructor | hidden | `fcdlg::PrivateShareDocInfoPage::PrivateShareDocInfoPage()` |
| `0x10074e558` | 4 | constructor | hidden | `fcdlg::PrivateShareDocInfoPage::PrivateShareDocInfoPage()` |
| `0x10074e55c` | 168 | method | hidden | `fcdlg::PrivateShareDocInfoPage::OnWM_COMMAND(int, int, long, long)` |
| `0x10074e604` | 548 | method | hidden | `fcdlg::PrivateShareDocInfoPage::OnContentManagerClicked()` |
| `0x10074e828` | 92 | method | hidden | `fcdlg::PrivateShareDocInfoPage::OnInitDialog()` |
| `0x10074e884` | 4 | method | hidden | `fcdlg::PrivateShareDocInfoPage::DoDataExchange(void*)` |
| `0x10074e888` | 200 | method | hidden | `fcdlg::PrivateShareDocInfoPage::PopulateRecipientsList(std::__1::vector<std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>, std::__1::allocator<std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>>> const&)` |
| `0x10074e950` | 688 | method | hidden | `fcdlg::PrivateShareDocInfoPage::OnSetActive()` |
| `0x10074ec00` | 100 | method | hidden | `fcdlg::PrivateShareDocInfoPage::HandleSharingException(std::exception const&) const` |
| `0x10074ec64` | 48 | destructor | hidden | `fcdlg::PrivateShareDocInfoPage::~PrivateShareDocInfoPage()` |
| `0x10074ec94` | 52 | destructor | hidden | `fcdlg::PrivateShareDocInfoPage::~PrivateShareDocInfoPage()` |
| `0x10074ecc8` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` |
| `0x10074ecfc` | 184 | global variable initializer | file-local | `___cxx_global_var_init.20` |
| `0x10074edb4` | 188 | destructor | hidden | `MIDIPlayList::~MIDIPlayList()` |
| `0x10074ee70` | 4 | destructor | hidden | `MIDIPlayList::~MIDIPlayList()` |
| `0x10074ee74` | 8 | thunk | hidden | `non-virtual thunk to MIDIPlayList::~MIDIPlayList()` |
| `0x10074ee7c` | 20 | destructor | hidden | `MIDIPlayList::~MIDIPlayList()` |
| `0x10074ee90` | 24 | thunk | hidden | `non-virtual thunk to MIDIPlayList::~MIDIPlayList()` |
| `0x10074eea8` | 16 | method | hidden | `MIDIPlayList::MIDIReset()` |
| `0x10074eeb8` | 16 | thunk | hidden | `non-virtual thunk to MIDIPlayList::MIDIReset()` |
| `0x10074eec8` | 328 | method | hidden | `MIDIPlayList::GetTempoAtTime(double)` |
| `0x10074f010` | 288 | method | hidden | `MIDIPlayList::MillisecondsToScorePPQ(double)` |
| `0x10074f130` | 180 | method | hidden | `MIDIPlayList::GetNextPacketIndexAtMillisecond(double)` |
| `0x10074f1e4` | 240 | method | hidden | `MIDIPlayList::ScoreTimeToMilliseconds(double)` |
| `0x10074f2d4` | 232 | method | hidden | `MIDIPlayList::GetNextPacketIndexAtPPQ(double)` |
| `0x10074f3bc` | 108 | method | hidden | `MIDIPlayList::AddMIDIPacketToOutput(PEMIDIEvents*, int, emidi::MIDIPACKET&, double)` |
| `0x10074f428` | 144 | method | hidden | `MIDIPlayList::SendAllNotesOff(PEMIDIEvents*, int, double)` |
| `0x10074f4b8` | 376 | method | hidden | `MIDIPlayList::ResetControllersAtPPQ(PEMIDIEvents*, int, double, double)` |
| `0x10074f630` | 364 | method | hidden | `MIDIPlayList::ResetControllersAtMilliseconds(PEMIDIEvents*, int, double, double)` |
| `0x10074f79c` | 288 | method | hidden | `MIDIPlayList::RenderRegionPPQ(PEMIDIEvents*, int, double, double, double, double)` |
| `0x10074f8bc` | 232 | method | hidden | `MIDIPlayList::RenderRegionMilliseconds(PEMIDIEvents*, int, double, double, double)` |
| `0x10074f9a4` | 32 | method | hidden | `MIDIPlayList::MIDIRender(PEMIDIEvents*, int, PESyncInfo*, double, int, double, int*)` |
| `0x10074f9c4` | 624 | method | hidden | `MIDIPlayList::MIDIRenderPPQ(PEMIDIEvents*, int, PESyncInfo*, double, int, double, int*)` |
| `0x10074fc34` | 624 | method | hidden | `MIDIPlayList::MIDIRenderMilliseconds(PEMIDIEvents*, int, PESyncInfo*, double, int, double, int*)` |
| `0x10074fea4` | 8 | thunk | hidden | `non-virtual thunk to MIDIPlayList::MIDIRender(PEMIDIEvents*, int, PESyncInfo*, double, int, double, int*)` |
| `0x10074feac` | 4 | method | hidden | `MIDIPlayList::MIDIComplete()` |
| `0x10074feb0` | 4 | thunk | hidden | `non-virtual thunk to MIDIPlayList::MIDIComplete()` |
| `0x10074feb4` | 176 | method | hidden | `MIDIPlayList::GetMeasureReferenceAtPPQ(double, short&)` |
| `0x10074ff64` | 8 | thunk | hidden | `non-virtual thunk to MIDIPlayList::GetMeasureReferenceAtPPQ(double, short&)` |
| `0x10074ff6c` | 492 | method | hidden | `MIDIPlayList::GetMeasureAndPassReferenceAtPPQ(double, short&, int&, short&)` |
| `0x100750158` | 8 | thunk | hidden | `non-virtual thunk to MIDIPlayList::GetMeasureAndPassReferenceAtPPQ(double, short&, int&, short&)` |
| `0x100750160` | 200 | method | hidden | `MIDIPlayList::GetMillisecondsAtMeasurePass(int, int, int, double&)` |
| `0x100750228` | 8 | thunk | hidden | `non-virtual thunk to MIDIPlayList::GetMillisecondsAtMeasurePass(int, int, int, double&)` |
| `0x100750230` | 140 | method | hidden | `MIDIPlayList::GetLastRenderedScorePPQ()` |
| `0x1007502bc` | 8 | thunk | hidden | `non-virtual thunk to MIDIPlayList::GetLastRenderedScorePPQ()` |
| `0x1007502c4` | 128 | method | hidden | `MIDIPlayList::GetLastRenderedMilliseconds()` |
| `0x100750344` | 8 | thunk | hidden | `non-virtual thunk to MIDIPlayList::GetLastRenderedMilliseconds()` |
| `0x10075034c` | 60 | method | hidden | `MIDIPlayList::GetPPQFromScoreTimeAtTempo(double, double)` |
| `0x100750388` | 64 | thunk | hidden | `non-virtual thunk to MIDIPlayList::GetPPQFromScoreTimeAtTempo(double, double)` |
| `0x1007503c8` | 28 | method | hidden | `MIDIPlayList::MillisecondsToScoreTime(int)` |
| `0x1007503e4` | 32 | thunk | hidden | `non-virtual thunk to MIDIPlayList::MillisecondsToScoreTime(int)` |
| `0x100750404` | 112 | method | hidden | `MIDIPlayList::LogMIDIPacketReset()` |
| `0x100750474` | 356 | method | hidden | `MIDIPlayList::LogMIDIPacket(emidi::MIDIPACKET&)` |
| `0x1007505d8` | 992 | method | hidden | `MIDIPlayList::LogMIDIPacketComplete()` |
| `0x1007509b8` | 8 | method | hidden | `MIDIPlayList::GetDocID()` |
| `0x1007509c0` | 16 | method | hidden | `MIDIPlayList::SetClockMode(IMIDIEventSource::ECLOCKMODE)` |
| `0x1007509d0` | 8 | thunk | hidden | `non-virtual thunk to MIDIPlayList::GetDocID()` |
| `0x1007509d8` | 16 | thunk | hidden | `non-virtual thunk to MIDIPlayList::SetClockMode(IMIDIEventSource::ECLOCKMODE)` |
| `0x1007509e8` | 76 | library | hidden | `std::__1::__tree<std::__1::__value_type<short, std::__1::map<unsigned char, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>, std::__1::less<unsigned char>, std::__1::allocator<std::__1::pair<unsigned char const, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>>>>>, std::__1::__map_value_compare<short, std::__1::__value_type<short, std::__1::map<unsigned char, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>, std::__1::less<unsigned char>, std::__1::allocator<std::__1::pair<unsigned char const, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>>>>>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, std::__1::map<unsigned char, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>, std::__1::less<unsigned char>, std::__1::allocator<std::__1::pair<unsigned char const, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>>>>>>>::destroy(std::__1::__tree_node<std::__1::__value_type<short, std::__1::map<unsigned char, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>, std::__1::less<unsigned char>, std::__1::allocator<std::__1::pair<unsigned char const, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>>>>>, void*>*)` |
| `0x100750a34` | 120 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<std::__1::pair<int, int>, emidi::MIDIPACKET*>, std::__1::__tree_node<std::__1::__value_type<std::__1::pair<int, int>, emidi::MIDIPACKET*>, void*>*, long> std::__1::__tree<std::__1::__value_type<std::__1::pair<int, int>, emidi::MIDIPACKET*>, std::__1::__map_value_compare<std::__1::pair<int, int>, std::__1::__value_type<std::__1::pair<int, int>, emidi::MIDIPACKET*>, std::__1::less<std::__1::pair<int, int>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::pair<int, int>, emidi::MIDIPACKET*>>>::find<std::__1::pair<int, int>>(std::__1::pair<int, int> const&)` |
| `0x100750aac` | 136 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*>, std::__1::__tree_node<std::__1::__value_type<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*>, std::__1::__map_value_compare<std::__1::pair<int, unsigned long>, std::__1::__value_type<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*>, std::__1::less<std::__1::pair<int, unsigned long>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*>>>::__emplace_unique_key_args<std::__1::pair<int, unsigned long>, std::__1::pair<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*>>(std::__1::pair<int, unsigned long> const&, std::__1::pair<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*>&&)` |
| `0x100750b34` | 128 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<std::__1::pair<int, unsigned long>, MIDIPlayList::TempoInfo>, std::__1::__map_value_compare<std::__1::pair<int, unsigned long>, std::__1::__value_type<std::__1::pair<int, unsigned long>, MIDIPlayList::TempoInfo>, std::__1::less<std::__1::pair<int, unsigned long>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::pair<int, unsigned long>, MIDIPlayList::TempoInfo>>>::__find_equal<std::__1::pair<int, unsigned long>>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::pair<int, unsigned long> const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*>, std::__1::__map_value_compare<std::__1::pair<int, unsigned long>, std::__1::__value_type<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*>, std::__1::less<std::__1::pair<int, unsigned long>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*>>>::__find_equal<std::__1::pair<int, unsigned long>>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::pair<int, unsigned long> const&)` |
| `0x100750bb4` | 132 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::pair<int, int>, emidi::MIDIPACKET*>, std::__1::__tree_node<std::__1::__value_type<std::__1::pair<int, int>, emidi::MIDIPACKET*>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::pair<int, int>, emidi::MIDIPACKET*>, std::__1::__map_value_compare<std::__1::pair<int, int>, std::__1::__value_type<std::__1::pair<int, int>, emidi::MIDIPACKET*>, std::__1::less<std::__1::pair<int, int>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::pair<int, int>, emidi::MIDIPACKET*>>>::__emplace_unique_key_args<std::__1::pair<int, int>, std::__1::pair<std::__1::pair<int, int>, emidi::MIDIPACKET*>>(std::__1::pair<int, int> const&, std::__1::pair<std::__1::pair<int, int>, emidi::MIDIPACKET*>&&)` |
| `0x100750c38` | 124 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<std::__1::pair<int, int>, emidi::MIDIPACKET*>, std::__1::__map_value_compare<std::__1::pair<int, int>, std::__1::__value_type<std::__1::pair<int, int>, emidi::MIDIPACKET*>, std::__1::less<std::__1::pair<int, int>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::pair<int, int>, emidi::MIDIPACKET*>>>::__find_equal<std::__1::pair<int, int>>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::pair<int, int> const&)` |
| `0x100750cb4` | 220 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<short, std::__1::map<unsigned char, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>, std::__1::less<unsigned char>, std::__1::allocator<std::__1::pair<unsigned char const, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>>>>>, std::__1::__tree_node<std::__1::__value_type<short, std::__1::map<unsigned char, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>, std::__1::less<unsigned char>, std::__1::allocator<std::__1::pair<unsigned char const, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>>>>>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<short, std::__1::map<unsigned char, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>, std::__1::less<unsigned char>, std::__1::allocator<std::__1::pair<unsigned char const, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>>>>>, std::__1::__map_value_compare<short, std::__1::__value_type<short, std::__1::map<unsigned char, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>, std::__1::less<unsigned char>, std::__1::allocator<std::__1::pair<unsigned char const, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>>>>>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, std::__1::map<unsigned char, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>, std::__1::less<unsigned char>, std::__1::allocator<std::__1::pair<unsigned char const, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>>>>>>>::__emplace_unique_key_args<short, std::__1::piecewise_construct_t const&, std::__1::tuple<short const&>, std::__1::tuple<>>(short const&, std::__1::piecewise_construct_t const&, std::__1::tuple<short const&>&&, std::__1::tuple<>&&)` |
| `0x100750d90` | 220 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned char, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>>, std::__1::__tree_node<std::__1::__value_type<unsigned char, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<unsigned char, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>>, std::__1::__map_value_compare<unsigned char, std::__1::__value_type<unsigned char, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>>, std::__1::less<unsigned char>, true>, std::__1::allocator<std::__1::__value_type<unsigned char, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>>>>::__emplace_unique_key_args<unsigned char, std::__1::piecewise_construct_t const&, std::__1::tuple<unsigned char&&>, std::__1::tuple<>>(unsigned char const&, std::__1::piecewise_construct_t const&, std::__1::tuple<unsigned char&&>&&, std::__1::tuple<>&&)` |
| `0x100750e6c` | 136 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*>, std::__1::__tree_node<std::__1::__value_type<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*>, std::__1::__map_value_compare<std::__1::pair<int, unsigned long>, std::__1::__value_type<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*>, std::__1::less<std::__1::pair<int, unsigned long>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*>>>::__emplace_unique_key_args<std::__1::pair<int, unsigned long>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::pair<int, unsigned long> const&>, std::__1::tuple<>>(std::__1::pair<int, unsigned long> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::pair<int, unsigned long> const&>&&, std::__1::tuple<>&&)` |
| `0x100750ef4` | 132 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::pair<int, unsigned long>, MIDIPlayList::TempoInfo>, std::__1::__tree_node<std::__1::__value_type<std::__1::pair<int, unsigned long>, MIDIPlayList::TempoInfo>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::pair<int, unsigned long>, MIDIPlayList::TempoInfo>, std::__1::__map_value_compare<std::__1::pair<int, unsigned long>, std::__1::__value_type<std::__1::pair<int, unsigned long>, MIDIPlayList::TempoInfo>, std::__1::less<std::__1::pair<int, unsigned long>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::pair<int, unsigned long>, MIDIPlayList::TempoInfo>>>::__emplace_unique_key_args<std::__1::pair<int, unsigned long>, std::__1::pair<std::__1::pair<int, unsigned long>, MIDIPlayList::TempoInfo>>(std::__1::pair<int, unsigned long> const&, std::__1::pair<std::__1::pair<int, unsigned long>, MIDIPlayList::TempoInfo>&&)` |
| `0x100750f78` | 196 | method | hidden | `ChordAssign::LoadMask(ChordAssign&, short, short, short, short)` |
| `0x10075103c` | 92 | method | hidden | `ChordAssign::GetChordAssignSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` |
| `0x100751098` | 52 | method | hidden | `ChordAssign::SetSuffix(ChordAssign&, ChordAssign&, MarkupElement const&)` |
| `0x1007510cc` | 52 | method | hidden | `ChordAssign::SetFbStyleID(ChordAssign&, ChordAssign&, MarkupElement const&)` |
| `0x100751100` | 64 | method | hidden | `ChordAssign::SetRootScaleNum(ChordAssign&, ChordAssign&, MarkupElement const&)` |
| `0x100751140` | 72 | method | hidden | `ChordAssign::SetRootAlter(ChordAssign&, ChordAssign&, MarkupElement const&)` |
| `0x100751188` | 40 | method | hidden | `ChordAssign::SetRootLowerCase(ChordAssign&, ChordAssign&, MarkupElement const&)` |
| `0x1007511b0` | 60 | method | hidden | `ChordAssign::SetPlaySuffix(ChordAssign&, ChordAssign&, MarkupElement const&)` |
| `0x1007511ec` | 44 | method | hidden | `ChordAssign::SetShowRoot(ChordAssign&, ChordAssign&, MarkupElement const&)` |
| `0x100751218` | 44 | method | hidden | `ChordAssign::SetPlayRoot(ChordAssign&, ChordAssign&, MarkupElement const&)` |
| `0x100751244` | 44 | method | hidden | `ChordAssign::SetShowFretboard(ChordAssign&, ChordAssign&, MarkupElement const&)` |
| `0x100751270` | 44 | method | hidden | `ChordAssign::SetShowSuffix(ChordAssign&, ChordAssign&, MarkupElement const&)` |
| `0x10075129c` | 60 | method | hidden | `ChordAssign::SetPlayFretboard(ChordAssign&, ChordAssign&, MarkupElement const&)` |
| `0x1007512d8` | 64 | method | hidden | `ChordAssign::SetBassScaleNum(ChordAssign&, ChordAssign&, MarkupElement const&)` |
| `0x100751318` | 72 | method | hidden | `ChordAssign::SetBassAlter(ChordAssign&, ChordAssign&, MarkupElement const&)` |
| `0x100751360` | 40 | method | hidden | `ChordAssign::SetBassLowerCase(ChordAssign&, ChordAssign&, MarkupElement const&)` |
| `0x100751388` | 168 | method | hidden | `ChordAssign::SetBassPosition(ChordAssign&, ChordAssign&, MarkupElement const&)` |
| `0x100751430` | 44 | method | hidden | `ChordAssign::SetShowAltBass(ChordAssign&, ChordAssign&, MarkupElement const&)` |
| `0x10075145c` | 44 | method | hidden | `ChordAssign::SetPlayAltBass(ChordAssign&, ChordAssign&, MarkupElement const&)` |
| `0x100751488` | 64 | method | hidden | `ChordAssign::SetCapoValue(ChordAssign&, ChordAssign&, MarkupElement const&)` |
| `0x1007514c8` | 60 | method | hidden | `ChordAssign::SetUseLocalCapo(ChordAssign&, ChordAssign&, MarkupElement const&)` |
| `0x100751504` | 44 | method | hidden | `ChordAssign::SetHidden(ChordAssign&, ChordAssign&, MarkupElement const&)` |
| `0x100751530` | 44 | method | hidden | `ChordAssign::SetNoChord(ChordAssign&, ChordAssign&, MarkupElement const&)` |
| `0x10075155c` | 64 | method | hidden | `ChordAssign::SetFretInci(ChordAssign&, ChordAssign&, MarkupElement const&)` |
| `0x10075159c` | 60 | method | hidden | `ChordAssign::SetUseFretFont(ChordAssign&, ChordAssign&, MarkupElement const&)` |
| `0x1007515d8` | 52 | method | hidden | `ChordAssign::SetHorzOff(ChordAssign&, ChordAssign&, MarkupElement const&)` |
| `0x10075160c` | 52 | method | hidden | `ChordAssign::SetVertOff(ChordAssign&, ChordAssign&, MarkupElement const&)` |
| `0x100751640` | 52 | method | hidden | `ChordAssign::SetFbHorzOff(ChordAssign&, ChordAssign&, MarkupElement const&)` |
| `0x100751674` | 52 | method | hidden | `ChordAssign::SetFbVertOff(ChordAssign&, ChordAssign&, MarkupElement const&)` |
| `0x1007516a8` | 52 | method | hidden | `ChordAssign::SetHorzEdu(ChordAssign&, ChordAssign&, MarkupElement const&)` |
| `0x1007516dc` | 52 | method | hidden | `ChordAssign::SetChPercent(ChordAssign&, ChordAssign&, MarkupElement const&)` |
| `0x100751710` | 52 | method | hidden | `ChordAssign::SetFbPercent(ChordAssign&, ChordAssign&, MarkupElement const&)` |
| `0x100751744` | 2,628 | method | hidden | `ChordAssign::CreateMarkupMap()` |
| `0x100752188` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordAssign&, ChordAssign&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(ChordAssign&, ChordAssign&, MarkupElement const&)>>>::~map()` |
| `0x1007521b0` | 568 | method | hidden | `ChordAssign::CreateChordAssign(MarkupElement const&, void*)` |
| `0x1007523e8` | 156 | method | hidden | `ChordAssign::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` |
| `0x100752484` | 316 | method | hidden | `ChordAssign::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short, short, short) const` |
| `0x1007525c0` | 1,976 | method | hidden | `ChordAssign::AddChordAssignDataToMarkup(MarkupElement&, ChordAssign const*) const` |
| `0x100752d78` | 84 | method | hidden | `ChordAssign::SetChordAssignDataFromMarkupForMetaTool(MarkupElement const&, ChordAssign&)` |
| `0x100752dcc` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x100752e68` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordAssign&, ChordAssign&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordAssign&, ChordAssign&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordAssign&, ChordAssign&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordAssign&, ChordAssign&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordAssign&, ChordAssign&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100752f0c` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordAssign&, ChordAssign&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordAssign&, ChordAssign&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordAssign&, ChordAssign&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordAssign&, ChordAssign&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordAssign&, ChordAssign&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100752f78` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordAssign&, ChordAssign&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordAssign&, ChordAssign&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x100752fc4` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x100753044` | 316 | static initializer | file-local | `__GLOBAL__sub_I_ChordAssignMarkup.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b182c8` | 36 | cold clone | file-local | `ACTIVEFONT::SetFont(EFONTIDX) (.cold.1)`<br>part of `0x10074d7f8` |
| `0x100b182ec` | 36 | cold clone | file-local | `ACTIVEFONT::ResetFont() (.cold.1)`<br>part of `0x10074dda4` |
| `0x100b18310` | 36 | cold clone | file-local | `egraf::EGraphicsContext::GetStroke() (.cold.1)`<br>part of `0x10074df00` |
| `0x100b18334` | 36 | cold clone | file-local | `egraf::EGraphicsContext::GetStroke() (.cold.2)`<br>part of `0x10074df00` |
