# PercNoteTypeMenu.cpp

[Index](../SOURCE-FILES.md) · range 192 of 635 · previous: [TMOPTDLG.CPP](191-TMOPTDLG.CPP.md) · next: [fontoptionspage.cpp](193-fontoptionspage.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10034e750` |
| End (exclusive) | `0x10035057c` |
| Bytes | 7,724 |
| Functions | 43 (45 names) |
| Static initializer | `__GLOBAL__sub_I_PercNoteTypeMenu.cpp` at `0x1003502dc`, 672 bytes |
| Types | static initializer 1, constructor 4, destructor 7, method 18, operator 2, C++ function 5, C function 4, template instantiation 1, library 1 |
| Linkage | hidden 36, file-local 7 |
| Main owners | `fcdlg::FCMusicSpacingPage` 18, (unqualified) 10, `FCPercNoteTypeMenu` 6, `FCSubMenu` 3, `MasterTime` 2 |
| Cold parts at the end of the code | 3 (108 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10034e750` | 220 | constructor | hidden | `fcdlg::FCMusicSpacingPage::FCMusicSpacingPage()` |
| `0x10034e82c` | 324 | method | hidden | `fcdlg::FCMusicSpacingPage::LoadMusicSpacingSettings()` |
| `0x10034e970` | 4 | constructor | hidden | `fcdlg::FCMusicSpacingPage::FCMusicSpacingPage()` |
| `0x10034e974` | 56 | destructor | hidden | `fcdlg::FCMusicSpacingPage::~FCMusicSpacingPage()` |
| `0x10034e9ac` | 4 | destructor | hidden | `fcdlg::FCMusicSpacingPage::~FCMusicSpacingPage()` |
| `0x10034e9b0` | 20 | destructor | hidden | `fcdlg::FCMusicSpacingPage::~FCMusicSpacingPage()` |
| `0x10034e9c4` | 4 | method | hidden | `fcdlg::FCMusicSpacingPage::DoDataExchange(void*)` |
| `0x10034e9c8` | 136 | method | hidden | `fcdlg::FCMusicSpacingPage::OnWM_COMMAND(int, int, long, long)` |
| `0x10034ea50` | 188 | method | hidden | `fcdlg::FCMusicSpacingPage::OnSpacingWidthsBtn()` |
| `0x10034eb0c` | 176 | method | hidden | `fcdlg::FCMusicSpacingPage::OnChangePositioning()` |
| `0x10034ebbc` | 168 | method | hidden | `fcdlg::FCMusicSpacingPage::OnChangeGracePositioning()` |
| `0x10034ec64` | 4 | method | hidden | `fcdlg::FCMusicSpacingPage::OnOK()` |
| `0x10034ec68` | 304 | method | hidden | `fcdlg::FCMusicSpacingPage::SaveSettings()` |
| `0x10034ed98` | 36 | method | hidden | `fcdlg::FCMusicSpacingPage::OnSetActive()` |
| `0x10034edbc` | 840 | method | hidden | `fcdlg::FCMusicSpacingPage::InstallSettings()` |
| `0x10034f104` | 24 | method | hidden | `fcdlg::FCMusicSpacingPage::OnKillActive()` |
| `0x10034f11c` | 956 | method | hidden | `fcdlg::FCMusicSpacingPage::ExtractSettings()` |
| `0x10034f4d8` | 4 | method | hidden | `fcdlg::FCMusicSpacingPage::LoadSettings()` |
| `0x10034f4dc` | 508 | operator | hidden | `fcdlg::operator==(fcdlg::MusicSpacingData const&, fcdlg::MusicSpacingData const&)` |
| `0x10034f6d8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10034f6e8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x10034f6f8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10034f700` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x10034f708` | 40 | method | hidden | `MasterTime::SetSampleRate(double)` |
| `0x10034f730` | 68 | constructor | hidden | `MasterTime::MasterTime(double)` |
| `0x10034f774` | 204 | C++ function | hidden | `GetPercNoteTypesMenu(int)` |
| `0x10034f840` | 188 | C++ function | file-local | `PopulateNoteTypesMenu(FinVector<PercGroupNode> const&, FCMenu&, int)` |
| `0x10034f8fc` | 32 | C++ function | hidden | `GetNoteTypesInCurrentPercMap()` |
| `0x10034f91c` | 16 | C++ function | hidden | `PopulateNoteTypesMenu(FinVector<PercGroupNode> const&)` |
| `0x10034f92c` | 148 | method | hidden | `FCPercNoteTypeMenu::Init(EDLG, short, FCMenu&, fcdlg::FCMacDialog*, short, bool, int, bool)` |
| `0x10034f9c0` | 384 | method | hidden | `FCPercNoteTypeMenu::InitSavedCustomNotes(short, bool, FCMenu&, int, bool)` |
| `0x10034fb40` | 52 | destructor | hidden | `FCPercNoteTypeMenu::~FCPercNoteTypeMenu()` |
| `0x10034fb74` | 56 | destructor | hidden | `FCPercNoteTypeMenu::~FCPercNoteTypeMenu()` |
| `0x10034fbac` | 260 | method | hidden | `FCPercNoteTypeMenu::Set(int, bool)` |
| `0x10034fcb0` | 180 | method | hidden | `FCPercNoteTypeMenu::RevertSavedCustomNotes()` |
| `0x10034fd64` | 312 | operator | hidden | `FinVector<PercGroupNode>::operator[](int) const` |
| `0x10034fe9c` | 632 | C++ function | file-local | `AddGroupNodeToMenu(unsigned short, FCMenu*, FCSubMenu*, FinVector<PercGroupNode> const&, int)` |
| `0x100350114` | 152 | template instantiation | hidden | `FinVector<PercGroupNode>::GetItem(int, PercGroupNode&) const` |
| `0x1003501ac` | 52 | destructor | hidden | `FCSubMenu::~FCSubMenu()` |
| `0x1003501e0` | 124 | constructor | hidden | `FCSubMenu::FCSubMenu(short, FCMenu*, FCSubMenu*, FinUString const&)` |
| `0x10035025c` | 56 | destructor | hidden | `FCSubMenu::~FCSubMenu()` |
| `0x100350294` | 72 | library | hidden | `std::__1::__tree<std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>, std::__1::__map_value_compare<PerformanceLogger::SubCategoryKey, std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>, std::__1::less<PerformanceLogger::SubCategoryKey>, true>, std::__1::allocator<std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>>>::destroy(std::__1::__tree_node<std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>, void*>*)`<br>also `std::__1::__tree<std::__1::__value_type<PerformanceLoggerCategory, FinUString>, std::__1::__map_value_compare<PerformanceLoggerCategory, std::__1::__value_type<PerformanceLoggerCategory, FinUString>, std::__1::less<PerformanceLoggerCategory>, true>, std::__1::allocator<std::__1::__value_type<PerformanceLoggerCategory, FinUString>>>::destroy(std::__1::__tree_node<std::__1::__value_type<PerformanceLoggerCategory, FinUString>, void*>*)`<br>also `std::__1::__tree<std::__1::__value_type<unsigned short, FinUString>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, FinUString>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, FinUString>>>::destroy(std::__1::__tree_node<std::__1::__value_type<unsigned short, FinUString>, void*>*)` |
| `0x1003502dc` | 672 | static initializer | file-local | `__GLOBAL__sub_I_PercNoteTypeMenu.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b0d7a8` | 36 | cold clone | file-local | `fcdlg::FCMusicSpacingPage::LoadMusicSpacingSettings() (.cold.1)`<br>part of `0x10034e82c` |
| `0x100b0d7cc` | 36 | cold clone | file-local | `fcdlg::FCMusicSpacingPage::SaveSettings() (.cold.1)`<br>part of `0x10034ec68` |
| `0x100b0d7f0` | 36 | cold clone | file-local | `fcdlg::FCMusicSpacingPage::SaveSettings() (.cold.2)`<br>part of `0x10034ec68` |
