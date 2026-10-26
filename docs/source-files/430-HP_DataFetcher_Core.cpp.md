# HP_DataFetcher_Core.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 430 of 635 · previous: [JuceAudioRecorder.cpp](429-JuceAudioRecorder.cpp.md) · next: [FCPartDefinition.cpp](431-FCPartDefinition.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10072a354` |
| End (exclusive) | `0x100731224` |
| Bytes | 28,368 |
| Functions | 35 (35 names) |
| Static initializer | `__GLOBAL__sub_I_HP_DataFetcher_Core.cpp` at `0x100730afc`, 1,832 bytes |
| Types | static initializer 1, constructor 1, destructor 2, method 20, C++ function 2, C function 8, library 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 40 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 24, file-local 11 |
| Main owners | `humanplayback::DataFetcher` 23, (unqualified) 11, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 5 (244 bytes) |
| Signatures | parameter types for 27, return types for 4; see [record layouts](record-layouts.md) |
| Data placed here | 36 objects: file-local static 24, function-local static 4, guard variable 4, typeinfo 2, typeinfo name 1, vtable 1 |
| Data bytes | 119 exact, plus at most 1,400 more |
| Exception tables | 13 (1,472 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10072a354` | 288 | method | hidden | `humanplayback::DataFetcher::loadInstrumentDictionary()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x10072a474` | 92 | constructor | hidden | `humanplayback::DataFetcher::DataFetcher(humanplayback::ScoreCanvas*)` | none (constructor) | 1. `humanplayback::ScoreCanvas*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x10072a4d0` | 64 | destructor | hidden | `humanplayback::DataFetcher::~DataFetcher()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x10072a510` | 64 | destructor | hidden | `humanplayback::DataFetcher::~DataFetcher()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x10072a550` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10072a5ec` | 140 | method | hidden | `humanplayback::DataFetcher::FetchAll(FINREGION const&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x10072a678` | 624 | method | hidden | `humanplayback::DataFetcher::Initialize(FINREGION const&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x10072a8e8` | 2,804 | method | hidden | `humanplayback::DataFetcher::FetchNotes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x10072b3dc` | 384 | method | hidden | `humanplayback::DataFetcher::FetchUserTempos()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x10072b55c` | 684 | method | hidden | `humanplayback::DataFetcher::FetchUserContinuousData()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x10072b808` | 116 | method | hidden | `humanplayback::DataFetcher::EraseUserMIDIData()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x10072b87c` | 604 | method | hidden | `humanplayback::DataFetcher::DoBaseVolumeAndSoloAdjustment()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x10072bad8` | 8,292 | method | hidden | `humanplayback::DataFetcher::FetchSmartShapesAndExpressions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x10072db3c` | 344 | method | hidden | `humanplayback::DataFetcher::ClearMIDIData(HP_OPTIONS const&, FINREGION const&)` | — | 1. `HP_OPTIONS const&`<br>2. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x10072dc94` | 540 | method | hidden | `humanplayback::DataFetcher::AdjustOptionsAndPreferences()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x10072deb0` | 744 | method | hidden | `humanplayback::DataFetcher::FetchInstrumentProperties()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x10072e198` | 208 | method | hidden | `humanplayback::DataFetcher::SetGraceNoteParameters()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x10072e268` | 1,556 | method | hidden | `humanplayback::DataFetcher::FetchTimeSignature(humanplayback::MeasureSlotStructure&)` | — | 1. `humanplayback::MeasureSlotStructure&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x10072e87c` | 280 | method | hidden | `humanplayback::DataFetcher::FetchUserNotePerformanceData(humanplayback::InfoNote&)` | — | 1. `humanplayback::InfoNote&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x10072e994` | 2,264 | method | hidden | `humanplayback::DataFetcher::MatchExpression(FinUString&, char const*, unsigned int)` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `char const*`<br>3. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x10072f26c` | 408 | C++ function | file-local | `GetAccidentalAuxFlag(unsigned int, bool)` | — | 1. `unsigned int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x10072f404` | 208 | method | hidden | `humanplayback::DataFetcher::GetFinaleTempo(humanplayback::InfoMIDIData&)` | — | 1. `humanplayback::InfoMIDIData&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x10072f4d4` | 4,552 | method | hidden | `humanplayback::DataFetcher::FetchSmartShape(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x10073069c` | 588 | method | hidden | `humanplayback::DataFetcher::MatchCustomLine(unsigned short, char const*, unsigned int)` | — | 1. `unsigned short`<br>2. `char const*`<br>3. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x1007308e8` | 212 | C++ function | hidden | `isAccidental(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x1007309bc` | 168 | method | hidden | `humanplayback::DataFetcher::Get8thTempoFromRecord(TempoDef&, short)` | — | 1. `TempoDef&`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x100730a64` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x100730a74` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x100730a84` | 16 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x100730a94` | 12 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x100730aa0` | 20 | C function | file-local | `_OUTLINED_FUNCTION_4` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x100730ab4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_5` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x100730abc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_6` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x100730ac4` | 56 | C function | file-local | `___cxx_global_array_dtor` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x100730afc` | 1,832 | static initializer | file-local | `__GLOBAL__sub_I_HP_DataFetcher_Core.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:430` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b17e80` | 68 | cold clone | file-local | `humanplayback::DataFetcher::FetchNotes() (.cold.1)`<br>part of `0x10072a8e8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10072a8e8; range-inference:430` |
| `0x100b17ec4` | 36 | cold clone | file-local | `humanplayback::DataFetcher::FetchNotes() (.cold.2)`<br>part of `0x10072a8e8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10072a8e8; range-inference:430` |
| `0x100b17ee8` | 68 | cold clone | file-local | `humanplayback::DataFetcher::FetchNotes() (.cold.3)`<br>part of `0x10072a8e8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10072a8e8; range-inference:430` |
| `0x100b17f2c` | 36 | cold clone | file-local | `humanplayback::DataFetcher::FetchNotes() (.cold.4)`<br>part of `0x10072a8e8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10072a8e8; range-inference:430` |
| `0x100b17f50` | 36 | cold clone | file-local | `humanplayback::DataFetcher::SetGraceNoteParameters() (.cold.1)`<br>part of `0x10072e198` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10072e198; range-inference:430` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286f21a` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for humanplayback::DataFetcher` | most functions of `humanplayback::DataFetcher` are here |  | `N13humanplayback11DataFetcherE` |
| `0x1028fc2c8` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for humanplayback::DataFetcher` | used by code in this file only | 3 functions (`humanplayback::DataFetcher::DataFetcher`, `humanplayback::DataFetcher::~DataFetcher`, …) | 1 group, 2 slots; see Classes |
| `0x1028fc2e8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for humanplayback::ProgressListenerUser` | lies between data placed in this file |  | no base |
| `0x1028fc2f8` | 40 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for humanplayback::DataFetcher` | most functions of `humanplayback::DataFetcher` are here |  | multiple or virtual bases (1): `humanplayback::ProgressListenerUser` (public, offset 8) |
| `0x102b8c780` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `NULLDynString` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_DataFetcher_Core.cpp`) | zero-filled |
| `0x102b8c7a0` | ≤ 688 | `__DATA,__bss` | file-local static | file-local | `_presets` | used only by code in this file | 2 functions (`___cxx_global_array_dtor`, `__GLOBAL__sub_I_HP_DataFetcher_Core.cpp`) | zero-filled |
| `0x102b8ca50` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_DataFetcher_Core.cpp`) | zero-filled |
| `0x102b8ca68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_DataFetcher_Core.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b8ca78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_DataFetcher_Core.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8ca88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_DataFetcher_Core.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8ca98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_DataFetcher_Core.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8caa8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_DataFetcher_Core.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8cab8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_DataFetcher_Core.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8cac8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_DataFetcher_Core.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8cad8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_DataFetcher_Core.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8cae8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_DataFetcher_Core.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8caf8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_DataFetcher_Core.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8cb08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_DataFetcher_Core.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8cb18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_DataFetcher_Core.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8cb28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_DataFetcher_Core.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8cb38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_DataFetcher_Core.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8cb48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_DataFetcher_Core.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8cb58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_DataFetcher_Core.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8cb68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_DataFetcher_Core.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8cb78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_DataFetcher_Core.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8cb88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_DataFetcher_Core.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8cb98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_DataFetcher_Core.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8cba8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HP_DataFetcher_Core.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8cbb8` | ≤ 88 | `__DATA,__bss` | function-local static | file-local | `humanplayback::DataFetcher::FetchSmartShape(unsigned short)::expressionInfo` | static in `humanplayback::DataFetcher::FetchSmartShape(unsigned short)` | 1 function (`humanplayback::DataFetcher::FetchSmartShape`): read 2 at +0xc; write 2 at +0xc; write 2 at +0x10; write 4 at +0x18; read 1 at +0x1b; read 1 at +0x1c; … | zero-filled |
| `0x102b8cc10` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for humanplayback::DataFetcher::FetchSmartShape(unsigned short)::expressionInfo` | static in `humanplayback::DataFetcher::FetchSmartShape(unsigned short)` | 1 function (`humanplayback::DataFetcher::FetchSmartShape`) | zero-filled |
| `0x102b8cc18` | ≤ 88 | `__DATA,__bss` | function-local static | file-local | `humanplayback::DataFetcher::FetchSmartShape(unsigned short)::libraryItemInfo` | static in `humanplayback::DataFetcher::FetchSmartShape(unsigned short)` | 1 function (`humanplayback::DataFetcher::FetchSmartShape`): read 2 at +0x8; write 32 at +0x8; read 2 at +0xa; read 2 at +0xc; write 2 at +0xc; read 4 at +0xe; … | zero-filled |
| `0x102b8cc70` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for humanplayback::DataFetcher::FetchSmartShape(unsigned short)::libraryItemInfo` | static in `humanplayback::DataFetcher::FetchSmartShape(unsigned short)` | 1 function (`humanplayback::DataFetcher::FetchSmartShape`) | zero-filled |
| `0x102b8cc78` | ≤ 96 | `__DATA,__bss` | function-local static | file-local | `humanplayback::DataFetcher::FetchSmartShape(unsigned short)::theShape` | static in `humanplayback::DataFetcher::FetchSmartShape(unsigned short)` | 1 function (`humanplayback::DataFetcher::FetchSmartShape`): read 2 at +0x0; write 32 at +0x0; read 4 at +0x2; read 2 at +0x6; read 4 at +0x6; read 2 at +0x8; … | zero-filled |
| `0x102b8ccd8` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for humanplayback::DataFetcher::FetchSmartShape(unsigned short)::theShape` | static in `humanplayback::DataFetcher::FetchSmartShape(unsigned short)` | 1 function (`humanplayback::DataFetcher::FetchSmartShape`) | zero-filled |
| `0x102b8cce0` | ≤ 16 | `__DATA,__bss` | function-local static | file-local | `humanplayback::DataFetcher::FetchUserNotePerformanceData(humanplayback::InfoNote&)::pData` | static in `humanplayback::DataFetcher::FetchUserNotePerformanceData(humanplayback::InfoNote&)` | 1 function (`humanplayback::DataFetcher::FetchUserNotePerformanceData`): write 8 at +0x0; read 2 at +0x2; read 2 at +0x4; read 2 at +0x8; write 2 at +0x8 | zero-filled |
| `0x102b8ccf0` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for humanplayback::DataFetcher::FetchUserNotePerformanceData(humanplayback::InfoNote&)::pData` | static in `humanplayback::DataFetcher::FetchUserNotePerformanceData(humanplayback::InfoNote&)` | 1 function (`humanplayback::DataFetcher::FetchUserNotePerformanceData`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `humanplayback::DataFetcher`

Vtable `0x1028fc2c8`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: multiple or virtual bases (1): `humanplayback::ProgressListenerUser` (public, offset 8).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `humanplayback::DataFetcher::~DataFetcher()` | [430](430-HP_DataFetcher_Core.cpp.md) |
| 0 (0) | 1 | function `humanplayback::DataFetcher::~DataFetcher()` | [430](430-HP_DataFetcher_Core.cpp.md) |

</details>
