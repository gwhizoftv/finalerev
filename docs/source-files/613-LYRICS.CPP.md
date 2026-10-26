# LYRICS.CPP

[Index](../SOURCE-FILES.md) · range 613 of 635 · previous: [BEATCHRT.CPP](612-BEATCHRT.CPP.md) · next: [RepeatEndingStart.cpp](614-RepeatEndingStart.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100a7b1e8` |
| End (exclusive) | `0x100a7cfdc` |
| Bytes | 7,668 |
| Functions | 41 (41 names) |
| Static initializer | `__GLOBAL__sub_I_LYRICS.CPP` at `0x100a7cd98`, 580 bytes |
| Types | static initializer 1, constructor 2, method 24, C++ function 10, C function 4 |
| Linkage | hidden 36, file-local 5 |
| Main owners | (unqualified) 15, `LYRDATA` 11, `LyricEntryInfo` 8, `ActiveLyric` 5, `FinaleTestSetLyricPunctuationStringTest` 2 |
| Cold parts at the end of the code | 7 (252 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100a7b1e8` | 20 | method | hidden | `LyricEntryInfo::LoadLyricEntryInfo(int)` |
| `0x100a7b1fc` | 72 | method | hidden | `LyricEntryInfo::SaveLyricEntryInfo(int, bool) const` |
| `0x100a7b244` | 16 | method | hidden | `LyricEntryInfo::Delete(int)` |
| `0x100a7b254` | 12 | method | hidden | `LyricEntryInfo::GetLyricJustify() const` |
| `0x100a7b260` | 16 | method | hidden | `LyricEntryInfo::SetLyricJustify(LY_JUSTIFY)` |
| `0x100a7b270` | 12 | method | hidden | `LyricEntryInfo::GetLyricAlign() const` |
| `0x100a7b27c` | 24 | method | hidden | `LyricEntryInfo::SetLyricAlign(LY_ALIGN)` |
| `0x100a7b294` | 112 | method | hidden | `LyricEntryInfo::Sweep(int&)` |
| `0x100a7b304` | 24 | method | hidden | `LYRDATA::LoadLyricData(short, int, short, short*)` |
| `0x100a7b31c` | 156 | method | hidden | `LYRDATA::LoadLyricData(short, int, short, short, short*)` |
| `0x100a7b3b8` | 36 | method | hidden | `LYRDATA::LoadLyricData_Pre2011(short, int, short)` |
| `0x100a7b3dc` | 532 | method | hidden | `LYRDATA::SaveLyricData(short, int, short, bool)` |
| `0x100a7b5f0` | 252 | method | hidden | `LYRDATA::SetLinkState(SET_LINK_STATE, short, int, short)` |
| `0x100a7b6ec` | 188 | method | hidden | `LYRDATA::SweepLyricData(short, int&, short&)` |
| `0x100a7b7a8` | 184 | method | hidden | `LYRDATA::SweepLyricDataBack(short, int&, short&)` |
| `0x100a7b860` | 36 | method | hidden | `LYRDATA::DeleteLyricData(short, int, short)` |
| `0x100a7b884` | 44 | method | hidden | `LYRDATA::CountNumLogicalIncidents(short, int)` |
| `0x100a7b8b0` | 264 | method | hidden | `LYRDATA::ClearFloatingOffsets(int)` |
| `0x100a7b9b8` | 196 | method | hidden | `LYRDATA::GetLinkState(short, int, short)` |
| `0x100a7ba7c` | 8 | method | hidden | `ActiveLyric::GetAssignmentTag()` |
| `0x100a7ba84` | 8 | method | hidden | `ActiveLyric::GetLyricNumber()` |
| `0x100a7ba8c` | 12 | constructor | hidden | `ActiveLyric::ActiveLyric(char const*)` |
| `0x100a7ba98` | 148 | method | hidden | `ActiveLyric::LoadActiveLyric()` |
| `0x100a7bb2c` | 88 | method | hidden | `ActiveLyric::SaveActiveLyric()` |
| `0x100a7bb84` | 248 | C++ function | hidden | `ShowVerseNumberOnLyricLine(short, short)` |
| `0x100a7bc7c` | 164 | C++ function | hidden | `ResetLyricLineSpacing(short, short, short)` |
| `0x100a7bd20` | 72 | C++ function | hidden | `GetLyricBaseline(int, short, short, short, short, int)` |
| `0x100a7bd68` | 160 | C++ function | hidden | `GetLyricPunctuationString(LyricOptions const&, FinUString&)` |
| `0x100a7be08` | 556 | C++ function | hidden | `SetLyricPunctuationString(LyricOptions&, FinUString const&)` |
| `0x100a7c034` | 436 | C++ function | hidden | `GetUSLyricPunctuationString()` |
| `0x100a7c1e8` | 1,868 | method | hidden | `FinaleTestSetLyricPunctuationStringTest::run(TestResult&)` |
| `0x100a7c934` | 224 | C++ function | hidden | `IsWordExtensionTrigger(char, bool)` |
| `0x100a7ca14` | 244 | C++ function | hidden | `IsWordExtensionTrigger(unsigned short, bool)` |
| `0x100a7cb08` | 276 | C++ function | hidden | `IsWordExtensionTrigger(int)` |
| `0x100a7cc1c` | 224 | C++ function | hidden | `IsWordExtensionTrigger(unsigned int, bool)` |
| `0x100a7ccfc` | 108 | constructor | hidden | `FinaleTestSetLyricPunctuationStringTest::FinaleTestSetLyricPunctuationStringTest()` |
| `0x100a7cd68` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100a7cd78` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100a7cd88` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x100a7cd90` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100a7cd98` | 580 | static initializer | file-local | `__GLOBAL__sub_I_LYRICS.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b24ae8` | 36 | cold clone | file-local | `ShowVerseNumberOnLyricLine(short, short) (.cold.1)`<br>part of `0x100a7bb84` |
| `0x100b24b0c` | 36 | cold clone | file-local | `GetUSLyricPunctuationString() (.cold.1)`<br>part of `0x100a7c034` |
| `0x100b24b30` | 36 | cold clone | file-local | `FinaleTestSetLyricPunctuationStringTest::run(TestResult&) (.cold.1)`<br>part of `0x100a7c1e8` |
| `0x100b24b54` | 36 | cold clone | file-local | `IsWordExtensionTrigger(char, bool) (.cold.1)`<br>part of `0x100a7c934` |
| `0x100b24b78` | 36 | cold clone | file-local | `IsWordExtensionTrigger(unsigned short, bool) (.cold.1)`<br>part of `0x100a7ca14` |
| `0x100b24b9c` | 36 | cold clone | file-local | `IsWordExtensionTrigger(int) (.cold.1)`<br>part of `0x100a7cb08` |
| `0x100b24bc0` | 36 | cold clone | file-local | `IsWordExtensionTrigger(unsigned int, bool) (.cold.1)`<br>part of `0x100a7cc1c` |
