# STRUTIL.CPP

[Index](../SOURCE-FILES.md) · range 102 of 635 · previous: [BaselinesMarkup.cpp](101-BaselinesMarkup.cpp.md) · next: [TGraphicMarkup.cpp](103-TGraphicMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1001c813c` |
| End (exclusive) | `0x1001cb47c` |
| Bytes | 13,120 |
| Functions | 46 (46 names) |
| Static initializer | `__GLOBAL__sub_I_STRUTIL.CPP` at `0x1001cb418`, 100 bytes |
| Types | static initializer 1, constructor 2, method 3, C++ function 32, C function 4, library 4 |
| Linkage | hidden 36, file-local 10 |
| Main owners | (unqualified) 37, `FinaleUniCharTypesTestTest` 2, `FinaleTest_estrncpyTest` 2, `TIE_CALLBACK_DATA` 1, `std::__1` 1 |
| Cold parts at the end of the code | 8 (288 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1001c813c` | 12 | C++ function | hidden | `GetValidFilterID(int)` |
| `0x1001c8148` | 296 | C++ function | hidden | `PrimaryBeamAngleCallBack(short, int, short, short, int, int, int, int, bool, int, short)` |
| `0x1001c8270` | 1,100 | C++ function | file-local | `MakeBeamAltSelections(short, int, short, short, int, int, int, int, bool, short, short, short, bool)` |
| `0x1001c86bc` | 304 | C++ function | hidden | `SecondaryBeamAngleCallBack(short, int, short, short, int, int, int, int, bool, short, short, short)` |
| `0x1001c87ec` | 896 | C++ function | hidden | `BeamExtensionCallBack(TENTRY const*, short, short, short, int, int, int, int, bool)` |
| `0x1001c8b6c` | 208 | C++ function | hidden | `MeasureCallBack(short, short, short, int, int)` |
| `0x1001c8c3c` | 684 | C++ function | hidden | `NoteCallBack(NoteCallBackEntryData const&, unsigned int, unsigned int, int, int, bool, bool, short, short, short, bool)` |
| `0x1001c8ee8` | 540 | C++ function | hidden | `AccidentalCallBack(TENTRY const&, ENOTE const&, int, int, bool, bool, int, int, short, unsigned int, unsigned int, bool)` |
| `0x1001c9104` | 400 | C++ function | hidden | `CustomStemCallBack(int, int, int, short, bool)` |
| `0x1001c9294` | 496 | C++ function | hidden | `StemCallBack(int, int, int, int, int, bool, bool)` |
| `0x1001c9484` | 68 | C++ function | hidden | `DoTieCallBack(short)` |
| `0x1001c94c8` | 720 | method | hidden | `TIE_CALLBACK_DATA::TieCallBack() const` |
| `0x1001c9798` | 632 | C++ function | hidden | `DotCallBack(TENTRY const*, ENOTE const*, int, int, int)` |
| `0x1001c9a10` | 4 | C++ function | hidden | `NextBeamAltSelection(BeamAltSelection*, bool, bool)` |
| `0x1001c9a14` | 4 | C++ function | hidden | `NextBeamExtSelection(BeamExtSelection*, bool, bool)` |
| `0x1001c9a18` | 16 | C++ function | hidden | `NoteSel_GetHasNoteAlter(DeprecatedSelectionHandle const&)` |
| `0x1001c9a28` | 112 | C++ function | file-local | `MakeEntrySelection(int, DeprecatedSelectionHandle&, int, int)` |
| `0x1001c9a98` | 440 | C++ function | file-local | `CreateNoteSelection(NoteCallBackEntryData const&, unsigned int, unsigned int, int, int, bool, bool, short, short, short, bool, DeprecatedSelectionHandle*)` |
| `0x1001c9c50` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1001c9c60` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1001c9c70` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1001c9c78` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1001c9c80` | 240 | C++ function | hidden | `GetRangeFromString(char const*, short&, short&)` |
| `0x1001c9d70` | 152 | C++ function | hidden | `GetNumberList(char const*, FinVector<short>&)` |
| `0x1001c9e08` | 360 | C++ function | hidden | `FormatNumberList(char*, int, FinVector<short> const&)` |
| `0x1001c9f70` | 204 | C++ function | hidden | `MeasureAndEduToFinString(TIMESIG const&, short, int)` |
| `0x1001ca03c` | 200 | C++ function | hidden | `MeasureAndEduToFinUString(TIMESIG const&, short, int)` |
| `0x1001ca104` | 172 | C++ function | hidden | `MeasureAndEduToFinString(short, short, int)` |
| `0x1001ca1b0` | 172 | C++ function | hidden | `MeasureAndEduToFinUString(short, short, int)` |
| `0x1001ca25c` | 492 | C++ function | hidden | `FinStringToMeasureAndEdu(FinString const&, short&, int&)` |
| `0x1001ca448` | 316 | C++ function | hidden | `NextHexToByte(char const*, unsigned char&, HexToByteErr&, short)` |
| `0x1001ca584` | 4 | C++ function | hidden | `DeleteExtension(FinUString&)` |
| `0x1001ca588` | 76 | C++ function | hidden | `void DeleteExtension<FinUString>(FinUString&)` |
| `0x1001ca5d4` | 4 | method | hidden | `FinaleUniCharTypesTestTest::run(TestResult&)` |
| `0x1001ca5d8` | 1,400 | C++ function | hidden | `NumberToRoman(int)` |
| `0x1001cab50` | 272 | C++ function | hidden | `NumberToLetterSequence(int)` |
| `0x1001cac60` | 396 | C++ function | hidden | `NumberToOrdinalSequence(int)` |
| `0x1001cadec` | 336 | method | hidden | `FinaleTest_estrncpyTest::run(TestResult&)` |
| `0x1001caf3c` | 384 | C++ function | hidden | `URLEncode(ahLibFConv::CharString const&, bool)` |
| `0x1001cb0bc` | 108 | constructor | hidden | `FinaleUniCharTypesTestTest::FinaleUniCharTypesTestTest()` |
| `0x1001cb128` | 108 | constructor | hidden | `FinaleTest_estrncpyTest::FinaleTest_estrncpyTest()` |
| `0x1001cb194` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1001cb1dc` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1001cb208` | 264 | library | hidden | `void boost::assign_detail::call_push_back<std::__1::vector<int, std::__1::allocator<int>>>::operator()<int>(int&&)` |
| `0x1001cb310` | 264 | library | hidden | `void boost::assign_detail::call_push_back<std::__1::vector<FinUString, std::__1::allocator<FinUString>>>::operator()<FinUString>(FinUString&&)` |
| `0x1001cb418` | 100 | static initializer | file-local | `__GLOBAL__sub_I_STRUTIL.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b0a0a8` | 36 | cold clone | file-local | `PrimaryBeamAngleCallBack(short, int, short, short, int, int, int, int, bool, int, short) (.cold.1)`<br>part of `0x1001c8148` |
| `0x100b0a0cc` | 36 | cold clone | file-local | `SecondaryBeamAngleCallBack(short, int, short, short, int, int, int, int, bool, short, short, short) (.cold.1)`<br>part of `0x1001c86bc` |
| `0x100b0a0f0` | 36 | cold clone | file-local | `BeamExtensionCallBack(TENTRY const*, short, short, short, int, int, int, int, bool) (.cold.1)`<br>part of `0x1001c87ec` |
| `0x100b0a114` | 36 | cold clone | file-local | `NoteCallBack(NoteCallBackEntryData const&, unsigned int, unsigned int, int, int, bool, bool, short, short, short, bool) (.cold.1)`<br>part of `0x1001c8c3c` |
| `0x100b0a138` | 36 | cold clone | file-local | `AccidentalCallBack(TENTRY const&, ENOTE const&, int, int, bool, bool, int, int, short, unsigned int, unsigned int, bool) (.cold.1)`<br>part of `0x1001c8ee8` |
| `0x100b0a15c` | 36 | cold clone | file-local | `CustomStemCallBack(int, int, int, short, bool) (.cold.1)`<br>part of `0x1001c9104` |
| `0x100b0a180` | 36 | cold clone | file-local | `StemCallBack(int, int, int, int, int, bool, bool) (.cold.1)`<br>part of `0x1001c9294` |
| `0x100b0a1a4` | 36 | cold clone | file-local | `DotCallBack(TENTRY const*, ENOTE const*, int, int, int) (.cold.1)`<br>part of `0x1001c9798` |
