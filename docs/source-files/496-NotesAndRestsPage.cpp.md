# NotesAndRestsPage.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 496 of 635 · previous: [juce_audio_basics.mm](495-juce_audio_basics.mm.md) · next: [ScoreMergerWrapper.cpp](497-ScoreMergerWrapper.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10082922c` |
| End (exclusive) | `0x10082ca8c` |
| Bytes | 14,432 |
| Functions | 67 (68 names) |
| Static initializer | `__GLOBAL__sub_I_NotesAndRestsPage.cpp` at `0x10082c6e8`, 932 bytes |
| Types | static initializer 1, constructor 8, destructor 8, method 35, C function 4, template instantiation 6, library 5 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 73 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 58, file-local 9 |
| Main owners | `fcdlg::FCNotesAndRestsPage` 33, `ahLibFConv::INIFile` 10, `ahLibFConv::ahList<ahLibFConv::INISection*, 16>` 6, (unqualified) 5, `ahLibFConv::TKeyValuePair` 4 |
| Cold parts at the end of the code | 6 (216 bytes) |
| Signatures | parameter types for 63, return types for 17; see [record layouts](record-layouts.md) |
| Data placed here | 36 objects: file-local static 24, qualified variable 3, static member 3, typeinfo 2, typeinfo name 2, vtable 2 |
| Data bytes | 852 exact, plus at most 473 more |
| Exception tables | 17 (748 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10082922c` | 316 | constructor | hidden | `ahLibFConv::TKeyValuePair::TKeyValuePair(ahLibFConv::CharString const&)` | none (constructor) | 1. `ahLibFConv::CharString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x100829368` | 456 | method | hidden | `ahLibFConv::INIFile::ParseINIFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x100829530` | 4 | destructor | hidden | `ahLibFConv::ahList<ahLibFConv::INISection*, 16>::~ahList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x100829534` | 116 | constructor | hidden | `ahLibFConv::INIFile::INIFile(ahLibFConv::ahFile const&)` | none (constructor) | 1. `ahLibFConv::ahFile const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x1008295a8` | 4 | constructor | hidden | `ahLibFConv::INIFile::INIFile(ahLibFConv::ahFile const&)` | none (constructor) | 1. `ahLibFConv::ahFile const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x1008295ac` | 76 | destructor | hidden | `ahLibFConv::INIFile::~INIFile()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x1008295f8` | 488 | method | hidden | `ahLibFConv::INIFile::Flush(ahLibFConv::EOL_TYPE)` | — | 1. `ahLibFConv::EOL_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x1008297e0` | 4 | destructor | hidden | `ahLibFConv::INIFile::~INIFile()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x1008297e4` | 100 | method | hidden | `ahLibFConv::TKeyValuePair::TextStr()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x100829848` | 140 | method | hidden | `ahLibFConv::INIFile::DeleteSection(ahLibFConv::CharString const&)` | — | 1. `ahLibFConv::CharString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x1008298d4` | 156 | template instantiation | hidden | `ahLibFConv::ahList<ahLibFConv::INISection*, 16>::DeleteAt(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x100829970` | 248 | method | hidden | `ahLibFConv::INIFile::ReadSection(ahLibFConv::CharString const&, ahLibFConv::ahList<ahLibFConv::TKeyValuePair*, 16>&) const` | — | 1. `ahLibFConv::CharString const&`<br>2. `ahLibFConv::ahList<ahLibFConv::TKeyValuePair*, 16>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x100829a68` | 152 | method | hidden | `ahLibFConv::INIFile::ReadSections(ahLibFConv::ahList<ahLibFConv::CharString*, 16>&) const` | — | 1. `ahLibFConv::ahList<ahLibFConv::CharString*, 16>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x100829b00` | 156 | template instantiation | hidden | `ahLibFConv::ahList<ahLibFConv::TKeyValuePair*, 16>::DeleteAt(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x100829b9c` | 528 | method | hidden | `ahLibFConv::INIFile::WriteString(ahLibFConv::CharString const&, ahLibFConv::CharString const&, ahLibFConv::CharString const&)` | — | 1. `ahLibFConv::CharString const&`<br>2. `ahLibFConv::CharString const&`<br>3. `ahLibFConv::CharString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x100829dac` | 72 | constructor | hidden | `ahLibFConv::TKeyValuePair::TKeyValuePair(ahLibFConv::TKeyValuePair const&)` | none (constructor) | 1. `ahLibFConv::TKeyValuePair const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x100829df4` | 116 | constructor | hidden | `ahLibFConv::TKeyValuePair::TKeyValuePair(ahLibFConv::CharString const&, ahLibFConv::CharString const&)` | none (constructor) | 1. `ahLibFConv::CharString const&`<br>2. `ahLibFConv::CharString const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x100829e68` | 20 | destructor | hidden | `ahLibFConv::ahList<ahLibFConv::INISection*, 16>::~ahList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x100829e7c` | 144 | destructor | hidden | `ahLibFConv::ahList<ahLibFConv::INISection*, 16>::~ahList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x100829f0c` | 144 | template instantiation | hidden | `ahLibFConv::ahList<ahLibFConv::INISection*, 16>::InsertAt(int, ahLibFConv::INISection*)` | — | 1. `int`<br>2. `ahLibFConv::INISection*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x100829f9c` | 212 | template instantiation | hidden | `ahLibFConv::ahList<ahLibFConv::INISection*, 16>::SetAllocationSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082a070` | 144 | template instantiation | hidden | `ahLibFConv::ahList<ahLibFConv::TKeyValuePair*, 16>::InsertAt(int, ahLibFConv::TKeyValuePair*)` | — | 1. `int`<br>2. `ahLibFConv::TKeyValuePair*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082a100` | 212 | template instantiation | hidden | `ahLibFConv::ahList<ahLibFConv::TKeyValuePair*, 16>::SetAllocationSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082a1d4` | 40 | library | file-local | `std::__1::map<int, NoteheadType, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, NoteheadType>>>::~map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10082a1fc` | 40 | library | file-local | `std::__1::map<int, RestType, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, RestType>>>::~map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10082a224` | 148 | constructor | hidden | `fcdlg::FCNotesAndRestsPage::FCNotesAndRestsPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082a2b8` | 1,668 | method | hidden | `fcdlg::FCNotesAndRestsPage::LoadNotesRestsSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082a93c` | 4 | constructor | hidden | `fcdlg::FCNotesAndRestsPage::FCNotesAndRestsPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082a940` | 148 | destructor | hidden | `fcdlg::FCNotesAndRestsPage::~FCNotesAndRestsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082a9d4` | 4 | destructor | hidden | `fcdlg::FCNotesAndRestsPage::~FCNotesAndRestsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082a9d8` | 20 | destructor | hidden | `fcdlg::FCNotesAndRestsPage::~FCNotesAndRestsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082a9ec` | 40 | method | hidden | `fcdlg::FCNotesAndRestsPage::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082aa14` | 4 | method | hidden | `fcdlg::FCNotesAndRestsPage::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082aa18` | 500 | method | hidden | `fcdlg::FCNotesAndRestsPage::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082ac0c` | 252 | method | hidden | `fcdlg::FCNotesAndRestsPage::OnNotesCharactersBtn()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082ad08` | 252 | method | hidden | `fcdlg::FCNotesAndRestsPage::OnRestCharactersBtn()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082ae04` | 196 | method | hidden | `fcdlg::FCNotesAndRestsPage::OnSymbolSelect()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082aec8` | 332 | method | hidden | `fcdlg::FCNotesAndRestsPage::OnUseNoteShapes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082b014` | 80 | method | hidden | `fcdlg::FCNotesAndRestsPage::OnResetNoteColors()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082b064` | 192 | method | hidden | `fcdlg::FCNotesAndRestsPage::OnChangeReplaceCombo()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082b124` | 268 | method | hidden | `fcdlg::FCNotesAndRestsPage::OnChangeScaleDegree()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082b230` | 228 | method | hidden | `fcdlg::FCNotesAndRestsPage::OnNoteColorChanged(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082b314` | 48 | method | hidden | `fcdlg::FCNotesAndRestsPage::OnMSG(unsigned int, long, long)` | — | 1. `unsigned int`<br>2. `long`<br>3. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082b344` | 160 | method | hidden | `fcdlg::FCNotesAndRestsPage::DoSpin(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082b3e4` | 4 | method | hidden | `fcdlg::FCNotesAndRestsPage::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082b3e8` | 1,724 | method | hidden | `fcdlg::FCNotesAndRestsPage::SaveSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082baa4` | 36 | method | hidden | `fcdlg::FCNotesAndRestsPage::OnSetActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082bac8` | 952 | method | hidden | `fcdlg::FCNotesAndRestsPage::InstallSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082be80` | 24 | method | hidden | `fcdlg::FCNotesAndRestsPage::OnKillActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082be98` | 408 | method | hidden | `fcdlg::FCNotesAndRestsPage::ExtractSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082c030` | 152 | method | hidden | `fcdlg::FCNotesAndRestsPage::doCharSelectionDlg(unsigned int, EFONTIDX)` | — | 1. `unsigned int`<br>2. `EFONTIDX` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082c0c8` | 84 | library | hidden | `std::__1::map<int, NoteheadType, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, NoteheadType>>>::at(int const&) const`<br>also `std::__1::map<int, RestType, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, RestType>>>::at(int const&) const` | — | 1. `int const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10082c11c` | 136 | method | hidden | `fcdlg::FCNotesAndRestsPage::UpdateNoteShapeRBs()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082c1a4` | 112 | method | hidden | `fcdlg::FCNotesAndRestsPage::SetPitchPopupIndexFromScaleDegree()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082c214` | 428 | method | hidden | `fcdlg::FCNotesAndRestsPage::InstallSymbol(fcdlg::NoteHeadPopupIdx, short)` | — | 1. `fcdlg::NoteHeadPopupIdx`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082c3c0` | 196 | method | hidden | `fcdlg::FCNotesAndRestsPage::InstallNoteColors()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082c484` | 200 | method | hidden | `fcdlg::FCNotesAndRestsPage::ExtractSymbol()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082c54c` | 4 | method | hidden | `fcdlg::FCNotesAndRestsPage::LoadSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082c550` | 116 | method | hidden | `fcdlg::FCNotesAndRestsPage::GetScaleDegreeFromPitchPopup()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082c5c4` | 128 | constructor | hidden | `fcdlg::NotesAndRestsData::NotesAndRestsData()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082c644` | 72 | library | file-local | `std::__1::__throw_out_of_range(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10082c68c` | 44 | library | file-local | `std::out_of_range::out_of_range(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10082c6b8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082c6c8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082c6d8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082c6e0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |
| `0x10082c6e8` | 932 | static initializer | file-local | `__GLOBAL__sub_I_NotesAndRestsPage.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:496` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1a368` | 36 | cold clone | file-local | `fcdlg::FCNotesAndRestsPage::LoadNotesRestsSettings() (.cold.1)`<br>part of `0x10082a2b8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10082a2b8; range-inference:496` |
| `0x100b1a38c` | 36 | cold clone | file-local | `fcdlg::FCNotesAndRestsPage::LoadNotesRestsSettings() (.cold.2)`<br>part of `0x10082a2b8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10082a2b8; range-inference:496` |
| `0x100b1a3b0` | 36 | cold clone | file-local | `fcdlg::FCNotesAndRestsPage::LoadNotesRestsSettings() (.cold.3)`<br>part of `0x10082a2b8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10082a2b8; range-inference:496` |
| `0x100b1a3d4` | 36 | cold clone | file-local | `fcdlg::FCNotesAndRestsPage::SaveSettings() (.cold.1)`<br>part of `0x10082b3e8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10082b3e8; range-inference:496` |
| `0x100b1a3f8` | 36 | cold clone | file-local | `fcdlg::FCNotesAndRestsPage::SaveSettings() (.cold.2)`<br>part of `0x10082b3e8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10082b3e8; range-inference:496` |
| `0x100b1a41c` | 36 | cold clone | file-local | `fcdlg::FCNotesAndRestsPage::SaveSettings() (.cold.3)`<br>part of `0x10082b3e8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10082b3e8; range-inference:496` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102872b9d` | 46 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ahLibFConv::ahList<ahLibFConv::INISection*, 16>` | most functions of `ahLibFConv::ahList<ahLibFConv::INISection*, 16>` are here |  | `N10ahLibFConv6ahListIPNS_10INISectionELi16EEE` |
| `0x102872c64` | ≤ 24 | `__TEXT,__const` | qualified variable | file-local | `fcdlg::noteColorSwatchTable` | used only by code in this file | 2 functions (`fcdlg::FCNotesAndRestsPage::OnNoteColorChanged`, `fcdlg::FCNotesAndRestsPage::InstallSettings`): read 2 at +0x0 |  |
| `0x102872c7c` | ≤ 24 | `__TEXT,__const` | qualified variable | file-local | `fcdlg::noteColorButtonTable` | used only by code in this file | 1 function (`fcdlg::FCNotesAndRestsPage::InstallSettings`): read 2 at +0x0 |  |
| `0x102872c94` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCNotesAndRestsPage` | most functions of `fcdlg::FCNotesAndRestsPage` are here |  | `N5fcdlg19FCNotesAndRestsPageE` |
| `0x102872cb2` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 4 functions (`fcdlg::FCNotesAndRestsPage::LoadNotesRestsSettings`, `fcdlg::FCNotesAndRestsPage::OnNotesCharactersBtn`, …) |  |
| `0x102902c48` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ahLibFConv::ahList<ahLibFConv::INISection*, 16>` | used by code in this file only | 2 functions (`ahLibFConv::INIFile::INIFile`, `ahLibFConv::ahList<ahLibFConv::INISection*, 16>::~ahList`) | 1 group, 2 slots; see Classes |
| `0x102902c68` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ahLibFConv::ahList<ahLibFConv::INISection*, 16>` | most functions of `ahLibFConv::ahList<ahLibFConv::INISection*, 16>` are here |  | no base |
| `0x102902c78` | 704 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCNotesAndRestsPage` | used by code in this file only | 2 functions (`fcdlg::FCNotesAndRestsPage::FCNotesAndRestsPage`, `fcdlg::FCNotesAndRestsPage::~FCNotesAndRestsPage`) | 1 group, 86 slots; see Classes |
| `0x102902f38` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCNotesAndRestsPage` | most functions of `fcdlg::FCNotesAndRestsPage` are here |  | single base: `fcdlg::FCFinOptionPropertyPage` (public) |
| `0x1029598c8` | ≤ 4 | `__DATA,__data` | static member | hidden | `fcdlg::FCNotesAndRestsPage::m_replaceNotesPopupIndex` | used by code in this file only | 3 functions (`fcdlg::FCNotesAndRestsPage::OnWM_COMMAND`, `fcdlg::FCNotesAndRestsPage::OnChangeReplaceCombo`, …): read 4 at +0x0; write 4 at +0x0 |  |
| `0x1029598cc` | ≤ 4 | `__DATA,__data` | static member | hidden | `fcdlg::FCNotesAndRestsPage::m_noteCharPopupIndex` | used by code in this file only | 2 functions (`fcdlg::FCNotesAndRestsPage::OnWM_COMMAND`, `fcdlg::FCNotesAndRestsPage::InstallSettings`): read 4 at +0x0; write 4 at +0x0 |  |
| `0x1029598d0` | ≤ 8 | `__DATA,__data` | static member | hidden | `fcdlg::FCNotesAndRestsPage::m_restCharPopupIndex` | used by code in this file only | 2 functions (`fcdlg::FCNotesAndRestsPage::OnWM_COMMAND`, `fcdlg::FCNotesAndRestsPage::InstallSettings`): read 4 at +0x0; write 4 at +0x0 |  |
| `0x102b923a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotesAndRestsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b923b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotesAndRestsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b923c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotesAndRestsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b923d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotesAndRestsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b923e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotesAndRestsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b923f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotesAndRestsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92408` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotesAndRestsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92418` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotesAndRestsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92428` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotesAndRestsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92438` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotesAndRestsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92448` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotesAndRestsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92458` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotesAndRestsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92468` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotesAndRestsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92478` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotesAndRestsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92488` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotesAndRestsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92498` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotesAndRestsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b924a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotesAndRestsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b924b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotesAndRestsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b924c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotesAndRestsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b924d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotesAndRestsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b924e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotesAndRestsPage.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b924f8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotesAndRestsPage.cpp`) | zero-filled |
| `0x102b92510` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `noteheadPopupIdxToNoteheadType` | used only by code in this file | 2 functions (`fcdlg::FCNotesAndRestsPage::OnNotesCharactersBtn`, `__GLOBAL__sub_I_NotesAndRestsPage.cpp`): write 8 at +0x0; write 8 at +0x10 | zero-filled |
| `0x102b92528` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `restPopupIdxToRestType` | used only by code in this file | 2 functions (`fcdlg::FCNotesAndRestsPage::OnRestCharactersBtn`, `__GLOBAL__sub_I_NotesAndRestsPage.cpp`): write 8 at +0x0; write 8 at +0x10 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `ahLibFConv::ahList<ahLibFConv::INISection*, 16>`

Vtable `0x102902c48`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ahLibFConv::ahList<ahLibFConv::INISection*, 16>::~ahList()` | [496](496-NotesAndRestsPage.cpp.md) |
| 0 (0) | 1 | function `ahLibFConv::ahList<ahLibFConv::INISection*, 16>::~ahList()` | [496](496-NotesAndRestsPage.cpp.md) |

</details>
### `fcdlg::FCNotesAndRestsPage`

Vtable `0x102902c78`, 704 bytes, 1 group(s), 86 slot(s). Typeinfo: single base: `fcdlg::FCFinOptionPropertyPage` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCNotesAndRestsPage::~FCNotesAndRestsPage()` | [496](496-NotesAndRestsPage.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCNotesAndRestsPage::~FCNotesAndRestsPage()` | [496](496-NotesAndRestsPage.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCNotesAndRestsPage::OnOK()` | [496](496-NotesAndRestsPage.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCNotesAndRestsPage::OnInitDialog()` | [496](496-NotesAndRestsPage.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCNotesAndRestsPage::OnWM_COMMAND(int, int, long, long)` | [496](496-NotesAndRestsPage.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 10 | function `fcdlg::FCNotesAndRestsPage::OnMSG(unsigned int, long, long)` | [496](496-NotesAndRestsPage.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCNotesAndRestsPage::DoDataExchange(void*)` | [496](496-NotesAndRestsPage.cpp.md) |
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
| 0 (0) | 38 | function `fcdlg::FCNotesAndRestsPage::OnKillActive()` | [496](496-NotesAndRestsPage.cpp.md) |
| 0 (0) | 39 | function `fcdlg::FCNotesAndRestsPage::OnSetActive()` | [496](496-NotesAndRestsPage.cpp.md) |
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
| 0 (0) | 84 | function `fcdlg::FCNotesAndRestsPage::LoadSettings()` | [496](496-NotesAndRestsPage.cpp.md) |
| 0 (0) | 85 | function `fcdlg::FCFinOptionPropertyPage::OnValueModified()` | [508](508-OptionPage.cpp.md) |

</details>
