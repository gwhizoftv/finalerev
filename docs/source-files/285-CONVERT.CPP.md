# CONVERT.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 285 of 635 · previous: [AccidentalOptions.cpp](284-AccidentalOptions.cpp.md) · next: [FRETINSTDLG.CPP](286-FRETINSTDLG.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1004d6f3c` |
| End (exclusive) | `0x1004d97a4` |
| Bytes | 10,344 |
| Functions | 26 (26 names) |
| Static initializer | `__GLOBAL__sub_I_CONVERT.CPP` at `0x1004d9554`, 592 bytes |
| Types | static initializer 1, constructor 1, C++ function 20, C function 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 38 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 20, file-local 6 |
| Main owners | (unqualified) 25, `STGRAF` 1 |
| Cold parts at the end of the code | 12 (432 bytes) |
| Signatures | parameter types for 22, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 32 objects: file-local static 27, function-local static 4, guard variable 1 |
| Data bytes | 0 exact, plus at most 404 more |
| Exception tables | 7 (484 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1004d6f3c` | 12 | C++ function | hidden | `GetFileConversionInProgress()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:285` |
| `0x1004d6f48` | 12 | C++ function | hidden | `GetFileConversionProgressVersionStart()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:285` |
| `0x1004d6f54` | 12 | C++ function | hidden | `GetFileConversionProgressVersionEnd()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:285` |
| `0x1004d6f60` | 12 | C++ function | hidden | `SetFileConversionProgressVersionStart(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:285` |
| `0x1004d6f6c` | 12 | C++ function | hidden | `SetFileConversionProgressVersionEnd(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:285` |
| `0x1004d6f78` | 40 | C++ function | hidden | `GetUnicodeConversionVersion(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:285` |
| `0x1004d6fa0` | 848 | C++ function | hidden | `ConvertEnclosureRecord(short, unsigned short, OLDENCLSPEC const&)` | — | 1. `short`<br>2. `unsigned short`<br>3. `OLDENCLSPEC const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:285` |
| `0x1004d72f0` | 3,536 | C++ function | hidden | `ConvertPre2KLibPacket(FinVersion const&, OLD_LIBPACKET*)` | — | 1. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion))<br>2. `OLD_LIBPACKET*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:285` |
| `0x1004d80c0` | 760 | C++ function | file-local | `ConvertOldLibFontGlobal(OLD_LIBPACKET*)` | — | 1. `OLD_LIBPACKET*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:285` |
| `0x1004d83b8` | 1,456 | C++ function | hidden | `ConvertOldLibTree(FinVersion const&, short, unsigned short)` | — | 1. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion))<br>2. `short`<br>3. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:285` |
| `0x1004d8968` | 12 | C++ function | hidden | `GetOpenOlderDocAsUntitled()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:285` |
| `0x1004d8974` | 20 | C++ function | hidden | `SetOpenOlderDocAsUntitled(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:285` |
| `0x1004d8988` | 4 | C++ function | hidden | `ConvertMessage(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:285` |
| `0x1004d898c` | 12 | C++ function | hidden | `GetF2K1WarningStyle()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:285` |
| `0x1004d8998` | 12 | C++ function | hidden | `SetF2K1WarningStyle(FileConverter::F2K1_WARNING_STYLE)` | — | 1. `FileConverter::F2K1_WARNING_STYLE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:285` |
| `0x1004d89a4` | 388 | C++ function | hidden | `GetTextEncodingForOldFile(EWND, EnigmaFileHeader const*, bool)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `EnigmaFileHeader const*`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:285` |
| `0x1004d8b28` | 944 | C++ function | hidden | `CheckFin2012Accidentals()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:285` |
| `0x1004d8ed8` | 156 | C++ function | hidden | `CheckVoicedLinkedPartsAllStaves_27_3(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:285` |
| `0x1004d8f74` | 684 | C++ function | hidden | `CheckVoicedLinkedParts_27_3(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:285` |
| `0x1004d9220` | 564 | C++ function | hidden | `CheckForDotOffsets_27_4(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:285` |
| `0x1004d9454` | 208 | constructor | hidden | `STGRAF::STGRAF(STGRAF const&)` | none (constructor) | 1. `STGRAF const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:285` |
| `0x1004d9524` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:285` |
| `0x1004d9534` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:285` |
| `0x1004d9544` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:285` |
| `0x1004d954c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:285` |
| `0x1004d9554` | 592 | static initializer | file-local | `__GLOBAL__sub_I_CONVERT.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:285` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b12088` | 36 | cold clone | file-local | `ConvertPre2KLibPacket(FinVersion const&, OLD_LIBPACKET*) (.cold.1)`<br>part of `0x1004d72f0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004d72f0; range-inference:285` |
| `0x100b120ac` | 36 | cold clone | file-local | `ConvertPre2KLibPacket(FinVersion const&, OLD_LIBPACKET*) (.cold.2)`<br>part of `0x1004d72f0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004d72f0; range-inference:285` |
| `0x100b120d0` | 36 | cold clone | file-local | `ConvertPre2KLibPacket(FinVersion const&, OLD_LIBPACKET*) (.cold.3)`<br>part of `0x1004d72f0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004d72f0; range-inference:285` |
| `0x100b120f4` | 36 | cold clone | file-local | `ConvertPre2KLibPacket(FinVersion const&, OLD_LIBPACKET*) (.cold.4)`<br>part of `0x1004d72f0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004d72f0; range-inference:285` |
| `0x100b12118` | 36 | cold clone | file-local | `ConvertPre2KLibPacket(FinVersion const&, OLD_LIBPACKET*) (.cold.5)`<br>part of `0x1004d72f0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004d72f0; range-inference:285` |
| `0x100b1213c` | 36 | cold clone | file-local | `ConvertPre2KLibPacket(FinVersion const&, OLD_LIBPACKET*) (.cold.6)`<br>part of `0x1004d72f0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004d72f0; range-inference:285` |
| `0x100b12160` | 36 | cold clone | file-local | `ConvertPre2KLibPacket(FinVersion const&, OLD_LIBPACKET*) (.cold.7)`<br>part of `0x1004d72f0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004d72f0; range-inference:285` |
| `0x100b12184` | 36 | cold clone | file-local | `ConvertPre2KLibPacket(FinVersion const&, OLD_LIBPACKET*) (.cold.8)`<br>part of `0x1004d72f0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004d72f0; range-inference:285` |
| `0x100b121a8` | 36 | cold clone | file-local | `ConvertOldLibFontGlobal(OLD_LIBPACKET*) (.cold.1)`<br>part of `0x1004d80c0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004d80c0; range-inference:285` |
| `0x100b121cc` | 36 | cold clone | file-local | `ConvertOldLibFontGlobal(OLD_LIBPACKET*) (.cold.2)`<br>part of `0x1004d80c0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004d80c0; range-inference:285` |
| `0x100b121f0` | 36 | cold clone | file-local | `ConvertOldLibFontGlobal(OLD_LIBPACKET*) (.cold.3)`<br>part of `0x1004d80c0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004d80c0; range-inference:285` |
| `0x100b12214` | 36 | cold clone | file-local | `CheckForDotOffsets_27_4(bool) (.cold.1)`<br>part of `0x1004d9220` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004d9220; range-inference:285` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1029583f0` | ≤ 4 | `__DATA,__data` | file-local static | file-local | `g_ProgressVersionStart` | used only by code in this file | 2 functions (`GetFileConversionProgressVersionStart`, `SetFileConversionProgressVersionStart`): read 4 at +0x0; write 4 at +0x0 |  |
| `0x1029583f4` | ≤ 4 | `__DATA,__data` | file-local static | file-local | `g_ProgressVersionEnd` | used only by code in this file | 2 functions (`GetFileConversionProgressVersionEnd`, `SetFileConversionProgressVersionEnd`): read 4 at +0x0; write 4 at +0x0 |  |
| `0x1029583f8` | ≤ 2 | `__DATA,__data` | function-local static | file-local | `ConvertPre2KLibPacket(FinVersion const&, OLD_LIBPACKET*)::lastCmper_DT` | static in `ConvertPre2KLibPacket(FinVersion const&, OLD_LIBPACKET*)` | 1 function (`ConvertPre2KLibPacket`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x1029583fa` | ≤ 2 | `__DATA,__data` | function-local static | file-local | `ConvertPre2KLibPacket(FinVersion const&, OLD_LIBPACKET*)::lastCmper_IX` | static in `ConvertPre2KLibPacket(FinVersion const&, OLD_LIBPACKET*)` | 1 function (`ConvertPre2KLibPacket`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x1029583fc` | ≤ 4 | `__DATA,__data` | file-local static | file-local | `gOpenOlderDocAsUntitled` | used only by code in this file | 2 functions (`GetOpenOlderDocAsUntitled`, `SetOpenOlderDocAsUntitled`): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102958400` | ≤ 4 | `__DATA,__data` | file-local static | file-local | `F2K1WarningStyle` | used only by code in this file | 2 functions (`GetF2K1WarningStyle`, `SetF2K1WarningStyle`): read 4 at +0x0; write 4 at +0x0 |  |
| `0x102b75048` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CONVERT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75058` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CONVERT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75068` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CONVERT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75078` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CONVERT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75088` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CONVERT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75098` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CONVERT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b750a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CONVERT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b750b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CONVERT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b750c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CONVERT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b750d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CONVERT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b750e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CONVERT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b750f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CONVERT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75108` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CONVERT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75118` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CONVERT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75128` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CONVERT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75138` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CONVERT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75148` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CONVERT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75158` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CONVERT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75168` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CONVERT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75178` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CONVERT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75188` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CONVERT.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b75198` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CONVERT.CPP`) | zero-filled |
| `0x102b751b0` | ≤ 2 | `__DATA,__bss` | file-local static | file-local | `g_bConvertingFile` | used only by code in this file | 1 function (`GetFileConversionInProgress`): read 1 at +0x0 | zero-filled |
| `0x102b751b2` | ≤ 6 | `__DATA,__bss` | function-local static | file-local | `ConvertPre2KLibPacket(FinVersion const&, OLD_LIBPACKET*)::OC_count` | static in `ConvertPre2KLibPacket(FinVersion const&, OLD_LIBPACKET*)` | 1 function (`ConvertPre2KLibPacket`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b751b8` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for ConvertPre2KLibPacket(FinVersion const&, OLD_LIBPACKET*)::beamSettings` | static in `ConvertPre2KLibPacket(FinVersion const&, OLD_LIBPACKET*)` | 1 function (`ConvertPre2KLibPacket`) | zero-filled |
| `0x102b751c0` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `ConvertOldLibFontGlobal(OLD_LIBPACKET*)::clefFontID` | static in `ConvertOldLibFontGlobal(OLD_LIBPACKET*)` | 1 function (`ConvertOldLibFontGlobal`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
