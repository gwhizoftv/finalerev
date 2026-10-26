# CONVERT.CPP

[Index](../SOURCE-FILES.md) · range 285 of 635 · previous: [AccidentalOptions.cpp](284-AccidentalOptions.cpp.md) · next: [FRETINSTDLG.CPP](286-FRETINSTDLG.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1004d6f3c` |
| End (exclusive) | `0x1004d97a4` |
| Bytes | 10,344 |
| Functions | 26 (26 names) |
| Static initializer | `__GLOBAL__sub_I_CONVERT.CPP` at `0x1004d9554`, 592 bytes |
| Types | static initializer 1, constructor 1, C++ function 20, C function 4 |
| Linkage | hidden 20, file-local 6 |
| Main owners | (unqualified) 25, `STGRAF` 1 |
| Cold parts at the end of the code | 12 (432 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1004d6f3c` | 12 | C++ function | hidden | `GetFileConversionInProgress()` |
| `0x1004d6f48` | 12 | C++ function | hidden | `GetFileConversionProgressVersionStart()` |
| `0x1004d6f54` | 12 | C++ function | hidden | `GetFileConversionProgressVersionEnd()` |
| `0x1004d6f60` | 12 | C++ function | hidden | `SetFileConversionProgressVersionStart(unsigned int)` |
| `0x1004d6f6c` | 12 | C++ function | hidden | `SetFileConversionProgressVersionEnd(unsigned int)` |
| `0x1004d6f78` | 40 | C++ function | hidden | `GetUnicodeConversionVersion(short)` |
| `0x1004d6fa0` | 848 | C++ function | hidden | `ConvertEnclosureRecord(short, unsigned short, OLDENCLSPEC const&)` |
| `0x1004d72f0` | 3,536 | C++ function | hidden | `ConvertPre2KLibPacket(FinVersion const&, OLD_LIBPACKET*)` |
| `0x1004d80c0` | 760 | C++ function | file-local | `ConvertOldLibFontGlobal(OLD_LIBPACKET*)` |
| `0x1004d83b8` | 1,456 | C++ function | hidden | `ConvertOldLibTree(FinVersion const&, short, unsigned short)` |
| `0x1004d8968` | 12 | C++ function | hidden | `GetOpenOlderDocAsUntitled()` |
| `0x1004d8974` | 20 | C++ function | hidden | `SetOpenOlderDocAsUntitled(bool)` |
| `0x1004d8988` | 4 | C++ function | hidden | `ConvertMessage(int)` |
| `0x1004d898c` | 12 | C++ function | hidden | `GetF2K1WarningStyle()` |
| `0x1004d8998` | 12 | C++ function | hidden | `SetF2K1WarningStyle(FileConverter::F2K1_WARNING_STYLE)` |
| `0x1004d89a4` | 388 | C++ function | hidden | `GetTextEncodingForOldFile(EWND, EnigmaFileHeader const*, bool)` |
| `0x1004d8b28` | 944 | C++ function | hidden | `CheckFin2012Accidentals()` |
| `0x1004d8ed8` | 156 | C++ function | hidden | `CheckVoicedLinkedPartsAllStaves_27_3(bool)` |
| `0x1004d8f74` | 684 | C++ function | hidden | `CheckVoicedLinkedParts_27_3(short, bool)` |
| `0x1004d9220` | 564 | C++ function | hidden | `CheckForDotOffsets_27_4(bool)` |
| `0x1004d9454` | 208 | constructor | hidden | `STGRAF::STGRAF(STGRAF const&)` |
| `0x1004d9524` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1004d9534` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1004d9544` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1004d954c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1004d9554` | 592 | static initializer | file-local | `__GLOBAL__sub_I_CONVERT.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b12088` | 36 | cold clone | file-local | `ConvertPre2KLibPacket(FinVersion const&, OLD_LIBPACKET*) (.cold.1)`<br>part of `0x1004d72f0` |
| `0x100b120ac` | 36 | cold clone | file-local | `ConvertPre2KLibPacket(FinVersion const&, OLD_LIBPACKET*) (.cold.2)`<br>part of `0x1004d72f0` |
| `0x100b120d0` | 36 | cold clone | file-local | `ConvertPre2KLibPacket(FinVersion const&, OLD_LIBPACKET*) (.cold.3)`<br>part of `0x1004d72f0` |
| `0x100b120f4` | 36 | cold clone | file-local | `ConvertPre2KLibPacket(FinVersion const&, OLD_LIBPACKET*) (.cold.4)`<br>part of `0x1004d72f0` |
| `0x100b12118` | 36 | cold clone | file-local | `ConvertPre2KLibPacket(FinVersion const&, OLD_LIBPACKET*) (.cold.5)`<br>part of `0x1004d72f0` |
| `0x100b1213c` | 36 | cold clone | file-local | `ConvertPre2KLibPacket(FinVersion const&, OLD_LIBPACKET*) (.cold.6)`<br>part of `0x1004d72f0` |
| `0x100b12160` | 36 | cold clone | file-local | `ConvertPre2KLibPacket(FinVersion const&, OLD_LIBPACKET*) (.cold.7)`<br>part of `0x1004d72f0` |
| `0x100b12184` | 36 | cold clone | file-local | `ConvertPre2KLibPacket(FinVersion const&, OLD_LIBPACKET*) (.cold.8)`<br>part of `0x1004d72f0` |
| `0x100b121a8` | 36 | cold clone | file-local | `ConvertOldLibFontGlobal(OLD_LIBPACKET*) (.cold.1)`<br>part of `0x1004d80c0` |
| `0x100b121cc` | 36 | cold clone | file-local | `ConvertOldLibFontGlobal(OLD_LIBPACKET*) (.cold.2)`<br>part of `0x1004d80c0` |
| `0x100b121f0` | 36 | cold clone | file-local | `ConvertOldLibFontGlobal(OLD_LIBPACKET*) (.cold.3)`<br>part of `0x1004d80c0` |
| `0x100b12214` | 36 | cold clone | file-local | `CheckForDotOffsets_27_4(bool) (.cold.1)`<br>part of `0x1004d9220` |
