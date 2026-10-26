# VirtualInstrumentCommon.cpp

[Index](../SOURCE-FILES.md) · range 424 of 635 · previous: [FinAssert.cpp](423-FinAssert.cpp.md) · next: [VSTAUSetupDlg.cpp](425-VSTAUSetupDlg.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10070f028` |
| End (exclusive) | `0x100712320` |
| Bytes | 13,048 |
| Functions | 80 (80 names) |
| Static initializer | `__GLOBAL__sub_I_VirtualInstrumentCommon.cpp` at `0x1007122bc`, 100 bytes |
| Types | static initializer 1, constructor 10, method 51, operator 2, qualified function 1, C++ function 6, C function 8, library 1 |
| Linkage | hidden 70, file-local 10 |
| Main owners | `TIMESIG` 36, (unqualified) 15, `StemConnectionList` 11, `STEMCONNECT` 6, `StemConnectListLib` 6 |
| Cold parts at the end of the code | 12 (432 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10070f028` | 264 | C++ function | hidden | `ShowLegacyToSMuFLWarningDialog()` |
| `0x10070f130` | 228 | method | hidden | `STEMCONNECT::ReadLibRecord(LIBFILE&)` |
| `0x10070f214` | 204 | method | hidden | `STEMCONNECT::WriteLibRecord(LIBFILE&) const` |
| `0x10070f2e0` | 68 | method | hidden | `STEMCONNECT::ReverseBytes()` |
| `0x10070f324` | 28 | constructor | hidden | `STEMCONNECT::STEMCONNECT(STEMCONNECT const&)` |
| `0x10070f340` | 28 | operator | hidden | `STEMCONNECT::operator=(STEMCONNECT const&)` |
| `0x10070f35c` | 28 | operator | hidden | `STEMCONNECT::operator=(EDTStemConnect const&)` |
| `0x10070f378` | 12 | method | hidden | `StemConnectionList::GetStemConnection(int) const` |
| `0x10070f384` | 52 | method | hidden | `StemConnectionList::CountDefinedStemConnections() const` |
| `0x10070f3b8` | 84 | method | hidden | `StemConnectionList::DeleteStemConnection(int)` |
| `0x10070f40c` | 24 | method | hidden | `StemConnectionList::DeleteAllStemConnections()` |
| `0x10070f424` | 96 | method | hidden | `StemConnectionList::SwapStemConnections(int, int)` |
| `0x10070f484` | 80 | method | hidden | `StemConnectionList::CopyStemConnection(int, int)` |
| `0x10070f4d4` | 56 | method | hidden | `StemConnectionList::ResetStemConnections()` |
| `0x10070f50c` | 32 | method | hidden | `StemConnectionList::ResetStemConnection(int)` |
| `0x10070f52c` | 52 | method | hidden | `StemConnectionList::SetStemConnection(int, short, unsigned int, short, short, short, short)` |
| `0x10070f560` | 52 | method | hidden | `StemConnectionList::GetStemConnection(int, STEMCONNECT&) const` |
| `0x10070f594` | 52 | method | hidden | `StemConnectionList::SetStemConnection(int, STEMCONNECT const&)` |
| `0x10070f5c8` | 228 | qualified function | hidden | `STEMCONNECT_PreFin2012b32::ReadLibRecord(LIBFILE&)` |
| `0x10070f6ac` | 288 | method | hidden | `StemConnectListLib::LoadStemConnectList()` |
| `0x10070f7cc` | 252 | method | hidden | `StemConnectListLib::SaveStemConnectList() const` |
| `0x10070f8c8` | 620 | method | hidden | `StemConnectListLib::ReadLibRecord(LIBFILE&)` |
| `0x10070fb34` | 364 | method | hidden | `StemConnectListLib::WriteLibRecord(LIBFILE&) const` |
| `0x10070fca0` | 100 | method | hidden | `StemConnectListLib::CloneLibPacket() const` |
| `0x10070fd04` | 128 | method | hidden | `StemConnectListLib::ReverseBytes()` |
| `0x10070fd84` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10070fd94` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x10070fda4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10070fdac` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x10070fdb4` | 140 | C++ function | hidden | `GetDefaultTimeSig()` |
| `0x10070fe40` | 100 | method | hidden | `TIMESIG::SetTimeSig(short)` |
| `0x10070fea4` | 44 | constructor | hidden | `TIMESIG::TIMESIG(short)` |
| `0x10070fed0` | 52 | constructor | hidden | `TIMESIG::TIMESIG(MSPEC const&)` |
| `0x10070ff04` | 188 | method | hidden | `TIMESIG::SetTimeSig(short, short)` |
| `0x10070ffc0` | 44 | constructor | hidden | `TIMESIG::TIMESIG(short, short)` |
| `0x10070ffec` | 156 | method | hidden | `TIMESIG::SetTimeSig(short, short, MSPEC const&)` |
| `0x100710088` | 44 | constructor | hidden | `TIMESIG::TIMESIG(short, short, MSPEC const&)` |
| `0x1007100b4` | 112 | method | hidden | `TIMESIG::SetTimeSig(short, short, StaffSpec const&)` |
| `0x100710124` | 44 | constructor | hidden | `TIMESIG::TIMESIG(short, short, StaffSpec const&)` |
| `0x100710150` | 104 | method | hidden | `TIMESIG::SetTimeSig(short, short, MSPEC const&, StaffSpec const&)` |
| `0x1007101b8` | 44 | constructor | hidden | `TIMESIG::TIMESIG(short, short, MSPEC const&, StaffSpec const&)` |
| `0x1007101e4` | 1,308 | method | hidden | `TIMESIG::SetTimeSig(StdTimeSigType)` |
| `0x100710700` | 44 | constructor | hidden | `TIMESIG::TIMESIG(StdTimeSigType)` |
| `0x10071072c` | 236 | C++ function | hidden | `operator==(TIMESIG const&, TIMESIG const&)` |
| `0x100710818` | 24 | C++ function | hidden | `operator!=(TIMESIG const&, TIMESIG const&)` |
| `0x100710830` | 100 | method | hidden | `TIMESIG::GetBeatStart(short) const` |
| `0x100710894` | 552 | method | hidden | `TIMESIG::GetBeatDuration(short) const` |
| `0x100710abc` | 288 | method | hidden | `TIMESIG::CountBeats() const` |
| `0x100710bdc` | 416 | method | hidden | `TIMESIG::CountBeatDivisions(short) const` |
| `0x100710d7c` | 1,032 | method | hidden | `TIMESIG::GetBeatDivisionStart(short, short, short) const` |
| `0x100711184` | 508 | method | hidden | `TIMESIG::CalcTotalDuration() const` |
| `0x100711380` | 216 | method | hidden | `TIMESIG::FindBeat(int) const` |
| `0x100711458` | 148 | method | hidden | `TIMESIG::FindBeatDivision(short, int) const` |
| `0x1007114ec` | 40 | method | hidden | `TIMESIG::SetTimeSig(short, short, bool, bool)` |
| `0x100711514` | 56 | method | hidden | `TIMESIG::SetDispTimeSig(short, short, bool, bool, bool, TIMESIG_STYLE)` |
| `0x10071154c` | 180 | method | hidden | `TIMESIG::SetDispTimeSig(StdTimeSigType)` |
| `0x100711600` | 740 | method | hidden | `TIMESIG::SetAbbrv()` |
| `0x1007118e4` | 288 | method | hidden | `TIMESIG::DeepCopyTimeSig(TIMESIG const&)` |
| `0x100711a04` | 96 | method | hidden | `TIMESIG::DeleteTimeSig()` |
| `0x100711a64` | 52 | method | hidden | `TIMESIG::SetDispTimeSig(MSPEC const&)` |
| `0x100711a98` | 124 | method | hidden | `TIMESIG::SetDispTimeSig(short, short, MSPEC const&, StaffSpec const&)` |
| `0x100711b14` | 112 | method | hidden | `TIMESIG::GetNormalTimeSigValues(short&, short&) const` |
| `0x100711b84` | 152 | method | hidden | `TIMESIG::GetNormalLower(short, short&)` |
| `0x100711c1c` | 92 | method | hidden | `TIMESIG::BPMToRTURatio(short) const` |
| `0x100711c78` | 88 | method | hidden | `TIMESIG::BPMValueToRTURatio(int) const` |
| `0x100711cd0` | 120 | method | hidden | `TIMESIG::RTURatioToBPMValue(int) const` |
| `0x100711d48` | 84 | method | hidden | `TIMESIG::RTURatioToBPMDouble(int) const` |
| `0x100711d9c` | 116 | method | hidden | `TIMESIG::IsCompound() const` |
| `0x100711e10` | 4 | library | file-local | `std::__1::unordered_map<short, std::__1::shared_ptr<DocumentOptions>, std::__1::hash<short>, std::__1::equal_to<short>, std::__1::allocator<std::__1::pair<short const, std::__1::shared_ptr<DocumentOptions>>>>::~unordered_map()` |
| `0x100711e14` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100711e24` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100711e34` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x100711e3c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100711e44` | 104 | C++ function | hidden | `IsAriaPlayerCode(unsigned int)` |
| `0x100711eac` | 4 | method | hidden | `FinaleIsAriaPlayerCodeTest::run(TestResult&)` |
| `0x100711eb0` | 268 | C++ function | hidden | `MakeFourCharCode(FinString const&)` |
| `0x100711fbc` | 552 | method | hidden | `FinaleMakeFourCharCodeTest::run(TestResult&)` |
| `0x1007121e4` | 108 | constructor | hidden | `FinaleIsAriaPlayerCodeTest::FinaleIsAriaPlayerCodeTest()` |
| `0x100712250` | 108 | constructor | hidden | `FinaleMakeFourCharCodeTest::FinaleMakeFourCharCodeTest()` |
| `0x1007122bc` | 100 | static initializer | file-local | `__GLOBAL__sub_I_VirtualInstrumentCommon.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b17a84` | 36 | cold clone | file-local | `StemConnectListLib::LoadStemConnectList() (.cold.1)`<br>part of `0x10070f6ac` |
| `0x100b17aa8` | 36 | cold clone | file-local | `StemConnectListLib::SaveStemConnectList() const (.cold.1)`<br>part of `0x10070f7cc` |
| `0x100b17acc` | 36 | cold clone | file-local | `StemConnectListLib::SaveStemConnectList() const (.cold.2)`<br>part of `0x10070f7cc` |
| `0x100b17af0` | 36 | cold clone | file-local | `StemConnectListLib::WriteLibRecord(LIBFILE&) const (.cold.1)`<br>part of `0x10070fb34` |
| `0x100b17b14` | 36 | cold clone | file-local | `TIMESIG::SetTimeSig(StdTimeSigType) (.cold.1)`<br>part of `0x1007101e4` |
| `0x100b17b38` | 36 | cold clone | file-local | `TIMESIG::SetTimeSig(StdTimeSigType) (.cold.2)`<br>part of `0x1007101e4` |
| `0x100b17b5c` | 36 | cold clone | file-local | `TIMESIG::SetTimeSig(StdTimeSigType) (.cold.3)`<br>part of `0x1007101e4` |
| `0x100b17b80` | 36 | cold clone | file-local | `TIMESIG::SetTimeSig(StdTimeSigType) (.cold.4)`<br>part of `0x1007101e4` |
| `0x100b17ba4` | 36 | cold clone | file-local | `TIMESIG::SetAbbrv() (.cold.1)`<br>part of `0x100711600` |
| `0x100b17bc8` | 36 | cold clone | file-local | `TIMESIG::SetAbbrv() (.cold.2)`<br>part of `0x100711600` |
| `0x100b17bec` | 36 | cold clone | file-local | `TIMESIG::SetAbbrv() (.cold.3)`<br>part of `0x100711600` |
| `0x100b17c10` | 36 | cold clone | file-local | `TIMESIG::SetAbbrv() (.cold.4)`<br>part of `0x100711600` |
