# EFILER.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 329 of 635 · previous: [ScoreManagerController.cpp](328-ScoreManagerController.cpp.md) · next: [ExecListMarkup.cpp](330-ExecListMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1005c1bcc` |
| End (exclusive) | `0x1005c6aec` |
| Bytes | 20,256 |
| Functions | 81 (81 names) |
| Static initializer | `__GLOBAL__sub_I_EFILER.CPP` at `0x1005c689c`, 592 bytes |
| Types | static initializer 1, constructor 6, destructor 1, method 49, operator 1, namespace function 2, C++ function 12, C function 9 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 91 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 69, file-local 12 |
| Main owners | `EnigmaFileHeader` 29, (unqualified) 22, `EFILEVERSIONINFOEXT` 10, `fcdlg::UsageTrackingOptInDlg` 6, `edlg::BaselineDlgData` 4 |
| Cold parts at the end of the code | 10 (392 bytes) |
| Signatures | parameter types for 72, return types for 8; see [record layouts](record-layouts.md) |
| Data placed here | 31 objects: file-local static 21, function-local static 2, typeinfo 3, typeinfo name 3, vtable 2 |
| Data bytes | 831 exact, plus at most 340 more |
| Exception tables | 16 (892 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1005c1bcc` | 228 | namespace function | hidden | `edlg::AdjustLyricBaselinesDialog(EWND, short, short, short, short)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c1cb0` | 36 | namespace function | file-local | `edlg::AdjustLyricBaselinesBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c1cd4` | 908 | method | hidden | `edlg::BaselineDlgData::BaselineBoxProc(unsigned int, long, long)` | — | 1. `unsigned int`<br>2. `long`<br>3. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c2060` | 296 | method | hidden | `edlg::BaselineDlgData::TotalBaselines() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c2188` | 104 | method | hidden | `edlg::BaselineDlgData::LogoffBaselines() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c21f0` | 656 | method | hidden | `edlg::LyricBaselineDlgData::BaselineBoxProc(unsigned int, long, long)` | — | 1. `unsigned int`<br>2. `long`<br>3. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c2480` | 504 | method | hidden | `edlg::BaselineDlgData::LogonBaselines()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c2678` | 380 | method | hidden | `edlg::LyricBaselineDlgData::LogonBaselines()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c27f4` | 268 | method | hidden | `edlg::LyricBaselineDlgData::DisplayLyrLineOffset(short, short, short) const` | — | 1. `short`<br>2. `short`<br>3. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c2900` | 200 | method | hidden | `edlg::LyricBaselineDlgData::UpdateLyrLineDetail(short, short, short) const` | — | 1. `short`<br>2. `short`<br>3. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c29c8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c29d8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c29e8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c29f0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c29f8` | 56 | constructor | hidden | `fcdlg::UsageTrackingOptInDlg::UsageTrackingOptInDlg(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c2a30` | 40 | method | hidden | `fcdlg::UsageTrackingOptInDlg::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c2a58` | 100 | method | hidden | `fcdlg::UsageTrackingOptInDlg::OnRadioSelection()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c2abc` | 228 | method | hidden | `fcdlg::UsageTrackingOptInDlg::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c2ba0` | 220 | method | hidden | `fcdlg::UsageTrackingOptInDlg::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c2c7c` | 4 | method | hidden | `fcdlg::UsageTrackingOptInDlg::OnCancel()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c2c80` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c2c90` | 580 | C++ function | hidden | `IsGraphicUsed(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c2ed4` | 1,036 | C++ function | hidden | `RemoveUnusedGraphics()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c32e0` | 752 | C++ function | hidden | `ReadMusicFile(ENIGMAFILE&, EFILE_TYPE&, short, bool, bool, bool, bool, bool)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `EFILE_TYPE&`<br>3. `short`<br>4. `bool`<br>5. `bool`<br>6. `bool`<br>7. `bool`<br>8. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c35d0` | 1,268 | C++ function | hidden | `LoadMusicFile(ENIGMAFILE&, bool, bool, bool, bool)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `bool`<br>3. `bool`<br>4. `bool`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c3ac4` | 328 | C++ function | hidden | `ReadEnigmaFile(FinUString const&, ENIGMAFILE&, EFILE_TYPE&, bool, bool)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>3. `EFILE_TYPE&`<br>4. `bool`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c3c0c` | 204 | C++ function | hidden | `IsUnicodeDefaultMusicFontFromFutureVersion()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c3cd8` | 1,264 | C++ function | file-local | `DoPostOpenFileProcessing(FinUString const&, bool)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c41c8` | 760 | C++ function | hidden | `CreateDocumentInformationString(short, short, FinVersion const&)` | — | 1. `short`<br>2. `short`<br>3. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c44c0` | 220 | C++ function | hidden | `VerifyEnigmaFile(ENIGMAFILE&, bool, EFILE_TYPE)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `bool`<br>3. `EFILE_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c459c` | 20 | C++ function | hidden | `ReverseUtwobyte(unsigned short&)` | — | 1. `unsigned short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c45b0` | 16 | C++ function | hidden | `ReverseUfourbyte(unsigned int&)` | — | 1. `unsigned int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c45c0` | 136 | constructor | hidden | `EnigmaFileHeader::EnigmaFileHeader()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c4648` | 4 | constructor | hidden | `EFILEVERSIONINFO::EFILEVERSIONINFO()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c464c` | 16 | constructor | hidden | `EFILEVERSIONINFOEXT::EFILEVERSIONINFOEXT()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c465c` | 80 | method | hidden | `EnigmaFileHeader::SetTextEncoding(TEXT_ENCODING)` | — | 1. `TEXT_ENCODING` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c46ac` | 4 | constructor | hidden | `EnigmaFileHeader::EnigmaFileHeader()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c46b0` | 48 | destructor | hidden | `EnigmaFileHeader::~EnigmaFileHeader()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c46e0` | 308 | operator | hidden | `EnigmaFileHeader::operator=(EnigmaFileHeader const&)` | — | 1. `EnigmaFileHeader const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c4814` | 416 | method | hidden | `EnigmaFileHeader::ConvertFileInfoText()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c49b4` | 96 | method | hidden | `EnigmaFileHeader::SetDescription(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c4a14` | 64 | method | hidden | `EnigmaFileHeader::GetHeaderSize() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c4a54` | 200 | method | hidden | `EnigmaFileHeader::GetPlatform(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c4b1c` | 72 | method | hidden | `EFILEVERSIONINFOEXT::GetPlatformText(unsigned short*, int) const` | — | 1. `unsigned short*`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c4b64` | 272 | method | hidden | `EnigmaFileHeader::GetEnigmaFileHeader()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c4c74` | 28 | method | hidden | `EnigmaFileHeader::GetTextEncoding(bool) const` | — | 1. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c4c90` | 352 | method | hidden | `EnigmaFileHeader::UpdateEnigmaFileHeader(bool, EFILE_TYPE)` | — | 1. `bool`<br>2. `EFILE_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c4df0` | 104 | method | hidden | `EnigmaFileHeader::SaveEnigmaFileHeader() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c4e58` | 804 | method | hidden | `EnigmaFileHeader::ReadEnigmaFileHeader(ENIGMAFILE&)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c517c` | 432 | method | hidden | `EFILEVERSIONINFO::ReadEFILEVERSIONINFO(ENIGMAFILE&, bool, EFILEVERSIONINFO_Pre25_3&)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `bool`<br>3. `EFILEVERSIONINFO_Pre25_3&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c532c` | 408 | method | hidden | `EFILEVERSIONINFOEXT::ConvertFromEFILEVERSIONINFO_Pre25_3(EFILEVERSIONINFO_Pre25_3 const&)` | — | 1. `EFILEVERSIONINFO_Pre25_3 const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c54c4` | 132 | method | hidden | `EFILEVERSIONINFOEXT::ReadEFILEVERSIONINFOEXT(ENIGMAFILE&)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c5548` | 320 | method | hidden | `EnigmaFileHeader::GetApplication(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c5688` | 232 | method | hidden | `EnigmaFileHeader::WriteNewEnigmaFileHeader(ENIGMAFILE&, FinVersion const&)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c5770` | 564 | method | hidden | `EnigmaFileHeader::WriteEnigmaFileHeader(ENIGMAFILE&) const` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c59a4` | 316 | method | hidden | `EFILEVERSIONINFO::WriteEFILEVERSIONINFO(ENIGMAFILE&) const` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c5ae0` | 120 | method | hidden | `EFILEVERSIONINFOEXT::WriteEFILEVERSIONINFOEXT(ENIGMAFILE&) const` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c5b58` | 64 | method | hidden | `EFILEVERSIONINFOEXT::SetApplicationText(unsigned short const*)` | — | 1. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c5b98` | 64 | method | hidden | `EFILEVERSIONINFOEXT::SetPlatformText(unsigned short const*)` | — | 1. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c5bd8` | 1,604 | method | hidden | `EnigmaFileHeader::IdentifyEnigmaFile(char const*, EFILE_TYPE&)` | — | 1. `char const*`<br>2. `EFILE_TYPE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c621c` | 116 | method | hidden | `EnigmaFileHeader::CreateDocumentInformationString(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c6290` | 72 | method | hidden | `EFILEVERSIONINFOEXT::GetApplicationText(unsigned short*, int) const` | — | 1. `unsigned short*`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c62d8` | 8 | method | hidden | `EnigmaFileHeader::GetFileCreationInfo(FinUString&, FinUString&, FinUString&) const` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>3. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c62e0` | 284 | method | hidden | `EnigmaFileHeader::GetFileInfo(FinUString&, FinUString&, FinUString&, short) const` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>3. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>4. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c63fc` | 68 | method | hidden | `EFILEVERSIONINFOEXT::SetModifiedByText(unsigned short const*)` | — | 1. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c6440` | 120 | method | hidden | `EnigmaFileHeader::GetFileModifiedByText(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c64b8` | 72 | method | hidden | `EFILEVERSIONINFOEXT::GetModifiedByText(unsigned short*, int) const` | — | 1. `unsigned short*`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c6500` | 120 | method | hidden | `EnigmaFileHeader::GetApplicationText(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c6578` | 120 | method | hidden | `EnigmaFileHeader::GetPlatformText(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c65f0` | 112 | method | hidden | `EnigmaFileHeader::GetFileCreatedByText() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c6660` | 48 | method | hidden | `EnigmaFileHeader::SetFileCreatedByText(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c6690` | 8 | method | hidden | `EnigmaFileHeader::GetFileLastModifiedInfo(FinUString&, FinUString&, FinUString&) const` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>3. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c6698` | 112 | method | hidden | `EnigmaFileHeader::GetFileLastModifiedByText() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c6708` | 48 | method | hidden | `EnigmaFileHeader::SetFileLastModifiedByText(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c6738` | 84 | constructor | hidden | `EFILEVERSIONINFO::EFILEVERSIONINFO()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c678c` | 224 | C++ function | hidden | `FormatEnigmaFileModifiedDate(EDATEFORM)` | — | 1. `EDATEFORM` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c686c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c687c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c688c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c6894` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c689c` | 592 | static initializer | file-local | `__GLOBAL__sub_I_EFILER.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:329` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b13dc4` | 36 | cold clone | file-local | `edlg::LyricBaselineDlgData::BaselineBoxProc(unsigned int, long, long) (.cold.1)`<br>part of `0x1005c21f0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005c21f0; range-inference:329` |
| `0x100b13de8` | 36 | cold clone | file-local | `edlg::LyricBaselineDlgData::BaselineBoxProc(unsigned int, long, long) (.cold.2)`<br>part of `0x1005c21f0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005c21f0; range-inference:329` |
| `0x100b13e0c` | 36 | cold clone | file-local | `edlg::LyricBaselineDlgData::BaselineBoxProc(unsigned int, long, long) (.cold.3)`<br>part of `0x1005c21f0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005c21f0; range-inference:329` |
| `0x100b13e30` | 52 | cold clone | file-local | `fcdlg::UsageTrackingOptInDlg::OnInitDialog() (.cold.1)`<br>part of `0x1005c2abc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005c2abc; range-inference:329` |
| `0x100b13e64` | 52 | cold clone | file-local | `fcdlg::UsageTrackingOptInDlg::OnOK() (.cold.1)`<br>part of `0x1005c2ba0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005c2ba0; range-inference:329` |
| `0x100b13e98` | 36 | cold clone | file-local | `ReadMusicFile(ENIGMAFILE&, EFILE_TYPE&, short, bool, bool, bool, bool, bool) (.cold.1)`<br>part of `0x1005c32e0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005c32e0; range-inference:329` |
| `0x100b13ebc` | 36 | cold clone | file-local | `ReadMusicFile(ENIGMAFILE&, EFILE_TYPE&, short, bool, bool, bool, bool, bool) (.cold.2)`<br>part of `0x1005c32e0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005c32e0; range-inference:329` |
| `0x100b13ee0` | 36 | cold clone | file-local | `LoadMusicFile(ENIGMAFILE&, bool, bool, bool, bool) (.cold.1)`<br>part of `0x1005c35d0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005c35d0; range-inference:329` |
| `0x100b13f04` | 36 | cold clone | file-local | `LoadMusicFile(ENIGMAFILE&, bool, bool, bool, bool) (.cold.2)`<br>part of `0x1005c35d0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005c35d0; range-inference:329` |
| `0x100b13f28` | 36 | cold clone | file-local | `IsUnicodeDefaultMusicFontFromFutureVersion() (.cold.1)`<br>part of `0x1005c3c0c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005c3c0c; range-inference:329` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286b070` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edlg::BaselineDlgData` | most functions of `edlg::BaselineDlgData` are here |  | `N4edlg15BaselineDlgDataE` |
| `0x10286b089` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edlg::LyricBaselineDlgData` | most functions of `edlg::LyricBaselineDlgData` are here |  | `N4edlg20LyricBaselineDlgDataE` |
| `0x10286b0a7` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::UsageTrackingOptInDlg` | most functions of `fcdlg::UsageTrackingOptInDlg` are here |  | `N5fcdlg21UsageTrackingOptInDlgE` |
| `0x1028f2a90` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edlg::BaselineDlgData` | most functions of `edlg::BaselineDlgData` are here |  | no base |
| `0x1028f2aa0` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edlg::LyricBaselineDlgData` | used by code in this file only | 1 function (`edlg::AdjustLyricBaselinesDialog`) | 1 group, 6 slots; see Classes |
| `0x1028f2ae0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edlg::LyricBaselineDlgData` | most functions of `edlg::LyricBaselineDlgData` are here |  | single base: `edlg::BaselineDlgData` (public) |
| `0x1028f2af8` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::UsageTrackingOptInDlg` | used by code in this file only | 1 function (`fcdlg::UsageTrackingOptInDlg::UsageTrackingOptInDlg`) | 1 group, 75 slots; see Classes |
| `0x1028f2d60` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::UsageTrackingOptInDlg` | most functions of `fcdlg::UsageTrackingOptInDlg` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x102b78f64` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `edlg::BaselineDlgData::LogonBaselines()::inflag` | static in `edlg::BaselineDlgData::LogonBaselines()` | 1 function (`edlg::BaselineDlgData::LogonBaselines`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b78f65` | ≤ 3 | `__DATA,__bss` | function-local static | file-local | `edlg::LyricBaselineDlgData::LogonBaselines()::inflag` | static in `edlg::LyricBaselineDlgData::LogonBaselines()` | 1 function (`edlg::LyricBaselineDlgData::LogonBaselines`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b78f68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EFILER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78f78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EFILER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78f88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EFILER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78f98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EFILER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78fa8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EFILER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78fb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EFILER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78fc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EFILER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78fd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EFILER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78fe8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EFILER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78ff8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | lies between data placed in this file | 2 functions (`__GLOBAL__sub_I_EFILER.CPP`, `edlg::SpeedyEntryFrameBoxProc`): write 8 at +0x0; read 2 at +0x8; write 4 at +0x8; read 2 at +0xa | zero-filled |
| `0x102b79008` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | lies between data placed in this file | 2 functions (`__GLOBAL__sub_I_EFILER.CPP`, `edlg::SpeedyEntryFrameBoxProc`): read 2 at +0x0; write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79018` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | lies between data placed in this file | 2 functions (`__GLOBAL__sub_I_EFILER.CPP`, `edlg::SpeedyEntryFrameBoxProc`): write 8 at +0x0; write 16 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79028` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | lies between data placed in this file | 2 functions (`__GLOBAL__sub_I_EFILER.CPP`, `edlg::SpeedyEntryFrameBoxProc`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79038` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | lies between data placed in this file | 2 functions (`__GLOBAL__sub_I_EFILER.CPP`, `edlg::SpeedyEntryFrameBoxProc`): write 8 at +0x0; write 4 at +0x8; write 16 at +0x8 | zero-filled |
| `0x102b79048` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EFILER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79058` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EFILER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79068` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | lies between data placed in this file | 2 functions (`__GLOBAL__sub_I_EFILER.CPP`, `edlg::SpeedyEntryFrameBoxProc`): write 8 at +0x0; write 16 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79078` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EFILER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79088` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | lies between data placed in this file | 2 functions (`__GLOBAL__sub_I_EFILER.CPP`, `edlg::SpeedyEntryFrameBoxProc`): write 8 at +0x0; write 4 at +0x8; write 16 at +0x8 | zero-filled |
| `0x102b79098` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EFILER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b790a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EFILER.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `edlg::LyricBaselineDlgData`

Vtable `0x1028f2aa0`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `edlg::BaselineDlgData` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `edlg::LyricBaselineDlgData::LogonBaselines()` | [329](329-EFILER.CPP.md) |
| 0 (0) | 3 | function `edlg::LyricBaselineDlgData::DisplayLyrLineOffset(short, short, short) const` | [329](329-EFILER.CPP.md) |
| 0 (0) | 4 | function `edlg::LyricBaselineDlgData::UpdateLyrLineDetail(short, short, short) const` | [329](329-EFILER.CPP.md) |
| 0 (0) | 5 | function `edlg::LyricBaselineDlgData::BaselineBoxProc(unsigned int, long, long)` | [329](329-EFILER.CPP.md) |

</details>
### `fcdlg::UsageTrackingOptInDlg`

Vtable `0x1028f2af8`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 1 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::UsageTrackingOptInDlg::OnCancel()` | [329](329-EFILER.CPP.md) |
| 0 (0) | 6 | function `fcdlg::UsageTrackingOptInDlg::OnOK()` | [329](329-EFILER.CPP.md) |
| 0 (0) | 7 | function `fcdlg::UsageTrackingOptInDlg::OnInitDialog()` | [329](329-EFILER.CPP.md) |
| 0 (0) | 8 | function `fcdlg::UsageTrackingOptInDlg::OnWM_COMMAND(int, int, long, long)` | [329](329-EFILER.CPP.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCMacDialog::DoDataExchange(void*)` | [2](002-findata.cpp.md) |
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
