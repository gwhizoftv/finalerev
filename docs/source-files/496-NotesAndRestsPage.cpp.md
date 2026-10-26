# NotesAndRestsPage.cpp

[Index](../SOURCE-FILES.md) · range 496 of 635 · previous: [juce_audio_basics.mm](495-juce_audio_basics.mm.md) · next: [ScoreMergerWrapper.cpp](497-ScoreMergerWrapper.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10082922c` |
| End (exclusive) | `0x10082ca8c` |
| Bytes | 14,432 |
| Functions | 67 (68 names) |
| Static initializer | `__GLOBAL__sub_I_NotesAndRestsPage.cpp` at `0x10082c6e8`, 932 bytes |
| Types | static initializer 1, constructor 8, destructor 8, method 35, C function 4, template instantiation 6, library 5 |
| Linkage | hidden 58, file-local 9 |
| Main owners | `fcdlg::FCNotesAndRestsPage` 33, `ahLibFConv::INIFile` 10, `ahLibFConv::ahList<ahLibFConv::INISection*, 16>` 6, (unqualified) 5, `ahLibFConv::TKeyValuePair` 4 |
| Cold parts at the end of the code | 6 (216 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10082922c` | 316 | constructor | hidden | `ahLibFConv::TKeyValuePair::TKeyValuePair(ahLibFConv::CharString const&)` |
| `0x100829368` | 456 | method | hidden | `ahLibFConv::INIFile::ParseINIFile()` |
| `0x100829530` | 4 | destructor | hidden | `ahLibFConv::ahList<ahLibFConv::INISection*, 16>::~ahList()` |
| `0x100829534` | 116 | constructor | hidden | `ahLibFConv::INIFile::INIFile(ahLibFConv::ahFile const&)` |
| `0x1008295a8` | 4 | constructor | hidden | `ahLibFConv::INIFile::INIFile(ahLibFConv::ahFile const&)` |
| `0x1008295ac` | 76 | destructor | hidden | `ahLibFConv::INIFile::~INIFile()` |
| `0x1008295f8` | 488 | method | hidden | `ahLibFConv::INIFile::Flush(ahLibFConv::EOL_TYPE)` |
| `0x1008297e0` | 4 | destructor | hidden | `ahLibFConv::INIFile::~INIFile()` |
| `0x1008297e4` | 100 | method | hidden | `ahLibFConv::TKeyValuePair::TextStr()` |
| `0x100829848` | 140 | method | hidden | `ahLibFConv::INIFile::DeleteSection(ahLibFConv::CharString const&)` |
| `0x1008298d4` | 156 | template instantiation | hidden | `ahLibFConv::ahList<ahLibFConv::INISection*, 16>::DeleteAt(int)` |
| `0x100829970` | 248 | method | hidden | `ahLibFConv::INIFile::ReadSection(ahLibFConv::CharString const&, ahLibFConv::ahList<ahLibFConv::TKeyValuePair*, 16>&) const` |
| `0x100829a68` | 152 | method | hidden | `ahLibFConv::INIFile::ReadSections(ahLibFConv::ahList<ahLibFConv::CharString*, 16>&) const` |
| `0x100829b00` | 156 | template instantiation | hidden | `ahLibFConv::ahList<ahLibFConv::TKeyValuePair*, 16>::DeleteAt(int)` |
| `0x100829b9c` | 528 | method | hidden | `ahLibFConv::INIFile::WriteString(ahLibFConv::CharString const&, ahLibFConv::CharString const&, ahLibFConv::CharString const&)` |
| `0x100829dac` | 72 | constructor | hidden | `ahLibFConv::TKeyValuePair::TKeyValuePair(ahLibFConv::TKeyValuePair const&)` |
| `0x100829df4` | 116 | constructor | hidden | `ahLibFConv::TKeyValuePair::TKeyValuePair(ahLibFConv::CharString const&, ahLibFConv::CharString const&)` |
| `0x100829e68` | 20 | destructor | hidden | `ahLibFConv::ahList<ahLibFConv::INISection*, 16>::~ahList()` |
| `0x100829e7c` | 144 | destructor | hidden | `ahLibFConv::ahList<ahLibFConv::INISection*, 16>::~ahList()` |
| `0x100829f0c` | 144 | template instantiation | hidden | `ahLibFConv::ahList<ahLibFConv::INISection*, 16>::InsertAt(int, ahLibFConv::INISection*)` |
| `0x100829f9c` | 212 | template instantiation | hidden | `ahLibFConv::ahList<ahLibFConv::INISection*, 16>::SetAllocationSize(int)` |
| `0x10082a070` | 144 | template instantiation | hidden | `ahLibFConv::ahList<ahLibFConv::TKeyValuePair*, 16>::InsertAt(int, ahLibFConv::TKeyValuePair*)` |
| `0x10082a100` | 212 | template instantiation | hidden | `ahLibFConv::ahList<ahLibFConv::TKeyValuePair*, 16>::SetAllocationSize(int)` |
| `0x10082a1d4` | 40 | library | file-local | `std::__1::map<int, NoteheadType, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, NoteheadType>>>::~map()` |
| `0x10082a1fc` | 40 | library | file-local | `std::__1::map<int, RestType, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, RestType>>>::~map()` |
| `0x10082a224` | 148 | constructor | hidden | `fcdlg::FCNotesAndRestsPage::FCNotesAndRestsPage()` |
| `0x10082a2b8` | 1,668 | method | hidden | `fcdlg::FCNotesAndRestsPage::LoadNotesRestsSettings()` |
| `0x10082a93c` | 4 | constructor | hidden | `fcdlg::FCNotesAndRestsPage::FCNotesAndRestsPage()` |
| `0x10082a940` | 148 | destructor | hidden | `fcdlg::FCNotesAndRestsPage::~FCNotesAndRestsPage()` |
| `0x10082a9d4` | 4 | destructor | hidden | `fcdlg::FCNotesAndRestsPage::~FCNotesAndRestsPage()` |
| `0x10082a9d8` | 20 | destructor | hidden | `fcdlg::FCNotesAndRestsPage::~FCNotesAndRestsPage()` |
| `0x10082a9ec` | 40 | method | hidden | `fcdlg::FCNotesAndRestsPage::OnInitDialog()` |
| `0x10082aa14` | 4 | method | hidden | `fcdlg::FCNotesAndRestsPage::DoDataExchange(void*)` |
| `0x10082aa18` | 500 | method | hidden | `fcdlg::FCNotesAndRestsPage::OnWM_COMMAND(int, int, long, long)` |
| `0x10082ac0c` | 252 | method | hidden | `fcdlg::FCNotesAndRestsPage::OnNotesCharactersBtn()` |
| `0x10082ad08` | 252 | method | hidden | `fcdlg::FCNotesAndRestsPage::OnRestCharactersBtn()` |
| `0x10082ae04` | 196 | method | hidden | `fcdlg::FCNotesAndRestsPage::OnSymbolSelect()` |
| `0x10082aec8` | 332 | method | hidden | `fcdlg::FCNotesAndRestsPage::OnUseNoteShapes()` |
| `0x10082b014` | 80 | method | hidden | `fcdlg::FCNotesAndRestsPage::OnResetNoteColors()` |
| `0x10082b064` | 192 | method | hidden | `fcdlg::FCNotesAndRestsPage::OnChangeReplaceCombo()` |
| `0x10082b124` | 268 | method | hidden | `fcdlg::FCNotesAndRestsPage::OnChangeScaleDegree()` |
| `0x10082b230` | 228 | method | hidden | `fcdlg::FCNotesAndRestsPage::OnNoteColorChanged(unsigned int)` |
| `0x10082b314` | 48 | method | hidden | `fcdlg::FCNotesAndRestsPage::OnMSG(unsigned int, long, long)` |
| `0x10082b344` | 160 | method | hidden | `fcdlg::FCNotesAndRestsPage::DoSpin(bool)` |
| `0x10082b3e4` | 4 | method | hidden | `fcdlg::FCNotesAndRestsPage::OnOK()` |
| `0x10082b3e8` | 1,724 | method | hidden | `fcdlg::FCNotesAndRestsPage::SaveSettings()` |
| `0x10082baa4` | 36 | method | hidden | `fcdlg::FCNotesAndRestsPage::OnSetActive()` |
| `0x10082bac8` | 952 | method | hidden | `fcdlg::FCNotesAndRestsPage::InstallSettings()` |
| `0x10082be80` | 24 | method | hidden | `fcdlg::FCNotesAndRestsPage::OnKillActive()` |
| `0x10082be98` | 408 | method | hidden | `fcdlg::FCNotesAndRestsPage::ExtractSettings()` |
| `0x10082c030` | 152 | method | hidden | `fcdlg::FCNotesAndRestsPage::doCharSelectionDlg(unsigned int, EFONTIDX)` |
| `0x10082c0c8` | 84 | library | hidden | `std::__1::map<int, NoteheadType, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, NoteheadType>>>::at(int const&) const`<br>also `std::__1::map<int, RestType, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, RestType>>>::at(int const&) const` |
| `0x10082c11c` | 136 | method | hidden | `fcdlg::FCNotesAndRestsPage::UpdateNoteShapeRBs()` |
| `0x10082c1a4` | 112 | method | hidden | `fcdlg::FCNotesAndRestsPage::SetPitchPopupIndexFromScaleDegree()` |
| `0x10082c214` | 428 | method | hidden | `fcdlg::FCNotesAndRestsPage::InstallSymbol(fcdlg::NoteHeadPopupIdx, short)` |
| `0x10082c3c0` | 196 | method | hidden | `fcdlg::FCNotesAndRestsPage::InstallNoteColors()` |
| `0x10082c484` | 200 | method | hidden | `fcdlg::FCNotesAndRestsPage::ExtractSymbol()` |
| `0x10082c54c` | 4 | method | hidden | `fcdlg::FCNotesAndRestsPage::LoadSettings()` |
| `0x10082c550` | 116 | method | hidden | `fcdlg::FCNotesAndRestsPage::GetScaleDegreeFromPitchPopup()` |
| `0x10082c5c4` | 128 | constructor | hidden | `fcdlg::NotesAndRestsData::NotesAndRestsData()` |
| `0x10082c644` | 72 | library | file-local | `std::__1::__throw_out_of_range(char const*)` |
| `0x10082c68c` | 44 | library | file-local | `std::out_of_range::out_of_range(char const*)` |
| `0x10082c6b8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10082c6c8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x10082c6d8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10082c6e0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x10082c6e8` | 932 | static initializer | file-local | `__GLOBAL__sub_I_NotesAndRestsPage.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b1a368` | 36 | cold clone | file-local | `fcdlg::FCNotesAndRestsPage::LoadNotesRestsSettings() (.cold.1)`<br>part of `0x10082a2b8` |
| `0x100b1a38c` | 36 | cold clone | file-local | `fcdlg::FCNotesAndRestsPage::LoadNotesRestsSettings() (.cold.2)`<br>part of `0x10082a2b8` |
| `0x100b1a3b0` | 36 | cold clone | file-local | `fcdlg::FCNotesAndRestsPage::LoadNotesRestsSettings() (.cold.3)`<br>part of `0x10082a2b8` |
| `0x100b1a3d4` | 36 | cold clone | file-local | `fcdlg::FCNotesAndRestsPage::SaveSettings() (.cold.1)`<br>part of `0x10082b3e8` |
| `0x100b1a3f8` | 36 | cold clone | file-local | `fcdlg::FCNotesAndRestsPage::SaveSettings() (.cold.2)`<br>part of `0x10082b3e8` |
| `0x100b1a41c` | 36 | cold clone | file-local | `fcdlg::FCNotesAndRestsPage::SaveSettings() (.cold.3)`<br>part of `0x10082b3e8` |
