# DRAWREPT.CPP

[Index](../SOURCE-FILES.md) · range 95 of 635 · previous: [ClefEnumMarkup.cpp](094-ClefEnumMarkup.cpp.md) · next: [StaffOptions.cpp](096-StaffOptions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1001b912c` |
| End (exclusive) | `0x1001bcf0c` |
| Bytes | 15,840 |
| Functions | 37 (37 names) |
| Static initializer | `__GLOBAL__sub_I_DRAWREPT.CPP` at `0x1001bccbc`, 592 bytes |
| Types | static initializer 1, constructor 4, destructor 5, method 12, namespace function 5, C++ function 2, C function 8 |
| Linkage | hidden 27, file-local 10 |
| Main owners | `fcdlg::FCFolderOptionsPage` 17, (unqualified) 11, `edraw` 5, `fcdlg::FOLDEROPTIONSDATA` 2, `fcdlg::SAVE_FOLDER_STUFF` 2 |
| Cold parts at the end of the code | 5 (344 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1001b912c` | 12 | C++ function | hidden | `GetUseOnlineHelp()` |
| `0x1001b9138` | 12 | C++ function | hidden | `SetUseOnlineHelp(bool)` |
| `0x1001b9144` | 132 | constructor | hidden | `fcdlg::FCFolderOptionsPage::FCFolderOptionsPage()` |
| `0x1001b91c8` | 472 | method | hidden | `fcdlg::FCFolderOptionsPage::LoadFolderOptionsSettings()` |
| `0x1001b93a0` | 4 | constructor | hidden | `fcdlg::FCFolderOptionsPage::FCFolderOptionsPage()` |
| `0x1001b93a4` | 60 | destructor | hidden | `fcdlg::FCFolderOptionsPage::~FCFolderOptionsPage()` |
| `0x1001b93e0` | 4 | destructor | hidden | `fcdlg::FCFolderOptionsPage::~FCFolderOptionsPage()` |
| `0x1001b93e4` | 20 | destructor | hidden | `fcdlg::FCFolderOptionsPage::~FCFolderOptionsPage()` |
| `0x1001b93f8` | 4 | method | hidden | `fcdlg::FCFolderOptionsPage::DoDataExchange(void*)` |
| `0x1001b93fc` | 192 | method | hidden | `fcdlg::FCFolderOptionsPage::OnWM_COMMAND(int, int, long, long)` |
| `0x1001b94bc` | 1,004 | method | hidden | `fcdlg::FCFolderOptionsPage::OnButtonClicked(unsigned int)` |
| `0x1001b98a8` | 548 | method | hidden | `fcdlg::FCFolderOptionsPage::EnableDependentItems()` |
| `0x1001b9acc` | 788 | method | hidden | `fcdlg::FCFolderOptionsPage::OnCheckboxClicked(unsigned int)` |
| `0x1001b9de0` | 620 | method | hidden | `fcdlg::FCFolderOptionsPage::OnKillActive()` |
| `0x1001ba04c` | 484 | method | hidden | `fcdlg::FCFolderOptionsPage::OnOK()` |
| `0x1001ba230` | 420 | method | hidden | `fcdlg::FCFolderOptionsPage::OnSetActive()` |
| `0x1001ba3d4` | 1,756 | method | hidden | `fcdlg::FCFolderOptionsPage::SetDlgFullPaths()` |
| `0x1001baab0` | 8 | method | hidden | `fcdlg::FCFolderOptionsPage::OnInitDialog()` |
| `0x1001baab8` | 4 | method | hidden | `fcdlg::FCFolderOptionsPage::LoadSettings()` |
| `0x1001baabc` | 120 | constructor | hidden | `fcdlg::FOLDEROPTIONSDATA::FOLDEROPTIONSDATA()` |
| `0x1001bab34` | 120 | destructor | hidden | `fcdlg::FOLDEROPTIONSDATA::~FOLDEROPTIONSDATA()` |
| `0x1001babac` | 96 | constructor | hidden | `fcdlg::SAVE_FOLDER_STUFF::SAVE_FOLDER_STUFF(FolderSpec&, bool&)` |
| `0x1001bac0c` | 88 | destructor | hidden | `fcdlg::SAVE_FOLDER_STUFF::~SAVE_FOLDER_STUFF()` |
| `0x1001bac64` | 484 | namespace function | hidden | `edraw::DrawRepeats(short, IU_TRACK_TYPE, short, short, short, MSPEC const&, MSPEC const&, int, int, int, int, bool, int, int, double, double, unsigned short, short, edraw::IMTREPORT*, EOBJID)` |
| `0x1001bae48` | 3,144 | namespace function | hidden | `edraw::DrawFrontEndingBracket(short, IU_TRACK_TYPE, short, short, int, int, int, int, bool, int, int, double, double, unsigned short, short, edraw::IMTREPORT*, EOBJID)` |
| `0x1001bba90` | 2,244 | namespace function | hidden | `edraw::DrawBackEndingBracket(short, IU_TRACK_TYPE, short, short, int, int, int, int, bool, int, int, double, double, unsigned short, short, edraw::IMTREPORT*, EOBJID)` |
| `0x1001bc354` | 520 | namespace function | hidden | `edraw::DrawTextRepeats(IU_TRACK_TYPE, short, short, short, int, int, int, bool, int, int, double, double, unsigned short, short, edraw::IMTREPORT*, EOBJID)` |
| `0x1001bc55c` | 1,796 | namespace function | file-local | `edraw::DrawTextRepeat(IU_TRACK_TYPE, short, short, int, int, int, bool, int, int, double, double, short, StaffSpec const&, unsigned short, short, edraw::IMTREPORT*, EOBJID)` |
| `0x1001bcc60` | 12 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1001bcc6c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1001bcc7c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1001bcc8c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1001bcc9c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_4` |
| `0x1001bcca4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_5` |
| `0x1001bccac` | 8 | C function | file-local | `_OUTLINED_FUNCTION_6` |
| `0x1001bccb4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_7` |
| `0x1001bccbc` | 592 | static initializer | file-local | `__GLOBAL__sub_I_DRAWREPT.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b09d44` | 80 | cold clone | file-local | `edraw::DrawFrontEndingBracket(short, IU_TRACK_TYPE, short, short, int, int, int, int, bool, int, int, double, double, unsigned short, short, edraw::IMTREPORT*, EOBJID) (.cold.1)`<br>part of `0x1001bae48` |
| `0x100b09d94` | 52 | cold clone | file-local | `edraw::DrawFrontEndingBracket(short, IU_TRACK_TYPE, short, short, int, int, int, int, bool, int, int, double, double, unsigned short, short, edraw::IMTREPORT*, EOBJID) (.cold.2)`<br>part of `0x1001bae48` |
| `0x100b09dc8` | 80 | cold clone | file-local | `edraw::DrawBackEndingBracket(short, IU_TRACK_TYPE, short, short, int, int, int, int, bool, int, int, double, double, unsigned short, short, edraw::IMTREPORT*, EOBJID) (.cold.1)`<br>part of `0x1001bba90` |
| `0x100b09e18` | 52 | cold clone | file-local | `edraw::DrawBackEndingBracket(short, IU_TRACK_TYPE, short, short, int, int, int, int, bool, int, int, double, double, unsigned short, short, edraw::IMTREPORT*, EOBJID) (.cold.2)`<br>part of `0x1001bba90` |
| `0x100b09e4c` | 80 | cold clone | file-local | `edraw::DrawTextRepeat(IU_TRACK_TYPE, short, short, int, int, int, bool, int, int, double, double, short, StaffSpec const&, unsigned short, short, edraw::IMTREPORT*, EOBJID) (.cold.1)`<br>part of `0x1001bc55c` |
