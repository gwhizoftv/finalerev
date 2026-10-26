# HP_DataFetcher_Core.cpp

[Index](../SOURCE-FILES.md) · range 430 of 635 · previous: [JuceAudioRecorder.cpp](429-JuceAudioRecorder.cpp.md) · next: [FCPartDefinition.cpp](431-FCPartDefinition.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10072a354` |
| End (exclusive) | `0x100731224` |
| Bytes | 28,368 |
| Functions | 35 (35 names) |
| Static initializer | `__GLOBAL__sub_I_HP_DataFetcher_Core.cpp` at `0x100730afc`, 1,832 bytes |
| Types | static initializer 1, constructor 1, destructor 2, method 20, C++ function 2, C function 8, library 1 |
| Linkage | hidden 24, file-local 11 |
| Main owners | `humanplayback::DataFetcher` 23, (unqualified) 11, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 5 (244 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10072a354` | 288 | method | hidden | `humanplayback::DataFetcher::loadInstrumentDictionary()` |
| `0x10072a474` | 92 | constructor | hidden | `humanplayback::DataFetcher::DataFetcher(humanplayback::ScoreCanvas*)` |
| `0x10072a4d0` | 64 | destructor | hidden | `humanplayback::DataFetcher::~DataFetcher()` |
| `0x10072a510` | 64 | destructor | hidden | `humanplayback::DataFetcher::~DataFetcher()` |
| `0x10072a550` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x10072a5ec` | 140 | method | hidden | `humanplayback::DataFetcher::FetchAll(FINREGION const&)` |
| `0x10072a678` | 624 | method | hidden | `humanplayback::DataFetcher::Initialize(FINREGION const&)` |
| `0x10072a8e8` | 2,804 | method | hidden | `humanplayback::DataFetcher::FetchNotes()` |
| `0x10072b3dc` | 384 | method | hidden | `humanplayback::DataFetcher::FetchUserTempos()` |
| `0x10072b55c` | 684 | method | hidden | `humanplayback::DataFetcher::FetchUserContinuousData()` |
| `0x10072b808` | 116 | method | hidden | `humanplayback::DataFetcher::EraseUserMIDIData()` |
| `0x10072b87c` | 604 | method | hidden | `humanplayback::DataFetcher::DoBaseVolumeAndSoloAdjustment()` |
| `0x10072bad8` | 8,292 | method | hidden | `humanplayback::DataFetcher::FetchSmartShapesAndExpressions()` |
| `0x10072db3c` | 344 | method | hidden | `humanplayback::DataFetcher::ClearMIDIData(HP_OPTIONS const&, FINREGION const&)` |
| `0x10072dc94` | 540 | method | hidden | `humanplayback::DataFetcher::AdjustOptionsAndPreferences()` |
| `0x10072deb0` | 744 | method | hidden | `humanplayback::DataFetcher::FetchInstrumentProperties()` |
| `0x10072e198` | 208 | method | hidden | `humanplayback::DataFetcher::SetGraceNoteParameters()` |
| `0x10072e268` | 1,556 | method | hidden | `humanplayback::DataFetcher::FetchTimeSignature(humanplayback::MeasureSlotStructure&)` |
| `0x10072e87c` | 280 | method | hidden | `humanplayback::DataFetcher::FetchUserNotePerformanceData(humanplayback::InfoNote&)` |
| `0x10072e994` | 2,264 | method | hidden | `humanplayback::DataFetcher::MatchExpression(FinUString&, char const*, unsigned int)` |
| `0x10072f26c` | 408 | C++ function | file-local | `GetAccidentalAuxFlag(unsigned int, bool)` |
| `0x10072f404` | 208 | method | hidden | `humanplayback::DataFetcher::GetFinaleTempo(humanplayback::InfoMIDIData&)` |
| `0x10072f4d4` | 4,552 | method | hidden | `humanplayback::DataFetcher::FetchSmartShape(unsigned short)` |
| `0x10073069c` | 588 | method | hidden | `humanplayback::DataFetcher::MatchCustomLine(unsigned short, char const*, unsigned int)` |
| `0x1007308e8` | 212 | C++ function | hidden | `isAccidental(unsigned int)` |
| `0x1007309bc` | 168 | method | hidden | `humanplayback::DataFetcher::Get8thTempoFromRecord(TempoDef&, short)` |
| `0x100730a64` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100730a74` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100730a84` | 16 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x100730a94` | 12 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100730aa0` | 20 | C function | file-local | `_OUTLINED_FUNCTION_4` |
| `0x100730ab4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_5` |
| `0x100730abc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_6` |
| `0x100730ac4` | 56 | C function | file-local | `___cxx_global_array_dtor` |
| `0x100730afc` | 1,832 | static initializer | file-local | `__GLOBAL__sub_I_HP_DataFetcher_Core.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b17e80` | 68 | cold clone | file-local | `humanplayback::DataFetcher::FetchNotes() (.cold.1)`<br>part of `0x10072a8e8` |
| `0x100b17ec4` | 36 | cold clone | file-local | `humanplayback::DataFetcher::FetchNotes() (.cold.2)`<br>part of `0x10072a8e8` |
| `0x100b17ee8` | 68 | cold clone | file-local | `humanplayback::DataFetcher::FetchNotes() (.cold.3)`<br>part of `0x10072a8e8` |
| `0x100b17f2c` | 36 | cold clone | file-local | `humanplayback::DataFetcher::FetchNotes() (.cold.4)`<br>part of `0x10072a8e8` |
| `0x100b17f50` | 36 | cold clone | file-local | `humanplayback::DataFetcher::SetGraceNoteParameters() (.cold.1)`<br>part of `0x10072e198` |
