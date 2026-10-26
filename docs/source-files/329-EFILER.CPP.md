# EFILER.CPP

[Index](../SOURCE-FILES.md) · range 329 of 635 · previous: [ScoreManagerController.cpp](328-ScoreManagerController.cpp.md) · next: [ExecListMarkup.cpp](330-ExecListMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1005c1bcc` |
| End (exclusive) | `0x1005c6aec` |
| Bytes | 20,256 |
| Functions | 81 (81 names) |
| Static initializer | `__GLOBAL__sub_I_EFILER.CPP` at `0x1005c689c`, 592 bytes |
| Types | static initializer 1, constructor 6, destructor 1, method 49, operator 1, namespace function 2, C++ function 12, C function 9 |
| Linkage | hidden 69, file-local 12 |
| Main owners | `EnigmaFileHeader` 29, (unqualified) 22, `EFILEVERSIONINFOEXT` 10, `fcdlg::UsageTrackingOptInDlg` 6, `edlg::BaselineDlgData` 4 |
| Cold parts at the end of the code | 10 (392 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1005c1bcc` | 228 | namespace function | hidden | `edlg::AdjustLyricBaselinesDialog(EWND, short, short, short, short)` |
| `0x1005c1cb0` | 36 | namespace function | file-local | `edlg::AdjustLyricBaselinesBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1005c1cd4` | 908 | method | hidden | `edlg::BaselineDlgData::BaselineBoxProc(unsigned int, long, long)` |
| `0x1005c2060` | 296 | method | hidden | `edlg::BaselineDlgData::TotalBaselines() const` |
| `0x1005c2188` | 104 | method | hidden | `edlg::BaselineDlgData::LogoffBaselines() const` |
| `0x1005c21f0` | 656 | method | hidden | `edlg::LyricBaselineDlgData::BaselineBoxProc(unsigned int, long, long)` |
| `0x1005c2480` | 504 | method | hidden | `edlg::BaselineDlgData::LogonBaselines()` |
| `0x1005c2678` | 380 | method | hidden | `edlg::LyricBaselineDlgData::LogonBaselines()` |
| `0x1005c27f4` | 268 | method | hidden | `edlg::LyricBaselineDlgData::DisplayLyrLineOffset(short, short, short) const` |
| `0x1005c2900` | 200 | method | hidden | `edlg::LyricBaselineDlgData::UpdateLyrLineDetail(short, short, short) const` |
| `0x1005c29c8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1005c29d8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1005c29e8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1005c29f0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1005c29f8` | 56 | constructor | hidden | `fcdlg::UsageTrackingOptInDlg::UsageTrackingOptInDlg(EWND)` |
| `0x1005c2a30` | 40 | method | hidden | `fcdlg::UsageTrackingOptInDlg::OnWM_COMMAND(int, int, long, long)` |
| `0x1005c2a58` | 100 | method | hidden | `fcdlg::UsageTrackingOptInDlg::OnRadioSelection()` |
| `0x1005c2abc` | 228 | method | hidden | `fcdlg::UsageTrackingOptInDlg::OnInitDialog()` |
| `0x1005c2ba0` | 220 | method | hidden | `fcdlg::UsageTrackingOptInDlg::OnOK()` |
| `0x1005c2c7c` | 4 | method | hidden | `fcdlg::UsageTrackingOptInDlg::OnCancel()` |
| `0x1005c2c80` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1005c2c90` | 580 | C++ function | hidden | `IsGraphicUsed(unsigned short)` |
| `0x1005c2ed4` | 1,036 | C++ function | hidden | `RemoveUnusedGraphics()` |
| `0x1005c32e0` | 752 | C++ function | hidden | `ReadMusicFile(ENIGMAFILE&, EFILE_TYPE&, short, bool, bool, bool, bool, bool)` |
| `0x1005c35d0` | 1,268 | C++ function | hidden | `LoadMusicFile(ENIGMAFILE&, bool, bool, bool, bool)` |
| `0x1005c3ac4` | 328 | C++ function | hidden | `ReadEnigmaFile(FinUString const&, ENIGMAFILE&, EFILE_TYPE&, bool, bool)` |
| `0x1005c3c0c` | 204 | C++ function | hidden | `IsUnicodeDefaultMusicFontFromFutureVersion()` |
| `0x1005c3cd8` | 1,264 | C++ function | file-local | `DoPostOpenFileProcessing(FinUString const&, bool)` |
| `0x1005c41c8` | 760 | C++ function | hidden | `CreateDocumentInformationString(short, short, FinVersion const&)` |
| `0x1005c44c0` | 220 | C++ function | hidden | `VerifyEnigmaFile(ENIGMAFILE&, bool, EFILE_TYPE)` |
| `0x1005c459c` | 20 | C++ function | hidden | `ReverseUtwobyte(unsigned short&)` |
| `0x1005c45b0` | 16 | C++ function | hidden | `ReverseUfourbyte(unsigned int&)` |
| `0x1005c45c0` | 136 | constructor | hidden | `EnigmaFileHeader::EnigmaFileHeader()` |
| `0x1005c4648` | 4 | constructor | hidden | `EFILEVERSIONINFO::EFILEVERSIONINFO()` |
| `0x1005c464c` | 16 | constructor | hidden | `EFILEVERSIONINFOEXT::EFILEVERSIONINFOEXT()` |
| `0x1005c465c` | 80 | method | hidden | `EnigmaFileHeader::SetTextEncoding(TEXT_ENCODING)` |
| `0x1005c46ac` | 4 | constructor | hidden | `EnigmaFileHeader::EnigmaFileHeader()` |
| `0x1005c46b0` | 48 | destructor | hidden | `EnigmaFileHeader::~EnigmaFileHeader()` |
| `0x1005c46e0` | 308 | operator | hidden | `EnigmaFileHeader::operator=(EnigmaFileHeader const&)` |
| `0x1005c4814` | 416 | method | hidden | `EnigmaFileHeader::ConvertFileInfoText()` |
| `0x1005c49b4` | 96 | method | hidden | `EnigmaFileHeader::SetDescription(char const*)` |
| `0x1005c4a14` | 64 | method | hidden | `EnigmaFileHeader::GetHeaderSize() const` |
| `0x1005c4a54` | 200 | method | hidden | `EnigmaFileHeader::GetPlatform(short) const` |
| `0x1005c4b1c` | 72 | method | hidden | `EFILEVERSIONINFOEXT::GetPlatformText(unsigned short*, int) const` |
| `0x1005c4b64` | 272 | method | hidden | `EnigmaFileHeader::GetEnigmaFileHeader()` |
| `0x1005c4c74` | 28 | method | hidden | `EnigmaFileHeader::GetTextEncoding(bool) const` |
| `0x1005c4c90` | 352 | method | hidden | `EnigmaFileHeader::UpdateEnigmaFileHeader(bool, EFILE_TYPE)` |
| `0x1005c4df0` | 104 | method | hidden | `EnigmaFileHeader::SaveEnigmaFileHeader() const` |
| `0x1005c4e58` | 804 | method | hidden | `EnigmaFileHeader::ReadEnigmaFileHeader(ENIGMAFILE&)` |
| `0x1005c517c` | 432 | method | hidden | `EFILEVERSIONINFO::ReadEFILEVERSIONINFO(ENIGMAFILE&, bool, EFILEVERSIONINFO_Pre25_3&)` |
| `0x1005c532c` | 408 | method | hidden | `EFILEVERSIONINFOEXT::ConvertFromEFILEVERSIONINFO_Pre25_3(EFILEVERSIONINFO_Pre25_3 const&)` |
| `0x1005c54c4` | 132 | method | hidden | `EFILEVERSIONINFOEXT::ReadEFILEVERSIONINFOEXT(ENIGMAFILE&)` |
| `0x1005c5548` | 320 | method | hidden | `EnigmaFileHeader::GetApplication(short) const` |
| `0x1005c5688` | 232 | method | hidden | `EnigmaFileHeader::WriteNewEnigmaFileHeader(ENIGMAFILE&, FinVersion const&)` |
| `0x1005c5770` | 564 | method | hidden | `EnigmaFileHeader::WriteEnigmaFileHeader(ENIGMAFILE&) const` |
| `0x1005c59a4` | 316 | method | hidden | `EFILEVERSIONINFO::WriteEFILEVERSIONINFO(ENIGMAFILE&) const` |
| `0x1005c5ae0` | 120 | method | hidden | `EFILEVERSIONINFOEXT::WriteEFILEVERSIONINFOEXT(ENIGMAFILE&) const` |
| `0x1005c5b58` | 64 | method | hidden | `EFILEVERSIONINFOEXT::SetApplicationText(unsigned short const*)` |
| `0x1005c5b98` | 64 | method | hidden | `EFILEVERSIONINFOEXT::SetPlatformText(unsigned short const*)` |
| `0x1005c5bd8` | 1,604 | method | hidden | `EnigmaFileHeader::IdentifyEnigmaFile(char const*, EFILE_TYPE&)` |
| `0x1005c621c` | 116 | method | hidden | `EnigmaFileHeader::CreateDocumentInformationString(short) const` |
| `0x1005c6290` | 72 | method | hidden | `EFILEVERSIONINFOEXT::GetApplicationText(unsigned short*, int) const` |
| `0x1005c62d8` | 8 | method | hidden | `EnigmaFileHeader::GetFileCreationInfo(FinUString&, FinUString&, FinUString&) const` |
| `0x1005c62e0` | 284 | method | hidden | `EnigmaFileHeader::GetFileInfo(FinUString&, FinUString&, FinUString&, short) const` |
| `0x1005c63fc` | 68 | method | hidden | `EFILEVERSIONINFOEXT::SetModifiedByText(unsigned short const*)` |
| `0x1005c6440` | 120 | method | hidden | `EnigmaFileHeader::GetFileModifiedByText(int) const` |
| `0x1005c64b8` | 72 | method | hidden | `EFILEVERSIONINFOEXT::GetModifiedByText(unsigned short*, int) const` |
| `0x1005c6500` | 120 | method | hidden | `EnigmaFileHeader::GetApplicationText(int) const` |
| `0x1005c6578` | 120 | method | hidden | `EnigmaFileHeader::GetPlatformText(int) const` |
| `0x1005c65f0` | 112 | method | hidden | `EnigmaFileHeader::GetFileCreatedByText() const` |
| `0x1005c6660` | 48 | method | hidden | `EnigmaFileHeader::SetFileCreatedByText(FinUString const&)` |
| `0x1005c6690` | 8 | method | hidden | `EnigmaFileHeader::GetFileLastModifiedInfo(FinUString&, FinUString&, FinUString&) const` |
| `0x1005c6698` | 112 | method | hidden | `EnigmaFileHeader::GetFileLastModifiedByText() const` |
| `0x1005c6708` | 48 | method | hidden | `EnigmaFileHeader::SetFileLastModifiedByText(FinUString const&)` |
| `0x1005c6738` | 84 | constructor | hidden | `EFILEVERSIONINFO::EFILEVERSIONINFO()` |
| `0x1005c678c` | 224 | C++ function | hidden | `FormatEnigmaFileModifiedDate(EDATEFORM)` |
| `0x1005c686c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1005c687c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1005c688c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1005c6894` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1005c689c` | 592 | static initializer | file-local | `__GLOBAL__sub_I_EFILER.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b13dc4` | 36 | cold clone | file-local | `edlg::LyricBaselineDlgData::BaselineBoxProc(unsigned int, long, long) (.cold.1)`<br>part of `0x1005c21f0` |
| `0x100b13de8` | 36 | cold clone | file-local | `edlg::LyricBaselineDlgData::BaselineBoxProc(unsigned int, long, long) (.cold.2)`<br>part of `0x1005c21f0` |
| `0x100b13e0c` | 36 | cold clone | file-local | `edlg::LyricBaselineDlgData::BaselineBoxProc(unsigned int, long, long) (.cold.3)`<br>part of `0x1005c21f0` |
| `0x100b13e30` | 52 | cold clone | file-local | `fcdlg::UsageTrackingOptInDlg::OnInitDialog() (.cold.1)`<br>part of `0x1005c2abc` |
| `0x100b13e64` | 52 | cold clone | file-local | `fcdlg::UsageTrackingOptInDlg::OnOK() (.cold.1)`<br>part of `0x1005c2ba0` |
| `0x100b13e98` | 36 | cold clone | file-local | `ReadMusicFile(ENIGMAFILE&, EFILE_TYPE&, short, bool, bool, bool, bool, bool) (.cold.1)`<br>part of `0x1005c32e0` |
| `0x100b13ebc` | 36 | cold clone | file-local | `ReadMusicFile(ENIGMAFILE&, EFILE_TYPE&, short, bool, bool, bool, bool, bool) (.cold.2)`<br>part of `0x1005c32e0` |
| `0x100b13ee0` | 36 | cold clone | file-local | `LoadMusicFile(ENIGMAFILE&, bool, bool, bool, bool) (.cold.1)`<br>part of `0x1005c35d0` |
| `0x100b13f04` | 36 | cold clone | file-local | `LoadMusicFile(ENIGMAFILE&, bool, bool, bool, bool) (.cold.2)`<br>part of `0x1005c35d0` |
| `0x100b13f28` | 36 | cold clone | file-local | `IsUnicodeDefaultMusicFontFromFutureVersion() (.cold.1)`<br>part of `0x1005c3c0c` |
