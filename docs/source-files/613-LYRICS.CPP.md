# LYRICS.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 613 of 635 · previous: [BEATCHRT.CPP](612-BEATCHRT.CPP.md) · next: [RepeatEndingStart.cpp](614-RepeatEndingStart.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100a7b1e8` |
| End (exclusive) | `0x100a7cfdc` |
| Bytes | 7,668 |
| Functions | 41 (41 names) |
| Static initializer | `__GLOBAL__sub_I_LYRICS.CPP` at `0x100a7cd98`, 580 bytes |
| Types | static initializer 1, constructor 2, method 24, C++ function 10, C function 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 48 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 36, file-local 5 |
| Main owners | (unqualified) 15, `LYRDATA` 11, `LyricEntryInfo` 8, `ActiveLyric` 5, `FinaleTestSetLyricPunctuationStringTest` 2 |
| Cold parts at the end of the code | 7 (252 bytes) |
| Signatures | parameter types for 37, return types for 3; see [record layouts](record-layouts.md) |
| Data placed here | 26 objects: file-local static 21, function-local static 2, global 1, guard variable 1, vtable 1 |
| Data bytes | 40 exact, plus at most 440 more |
| Exception tables | 10 (632 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100a7b1e8` | 20 | method | hidden | `LyricEntryInfo::LoadLyricEntryInfo(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7b1fc` | 72 | method | hidden | `LyricEntryInfo::SaveLyricEntryInfo(int, bool) const` | — | 1. `int`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7b244` | 16 | method | hidden | `LyricEntryInfo::Delete(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7b254` | 12 | method | hidden | `LyricEntryInfo::GetLyricJustify() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7b260` | 16 | method | hidden | `LyricEntryInfo::SetLyricJustify(LY_JUSTIFY)` | — | 1. `LY_JUSTIFY` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7b270` | 12 | method | hidden | `LyricEntryInfo::GetLyricAlign() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7b27c` | 24 | method | hidden | `LyricEntryInfo::SetLyricAlign(LY_ALIGN)` | — | 1. `LY_ALIGN` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7b294` | 112 | method | hidden | `LyricEntryInfo::Sweep(int&)` | — | 1. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7b304` | 24 | method | hidden | `LYRDATA::LoadLyricData(short, int, short, short*)` | — | 1. `short`<br>2. `int`<br>3. `short`<br>4. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7b31c` | 156 | method | hidden | `LYRDATA::LoadLyricData(short, int, short, short, short*)` | — | 1. `short`<br>2. `int`<br>3. `short`<br>4. `short`<br>5. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7b3b8` | 36 | method | hidden | `LYRDATA::LoadLyricData_Pre2011(short, int, short)` | — | 1. `short`<br>2. `int`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7b3dc` | 532 | method | hidden | `LYRDATA::SaveLyricData(short, int, short, bool)` | — | 1. `short`<br>2. `int`<br>3. `short`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7b5f0` | 252 | method | hidden | `LYRDATA::SetLinkState(SET_LINK_STATE, short, int, short)` | — | 1. `SET_LINK_STATE`<br>2. `short`<br>3. `int`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7b6ec` | 188 | method | hidden | `LYRDATA::SweepLyricData(short, int&, short&)` | — | 1. `short`<br>2. `int&`<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7b7a8` | 184 | method | hidden | `LYRDATA::SweepLyricDataBack(short, int&, short&)` | — | 1. `short`<br>2. `int&`<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7b860` | 36 | method | hidden | `LYRDATA::DeleteLyricData(short, int, short)` | — | 1. `short`<br>2. `int`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7b884` | 44 | method | hidden | `LYRDATA::CountNumLogicalIncidents(short, int)` | — | 1. `short`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7b8b0` | 264 | method | hidden | `LYRDATA::ClearFloatingOffsets(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7b9b8` | 196 | method | hidden | `LYRDATA::GetLinkState(short, int, short)` | — | 1. `short`<br>2. `int`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7ba7c` | 8 | method | hidden | `ActiveLyric::GetAssignmentTag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7ba84` | 8 | method | hidden | `ActiveLyric::GetLyricNumber()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7ba8c` | 12 | constructor | hidden | `ActiveLyric::ActiveLyric(char const*)` | none (constructor) | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7ba98` | 148 | method | hidden | `ActiveLyric::LoadActiveLyric()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7bb2c` | 88 | method | hidden | `ActiveLyric::SaveActiveLyric()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7bb84` | 248 | C++ function | hidden | `ShowVerseNumberOnLyricLine(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7bc7c` | 164 | C++ function | hidden | `ResetLyricLineSpacing(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7bd20` | 72 | C++ function | hidden | `GetLyricBaseline(int, short, short, short, short, int)` | — | 1. `int`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `short`<br>6. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7bd68` | 160 | C++ function | hidden | `GetLyricPunctuationString(LyricOptions const&, FinUString&)` | — | 1. `LyricOptions const&`<br>2. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7be08` | 556 | C++ function | hidden | `SetLyricPunctuationString(LyricOptions&, FinUString const&)` | — | 1. `LyricOptions&`<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7c034` | 436 | C++ function | hidden | `GetUSLyricPunctuationString()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7c1e8` | 1,868 | method | hidden | `FinaleTestSetLyricPunctuationStringTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7c934` | 224 | C++ function | hidden | `IsWordExtensionTrigger(char, bool)` | — | 1. `char`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7ca14` | 244 | C++ function | hidden | `IsWordExtensionTrigger(unsigned short, bool)` | — | 1. `unsigned short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7cb08` | 276 | C++ function | hidden | `IsWordExtensionTrigger(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7cc1c` | 224 | C++ function | hidden | `IsWordExtensionTrigger(unsigned int, bool)` | — | 1. `unsigned int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7ccfc` | 108 | constructor | hidden | `FinaleTestSetLyricPunctuationStringTest::FinaleTestSetLyricPunctuationStringTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7cd68` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7cd78` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7cd88` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7cd90` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7cd98` | 580 | static initializer | file-local | `__GLOBAL__sub_I_LYRICS.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:613` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b24ae8` | 36 | cold clone | file-local | `ShowVerseNumberOnLyricLine(short, short) (.cold.1)`<br>part of `0x100a7bb84` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a7bb84; range-inference:613` |
| `0x100b24b0c` | 36 | cold clone | file-local | `GetUSLyricPunctuationString() (.cold.1)`<br>part of `0x100a7c034` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a7c034; range-inference:613` |
| `0x100b24b30` | 36 | cold clone | file-local | `FinaleTestSetLyricPunctuationStringTest::run(TestResult&) (.cold.1)`<br>part of `0x100a7c1e8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a7c1e8; range-inference:613` |
| `0x100b24b54` | 36 | cold clone | file-local | `IsWordExtensionTrigger(char, bool) (.cold.1)`<br>part of `0x100a7c934` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a7c934; range-inference:613` |
| `0x100b24b78` | 36 | cold clone | file-local | `IsWordExtensionTrigger(unsigned short, bool) (.cold.1)`<br>part of `0x100a7ca14` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a7ca14; range-inference:613` |
| `0x100b24b9c` | 36 | cold clone | file-local | `IsWordExtensionTrigger(int) (.cold.1)`<br>part of `0x100a7cb08` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a7cb08; range-inference:613` |
| `0x100b24bc0` | 36 | cold clone | file-local | `IsWordExtensionTrigger(unsigned int, bool) (.cold.1)`<br>part of `0x100a7cc1c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a7cc1c; range-inference:613` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102910760` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTestSetLyricPunctuationStringTest` | used by code in this file only | 1 function (`FinaleTestSetLyricPunctuationStringTest::FinaleTestSetLyricPunctuationStringTest`) | 1 group, 3 slots; see Classes |
| `0x102b9c798` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LYRICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c7a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LYRICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c7b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LYRICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c7c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LYRICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c7d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LYRICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c7e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LYRICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c7f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LYRICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c808` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LYRICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c818` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LYRICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c828` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LYRICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c838` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LYRICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c848` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LYRICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c858` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LYRICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c868` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LYRICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c878` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LYRICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c888` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LYRICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c898` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LYRICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c8a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LYRICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c8b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LYRICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c8c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LYRICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9c8d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LYRICS.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b9c8e8` | ≤ 64 | `__DATA,__bss` | function-local static | file-local | `GetUSLyricPunctuationString()::usLyricPunctuationToIgnoreDefault` | static in `GetUSLyricPunctuationString()` | 1 function (`GetUSLyricPunctuationString`): write 8 at +0x0; write 2 at +0x8 | zero-filled |
| `0x102b9c928` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for GetUSLyricPunctuationString()::usLyricPunctuationToIgnoreDefault` | static in `GetUSLyricPunctuationString()` | 1 function (`GetUSLyricPunctuationString`) | zero-filled |
| `0x102b9c930` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `IsWordExtensionTrigger(int)::inTwoByteChar` | static in `IsWordExtensionTrigger(int)` | 1 function (`IsWordExtensionTrigger`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc7e38` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTestSetLyricPunctuationStringInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_LYRICS.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinaleTestSetLyricPunctuationStringTest`

Vtable `0x102910760`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleTestSetLyricPunctuationStringTest::run(TestResult&)` | [613](613-LYRICS.CPP.md) |

</details>
