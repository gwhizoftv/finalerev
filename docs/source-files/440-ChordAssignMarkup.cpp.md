# ChordAssignMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 440 of 635 · previous: [StaffSystemSpecMarkup.cpp](439-StaffSystemSpecMarkup.cpp.md) · next: [PrintRecordMarkup.cpp](441-PrintRecordMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10074d68c` |
| End (exclusive) | `0x100753180` |
| Bytes | 23,284 |
| Functions | 151 (152 names) |
| Static initializer | `__GLOBAL__sub_I_ChordAssignMarkup.cpp` at `0x100753044`, 316 bytes |
| Types | static initializer 1, global variable initializer 1, constructor 7, destructor 9, method 92, operator 1, C++ function 4, C function 4, thunk 14, library 18 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 155 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 139, file-local 12 |
| Main owners | `MIDIPlayList` 45, `ChordAssign` 38, `ACTIVEFONT` 16, `fcdlg::PrivateShareDocInfoPage` 11, (unqualified) 10 |
| Cold parts at the end of the code | 4 (144 bytes) |
| Signatures | parameter types for 143, return types for 41; see [record layouts](record-layouts.md) |
| Data placed here | 25 objects: file-local static 1, qualified variable 2, static member 1, typeinfo 7, typeinfo name 7, vtable 7 |
| Data bytes | 2,334 exact, plus at most 49 more |
| Exception tables | 22 (1,300 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10074d68c` | 44 | C++ function | hidden | `setfont(ENIGMAFONT const&)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074d6b8` | 276 | method | hidden | `ACTIVEFONT::SetFont(ENIGMAFONT const&)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074d7cc` | 44 | C++ function | hidden | `setfont(EFONTIDX)` | — | 1. `EFONTIDX` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074d7f8` | 148 | method | hidden | `ACTIVEFONT::SetFont(EFONTIDX)` | — | 1. `EFONTIDX` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074d88c` | 112 | method | hidden | `ACTIVEFONT::RealizeFont(egraf::EGraphicsContext&)` | — | 1. `egraf::EGraphicsContext&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074d8fc` | 104 | method | hidden | `ACTIVEFONT::ClearFont()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074d964` | 4 | constructor | hidden | `ACTIVEFONT::ACTIVEFONT()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074d968` | 172 | operator | hidden | `ACTIVEFONT::operator=(ACTIVEFONT const&)` | — | 1. `ACTIVEFONT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074da14` | 48 | destructor | hidden | `ACTIVEFONT::~ACTIVEFONT()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074da44` | 272 | method | hidden | `ACTIVEFONT::SetFont(FinUString const&, short, unsigned short)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `short`<br>3. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074db54` | 52 | method | hidden | `SAVEFONT::SaveFont()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074db88` | 68 | method | hidden | `SAVEFONT::RestoreFont(ACTIVEFONT&) const` | — | 1. `ACTIVEFONT&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074dbcc` | 44 | method | hidden | `SAVEFONT::RestoreFont() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074dbf8` | 128 | constructor | hidden | `ACTIVEFONT::ACTIVEFONT()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074dc78` | 212 | constructor | hidden | `ACTIVEFONT::ACTIVEFONT(ACTIVEFONT const&)` | none (constructor) | 1. `ACTIVEFONT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074dd4c` | 4 | constructor | hidden | `ACTIVEFONT::ACTIVEFONT(ACTIVEFONT const&)` | none (constructor) | 1. `ACTIVEFONT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074dd50` | 8 | method | hidden | `ACTIVEFONT::GetRequestedFontID() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074dd58` | 4 | method | hidden | `ACTIVEFONT::GetRequestedScaledFont() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074dd5c` | 8 | method | hidden | `ACTIVEFONT::GetRealizedFont() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074dd64` | 64 | method | hidden | `ACTIVEFONT::GetAnnotationTableOffset()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074dda4` | 348 | method | hidden | `ACTIVEFONT::ResetFont()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074df00` | 544 | method | hidden | `egraf::EGraphicsContext::GetStroke()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074e120` | 8 | method | hidden | `egraf::EGraphicsContext::ResetStroke()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074e128` | 4 | library | file-local | `std::__1::unordered_map<short, std::__1::shared_ptr<DocumentOptions>, std::__1::hash<short>, std::__1::equal_to<short>, std::__1::allocator<std::__1::pair<short const, std::__1::shared_ptr<DocumentOptions>>>>::~unordered_map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10074e12c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074e13c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074e14c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074e154` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074e15c` | 108 | constructor | hidden | `fcdlg::FCSetToPatchDialog::FCSetToPatchDialog(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074e1c8` | 4 | method | hidden | `fcdlg::FCSetToPatchDialog::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074e1cc` | 96 | method | hidden | `fcdlg::FCSetToPatchDialog::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074e22c` | 180 | method | hidden | `fcdlg::FCSetToPatchDialog::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074e2e0` | 112 | method | hidden | `fcdlg::FCSetToPatchDialog::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074e350` | 100 | C++ function | hidden | `MIDISetToFinPatchDialog(EWND, FIN_PATCH&, short)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `FIN_PATCH&` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH))<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074e3b4` | 220 | C++ function | hidden | `MIDISetToFinPatchDialog(EWND, short&, short&, short)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short&`<br>3. `short&`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074e490` | 4 | destructor | hidden | `fcdlg::FCSetToPatchDialog::~FCSetToPatchDialog()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074e494` | 20 | destructor | hidden | `fcdlg::FCSetToPatchDialog::~FCSetToPatchDialog()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074e4a8` | 76 | destructor | hidden | `fcdlg::FCSetToPatchDialog::~FCSetToPatchDialog()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074e4f4` | 100 | constructor | hidden | `fcdlg::PrivateShareDocInfoPage::PrivateShareDocInfoPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074e558` | 4 | constructor | hidden | `fcdlg::PrivateShareDocInfoPage::PrivateShareDocInfoPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074e55c` | 168 | method | hidden | `fcdlg::PrivateShareDocInfoPage::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074e604` | 548 | method | hidden | `fcdlg::PrivateShareDocInfoPage::OnContentManagerClicked()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074e828` | 92 | method | hidden | `fcdlg::PrivateShareDocInfoPage::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074e884` | 4 | method | hidden | `fcdlg::PrivateShareDocInfoPage::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074e888` | 200 | method | hidden | `fcdlg::PrivateShareDocInfoPage::PopulateRecipientsList(std::__1::vector<std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>, std::__1::allocator<std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>>> const&)` | — | 1. `std::__1::vector<std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>, std::__1::allocator<std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074e950` | 688 | method | hidden | `fcdlg::PrivateShareDocInfoPage::OnSetActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074ec00` | 100 | method | hidden | `fcdlg::PrivateShareDocInfoPage::HandleSharingException(std::exception const&) const` | — | 1. `std::exception const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074ec64` | 48 | destructor | hidden | `fcdlg::PrivateShareDocInfoPage::~PrivateShareDocInfoPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074ec94` | 52 | destructor | hidden | `fcdlg::PrivateShareDocInfoPage::~PrivateShareDocInfoPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074ecc8` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10074ecfc` | 184 | global variable initializer | file-local | `___cxx_global_var_init.20` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074edb4` | 188 | destructor | hidden | `MIDIPlayList::~MIDIPlayList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074ee70` | 4 | destructor | hidden | `MIDIPlayList::~MIDIPlayList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074ee74` | 8 | thunk | hidden | `non-virtual thunk to MIDIPlayList::~MIDIPlayList()` | `non-virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074ee7c` | 20 | destructor | hidden | `MIDIPlayList::~MIDIPlayList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074ee90` | 24 | thunk | hidden | `non-virtual thunk to MIDIPlayList::~MIDIPlayList()` | `non-virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074eea8` | 16 | method | hidden | `MIDIPlayList::MIDIReset()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074eeb8` | 16 | thunk | hidden | `non-virtual thunk to MIDIPlayList::MIDIReset()` | `non-virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074eec8` | 328 | method | hidden | `MIDIPlayList::GetTempoAtTime(double)` | — | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074f010` | 288 | method | hidden | `MIDIPlayList::MillisecondsToScorePPQ(double)` | — | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074f130` | 180 | method | hidden | `MIDIPlayList::GetNextPacketIndexAtMillisecond(double)` | — | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074f1e4` | 240 | method | hidden | `MIDIPlayList::ScoreTimeToMilliseconds(double)` | — | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074f2d4` | 232 | method | hidden | `MIDIPlayList::GetNextPacketIndexAtPPQ(double)` | — | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074f3bc` | 108 | method | hidden | `MIDIPlayList::AddMIDIPacketToOutput(PEMIDIEvents*, int, emidi::MIDIPACKET&, double)` | — | 1. `PEMIDIEvents*`<br>2. `int`<br>3. `emidi::MIDIPACKET&`<br>4. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074f428` | 144 | method | hidden | `MIDIPlayList::SendAllNotesOff(PEMIDIEvents*, int, double)` | — | 1. `PEMIDIEvents*`<br>2. `int`<br>3. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074f4b8` | 376 | method | hidden | `MIDIPlayList::ResetControllersAtPPQ(PEMIDIEvents*, int, double, double)` | — | 1. `PEMIDIEvents*`<br>2. `int`<br>3. `double`<br>4. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074f630` | 364 | method | hidden | `MIDIPlayList::ResetControllersAtMilliseconds(PEMIDIEvents*, int, double, double)` | — | 1. `PEMIDIEvents*`<br>2. `int`<br>3. `double`<br>4. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074f79c` | 288 | method | hidden | `MIDIPlayList::RenderRegionPPQ(PEMIDIEvents*, int, double, double, double, double)` | — | 1. `PEMIDIEvents*`<br>2. `int`<br>3. `double`<br>4. `double`<br>5. `double`<br>6. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074f8bc` | 232 | method | hidden | `MIDIPlayList::RenderRegionMilliseconds(PEMIDIEvents*, int, double, double, double)` | — | 1. `PEMIDIEvents*`<br>2. `int`<br>3. `double`<br>4. `double`<br>5. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074f9a4` | 32 | method | hidden | `MIDIPlayList::MIDIRender(PEMIDIEvents*, int, PESyncInfo*, double, int, double, int*)` | — | 1. `PEMIDIEvents*`<br>2. `int`<br>3. `PESyncInfo*`<br>4. `double`<br>5. `int`<br>6. `double`<br>7. `int*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074f9c4` | 624 | method | hidden | `MIDIPlayList::MIDIRenderPPQ(PEMIDIEvents*, int, PESyncInfo*, double, int, double, int*)` | — | 1. `PEMIDIEvents*`<br>2. `int`<br>3. `PESyncInfo*`<br>4. `double`<br>5. `int`<br>6. `double`<br>7. `int*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074fc34` | 624 | method | hidden | `MIDIPlayList::MIDIRenderMilliseconds(PEMIDIEvents*, int, PESyncInfo*, double, int, double, int*)` | — | 1. `PEMIDIEvents*`<br>2. `int`<br>3. `PESyncInfo*`<br>4. `double`<br>5. `int`<br>6. `double`<br>7. `int*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074fea4` | 8 | thunk | hidden | `non-virtual thunk to MIDIPlayList::MIDIRender(PEMIDIEvents*, int, PESyncInfo*, double, int, double, int*)` | `non-virtual thunk to` | 1. `PEMIDIEvents*`<br>2. `int`<br>3. `PESyncInfo*`<br>4. `double`<br>5. `int`<br>6. `double`<br>7. `int*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074feac` | 4 | method | hidden | `MIDIPlayList::MIDIComplete()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074feb0` | 4 | thunk | hidden | `non-virtual thunk to MIDIPlayList::MIDIComplete()` | `non-virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074feb4` | 176 | method | hidden | `MIDIPlayList::GetMeasureReferenceAtPPQ(double, short&)` | — | 1. `double`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074ff64` | 8 | thunk | hidden | `non-virtual thunk to MIDIPlayList::GetMeasureReferenceAtPPQ(double, short&)` | `non-virtual thunk to` | 1. `double`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074ff6c` | 492 | method | hidden | `MIDIPlayList::GetMeasureAndPassReferenceAtPPQ(double, short&, int&, short&)` | — | 1. `double`<br>2. `short&`<br>3. `int&`<br>4. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100750158` | 8 | thunk | hidden | `non-virtual thunk to MIDIPlayList::GetMeasureAndPassReferenceAtPPQ(double, short&, int&, short&)` | `non-virtual thunk to` | 1. `double`<br>2. `short&`<br>3. `int&`<br>4. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100750160` | 200 | method | hidden | `MIDIPlayList::GetMillisecondsAtMeasurePass(int, int, int, double&)` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `double&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100750228` | 8 | thunk | hidden | `non-virtual thunk to MIDIPlayList::GetMillisecondsAtMeasurePass(int, int, int, double&)` | `non-virtual thunk to` | 1. `int`<br>2. `int`<br>3. `int`<br>4. `double&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100750230` | 140 | method | hidden | `MIDIPlayList::GetLastRenderedScorePPQ()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x1007502bc` | 8 | thunk | hidden | `non-virtual thunk to MIDIPlayList::GetLastRenderedScorePPQ()` | `non-virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x1007502c4` | 128 | method | hidden | `MIDIPlayList::GetLastRenderedMilliseconds()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100750344` | 8 | thunk | hidden | `non-virtual thunk to MIDIPlayList::GetLastRenderedMilliseconds()` | `non-virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10075034c` | 60 | method | hidden | `MIDIPlayList::GetPPQFromScoreTimeAtTempo(double, double)` | — | 1. `double`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100750388` | 64 | thunk | hidden | `non-virtual thunk to MIDIPlayList::GetPPQFromScoreTimeAtTempo(double, double)` | `non-virtual thunk to` | 1. `double`<br>2. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x1007503c8` | 28 | method | hidden | `MIDIPlayList::MillisecondsToScoreTime(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x1007503e4` | 32 | thunk | hidden | `non-virtual thunk to MIDIPlayList::MillisecondsToScoreTime(int)` | `non-virtual thunk to` | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100750404` | 112 | method | hidden | `MIDIPlayList::LogMIDIPacketReset()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100750474` | 356 | method | hidden | `MIDIPlayList::LogMIDIPacket(emidi::MIDIPACKET&)` | — | 1. `emidi::MIDIPACKET&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x1007505d8` | 992 | method | hidden | `MIDIPlayList::LogMIDIPacketComplete()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x1007509b8` | 8 | method | hidden | `MIDIPlayList::GetDocID()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x1007509c0` | 16 | method | hidden | `MIDIPlayList::SetClockMode(IMIDIEventSource::ECLOCKMODE)` | — | 1. `IMIDIEventSource::ECLOCKMODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x1007509d0` | 8 | thunk | hidden | `non-virtual thunk to MIDIPlayList::GetDocID()` | `non-virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x1007509d8` | 16 | thunk | hidden | `non-virtual thunk to MIDIPlayList::SetClockMode(IMIDIEventSource::ECLOCKMODE)` | `non-virtual thunk to` | 1. `IMIDIEventSource::ECLOCKMODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x1007509e8` | 76 | library | hidden | `std::__1::__tree<std::__1::__value_type<short, std::__1::map<unsigned char, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>, std::__1::less<unsigned char>, std::__1::allocator<std::__1::pair<unsigned char const, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>>>>>, std::__1::__map_value_compare<short, std::__1::__value_type<short, std::__1::map<unsigned char, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>, std::__1::less<unsigned char>, std::__1::allocator<std::__1::pair<unsigned char const, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>>>>>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, std::__1::map<unsigned char, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>, std::__1::less<unsigned char>, std::__1::allocator<std::__1::pair<unsigned char const, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>>>>>>>::destroy(std::__1::__tree_node<std::__1::__value_type<short, std::__1::map<unsigned char, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>, std::__1::less<unsigned char>, std::__1::allocator<std::__1::pair<unsigned char const, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>>>>>, void*>*)` | — | 1. `std::__1::__tree_node<std::__1::__value_type<short, std::__1::map<unsigned char, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>, std::__1::less<unsigned char>, std::__1::allocator<std::__1::pair<unsigned char const, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>>>>>, void*>*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100750a34` | 120 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<std::__1::pair<int, int>, emidi::MIDIPACKET*>, std::__1::__tree_node<std::__1::__value_type<std::__1::pair<int, int>, emidi::MIDIPACKET*>, void*>*, long> std::__1::__tree<std::__1::__value_type<std::__1::pair<int, int>, emidi::MIDIPACKET*>, std::__1::__map_value_compare<std::__1::pair<int, int>, std::__1::__value_type<std::__1::pair<int, int>, emidi::MIDIPACKET*>, std::__1::less<std::__1::pair<int, int>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::pair<int, int>, emidi::MIDIPACKET*>>>::find<std::__1::pair<int, int>>(std::__1::pair<int, int> const&)` | `std::__1::__tree_iterator<std::__1::__value_type<std::__1::pair<int, int>, emidi::MIDIPACKET*>, std::__1::__tree_node<std::__1::__value_type<std::__1::pair<int, int>, emidi::MIDIPACKET*>, void*>*, long>` | 1. `std::__1::pair<int, int> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100750aac` | 136 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*>, std::__1::__tree_node<std::__1::__value_type<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*>, std::__1::__map_value_compare<std::__1::pair<int, unsigned long>, std::__1::__value_type<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*>, std::__1::less<std::__1::pair<int, unsigned long>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*>>>::__emplace_unique_key_args<std::__1::pair<int, unsigned long>, std::__1::pair<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*>>(std::__1::pair<int, unsigned long> const&, std::__1::pair<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*>, std::__1::__tree_node<std::__1::__value_type<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*>, void*>*, long>, bool>` | 1. `std::__1::pair<int, unsigned long> const&`<br>2. `std::__1::pair<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100750b34` | 128 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<std::__1::pair<int, unsigned long>, MIDIPlayList::TempoInfo>, std::__1::__map_value_compare<std::__1::pair<int, unsigned long>, std::__1::__value_type<std::__1::pair<int, unsigned long>, MIDIPlayList::TempoInfo>, std::__1::less<std::__1::pair<int, unsigned long>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::pair<int, unsigned long>, MIDIPlayList::TempoInfo>>>::__find_equal<std::__1::pair<int, unsigned long>>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::pair<int, unsigned long> const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*>, std::__1::__map_value_compare<std::__1::pair<int, unsigned long>, std::__1::__value_type<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*>, std::__1::less<std::__1::pair<int, unsigned long>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*>>>::__find_equal<std::__1::pair<int, unsigned long>>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::pair<int, unsigned long> const&)` | `std::__1::__tree_node_base<void*>*&` | 1. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&`<br>2. `std::__1::pair<int, unsigned long> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100750bb4` | 132 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::pair<int, int>, emidi::MIDIPACKET*>, std::__1::__tree_node<std::__1::__value_type<std::__1::pair<int, int>, emidi::MIDIPACKET*>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::pair<int, int>, emidi::MIDIPACKET*>, std::__1::__map_value_compare<std::__1::pair<int, int>, std::__1::__value_type<std::__1::pair<int, int>, emidi::MIDIPACKET*>, std::__1::less<std::__1::pair<int, int>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::pair<int, int>, emidi::MIDIPACKET*>>>::__emplace_unique_key_args<std::__1::pair<int, int>, std::__1::pair<std::__1::pair<int, int>, emidi::MIDIPACKET*>>(std::__1::pair<int, int> const&, std::__1::pair<std::__1::pair<int, int>, emidi::MIDIPACKET*>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::pair<int, int>, emidi::MIDIPACKET*>, std::__1::__tree_node<std::__1::__value_type<std::__1::pair<int, int>, emidi::MIDIPACKET*>, void*>*, long>, bool>` | 1. `std::__1::pair<int, int> const&`<br>2. `std::__1::pair<std::__1::pair<int, int>, emidi::MIDIPACKET*>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100750c38` | 124 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<std::__1::pair<int, int>, emidi::MIDIPACKET*>, std::__1::__map_value_compare<std::__1::pair<int, int>, std::__1::__value_type<std::__1::pair<int, int>, emidi::MIDIPACKET*>, std::__1::less<std::__1::pair<int, int>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::pair<int, int>, emidi::MIDIPACKET*>>>::__find_equal<std::__1::pair<int, int>>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::pair<int, int> const&)` | `std::__1::__tree_node_base<void*>*&` | 1. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&`<br>2. `std::__1::pair<int, int> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100750cb4` | 220 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<short, std::__1::map<unsigned char, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>, std::__1::less<unsigned char>, std::__1::allocator<std::__1::pair<unsigned char const, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>>>>>, std::__1::__tree_node<std::__1::__value_type<short, std::__1::map<unsigned char, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>, std::__1::less<unsigned char>, std::__1::allocator<std::__1::pair<unsigned char const, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>>>>>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<short, std::__1::map<unsigned char, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>, std::__1::less<unsigned char>, std::__1::allocator<std::__1::pair<unsigned char const, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>>>>>, std::__1::__map_value_compare<short, std::__1::__value_type<short, std::__1::map<unsigned char, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>, std::__1::less<unsigned char>, std::__1::allocator<std::__1::pair<unsigned char const, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>>>>>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, std::__1::map<unsigned char, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>, std::__1::less<unsigned char>, std::__1::allocator<std::__1::pair<unsigned char const, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>>>>>>>::__emplace_unique_key_args<short, std::__1::piecewise_construct_t const&, std::__1::tuple<short const&>, std::__1::tuple<>>(short const&, std::__1::piecewise_construct_t const&, std::__1::tuple<short const&>&&, std::__1::tuple<>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<short, std::__1::map<unsigned char, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>, std::__1::less<unsigned char>, std::__1::allocator<std::__1::pair<unsigned char const, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>>>>>, std::__1::__tree_node<std::__1::__value_type<short, std::__1::map<unsigned char, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>, std::__1::less<unsigned char>, std::__1::allocator<std::__1::pair<unsigned char const, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>>>>>, void*>*, long>, bool>` | 1. `short const&`<br>2. `std::__1::piecewise_construct_t const&`<br>3. `std::__1::tuple<short const&>&&`<br>4. `std::__1::tuple<>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100750d90` | 220 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned char, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>>, std::__1::__tree_node<std::__1::__value_type<unsigned char, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<unsigned char, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>>, std::__1::__map_value_compare<unsigned char, std::__1::__value_type<unsigned char, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>>, std::__1::less<unsigned char>, true>, std::__1::allocator<std::__1::__value_type<unsigned char, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>>>>::__emplace_unique_key_args<unsigned char, std::__1::piecewise_construct_t const&, std::__1::tuple<unsigned char&&>, std::__1::tuple<>>(unsigned char const&, std::__1::piecewise_construct_t const&, std::__1::tuple<unsigned char&&>&&, std::__1::tuple<>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned char, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>>, std::__1::__tree_node<std::__1::__value_type<unsigned char, std::__1::map<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*, std::__1::less<std::__1::pair<int, unsigned long>>, std::__1::allocator<std::__1::pair<std::__1::pair<int, unsigned long> const, emidi::MIDIPACKET*>>>>, void*>*, long>, bool>` | 1. `unsigned char const&`<br>2. `std::__1::piecewise_construct_t const&`<br>3. `std::__1::tuple<unsigned char&&>&&`<br>4. `std::__1::tuple<>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100750e6c` | 136 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*>, std::__1::__tree_node<std::__1::__value_type<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*>, std::__1::__map_value_compare<std::__1::pair<int, unsigned long>, std::__1::__value_type<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*>, std::__1::less<std::__1::pair<int, unsigned long>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*>>>::__emplace_unique_key_args<std::__1::pair<int, unsigned long>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::pair<int, unsigned long> const&>, std::__1::tuple<>>(std::__1::pair<int, unsigned long> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::pair<int, unsigned long> const&>&&, std::__1::tuple<>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*>, std::__1::__tree_node<std::__1::__value_type<std::__1::pair<int, unsigned long>, emidi::MIDIPACKET*>, void*>*, long>, bool>` | 1. `std::__1::pair<int, unsigned long> const&`<br>2. `std::__1::piecewise_construct_t const&`<br>3. `std::__1::tuple<std::__1::pair<int, unsigned long> const&>&&`<br>4. `std::__1::tuple<>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100750ef4` | 132 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::pair<int, unsigned long>, MIDIPlayList::TempoInfo>, std::__1::__tree_node<std::__1::__value_type<std::__1::pair<int, unsigned long>, MIDIPlayList::TempoInfo>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::pair<int, unsigned long>, MIDIPlayList::TempoInfo>, std::__1::__map_value_compare<std::__1::pair<int, unsigned long>, std::__1::__value_type<std::__1::pair<int, unsigned long>, MIDIPlayList::TempoInfo>, std::__1::less<std::__1::pair<int, unsigned long>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::pair<int, unsigned long>, MIDIPlayList::TempoInfo>>>::__emplace_unique_key_args<std::__1::pair<int, unsigned long>, std::__1::pair<std::__1::pair<int, unsigned long>, MIDIPlayList::TempoInfo>>(std::__1::pair<int, unsigned long> const&, std::__1::pair<std::__1::pair<int, unsigned long>, MIDIPlayList::TempoInfo>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::pair<int, unsigned long>, MIDIPlayList::TempoInfo>, std::__1::__tree_node<std::__1::__value_type<std::__1::pair<int, unsigned long>, MIDIPlayList::TempoInfo>, void*>*, long>, bool>` | 1. `std::__1::pair<int, unsigned long> const&`<br>2. `std::__1::pair<std::__1::pair<int, unsigned long>, MIDIPlayList::TempoInfo>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100750f78` | 196 | method | hidden | `ChordAssign::LoadMask(ChordAssign&, short, short, short, short)` | — | 1. `ChordAssign&`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10075103c` | 92 | method | hidden | `ChordAssign::GetChordAssignSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100751098` | 52 | method | hidden | `ChordAssign::SetSuffix(ChordAssign&, ChordAssign&, MarkupElement const&)` | — | 1. `ChordAssign&`<br>2. `ChordAssign&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x1007510cc` | 52 | method | hidden | `ChordAssign::SetFbStyleID(ChordAssign&, ChordAssign&, MarkupElement const&)` | — | 1. `ChordAssign&`<br>2. `ChordAssign&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100751100` | 64 | method | hidden | `ChordAssign::SetRootScaleNum(ChordAssign&, ChordAssign&, MarkupElement const&)` | — | 1. `ChordAssign&`<br>2. `ChordAssign&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100751140` | 72 | method | hidden | `ChordAssign::SetRootAlter(ChordAssign&, ChordAssign&, MarkupElement const&)` | — | 1. `ChordAssign&`<br>2. `ChordAssign&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100751188` | 40 | method | hidden | `ChordAssign::SetRootLowerCase(ChordAssign&, ChordAssign&, MarkupElement const&)` | — | 1. `ChordAssign&`<br>2. `ChordAssign&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x1007511b0` | 60 | method | hidden | `ChordAssign::SetPlaySuffix(ChordAssign&, ChordAssign&, MarkupElement const&)` | — | 1. `ChordAssign&`<br>2. `ChordAssign&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x1007511ec` | 44 | method | hidden | `ChordAssign::SetShowRoot(ChordAssign&, ChordAssign&, MarkupElement const&)` | — | 1. `ChordAssign&`<br>2. `ChordAssign&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100751218` | 44 | method | hidden | `ChordAssign::SetPlayRoot(ChordAssign&, ChordAssign&, MarkupElement const&)` | — | 1. `ChordAssign&`<br>2. `ChordAssign&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100751244` | 44 | method | hidden | `ChordAssign::SetShowFretboard(ChordAssign&, ChordAssign&, MarkupElement const&)` | — | 1. `ChordAssign&`<br>2. `ChordAssign&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100751270` | 44 | method | hidden | `ChordAssign::SetShowSuffix(ChordAssign&, ChordAssign&, MarkupElement const&)` | — | 1. `ChordAssign&`<br>2. `ChordAssign&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10075129c` | 60 | method | hidden | `ChordAssign::SetPlayFretboard(ChordAssign&, ChordAssign&, MarkupElement const&)` | — | 1. `ChordAssign&`<br>2. `ChordAssign&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x1007512d8` | 64 | method | hidden | `ChordAssign::SetBassScaleNum(ChordAssign&, ChordAssign&, MarkupElement const&)` | — | 1. `ChordAssign&`<br>2. `ChordAssign&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100751318` | 72 | method | hidden | `ChordAssign::SetBassAlter(ChordAssign&, ChordAssign&, MarkupElement const&)` | — | 1. `ChordAssign&`<br>2. `ChordAssign&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100751360` | 40 | method | hidden | `ChordAssign::SetBassLowerCase(ChordAssign&, ChordAssign&, MarkupElement const&)` | — | 1. `ChordAssign&`<br>2. `ChordAssign&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100751388` | 168 | method | hidden | `ChordAssign::SetBassPosition(ChordAssign&, ChordAssign&, MarkupElement const&)` | — | 1. `ChordAssign&`<br>2. `ChordAssign&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100751430` | 44 | method | hidden | `ChordAssign::SetShowAltBass(ChordAssign&, ChordAssign&, MarkupElement const&)` | — | 1. `ChordAssign&`<br>2. `ChordAssign&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10075145c` | 44 | method | hidden | `ChordAssign::SetPlayAltBass(ChordAssign&, ChordAssign&, MarkupElement const&)` | — | 1. `ChordAssign&`<br>2. `ChordAssign&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100751488` | 64 | method | hidden | `ChordAssign::SetCapoValue(ChordAssign&, ChordAssign&, MarkupElement const&)` | — | 1. `ChordAssign&`<br>2. `ChordAssign&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x1007514c8` | 60 | method | hidden | `ChordAssign::SetUseLocalCapo(ChordAssign&, ChordAssign&, MarkupElement const&)` | — | 1. `ChordAssign&`<br>2. `ChordAssign&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100751504` | 44 | method | hidden | `ChordAssign::SetHidden(ChordAssign&, ChordAssign&, MarkupElement const&)` | — | 1. `ChordAssign&`<br>2. `ChordAssign&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100751530` | 44 | method | hidden | `ChordAssign::SetNoChord(ChordAssign&, ChordAssign&, MarkupElement const&)` | — | 1. `ChordAssign&`<br>2. `ChordAssign&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10075155c` | 64 | method | hidden | `ChordAssign::SetFretInci(ChordAssign&, ChordAssign&, MarkupElement const&)` | — | 1. `ChordAssign&`<br>2. `ChordAssign&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10075159c` | 60 | method | hidden | `ChordAssign::SetUseFretFont(ChordAssign&, ChordAssign&, MarkupElement const&)` | — | 1. `ChordAssign&`<br>2. `ChordAssign&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x1007515d8` | 52 | method | hidden | `ChordAssign::SetHorzOff(ChordAssign&, ChordAssign&, MarkupElement const&)` | — | 1. `ChordAssign&`<br>2. `ChordAssign&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10075160c` | 52 | method | hidden | `ChordAssign::SetVertOff(ChordAssign&, ChordAssign&, MarkupElement const&)` | — | 1. `ChordAssign&`<br>2. `ChordAssign&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100751640` | 52 | method | hidden | `ChordAssign::SetFbHorzOff(ChordAssign&, ChordAssign&, MarkupElement const&)` | — | 1. `ChordAssign&`<br>2. `ChordAssign&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100751674` | 52 | method | hidden | `ChordAssign::SetFbVertOff(ChordAssign&, ChordAssign&, MarkupElement const&)` | — | 1. `ChordAssign&`<br>2. `ChordAssign&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x1007516a8` | 52 | method | hidden | `ChordAssign::SetHorzEdu(ChordAssign&, ChordAssign&, MarkupElement const&)` | — | 1. `ChordAssign&`<br>2. `ChordAssign&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x1007516dc` | 52 | method | hidden | `ChordAssign::SetChPercent(ChordAssign&, ChordAssign&, MarkupElement const&)` | — | 1. `ChordAssign&`<br>2. `ChordAssign&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100751710` | 52 | method | hidden | `ChordAssign::SetFbPercent(ChordAssign&, ChordAssign&, MarkupElement const&)` | — | 1. `ChordAssign&`<br>2. `ChordAssign&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100751744` | 2,628 | method | hidden | `ChordAssign::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100752188` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordAssign&, ChordAssign&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(ChordAssign&, ChordAssign&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007521b0` | 568 | method | hidden | `ChordAssign::CreateChordAssign(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x1007523e8` | 156 | method | hidden | `ChordAssign::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eDetailKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100752484` | 316 | method | hidden | `ChordAssign::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short, short, short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x1007525c0` | 1,976 | method | hidden | `ChordAssign::AddChordAssignDataToMarkup(MarkupElement&, ChordAssign const*) const` | — | 1. `MarkupElement&`<br>2. `ChordAssign const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100752d78` | 84 | method | hidden | `ChordAssign::SetChordAssignDataFromMarkupForMetaTool(MarkupElement const&, ChordAssign&)` | — | 1. `MarkupElement const&`<br>2. `ChordAssign&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100752dcc` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100752e68` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordAssign&, ChordAssign&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordAssign&, ChordAssign&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordAssign&, ChordAssign&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordAssign&, ChordAssign&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordAssign&, ChordAssign&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100752f0c` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordAssign&, ChordAssign&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordAssign&, ChordAssign&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordAssign&, ChordAssign&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordAssign&, ChordAssign&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordAssign&, ChordAssign&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100752f78` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordAssign&, ChordAssign&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordAssign&, ChordAssign&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100752fc4` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100753044` | 316 | static initializer | file-local | `__GLOBAL__sub_I_ChordAssignMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:440` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b182c8` | 36 | cold clone | file-local | `ACTIVEFONT::SetFont(EFONTIDX) (.cold.1)`<br>part of `0x10074d7f8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10074d7f8; range-inference:440` |
| `0x100b182ec` | 36 | cold clone | file-local | `ACTIVEFONT::ResetFont() (.cold.1)`<br>part of `0x10074dda4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10074dda4; range-inference:440` |
| `0x100b18310` | 36 | cold clone | file-local | `egraf::EGraphicsContext::GetStroke() (.cold.1)`<br>part of `0x10074df00` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10074df00; range-inference:440` |
| `0x100b18334` | 36 | cold clone | file-local | `egraf::EGraphicsContext::GetStroke() (.cold.2)`<br>part of `0x10074df00` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10074df00; range-inference:440` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286f75f` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCSetToPatchDialog` | most functions of `fcdlg::FCSetToPatchDialog` are here |  | `N5fcdlg18FCSetToPatchDialogE` |
| `0x10286f77c` | 34 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::PrivateShareDocInfoPage` | most functions of `fcdlg::PrivateShareDocInfoPage` are here |  | `N5fcdlg23PrivateShareDocInfoPageE` |
| `0x10286f79e` | 17 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for RecipientsList` | lies between data placed in this file (other evidence, “most functions of `RecipientsList` are here”, pointed to range 82) |  | `14RecipientsList` |
| `0x10286f7d0` | 15 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MIDIPlayList` | most functions of `MIDIPlayList` are here |  | `12MIDIPlayList` |
| `0x10286f7df` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for IMIDIPacketSink` | lies between data placed in this file (other evidence, “most functions of `IMIDIPacketSink` are here”, pointed to range 635) |  | `15IMIDIPacketSink` |
| `0x10286f7f1` | 19 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for IMIDIEventSource` | lies between data placed in this file (other evidence, “most functions of `IMIDIEventSource` are here”, pointed to range 635) |  | `16IMIDIEventSource` |
| `0x10286f804` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for IPlayPacketSink` | lies between data placed in this file (other evidence, “most functions of `IPlayPacketSink` are here”, pointed to range 635) |  | `15IPlayPacketSink` |
| `0x10286f816` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`MIDIPlayList::LogMIDIPacketComplete`) |  |
| `0x1028fd1e8` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCSetToPatchDialog` | used by code in this file only | 2 functions (`fcdlg::FCSetToPatchDialog::FCSetToPatchDialog`, `fcdlg::FCSetToPatchDialog::~FCSetToPatchDialog`) | 1 group, 75 slots; see Classes |
| `0x1028fd450` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCSetToPatchDialog` | most functions of `fcdlg::FCSetToPatchDialog` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x1028fd468` | 688 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::PrivateShareDocInfoPage` | used by code in this file only | 3 functions (`fcdlg::PrivateShareDocInfoPage::PrivateShareDocInfoPage`, `fcdlg::PrivateShareDocInfoPage::~PrivateShareDocInfoPage`, …) | 1 group, 84 slots; see Classes |
| `0x1028fd718` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::PrivateShareDocInfoPage` | most functions of `fcdlg::PrivateShareDocInfoPage` are here |  | single base: `fcdlg::MusicSharingCopyLinkPage` (public) |
| `0x1028fd730` | 184 | `__DATA_CONST,__const` | vtable | hidden | `vtable for RecipientsList` | used by code in this file only | 1 function (`fcdlg::PrivateShareDocInfoPage::PrivateShareDocInfoPage`) | 1 group, 21 slots; see Classes |
| `0x1028fd7e8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for RecipientsList` | lies between data placed in this file (other evidence, “most functions of `RecipientsList` are here”, pointed to range 82) |  | single base: `UDlgTable` (public) |
| `0x1028fd800` | 280 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MIDIPlayList` | virtual functions of `MIDIPlayList` are in this file | 2 functions (`MIDIPlayList::MIDIPlayList`, `MIDIPlayList::~MIDIPlayList`) | 2 groups, 31 slots; see Classes |
| `0x1028fd918` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for IMIDIPacketSink` | lies between data placed in this file (other evidence, “most functions of `IMIDIPacketSink` are here”, pointed to range 635) |  | no base |
| `0x1028fd928` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for IMIDIEventSource` | lies between data placed in this file (other evidence, “most functions of `IMIDIEventSource` are here”, pointed to range 635) |  | no base |
| `0x1028fd938` | 56 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MIDIPlayList` | most functions of `MIDIPlayList` are here |  | multiple or virtual bases (2): `IMIDIPacketSink` (public, offset 0), `IMIDIEventSource` (public, offset 8) |
| `0x1028fd970` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for IPlayPacketSink` | lies between data placed in this file (other evidence, “most functions of `IPlayPacketSink` are here”, pointed to range 635) | 2 functions (`PacketToMIDIConverter::~PacketToMIDIConverter`, `MIDIPlayList::~MIDIPlayList`) | 1 group, 5 slots; see Classes |
| `0x1028fd9a8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for IPlayPacketSink` | lies between data placed in this file (other evidence, “most functions of `IPlayPacketSink` are here”, pointed to range 635) |  | no base |
| `0x1028fd9b8` | 128 | `__DATA_CONST,__const` | vtable | hidden | `vtable for IMIDIEventSource` | used by code in this file only | 1 function (`MIDIPlayList::~MIDIPlayList`) | 1 group, 14 slots; see Classes |
| `0x1028fda38` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for IMIDIPacketSink` | used by code in this file only | 1 function (`MIDIPlayList::~MIDIPlayList`) | 1 group, 5 slots; see Classes |
| `0x102959568` | ≤ 8 | `__DATA,__data` | qualified variable | hidden | `ChordAssign::loadMask` | used by code in this file only | 2 functions (`ChordAssign::CreateChordAssign`, `ChordAssign::GetMarkupText`): read 8 at +0x0 | 1 pointer: +0x0 function `ChordAssign::LoadMask(ChordAssign&, short, short, short, short)` |
| `0x102b8d530` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordAssignMarkup.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102bc4558` | ≤ 24 | `__DATA,__common` | static member | hidden | `ChordAssign::m_markupMap` | used by code in this file only | 2 functions (`ChordAssign::GetChordAssignSetterFromTag`, `__GLOBAL__sub_I_ChordAssignMarkup.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCSetToPatchDialog`

Vtable `0x1028fd1e8`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCSetToPatchDialog::~FCSetToPatchDialog()` | [440](440-ChordAssignMarkup.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCSetToPatchDialog::~FCSetToPatchDialog()` | [440](440-ChordAssignMarkup.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCFinaleDialog::OnCancel()` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 6 | function `fcdlg::FCSetToPatchDialog::OnOK()` | [440](440-ChordAssignMarkup.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCSetToPatchDialog::OnInitDialog()` | [440](440-ChordAssignMarkup.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCSetToPatchDialog::OnWM_COMMAND(int, int, long, long)` | [440](440-ChordAssignMarkup.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCSetToPatchDialog::DoDataExchange(void*)` | [440](440-ChordAssignMarkup.cpp.md) |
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
### `fcdlg::PrivateShareDocInfoPage`

Vtable `0x1028fd468`, 688 bytes, 1 group(s), 84 slot(s). Typeinfo: single base: `fcdlg::MusicSharingCopyLinkPage` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::PrivateShareDocInfoPage::~PrivateShareDocInfoPage()` | [440](440-ChordAssignMarkup.cpp.md) |
| 0 (0) | 1 | function `fcdlg::PrivateShareDocInfoPage::~PrivateShareDocInfoPage()` | [440](440-ChordAssignMarkup.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCMacPropertyPage::OnOK()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `fcdlg::PrivateShareDocInfoPage::OnInitDialog()` | [440](440-ChordAssignMarkup.cpp.md) |
| 0 (0) | 8 | function `fcdlg::PrivateShareDocInfoPage::OnWM_COMMAND(int, int, long, long)` | [440](440-ChordAssignMarkup.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 10 | function `fcdlg::MusicSharingCopyLinkPage::OnMSG(unsigned int, long, long)` | [241](241-LAYERS.CPP.md) |
| 0 (0) | 11 | function `fcdlg::PrivateShareDocInfoPage::DoDataExchange(void*)` | [440](440-ChordAssignMarkup.cpp.md) |
| 0 (0) | 12 | function `fcdlg::FCFinPropertyPage::IsCheckboxChecked(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 13 | function `fcdlg::FCFinPropertyPage::IsRadioButtonChecked(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCFinPropertyPage::CheckFCDlgRadioButton(short, short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 16 | function `fcdlg::FCFinPropertyPage::CheckFCDlgButton(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, char const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, char const*, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, FinString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, FinUString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 21 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 22 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, icu::UnicodeString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 23 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, __CFString const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `fcdlg::FCFinPropertyPage::GetFCDlgItem(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 25 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, char*, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 26 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 27 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, FinString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, FinUString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 29 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 30 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemChar(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 31 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemCharForFont(short, short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 32 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemChar(short, unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemCharForFont(short, unsigned int, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 34 | function `fcdlg::FCFinPropertyPage::EnableFCDlgItem(short, bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `fcdlg::FCMacPropertyPage::OnReset()` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `fcdlg::FCMacPropertyPage::OnApply()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `fcdlg::FCMacPropertyPage::OnQueryCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `fcdlg::FCMacPropertyPage::OnKillActive()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `fcdlg::PrivateShareDocInfoPage::OnSetActive()` | [440](440-ChordAssignMarkup.cpp.md) |
| 0 (0) | 40 | function `fcdlg::FCMacPropertyPage::OnWizardBack()` | [2](002-findata.cpp.md) |
| 0 (0) | 41 | function `fcdlg::FCMacPropertyPage::OnWizardNext()` | [2](002-findata.cpp.md) |
| 0 (0) | 42 | function `fcdlg::FCMacPropertyPage::OnWizardFinish()` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemBlank(short, bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `fcdlg::FCFinPropertyPage::IsFCDlgItemBlank(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `fcdlg::FCFinPropertyPage::WhichRadioIsChecked(short, short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `fcdlg::FCFinPropertyPage::SetFCDlgFocus(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `fcdlg::FCFinPropertyPage::ResetFCDlgButton(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `fcdlg::FCFinPropertyPage::SetFCDlgButton(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemTwobyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemTwobyte(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUtwobyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUtwobyte(short, unsigned short)` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemFourbyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 54 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemFourbyte(short, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 55 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUfourbyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 56 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUfourbyte(short, unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemFloat(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 58 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemFloat(short, float, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 59 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemDouble(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemDouble(short, double, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemTextLength(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `fcdlg::FCFinPropertyPage::SelectFCDlgText(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 63 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemTextLimit(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 64 | function `fcdlg::FCFinPropertyPage::GetEFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUser(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 67 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEfix32(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEfix16(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUser(short, double, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 73 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 74 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 75 | function `fcdlg::FCFinPropertyPage::GetControlRect(short, EHRECT&)` | [2](002-findata.cpp.md) |
| 0 (0) | 76 | function `fcdlg::FCFinPropertyPage::ShowFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 77 | function `fcdlg::FCFinPropertyPage::HideFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 78 | function `fcdlg::FCFinPropertyPage::ShowHideFCDlgControl(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 79 | function `fcdlg::FCFinPropertyPage::UpdateFCDlgControl(short, bool, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 80 | function `fcdlg::FCFinPropertyPage::DisableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 81 | function `fcdlg::FCFinPropertyPage::EnableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 82 | function `fcdlg::FCFinPropertyPage::DestroyFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 83 | function `fcdlg::FCFinPropertyPage::IsFCDlgItemEnabled(short)` | [2](002-findata.cpp.md) |

</details>
### `RecipientsList`

Vtable `0x1028fd730`, 184 bytes, 1 group(s), 21 slot(s). Typeinfo: single base: `UDlgTable` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FCNoteTypeTable::~FCNoteTypeTable()` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 1 | function `FCNoteTypeTable::~FCNoteTypeTable()` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 2 | function `UDlgTable::SetCellText(UTableCell const&, FinString const&, bool, bool, int, bool)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 3 | function `UDlgTable::SetCellText(UTableCell const&, FinUString const&, bool, bool, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 4 | function `UDlgTable::SetCellText(UTableCell const&, char const*, bool, bool, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 5 | function `UDlgTable::SetCellText(UTableCell const&, icu::UnicodeString const&, bool, bool, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 6 | function `UDlgTable::SetCellText(UTableCell const&, __CFString const*, bool, bool, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 7 | function `UDlgTable::DeleteRow(short, bool)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 8 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 9 | function `UDlgTable::OnInitDialog(EDLG, short, bool)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 10 | function `UDlgTable::CalcInitialSize(short&, short&) const` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 11 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 12 | function `UDlgTable::ColumnIsHierarchical(short) const` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 13 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 14 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 15 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 16 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 18 | function `UDlgTable::CanEditSubItem(int, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 19 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 20 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `MIDIPlayList`

Vtable `0x1028fd800`, 280 bytes, 2 group(s), 31 slot(s). Typeinfo: multiple or virtual bases (2): `IMIDIPacketSink` (public, offset 0), `IMIDIEventSource` (public, offset 8).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `MIDIPlayList::~MIDIPlayList()` | [440](440-ChordAssignMarkup.cpp.md) |
| 0 (0) | 1 | function `MIDIPlayList::~MIDIPlayList()` | [440](440-ChordAssignMarkup.cpp.md) |
| 0 (0) | 2 | function `MIDIPlayList::LogMIDIPacketReset()` | [440](440-ChordAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `MIDIPlayList::LogMIDIPacket(emidi::MIDIPACKET&)` | [440](440-ChordAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `MIDIPlayList::LogMIDIPacketComplete()` | [440](440-ChordAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `MIDIPlayList::GetDocID()` | [440](440-ChordAssignMarkup.cpp.md) |
| 0 (0) | 6 | function `MIDIPlayList::MIDIReset()` | [440](440-ChordAssignMarkup.cpp.md) |
| 0 (0) | 7 | function `MIDIPlayList::MIDIRender(PEMIDIEvents*, int, PESyncInfo*, double, int, double, int*)` | [440](440-ChordAssignMarkup.cpp.md) |
| 0 (0) | 8 | function `MIDIPlayList::MIDIComplete()` | [440](440-ChordAssignMarkup.cpp.md) |
| 0 (0) | 9 | function `MIDIPlayList::GetMeasureReferenceAtPPQ(double, short&)` | [440](440-ChordAssignMarkup.cpp.md) |
| 0 (0) | 10 | function `MIDIPlayList::GetMeasureAndPassReferenceAtPPQ(double, short&, int&, short&)` | [440](440-ChordAssignMarkup.cpp.md) |
| 0 (0) | 11 | function `MIDIPlayList::GetMillisecondsAtMeasurePass(int, int, int, double&)` | [440](440-ChordAssignMarkup.cpp.md) |
| 0 (0) | 12 | function `MIDIPlayList::SetClockMode(IMIDIEventSource::ECLOCKMODE)` | [440](440-ChordAssignMarkup.cpp.md) |
| 0 (0) | 13 | function `MIDIPlayList::GetLastRenderedScorePPQ()` | [440](440-ChordAssignMarkup.cpp.md) |
| 0 (0) | 14 | function `MIDIPlayList::GetLastRenderedMilliseconds()` | [440](440-ChordAssignMarkup.cpp.md) |
| 0 (0) | 15 | function `MIDIPlayList::GetPPQFromScoreTimeAtTempo(double, double)` | [440](440-ChordAssignMarkup.cpp.md) |
| 0 (0) | 16 | function `MIDIPlayList::MillisecondsToScoreTime(int)` | [440](440-ChordAssignMarkup.cpp.md) |
| 1 (8) | 0 | function `non-virtual thunk to MIDIPlayList::~MIDIPlayList()` | [440](440-ChordAssignMarkup.cpp.md) |
| 1 (8) | 1 | function `non-virtual thunk to MIDIPlayList::~MIDIPlayList()` | [440](440-ChordAssignMarkup.cpp.md) |
| 1 (8) | 2 | function `non-virtual thunk to MIDIPlayList::MIDIReset()` | [440](440-ChordAssignMarkup.cpp.md) |
| 1 (8) | 3 | function `non-virtual thunk to MIDIPlayList::MIDIRender(PEMIDIEvents*, int, PESyncInfo*, double, int, double, int*)` | [440](440-ChordAssignMarkup.cpp.md) |
| 1 (8) | 4 | function `non-virtual thunk to MIDIPlayList::MIDIComplete()` | [440](440-ChordAssignMarkup.cpp.md) |
| 1 (8) | 5 | function `non-virtual thunk to MIDIPlayList::GetMeasureReferenceAtPPQ(double, short&)` | [440](440-ChordAssignMarkup.cpp.md) |
| 1 (8) | 6 | function `non-virtual thunk to MIDIPlayList::GetMeasureAndPassReferenceAtPPQ(double, short&, int&, short&)` | [440](440-ChordAssignMarkup.cpp.md) |
| 1 (8) | 7 | function `non-virtual thunk to MIDIPlayList::GetMillisecondsAtMeasurePass(int, int, int, double&)` | [440](440-ChordAssignMarkup.cpp.md) |
| 1 (8) | 8 | function `non-virtual thunk to MIDIPlayList::GetDocID()` | [440](440-ChordAssignMarkup.cpp.md) |
| 1 (8) | 9 | function `non-virtual thunk to MIDIPlayList::SetClockMode(IMIDIEventSource::ECLOCKMODE)` | [440](440-ChordAssignMarkup.cpp.md) |
| 1 (8) | 10 | function `non-virtual thunk to MIDIPlayList::GetLastRenderedScorePPQ()` | [440](440-ChordAssignMarkup.cpp.md) |
| 1 (8) | 11 | function `non-virtual thunk to MIDIPlayList::GetLastRenderedMilliseconds()` | [440](440-ChordAssignMarkup.cpp.md) |
| 1 (8) | 12 | function `non-virtual thunk to MIDIPlayList::GetPPQFromScoreTimeAtTempo(double, double)` | [440](440-ChordAssignMarkup.cpp.md) |
| 1 (8) | 13 | function `non-virtual thunk to MIDIPlayList::MillisecondsToScoreTime(int)` | [440](440-ChordAssignMarkup.cpp.md) |

</details>
### `IPlayPacketSink`

Vtable `0x1028fd970`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](635-after-last-initializer.md) |
| 0 (0) | 1 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](635-after-last-initializer.md) |
| 0 (0) | 2 | external `___cxa_pure_virtual` |  |
| 0 (0) | 3 | external `___cxa_pure_virtual` |  |
| 0 (0) | 4 | external `___cxa_pure_virtual` |  |

</details>
### `IMIDIEventSource`

Vtable `0x1028fd9b8`, 128 bytes, 1 group(s), 14 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](635-after-last-initializer.md) |
| 0 (0) | 1 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](635-after-last-initializer.md) |
| 0 (0) | 2 | external `___cxa_pure_virtual` |  |
| 0 (0) | 3 | external `___cxa_pure_virtual` |  |
| 0 (0) | 4 | external `___cxa_pure_virtual` |  |
| 0 (0) | 5 | external `___cxa_pure_virtual` |  |
| 0 (0) | 6 | external `___cxa_pure_virtual` |  |
| 0 (0) | 7 | external `___cxa_pure_virtual` |  |
| 0 (0) | 8 | external `___cxa_pure_virtual` |  |
| 0 (0) | 9 | external `___cxa_pure_virtual` |  |
| 0 (0) | 10 | external `___cxa_pure_virtual` |  |
| 0 (0) | 11 | external `___cxa_pure_virtual` |  |
| 0 (0) | 12 | external `___cxa_pure_virtual` |  |
| 0 (0) | 13 | external `___cxa_pure_virtual` |  |

</details>
### `IMIDIPacketSink`

Vtable `0x1028fda38`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](635-after-last-initializer.md) |
| 0 (0) | 1 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](635-after-last-initializer.md) |
| 0 (0) | 2 | external `___cxa_pure_virtual` |  |
| 0 (0) | 3 | external `___cxa_pure_virtual` |  |
| 0 (0) | 4 | external `___cxa_pure_virtual` |  |

</details>
