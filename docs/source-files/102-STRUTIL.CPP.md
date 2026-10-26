# STRUTIL.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 102 of 635 · previous: [BaselinesMarkup.cpp](101-BaselinesMarkup.cpp.md) · next: [TGraphicMarkup.cpp](103-TGraphicMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1001c813c` |
| End (exclusive) | `0x1001cb47c` |
| Bytes | 13,120 |
| Functions | 46 (46 names) |
| Static initializer | `__GLOBAL__sub_I_STRUTIL.CPP` at `0x1001cb418`, 100 bytes |
| Types | static initializer 1, constructor 2, method 3, C++ function 32, C function 4, library 4 |
| Origins (including cold parts) | [Boost](../THIRD-PARTY.md#boost) 2, [Finale](../THIRD-PARTY.md#finale) 52 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 36, file-local 10 |
| Main owners | (unqualified) 37, `FinaleUniCharTypesTestTest` 2, `FinaleTest_estrncpyTest` 2, `TIE_CALLBACK_DATA` 1, `std::__1` 1 |
| Cold parts at the end of the code | 8 (288 bytes) |
| Signatures | parameter types for 42, return types for 5; see [record layouts](record-layouts.md) |
| Data placed here | 6 objects: file-local static 1, global 2, typeinfo 1, vtable 2 |
| Data bytes | 104 exact, plus at most 56 more |
| Exception tables | 19 (732 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1001c813c` | 12 | C++ function | hidden | `GetValidFilterID(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:102` |
| `0x1001c8148` | 296 | C++ function | hidden | `PrimaryBeamAngleCallBack(short, int, short, short, int, int, int, int, bool, int, short)` | — | 1. `short`<br>2. `int`<br>3. `short`<br>4. `short`<br>5. `int`<br>6. `int`<br>7. `int`<br>8. `int`<br>9. `bool`<br>10. `int`<br>11. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:102` |
| `0x1001c8270` | 1,100 | C++ function | file-local | `MakeBeamAltSelections(short, int, short, short, int, int, int, int, bool, short, short, short, bool)` | — | 1. `short`<br>2. `int`<br>3. `short`<br>4. `short`<br>5. `int`<br>6. `int`<br>7. `int`<br>8. `int`<br>9. `bool`<br>10. `short`<br>11. `short`<br>12. `short`<br>13. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:102` |
| `0x1001c86bc` | 304 | C++ function | hidden | `SecondaryBeamAngleCallBack(short, int, short, short, int, int, int, int, bool, short, short, short)` | — | 1. `short`<br>2. `int`<br>3. `short`<br>4. `short`<br>5. `int`<br>6. `int`<br>7. `int`<br>8. `int`<br>9. `bool`<br>10. `short`<br>11. `short`<br>12. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:102` |
| `0x1001c87ec` | 896 | C++ function | hidden | `BeamExtensionCallBack(TENTRY const*, short, short, short, int, int, int, int, bool)` | — | 1. `TENTRY const*`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `int`<br>6. `int`<br>7. `int`<br>8. `int`<br>9. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:102` |
| `0x1001c8b6c` | 208 | C++ function | hidden | `MeasureCallBack(short, short, short, int, int)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `int`<br>5. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:102` |
| `0x1001c8c3c` | 684 | C++ function | hidden | `NoteCallBack(NoteCallBackEntryData const&, unsigned int, unsigned int, int, int, bool, bool, short, short, short, bool)` | — | 1. `NoteCallBackEntryData const&`<br>2. `unsigned int`<br>3. `unsigned int`<br>4. `int`<br>5. `int`<br>6. `bool`<br>7. `bool`<br>8. `short`<br>9. `short`<br>10. `short`<br>11. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:102` |
| `0x1001c8ee8` | 540 | C++ function | hidden | `AccidentalCallBack(TENTRY const&, ENOTE const&, int, int, bool, bool, int, int, short, unsigned int, unsigned int, bool)` | — | 1. `TENTRY const&`<br>2. `ENOTE const&`<br>3. `int`<br>4. `int`<br>5. `bool`<br>6. `bool`<br>7. `int`<br>8. `int`<br>9. `short`<br>10. `unsigned int`<br>11. `unsigned int`<br>12. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:102` |
| `0x1001c9104` | 400 | C++ function | hidden | `CustomStemCallBack(int, int, int, short, bool)` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `short`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:102` |
| `0x1001c9294` | 496 | C++ function | hidden | `StemCallBack(int, int, int, int, int, bool, bool)` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `int`<br>5. `int`<br>6. `bool`<br>7. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:102` |
| `0x1001c9484` | 68 | C++ function | hidden | `DoTieCallBack(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:102` |
| `0x1001c94c8` | 720 | method | hidden | `TIE_CALLBACK_DATA::TieCallBack() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:102` |
| `0x1001c9798` | 632 | C++ function | hidden | `DotCallBack(TENTRY const*, ENOTE const*, int, int, int)` | — | 1. `TENTRY const*`<br>2. `ENOTE const*`<br>3. `int`<br>4. `int`<br>5. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:102` |
| `0x1001c9a10` | 4 | C++ function | hidden | `NextBeamAltSelection(BeamAltSelection*, bool, bool)` | — | 1. `BeamAltSelection*`<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:102` |
| `0x1001c9a14` | 4 | C++ function | hidden | `NextBeamExtSelection(BeamExtSelection*, bool, bool)` | — | 1. `BeamExtSelection*`<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:102` |
| `0x1001c9a18` | 16 | C++ function | hidden | `NoteSel_GetHasNoteAlter(DeprecatedSelectionHandle const&)` | — | 1. `DeprecatedSelectionHandle const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:102` |
| `0x1001c9a28` | 112 | C++ function | file-local | `MakeEntrySelection(int, DeprecatedSelectionHandle&, int, int)` | — | 1. `int`<br>2. `DeprecatedSelectionHandle&`<br>3. `int`<br>4. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:102` |
| `0x1001c9a98` | 440 | C++ function | file-local | `CreateNoteSelection(NoteCallBackEntryData const&, unsigned int, unsigned int, int, int, bool, bool, short, short, short, bool, DeprecatedSelectionHandle*)` | — | 1. `NoteCallBackEntryData const&`<br>2. `unsigned int`<br>3. `unsigned int`<br>4. `int`<br>5. `int`<br>6. `bool`<br>7. `bool`<br>8. `short`<br>9. `short`<br>10. `short`<br>11. `bool`<br>12. `DeprecatedSelectionHandle*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:102` |
| `0x1001c9c50` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:102` |
| `0x1001c9c60` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:102` |
| `0x1001c9c70` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:102` |
| `0x1001c9c78` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:102` |
| `0x1001c9c80` | 240 | C++ function | hidden | `GetRangeFromString(char const*, short&, short&)` | — | 1. `char const*`<br>2. `short&`<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:102` |
| `0x1001c9d70` | 152 | C++ function | hidden | `GetNumberList(char const*, FinVector<short>&)` | — | 1. `char const*`<br>2. `FinVector<short>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:102` |
| `0x1001c9e08` | 360 | C++ function | hidden | `FormatNumberList(char*, int, FinVector<short> const&)` | — | 1. `char*`<br>2. `int`<br>3. `FinVector<short> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:102` |
| `0x1001c9f70` | 204 | C++ function | hidden | `MeasureAndEduToFinString(TIMESIG const&, short, int)` | — | 1. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG))<br>2. `short`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:102` |
| `0x1001ca03c` | 200 | C++ function | hidden | `MeasureAndEduToFinUString(TIMESIG const&, short, int)` | — | 1. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG))<br>2. `short`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:102` |
| `0x1001ca104` | 172 | C++ function | hidden | `MeasureAndEduToFinString(short, short, int)` | — | 1. `short`<br>2. `short`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:102` |
| `0x1001ca1b0` | 172 | C++ function | hidden | `MeasureAndEduToFinUString(short, short, int)` | — | 1. `short`<br>2. `short`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:102` |
| `0x1001ca25c` | 492 | C++ function | hidden | `FinStringToMeasureAndEdu(FinString const&, short&, int&)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `short&`<br>3. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:102` |
| `0x1001ca448` | 316 | C++ function | hidden | `NextHexToByte(char const*, unsigned char&, HexToByteErr&, short)` | — | 1. `char const*`<br>2. `unsigned char&`<br>3. `HexToByteErr&`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:102` |
| `0x1001ca584` | 4 | C++ function | hidden | `DeleteExtension(FinUString&)` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:102` |
| `0x1001ca588` | 76 | C++ function | hidden | `void DeleteExtension<FinUString>(FinUString&)` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:102` |
| `0x1001ca5d4` | 4 | method | hidden | `FinaleUniCharTypesTestTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:102` |
| `0x1001ca5d8` | 1,400 | C++ function | hidden | `NumberToRoman(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:102` |
| `0x1001cab50` | 272 | C++ function | hidden | `NumberToLetterSequence(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:102` |
| `0x1001cac60` | 396 | C++ function | hidden | `NumberToOrdinalSequence(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:102` |
| `0x1001cadec` | 336 | method | hidden | `FinaleTest_estrncpyTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:102` |
| `0x1001caf3c` | 384 | C++ function | hidden | `URLEncode(ahLibFConv::CharString const&, bool)` | — | 1. `ahLibFConv::CharString const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:102` |
| `0x1001cb0bc` | 108 | constructor | hidden | `FinaleUniCharTypesTestTest::FinaleUniCharTypesTestTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:102` |
| `0x1001cb128` | 108 | constructor | hidden | `FinaleTest_estrncpyTest::FinaleTest_estrncpyTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:102` |
| `0x1001cb194` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001cb1dc` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001cb208` | 264 | library | hidden | `void boost::assign_detail::call_push_back<std::__1::vector<int, std::__1::allocator<int>>>::operator()<int>(int&&)` | `void` | none<br>qualifier `<int>(int&&)` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1001cb310` | 264 | library | hidden | `void boost::assign_detail::call_push_back<std::__1::vector<FinUString, std::__1::allocator<FinUString>>>::operator()<FinUString>(FinUString&&)` | `void` | none<br>qualifier `<FinUString>(FinUString&&)` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x1001cb418` | 100 | static initializer | file-local | `__GLOBAL__sub_I_STRUTIL.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:102` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0a0a8` | 36 | cold clone | file-local | `PrimaryBeamAngleCallBack(short, int, short, short, int, int, int, int, bool, int, short) (.cold.1)`<br>part of `0x1001c8148` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001c8148; range-inference:102` |
| `0x100b0a0cc` | 36 | cold clone | file-local | `SecondaryBeamAngleCallBack(short, int, short, short, int, int, int, int, bool, short, short, short) (.cold.1)`<br>part of `0x1001c86bc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001c86bc; range-inference:102` |
| `0x100b0a0f0` | 36 | cold clone | file-local | `BeamExtensionCallBack(TENTRY const*, short, short, short, int, int, int, int, bool) (.cold.1)`<br>part of `0x1001c87ec` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001c87ec; range-inference:102` |
| `0x100b0a114` | 36 | cold clone | file-local | `NoteCallBack(NoteCallBackEntryData const&, unsigned int, unsigned int, int, int, bool, bool, short, short, short, bool) (.cold.1)`<br>part of `0x1001c8c3c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001c8c3c; range-inference:102` |
| `0x100b0a138` | 36 | cold clone | file-local | `AccidentalCallBack(TENTRY const&, ENOTE const&, int, int, bool, bool, int, int, short, unsigned int, unsigned int, bool) (.cold.1)`<br>part of `0x1001c8ee8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001c8ee8; range-inference:102` |
| `0x100b0a15c` | 36 | cold clone | file-local | `CustomStemCallBack(int, int, int, short, bool) (.cold.1)`<br>part of `0x1001c9104` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001c9104; range-inference:102` |
| `0x100b0a180` | 36 | cold clone | file-local | `StemCallBack(int, int, int, int, int, bool, bool) (.cold.1)`<br>part of `0x1001c9294` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001c9294; range-inference:102` |
| `0x100b0a1a4` | 36 | cold clone | file-local | `DotCallBack(TENTRY const*, ENOTE const*, int, int, int) (.cold.1)`<br>part of `0x1001c9798` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1001c9798; range-inference:102` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028d8a70` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleUniCharTypesTestTest` | used by code in this file only | 1 function (`FinaleUniCharTypesTestTest::FinaleUniCharTypesTestTest`) | 1 group, 3 slots; see Classes |
| `0x1028d8a98` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleUniCharTypesTestTest` | lies between data placed in this file (other evidence, “most functions of `FinaleUniCharTypesTestTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028d8ab0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTest_estrncpyTest` | used by code in this file only | 1 function (`FinaleTest_estrncpyTest::FinaleTest_estrncpyTest`) | 1 group, 3 slots; see Classes |
| `0x1029e6710` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `doseldSTAVE` | used only by code in this file | 1 function (`CreateNoteSelection`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102bbd340` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleUniCharTypesTestInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_STRUTIL.CPP`) | zero-filled |
| `0x102bbd358` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTest_estrncpyInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_STRUTIL.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinaleUniCharTypesTestTest`

Vtable `0x1028d8a70`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleUniCharTypesTestTest::run(TestResult&)` | [102](102-STRUTIL.CPP.md) |

</details>
### `FinaleTest_estrncpyTest`

Vtable `0x1028d8ab0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleTest_estrncpyTest::run(TestResult&)` | [102](102-STRUTIL.CPP.md) |

</details>
