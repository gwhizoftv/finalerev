# timesignature.cpp

[Index](../SOURCE-FILES.md) · range 529 of 635 · previous: [ApplyHumanPlaybackDlg.cpp](528-ApplyHumanPlaybackDlg.cpp.md) · next: [EXDATA.CPP](530-EXDATA.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10088bb00` |
| End (exclusive) | `0x10088e83c` |
| Bytes | 11,580 |
| Functions | 46 (46 names) |
| Static initializer | `__GLOBAL__sub_I_timesignature.cpp` at `0x10088e5ec`, 592 bytes |
| Types | static initializer 1, constructor 6, destructor 2, method 26, C++ function 4, C function 4, library 3 |
| Linkage | hidden 41, file-local 5 |
| Main owners | `ENIGMAFILE` 19, `fcdlg::FCTimeSignature` 15, (unqualified) 9, `std::__1::basic_ifstream<char, std::__1::char_traits<char>>` 1, `std::__1::__tree<EFILE_SEG, std::__1::less<EFILE_SEG>, std::__1::allocator<EFILE_SEG>>` 1 |
| Cold parts at the end of the code | 6 (216 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10088bb00` | 336 | constructor | hidden | `ENIGMAFILE::ENIGMAFILE(EFOLDER)` |
| `0x10088bc50` | 4 | constructor | hidden | `ENIGMAFILE::ENIGMAFILE(EFOLDER)` |
| `0x10088bc54` | 160 | constructor | hidden | `ENIGMAFILE::ENIGMAFILE(FinPathSpec25 const&)` |
| `0x10088bcf4` | 4 | constructor | hidden | `ENIGMAFILE::ENIGMAFILE(FinPathSpec25 const&)` |
| `0x10088bcf8` | 228 | method | hidden | `ENIGMAFILE::WriteEnigmaFileGeneric(GenericBinaryContainer const*)` |
| `0x10088bddc` | 224 | method | hidden | `ENIGMAFILE::ReadEnigmaFileGeneric(GenericBinaryContainer*)` |
| `0x10088bebc` | 64 | method | hidden | `ENIGMAFILE::GetFinPathSpec25(FinPathSpec25&) const` |
| `0x10088befc` | 28 | method | hidden | `ENIGMAFILE::SetFinPathSpec25(FinPathSpec25 const&)` |
| `0x10088bf18` | 428 | method | hidden | `ENIGMAFILE::IdentifyEnigmaFile(EFILE_TYPE&)` |
| `0x10088c0c4` | 1,940 | method | hidden | `ENIGMAFILE::IdentifyBinaryFile(EFILE_TYPE&)` |
| `0x10088c858` | 1,404 | method | hidden | `ENIGMAFILE::IdentifyFileByExtension(EFILE_TYPE&)` |
| `0x10088cdd4` | 8 | method | hidden | `ENIGMAFILE::GetEfileType() const` |
| `0x10088cddc` | 152 | method | hidden | `ENIGMAFILE::ReadEnigmaFileSegmentHeader(EF_SEGMENT&)` |
| `0x10088ce74` | 364 | method | hidden | `ENIGMAFILE::FindEnigmaFileSegment(EFILE_SEG, unsigned int&)` |
| `0x10088cfe0` | 192 | method | hidden | `ENIGMAFILE::WriteEnigmaFileSegmentHeader(int, EFILE_SEG, unsigned int, bool)` |
| `0x10088d0a0` | 288 | C++ function | hidden | `getVolume(NSString*)` |
| `0x10088d1c0` | 660 | method | hidden | `ENIGMAFILE::CompareEnigmaFile(ENIGMAFILE const&, ENIGMAFILE const&)` |
| `0x10088d454` | 4 | method | hidden | `ENIGMAFILE::ShowInDesktop() const` |
| `0x10088d458` | 16 | method | hidden | `ENIGMAFILE::GetProgressBarName(FinUString&) const` |
| `0x10088d468` | 8 | method | hidden | `ENIGMAFILE::SetProgressBarName(FinUString const&)` |
| `0x10088d470` | 76 | C++ function | hidden | `GetAHFile(ENIGMAFILE const&)` |
| `0x10088d4bc` | 100 | C++ function | hidden | `GetEnigmaFile(ahLibFConv::ahFile const&)` |
| `0x10088d520` | 180 | C++ function | hidden | `ifstream_openFromENIGMAFILE(std::__1::basic_ifstream<char, std::__1::char_traits<char>>&, ENIGMAFILE const&)` |
| `0x10088d5d4` | 76 | library | hidden | `std::__1::basic_ifstream<char, std::__1::char_traits<char>>::open(char const*, unsigned int)` |
| `0x10088d620` | 200 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<EFILE_SEG, std::__1::__tree_node<EFILE_SEG, void*>*, long>, bool> std::__1::__tree<EFILE_SEG, std::__1::less<EFILE_SEG>, std::__1::allocator<EFILE_SEG>>::__emplace_unique_key_args<EFILE_SEG, EFILE_SEG>(EFILE_SEG const&, EFILE_SEG&&)` |
| `0x10088d6e8` | 344 | library | hidden | `std::__1::basic_filebuf<char, std::__1::char_traits<char>>::open(char const*, unsigned int)` |
| `0x10088d840` | 80 | constructor | hidden | `fcdlg::FCTimeSignature::FCTimeSignature()` |
| `0x10088d890` | 628 | method | hidden | `fcdlg::FCTimeSignature::LoadTimeSigSettings()` |
| `0x10088db04` | 4 | constructor | hidden | `fcdlg::FCTimeSignature::FCTimeSignature()` |
| `0x10088db08` | 4 | destructor | hidden | `fcdlg::FCTimeSignature::~FCTimeSignature()` |
| `0x10088db0c` | 20 | destructor | hidden | `fcdlg::FCTimeSignature::~FCTimeSignature()` |
| `0x10088db20` | 4 | method | hidden | `fcdlg::FCTimeSignature::DoDataExchange(void*)` |
| `0x10088db24` | 188 | method | hidden | `fcdlg::FCTimeSignature::OnWM_COMMAND(int, int, long, long)` |
| `0x10088dbe0` | 8 | method | hidden | `fcdlg::FCTimeSignature::OnInitDialog()` |
| `0x10088dbe8` | 544 | method | hidden | `fcdlg::FCTimeSignature::OnKillActive()` |
| `0x10088de08` | 556 | method | hidden | `fcdlg::FCTimeSignature::OnSetActive()` |
| `0x10088e034` | 756 | method | hidden | `fcdlg::FCTimeSignature::OnOK()` |
| `0x10088e328` | 224 | method | hidden | `fcdlg::FCTimeSignature::OnSelectCommonTimeChar(bool)` |
| `0x10088e408` | 224 | method | hidden | `fcdlg::FCTimeSignature::OnSelectCutTimeChar(bool)` |
| `0x10088e4e8` | 208 | method | hidden | `fcdlg::FCTimeSignature::OnPlusCharSelect(bool)` |
| `0x10088e5b8` | 4 | method | hidden | `fcdlg::FCTimeSignature::LoadSettings()` |
| `0x10088e5bc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10088e5cc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x10088e5dc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10088e5e4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x10088e5ec` | 592 | static initializer | file-local | `__GLOBAL__sub_I_timesignature.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b1b93c` | 36 | cold clone | file-local | `fcdlg::FCTimeSignature::LoadTimeSigSettings() (.cold.1)`<br>part of `0x10088d890` |
| `0x100b1b960` | 36 | cold clone | file-local | `fcdlg::FCTimeSignature::LoadTimeSigSettings() (.cold.2)`<br>part of `0x10088d890` |
| `0x100b1b984` | 36 | cold clone | file-local | `fcdlg::FCTimeSignature::OnOK() (.cold.1)`<br>part of `0x10088e034` |
| `0x100b1b9a8` | 36 | cold clone | file-local | `fcdlg::FCTimeSignature::OnOK() (.cold.2)`<br>part of `0x10088e034` |
| `0x100b1b9cc` | 36 | cold clone | file-local | `fcdlg::FCTimeSignature::OnOK() (.cold.3)`<br>part of `0x10088e034` |
| `0x100b1b9f0` | 36 | cold clone | file-local | `fcdlg::FCTimeSignature::OnOK() (.cold.4)`<br>part of `0x10088e034` |
