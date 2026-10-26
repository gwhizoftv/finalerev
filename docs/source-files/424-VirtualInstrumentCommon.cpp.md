# VirtualInstrumentCommon.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 424 of 635 · previous: [FinAssert.cpp](423-FinAssert.cpp.md) · next: [VSTAUSetupDlg.cpp](425-VSTAUSetupDlg.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10070f028` |
| End (exclusive) | `0x100712320` |
| Bytes | 13,048 |
| Functions | 80 (80 names) |
| Static initializer | `__GLOBAL__sub_I_VirtualInstrumentCommon.cpp` at `0x1007122bc`, 100 bytes |
| Types | static initializer 1, constructor 10, method 51, operator 2, qualified function 1, C++ function 6, C function 8, library 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 92 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 70, file-local 10 |
| Main owners | `TIMESIG` 36, (unqualified) 15, `StemConnectionList` 11, `STEMCONNECT` 6, `StemConnectListLib` 6 |
| Cold parts at the end of the code | 12 (432 bytes) |
| Signatures | parameter types for 72, return types for 11; see [record layouts](record-layouts.md) |
| Data placed here | 10 objects: function-local static 1, global 2, guard variable 1, typeinfo 2, typeinfo name 1, vtable 3 |
| Data bytes | 213 exact, plus at most 64 more |
| Exception tables | 16 (628 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10070f028` | 264 | C++ function | hidden | `ShowLegacyToSMuFLWarningDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070f130` | 228 | method | hidden | `STEMCONNECT::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070f214` | 204 | method | hidden | `STEMCONNECT::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070f2e0` | 68 | method | hidden | `STEMCONNECT::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070f324` | 28 | constructor | hidden | `STEMCONNECT::STEMCONNECT(STEMCONNECT const&)` | none (constructor) | 1. `STEMCONNECT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070f340` | 28 | operator | hidden | `STEMCONNECT::operator=(STEMCONNECT const&)` | — | 1. `STEMCONNECT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070f35c` | 28 | operator | hidden | `STEMCONNECT::operator=(EDTStemConnect const&)` | — | 1. `EDTStemConnect const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070f378` | 12 | method | hidden | `StemConnectionList::GetStemConnection(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070f384` | 52 | method | hidden | `StemConnectionList::CountDefinedStemConnections() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070f3b8` | 84 | method | hidden | `StemConnectionList::DeleteStemConnection(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070f40c` | 24 | method | hidden | `StemConnectionList::DeleteAllStemConnections()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070f424` | 96 | method | hidden | `StemConnectionList::SwapStemConnections(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070f484` | 80 | method | hidden | `StemConnectionList::CopyStemConnection(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070f4d4` | 56 | method | hidden | `StemConnectionList::ResetStemConnections()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070f50c` | 32 | method | hidden | `StemConnectionList::ResetStemConnection(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070f52c` | 52 | method | hidden | `StemConnectionList::SetStemConnection(int, short, unsigned int, short, short, short, short)` | — | 1. `int`<br>2. `short`<br>3. `unsigned int`<br>4. `short`<br>5. `short`<br>6. `short`<br>7. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070f560` | 52 | method | hidden | `StemConnectionList::GetStemConnection(int, STEMCONNECT&) const` | — | 1. `int`<br>2. `STEMCONNECT&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070f594` | 52 | method | hidden | `StemConnectionList::SetStemConnection(int, STEMCONNECT const&)` | — | 1. `int`<br>2. `STEMCONNECT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070f5c8` | 228 | qualified function | hidden | `STEMCONNECT_PreFin2012b32::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070f6ac` | 288 | method | hidden | `StemConnectListLib::LoadStemConnectList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070f7cc` | 252 | method | hidden | `StemConnectListLib::SaveStemConnectList() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070f8c8` | 620 | method | hidden | `StemConnectListLib::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070fb34` | 364 | method | hidden | `StemConnectListLib::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070fca0` | 100 | method | hidden | `StemConnectListLib::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070fd04` | 128 | method | hidden | `StemConnectListLib::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070fd84` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070fd94` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070fda4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070fdac` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070fdb4` | 140 | C++ function | hidden | `GetDefaultTimeSig()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070fe40` | 100 | method | hidden | `TIMESIG::SetTimeSig(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070fea4` | 44 | constructor | hidden | `TIMESIG::TIMESIG(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070fed0` | 52 | constructor | hidden | `TIMESIG::TIMESIG(MSPEC const&)` | none (constructor) | 1. `MSPEC const&` (layout: [MSPEC](record-layouts.md#layout-MSPEC)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070ff04` | 188 | method | hidden | `TIMESIG::SetTimeSig(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070ffc0` | 44 | constructor | hidden | `TIMESIG::TIMESIG(short, short)` | none (constructor) | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070ffec` | 156 | method | hidden | `TIMESIG::SetTimeSig(short, short, MSPEC const&)` | — | 1. `short`<br>2. `short`<br>3. `MSPEC const&` (layout: [MSPEC](record-layouts.md#layout-MSPEC)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100710088` | 44 | constructor | hidden | `TIMESIG::TIMESIG(short, short, MSPEC const&)` | none (constructor) | 1. `short`<br>2. `short`<br>3. `MSPEC const&` (layout: [MSPEC](record-layouts.md#layout-MSPEC)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x1007100b4` | 112 | method | hidden | `TIMESIG::SetTimeSig(short, short, StaffSpec const&)` | — | 1. `short`<br>2. `short`<br>3. `StaffSpec const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100710124` | 44 | constructor | hidden | `TIMESIG::TIMESIG(short, short, StaffSpec const&)` | none (constructor) | 1. `short`<br>2. `short`<br>3. `StaffSpec const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100710150` | 104 | method | hidden | `TIMESIG::SetTimeSig(short, short, MSPEC const&, StaffSpec const&)` | — | 1. `short`<br>2. `short`<br>3. `MSPEC const&` (layout: [MSPEC](record-layouts.md#layout-MSPEC))<br>4. `StaffSpec const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x1007101b8` | 44 | constructor | hidden | `TIMESIG::TIMESIG(short, short, MSPEC const&, StaffSpec const&)` | none (constructor) | 1. `short`<br>2. `short`<br>3. `MSPEC const&` (layout: [MSPEC](record-layouts.md#layout-MSPEC))<br>4. `StaffSpec const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x1007101e4` | 1,308 | method | hidden | `TIMESIG::SetTimeSig(StdTimeSigType)` | — | 1. `StdTimeSigType` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100710700` | 44 | constructor | hidden | `TIMESIG::TIMESIG(StdTimeSigType)` | none (constructor) | 1. `StdTimeSigType` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10071072c` | 236 | C++ function | hidden | `operator==(TIMESIG const&, TIMESIG const&)` | — | 1. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG))<br>2. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100710818` | 24 | C++ function | hidden | `operator!=(TIMESIG const&, TIMESIG const&)` | — | 1. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG))<br>2. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100710830` | 100 | method | hidden | `TIMESIG::GetBeatStart(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100710894` | 552 | method | hidden | `TIMESIG::GetBeatDuration(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100710abc` | 288 | method | hidden | `TIMESIG::CountBeats() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100710bdc` | 416 | method | hidden | `TIMESIG::CountBeatDivisions(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100710d7c` | 1,032 | method | hidden | `TIMESIG::GetBeatDivisionStart(short, short, short) const` | — | 1. `short`<br>2. `short`<br>3. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100711184` | 508 | method | hidden | `TIMESIG::CalcTotalDuration() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100711380` | 216 | method | hidden | `TIMESIG::FindBeat(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100711458` | 148 | method | hidden | `TIMESIG::FindBeatDivision(short, int) const` | — | 1. `short`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x1007114ec` | 40 | method | hidden | `TIMESIG::SetTimeSig(short, short, bool, bool)` | — | 1. `short`<br>2. `short`<br>3. `bool`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100711514` | 56 | method | hidden | `TIMESIG::SetDispTimeSig(short, short, bool, bool, bool, TIMESIG_STYLE)` | — | 1. `short`<br>2. `short`<br>3. `bool`<br>4. `bool`<br>5. `bool`<br>6. `TIMESIG_STYLE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10071154c` | 180 | method | hidden | `TIMESIG::SetDispTimeSig(StdTimeSigType)` | — | 1. `StdTimeSigType` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100711600` | 740 | method | hidden | `TIMESIG::SetAbbrv()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x1007118e4` | 288 | method | hidden | `TIMESIG::DeepCopyTimeSig(TIMESIG const&)` | — | 1. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100711a04` | 96 | method | hidden | `TIMESIG::DeleteTimeSig()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100711a64` | 52 | method | hidden | `TIMESIG::SetDispTimeSig(MSPEC const&)` | — | 1. `MSPEC const&` (layout: [MSPEC](record-layouts.md#layout-MSPEC)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100711a98` | 124 | method | hidden | `TIMESIG::SetDispTimeSig(short, short, MSPEC const&, StaffSpec const&)` | — | 1. `short`<br>2. `short`<br>3. `MSPEC const&` (layout: [MSPEC](record-layouts.md#layout-MSPEC))<br>4. `StaffSpec const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100711b14` | 112 | method | hidden | `TIMESIG::GetNormalTimeSigValues(short&, short&) const` | — | 1. `short&`<br>2. `short&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100711b84` | 152 | method | hidden | `TIMESIG::GetNormalLower(short, short&)` | — | 1. `short`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100711c1c` | 92 | method | hidden | `TIMESIG::BPMToRTURatio(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100711c78` | 88 | method | hidden | `TIMESIG::BPMValueToRTURatio(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100711cd0` | 120 | method | hidden | `TIMESIG::RTURatioToBPMValue(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100711d48` | 84 | method | hidden | `TIMESIG::RTURatioToBPMDouble(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100711d9c` | 116 | method | hidden | `TIMESIG::IsCompound() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100711e10` | 4 | library | file-local | `std::__1::unordered_map<short, std::__1::shared_ptr<DocumentOptions>, std::__1::hash<short>, std::__1::equal_to<short>, std::__1::allocator<std::__1::pair<short const, std::__1::shared_ptr<DocumentOptions>>>>::~unordered_map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100711e14` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100711e24` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100711e34` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100711e3c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100711e44` | 104 | C++ function | hidden | `IsAriaPlayerCode(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100711eac` | 4 | method | hidden | `FinaleIsAriaPlayerCodeTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100711eb0` | 268 | C++ function | hidden | `MakeFourCharCode(FinString const&)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100711fbc` | 552 | method | hidden | `FinaleMakeFourCharCodeTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x1007121e4` | 108 | constructor | hidden | `FinaleIsAriaPlayerCodeTest::FinaleIsAriaPlayerCodeTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x100712250` | 108 | constructor | hidden | `FinaleMakeFourCharCodeTest::FinaleMakeFourCharCodeTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x1007122bc` | 100 | static initializer | file-local | `__GLOBAL__sub_I_VirtualInstrumentCommon.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:424` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b17a84` | 36 | cold clone | file-local | `StemConnectListLib::LoadStemConnectList() (.cold.1)`<br>part of `0x10070f6ac` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10070f6ac; range-inference:424` |
| `0x100b17aa8` | 36 | cold clone | file-local | `StemConnectListLib::SaveStemConnectList() const (.cold.1)`<br>part of `0x10070f7cc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10070f7cc; range-inference:424` |
| `0x100b17acc` | 36 | cold clone | file-local | `StemConnectListLib::SaveStemConnectList() const (.cold.2)`<br>part of `0x10070f7cc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10070f7cc; range-inference:424` |
| `0x100b17af0` | 36 | cold clone | file-local | `StemConnectListLib::WriteLibRecord(LIBFILE&) const (.cold.1)`<br>part of `0x10070fb34` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10070fb34; range-inference:424` |
| `0x100b17b14` | 36 | cold clone | file-local | `TIMESIG::SetTimeSig(StdTimeSigType) (.cold.1)`<br>part of `0x1007101e4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007101e4; range-inference:424` |
| `0x100b17b38` | 36 | cold clone | file-local | `TIMESIG::SetTimeSig(StdTimeSigType) (.cold.2)`<br>part of `0x1007101e4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007101e4; range-inference:424` |
| `0x100b17b5c` | 36 | cold clone | file-local | `TIMESIG::SetTimeSig(StdTimeSigType) (.cold.3)`<br>part of `0x1007101e4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007101e4; range-inference:424` |
| `0x100b17b80` | 36 | cold clone | file-local | `TIMESIG::SetTimeSig(StdTimeSigType) (.cold.4)`<br>part of `0x1007101e4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1007101e4; range-inference:424` |
| `0x100b17ba4` | 36 | cold clone | file-local | `TIMESIG::SetAbbrv() (.cold.1)`<br>part of `0x100711600` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100711600; range-inference:424` |
| `0x100b17bc8` | 36 | cold clone | file-local | `TIMESIG::SetAbbrv() (.cold.2)`<br>part of `0x100711600` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100711600; range-inference:424` |
| `0x100b17bec` | 36 | cold clone | file-local | `TIMESIG::SetAbbrv() (.cold.3)`<br>part of `0x100711600` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100711600; range-inference:424` |
| `0x100b17c10` | 36 | cold clone | file-local | `TIMESIG::SetAbbrv() (.cold.4)`<br>part of `0x100711600` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100711600; range-inference:424` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286eb08` | 21 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for StemConnectListLib` | most functions of `StemConnectListLib` are here |  | `18StemConnectListLib` |
| `0x1028fbbd8` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for StemConnectListLib` | virtual functions of `StemConnectListLib` are in this file | 3 functions (`MakeFinaleLibrary`, `StemConnectListLib::CloneLibPacket`, …) | 1 group, 6 slots; see Classes |
| `0x1028fbc18` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for StemConnectListLib` | most functions of `StemConnectListLib` are here | 2 functions (`ReadLibData`, `ReadGlobalLibrary_Pre_26_2`) | single base: `LIBPACKET` (public) |
| `0x1028fbc30` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleIsAriaPlayerCodeTest` | used by code in this file only | 1 function (`FinaleIsAriaPlayerCodeTest::FinaleIsAriaPlayerCodeTest`) | 1 group, 3 slots; see Classes |
| `0x1028fbc58` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleIsAriaPlayerCodeTest` | lies between data placed in this file (other evidence, “most functions of `FinaleIsAriaPlayerCodeTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028fbc70` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleMakeFourCharCodeTest` | used by code in this file only | 1 function (`FinaleMakeFourCharCodeTest::FinaleMakeFourCharCodeTest`) | 1 group, 3 slots; see Classes |
| `0x102b8bc80` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `GetDefaultTimeSig()::DefaultTimeSig` | static in `GetDefaultTimeSig()` | 1 function (`GetDefaultTimeSig`): read 4 at +0x0; write 4 at +0x0; read 2 at +0x4; write 2 at +0x4 | zero-filled |
| `0x102b8bc88` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for GetDefaultTimeSig()::DefaultTimeSig` | static in `GetDefaultTimeSig()` | 1 function (`GetDefaultTimeSig`) | zero-filled |
| `0x102bc41d0` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleIsAriaPlayerCodeInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_VirtualInstrumentCommon.cpp`) | zero-filled |
| `0x102bc41e8` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleMakeFourCharCodeInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_VirtualInstrumentCommon.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `StemConnectListLib`

Vtable `0x1028fbbd8`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `StemConnectListLib::ReadLibRecord(LIBFILE&)` | [424](424-VirtualInstrumentCommon.cpp.md) |
| 0 (0) | 3 | function `StemConnectListLib::WriteLibRecord(LIBFILE&) const` | [424](424-VirtualInstrumentCommon.cpp.md) |
| 0 (0) | 4 | function `StemConnectListLib::CloneLibPacket() const` | [424](424-VirtualInstrumentCommon.cpp.md) |
| 0 (0) | 5 | function `StemConnectListLib::ReverseBytes()` | [424](424-VirtualInstrumentCommon.cpp.md) |

</details>
### `FinaleIsAriaPlayerCodeTest`

Vtable `0x1028fbc30`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleIsAriaPlayerCodeTest::run(TestResult&)` | [424](424-VirtualInstrumentCommon.cpp.md) |

</details>
### `FinaleMakeFourCharCodeTest`

Vtable `0x1028fbc70`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleMakeFourCharCodeTest::run(TestResult&)` | [424](424-VirtualInstrumentCommon.cpp.md) |

</details>
