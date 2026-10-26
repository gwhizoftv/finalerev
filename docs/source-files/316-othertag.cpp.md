# othertag.cpp

[Index](../SOURCE-FILES.md) · range 316 of 635 · previous: [HP_Options_Techniques.cpp](315-HP_Options_Techniques.cpp.md) · next: [TextOptions.cpp](317-TextOptions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100586f70` |
| End (exclusive) | `0x10058a52c` |
| Bytes | 13,756 |
| Functions | 55 (55 names) |
| Static initializer | `__GLOBAL__sub_I_othertag.cpp` at `0x10058a4c8`, 100 bytes |
| Types | static initializer 1, constructor 6, destructor 3, method 23, namespace function 14, C function 8 |
| Linkage | hidden 38, file-local 17 |
| Main owners | `fcdlg::FCBeamOptionsPage` 14, (unqualified) 9, `USpinControl` 8, `edb` 8, `edlg` 6 |
| Cold parts at the end of the code | 6 (216 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100586f70` | 68 | constructor | hidden | `USpinControl::USpinControl()` |
| `0x100586fb4` | 68 | constructor | hidden | `USpinControl::USpinControl()` |
| `0x100586ff8` | 172 | method | hidden | `USpinControl::Init(EDLG, short, int, int, int, void*)` |
| `0x1005870a4` | 56 | method | hidden | `USpinControl::DoSpin(short)` |
| `0x1005870dc` | 124 | method | hidden | `USpinControl::SetValue(int)` |
| `0x100587158` | 8 | method | hidden | `USpinControl::GetValue() const` |
| `0x100587160` | 8 | method | hidden | `USpinControl::CalcNextValue(int, short)` |
| `0x100587168` | 184 | method | hidden | `USpinControl::ProcessMessage(EWND, unsigned int, long, long, void*)` |
| `0x100587220` | 160 | constructor | hidden | `fcdlg::FCBeamOptionsPage::FCBeamOptionsPage()` |
| `0x1005872c0` | 232 | method | hidden | `fcdlg::FCBeamOptionsPage::LoadBeamSettings()` |
| `0x1005873a8` | 4 | constructor | hidden | `fcdlg::FCBeamOptionsPage::FCBeamOptionsPage()` |
| `0x1005873ac` | 88 | destructor | hidden | `fcdlg::FCBeamOptionsPage::~FCBeamOptionsPage()` |
| `0x100587404` | 4 | destructor | hidden | `fcdlg::FCBeamOptionsPage::~FCBeamOptionsPage()` |
| `0x100587408` | 20 | destructor | hidden | `fcdlg::FCBeamOptionsPage::~FCBeamOptionsPage()` |
| `0x10058741c` | 4 | method | hidden | `fcdlg::FCBeamOptionsPage::DoDataExchange(void*)` |
| `0x100587420` | 224 | method | hidden | `fcdlg::FCBeamOptionsPage::OnWM_COMMAND(int, int, long, long)` |
| `0x100587500` | 248 | method | hidden | `fcdlg::FCBeamOptionsPage::UpdateBeamingPic()` |
| `0x1005875f8` | 544 | method | hidden | `fcdlg::FCBeamOptionsPage::OnOK()` |
| `0x100587818` | 608 | method | hidden | `fcdlg::FCBeamOptionsPage::OnKillActive()` |
| `0x100587a78` | 724 | method | hidden | `fcdlg::FCBeamOptionsPage::OnSetActive()` |
| `0x100587d4c` | 8 | method | hidden | `fcdlg::FCBeamOptionsPage::OnInitDialog()` |
| `0x100587d54` | 4 | method | hidden | `fcdlg::FCBeamOptionsPage::LoadSettings()` |
| `0x100587d58` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100587d68` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100587d78` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x100587d80` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100587d88` | 2,284 | namespace function | hidden | `edlg::TIFrameProc(ECNTL, unsigned int, long, long, void*)` |
| `0x100588674` | 336 | namespace function | hidden | `edlg::CompositeTimeSigDialog(EWND, TIMESIG&)` |
| `0x1005887c4` | 1,260 | namespace function | file-local | `edlg::CompositeTimeSigBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x100588cb0` | 600 | method | hidden | `edlg::COMPTIStuff::BufferToTextUpper(EDLG, short) const` |
| `0x100588f08` | 496 | method | hidden | `edlg::COMPTIStuff::BufferToTextLower(EDLG, short) const` |
| `0x1005890f8` | 692 | method | hidden | `edlg::COMPTIStuff::ParseTheTextUpper(EDLG, short, short)` |
| `0x1005893ac` | 328 | namespace function | file-local | `edlg::ParseNumber(char const*, short&, int&)` |
| `0x1005894f4` | 604 | method | hidden | `edlg::COMPTIStuff::ParseTheTextLower(EDLG, short, short)` |
| `0x100589750` | 252 | method | hidden | `edlg::COMPTIStuff::SaveTimeUpper()` |
| `0x10058984c` | 216 | method | hidden | `edlg::COMPTIStuff::SaveTimeLower()` |
| `0x100589924` | 360 | namespace function | file-local | `edlg::SetDefaultAbbreviation(TIMESIG*)` |
| `0x100589a8c` | 80 | namespace function | file-local | `edlg::InvalTimeSig(EDLG, short)` |
| `0x100589adc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100589aec` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100589afc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x100589b04` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100589b0c` | 200 | namespace function | hidden | `edb::OldToNewOtherTag(short, bool)` |
| `0x100589bd4` | 132 | namespace function | file-local | `edb::InitOtherTagLists()` |
| `0x100589c58` | 16 | namespace function | file-local | `edb::OldNewSearchFunc(void const*, void const*, void const*)` |
| `0x100589c68` | 156 | namespace function | hidden | `edb::GetOldOtherTag(int)` |
| `0x100589d04` | 116 | namespace function | hidden | `edb::GetOldOtherTagCount()` |
| `0x100589d78` | 164 | namespace function | hidden | `edb::NewToOldOtherTag(short, bool)` |
| `0x100589e1c` | 396 | method | hidden | `edb::FinaleCheckOldOtherTagsTest::run(TestResult&)` |
| `0x100589fa8` | 1,064 | method | hidden | `edb::FinaleCheckUniqueOldOtherAndOldDetailTagsTest::run(TestResult&)` |
| `0x10058a3d0` | 16 | namespace function | file-local | `edb::OldNewCmpFunc(void const*, void const*)` |
| `0x10058a3e0` | 16 | namespace function | file-local | `edb::NewOldCmpFunc(void const*, void const*)` |
| `0x10058a3f0` | 108 | constructor | hidden | `edb::FinaleCheckOldOtherTagsTest::FinaleCheckOldOtherTagsTest()` |
| `0x10058a45c` | 108 | constructor | hidden | `edb::FinaleCheckUniqueOldOtherAndOldDetailTagsTest::FinaleCheckUniqueOldOtherAndOldDetailTagsTest()` |
| `0x10058a4c8` | 100 | static initializer | file-local | `__GLOBAL__sub_I_othertag.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b132fc` | 36 | cold clone | file-local | `fcdlg::FCBeamOptionsPage::LoadBeamSettings() (.cold.1)`<br>part of `0x1005872c0` |
| `0x100b13320` | 36 | cold clone | file-local | `fcdlg::FCBeamOptionsPage::OnOK() (.cold.1)`<br>part of `0x1005875f8` |
| `0x100b13344` | 36 | cold clone | file-local | `fcdlg::FCBeamOptionsPage::OnOK() (.cold.2)`<br>part of `0x1005875f8` |
| `0x100b13368` | 36 | cold clone | file-local | `edlg::TIFrameProc(ECNTL, unsigned int, long, long, void*) (.cold.1)`<br>part of `0x100587d88` |
| `0x100b1338c` | 36 | cold clone | file-local | `edlg::TIFrameProc(ECNTL, unsigned int, long, long, void*) (.cold.2)`<br>part of `0x100587d88` |
| `0x100b133b0` | 36 | cold clone | file-local | `edlg::SetDefaultAbbreviation(TIMESIG*) (.cold.1)`<br>part of `0x100589924` |
