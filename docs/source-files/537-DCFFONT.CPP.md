# DCFFONT.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 537 of 635 · previous: [TPROTS.CPP](536-TPROTS.CPP.md) · next: [ConfigFiles.cpp](538-ConfigFiles.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1008c427c` |
| End (exclusive) | `0x1008c6fb0` |
| Bytes | 11,572 |
| Functions | 82 (82 names) |
| Static initializer | `__GLOBAL__sub_I_DCFFONT.CPP` at `0x1008c6d50`, 608 bytes |
| Types | static initializer 1, constructor 1, method 9, C++ function 70, C function 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 84 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 80, file-local 2 |
| Main owners | (unqualified) 72, `NullCharGlyphInfo` 9, `STGRAF` 1 |
| Cold parts at the end of the code | 2 (104 bytes) |
| Signatures | parameter types for 81, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 42 objects: file-local static 22, function-local static 8, guard variable 8, typeinfo 2, typeinfo name 1, vtable 1 |
| Data bytes | 156 exact, plus at most 658 more |
| Exception tables | 18 (636 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1008c427c` | 1,044 | method | hidden | `STGRAF::mdraw(short, unsigned short, ENIGMASTATE const&, TIMESIG const&, EKeySig const&, MDRAW_TIE_INFO const*, StaffSpecRangeList*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `ENIGMASTATE const&`<br>4. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG))<br>5. `EKeySig const&`<br>6. `MDRAW_TIE_INFO const*`<br>7. `StaffSpecRangeList*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c4690` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c46a0` | 20 | constructor | hidden | `NullCharGlyphInfo::NullCharGlyphInfo(SymbolID)` | none (constructor) | 1. `SymbolID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c46b4` | 8 | method | hidden | `NullCharGlyphInfo::getSymbolID() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c46bc` | 8 | method | hidden | `NullCharGlyphInfo::getCodePoint() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c46c4` | 8 | method | hidden | `NullCharGlyphInfo::isUnicode() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c46cc` | 8 | method | hidden | `NullCharGlyphInfo::getLegacyASCIICodePoint() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c46d4` | 8 | method | hidden | `NullCharGlyphInfo::getBaselineAdjustment() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c46dc` | 8 | method | hidden | `NullCharGlyphInfo::getWidth() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c46e4` | 12 | method | hidden | `NullCharGlyphInfo::getOwningEnigmaFont() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c46f0` | 8 | method | hidden | `NullCharGlyphInfo::isOwningEnigmaFontHidden() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c46f8` | 796 | C++ function | hidden | `dcf_font(char const*, short)` | — | 1. `char const*`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c4a14` | 704 | C++ function | hidden | `dcf_font(unsigned short const*, short, FinUString*, int*)` | — | 1. `unsigned short const*`<br>2. `short`<br>3. `FinUString*` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>4. `int*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c4cd4` | 220 | C++ function | hidden | `dcf_fontid(char const*, short)` | — | 1. `char const*`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c4db0` | 220 | C++ function | hidden | `dcf_fontid(unsigned short const*, short)` | — | 1. `unsigned short const*`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c4e8c` | 56 | C++ function | hidden | `EncodeShort(unsigned short, char*)` | — | 1. `unsigned short`<br>2. `char*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c4ec4` | 56 | C++ function | hidden | `EncodeShort(unsigned short, unsigned short*)` | — | 1. `unsigned short`<br>2. `unsigned short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c4efc` | 44 | C++ function | hidden | `DecodeShort(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c4f28` | 44 | C++ function | hidden | `DecodeShort(unsigned short const*)` | — | 1. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c4f54` | 76 | C++ function | hidden | `ValidateEncodedShort(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c4fa0` | 76 | C++ function | hidden | `ValidateEncodedShort(unsigned short const*)` | — | 1. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c4fec` | 4 | C++ function | hidden | `EncodeLong(unsigned int, char*)` | — | 1. `unsigned int`<br>2. `char*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c4ff0` | 104 | C++ function | hidden | `char* EncodeLong<char>(unsigned int, char*)` | — | 1. `unsigned int`<br>2. `char*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c5058` | 4 | C++ function | hidden | `EncodeLong(unsigned int, unsigned short*)` | — | 1. `unsigned int`<br>2. `unsigned short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c505c` | 104 | C++ function | hidden | `unsigned short* EncodeLong<unsigned short>(unsigned int, unsigned short*)` | — | 1. `unsigned int`<br>2. `unsigned short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c50c4` | 4 | C++ function | hidden | `DecodeLong(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c50c8` | 76 | C++ function | hidden | `unsigned int DecodeLong<char>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c5114` | 4 | C++ function | hidden | `DecodeLong(unsigned short const*)` | — | 1. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c5118` | 76 | C++ function | hidden | `unsigned int DecodeLong<unsigned short>(unsigned short const*)` | — | 1. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c5164` | 76 | C++ function | hidden | `ValidateEncodedLong(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c51b0` | 76 | C++ function | hidden | `ValidateEncodedLong(unsigned short const*)` | — | 1. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c51fc` | 4 | C++ function | hidden | `dcf_size(char const*, short)` | — | 1. `char const*`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c5200` | 168 | C++ function | hidden | `short dcf_size<char>(char const*, short)` | — | 1. `char const*`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c52a8` | 4 | C++ function | hidden | `dcf_size(unsigned short const*, short)` | — | 1. `unsigned short const*`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c52ac` | 160 | C++ function | hidden | `short dcf_size<unsigned short>(unsigned short const*, short)` | — | 1. `unsigned short const*`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c534c` | 464 | C++ function | hidden | `dcf_efx(char const*, unsigned short)` | — | 1. `char const*`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c551c` | 460 | C++ function | hidden | `dcf_efx(unsigned short const*, unsigned short)` | — | 1. `unsigned short const*`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c56e8` | 4 | C++ function | hidden | `dcf_nfx(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c56ec` | 136 | C++ function | hidden | `unsigned short dcf_nfx<char>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c5774` | 4 | C++ function | hidden | `dcf_nfx(unsigned short const*)` | — | 1. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c5778` | 128 | C++ function | hidden | `unsigned short dcf_nfx<unsigned short>(unsigned short const*)` | — | 1. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c57f8` | 4 | C++ function | hidden | `dcf_SignedLong(char const*, int)` | — | 1. `char const*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c57fc` | 188 | C++ function | hidden | `int dcf_SignedLong<char>(char const*, int)` | — | 1. `char const*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c58b8` | 4 | C++ function | hidden | `dcf_SignedLong(unsigned short const*, int)` | — | 1. `unsigned short const*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c58bc` | 216 | C++ function | hidden | `int dcf_SignedLong<unsigned short>(unsigned short const*, int)` | — | 1. `unsigned short const*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c5994` | 4 | C++ function | hidden | `dcf_SignedShort(char const*, short)` | — | 1. `char const*`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c5998` | 192 | C++ function | hidden | `short dcf_SignedShort<char>(char const*, short)` | — | 1. `char const*`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c5a58` | 4 | C++ function | hidden | `dcf_SignedShort(unsigned short const*, short)` | — | 1. `unsigned short const*`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c5a5c` | 216 | C++ function | hidden | `short dcf_SignedShort<unsigned short>(unsigned short const*, short)` | — | 1. `unsigned short const*`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c5b34` | 4 | C++ function | hidden | `dcf_color(char const*, ECOLOR const&)` | — | 1. `char const*`<br>2. `ECOLOR const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c5b38` | 252 | C++ function | hidden | `ECOLOR dcf_color<char>(char const*, ECOLOR const&)` | — | 1. `char const*`<br>2. `ECOLOR const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c5c34` | 4 | C++ function | hidden | `dcf_color(unsigned short const*, ECOLOR const&)` | — | 1. `unsigned short const*`<br>2. `ECOLOR const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c5c38` | 244 | C++ function | hidden | `ECOLOR dcf_color<unsigned short>(unsigned short const*, ECOLOR const&)` | — | 1. `unsigned short const*`<br>2. `ECOLOR const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c5d2c` | 4 | C++ function | hidden | `dcf_date(char const*, EDATEFORM)` | — | 1. `char const*`<br>2. `EDATEFORM` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c5d30` | 164 | C++ function | hidden | `EDATEFORM dcf_date<char>(char const*, EDATEFORM)` | — | 1. `char const*`<br>2. `EDATEFORM` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c5dd4` | 4 | C++ function | hidden | `dcf_date(unsigned short const*, EDATEFORM)` | — | 1. `unsigned short const*`<br>2. `EDATEFORM` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c5dd8` | 156 | C++ function | hidden | `EDATEFORM dcf_date<unsigned short>(unsigned short const*, EDATEFORM)` | — | 1. `unsigned short const*`<br>2. `EDATEFORM` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c5e74` | 4 | C++ function | hidden | `dcf_time(char const*, bool)` | — | 1. `char const*`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c5e78` | 164 | C++ function | hidden | `bool dcf_time<char>(char const*, bool)` | — | 1. `char const*`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c5f1c` | 4 | C++ function | hidden | `dcf_time(unsigned short const*, bool)` | — | 1. `unsigned short const*`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c5f20` | 160 | C++ function | hidden | `bool dcf_time<unsigned short>(unsigned short const*, bool)` | — | 1. `unsigned short const*`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c5fc0` | 4 | C++ function | hidden | `dcf_perftime(char const*, ETIMEFORMAT)` | — | 1. `char const*`<br>2. `ETIMEFORMAT` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c5fc4` | 152 | C++ function | hidden | `ETIMEFORMAT dcf_perftime<char>(char const*, ETIMEFORMAT)` | — | 1. `char const*`<br>2. `ETIMEFORMAT` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c605c` | 4 | C++ function | hidden | `dcf_perftime(unsigned short const*, ETIMEFORMAT)` | — | 1. `unsigned short const*`<br>2. `ETIMEFORMAT` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c6060` | 148 | C++ function | hidden | `ETIMEFORMAT dcf_perftime<unsigned short>(unsigned short const*, ETIMEFORMAT)` | — | 1. `unsigned short const*`<br>2. `ETIMEFORMAT` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c60f4` | 88 | C++ function | hidden | `CreateFontFormatString(short, FontCategory, bool)` | — | 1. `short`<br>2. `FontCategory`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c614c` | 600 | C++ function | hidden | `CreateFontFormatUString(short, FontCategory, bool)` | — | 1. `short`<br>2. `FontCategory`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c63a4` | 208 | C++ function | hidden | `CreateSetFontFormatUString(ENIGMAFONT const&, FontCategory, bool)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>2. `FontCategory`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c6474` | 4 | C++ function | hidden | `CreateSizeFormatUString(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c6478` | 220 | C++ function | hidden | `CreateEfxFormatUString(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c6554` | 4 | C++ function | hidden | `CreateSizeFormatString(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c6558` | 272 | C++ function | hidden | `FinString CreateSizeFormatString<FinString>(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c6668` | 220 | C++ function | hidden | `FinUString CreateSizeFormatString<FinUString>(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c6744` | 260 | C++ function | hidden | `CreateEfxFormatString(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c6848` | 4 | C++ function | hidden | `CreateBaselineShiftFormatString(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c684c` | 268 | C++ function | hidden | `FinString CreateBaselineShiftFormatString<FinString>(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c6958` | 4 | C++ function | hidden | `CreateBaselineShiftFormatUString(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c695c` | 216 | C++ function | hidden | `FinUString CreateBaselineShiftFormatString<FinUString>(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c6a34` | 4 | C++ function | hidden | `CreateTrackingFormatUString(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c6a38` | 216 | C++ function | hidden | `FinUString CreateTrackingFormatString<FinUString>(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c6b10` | 576 | C++ function | hidden | `CreatePre2K4EfxFormatString(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c6d50` | 608 | static initializer | file-local | `__GLOBAL__sub_I_DCFFONT.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:537` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1bf90` | 52 | cold clone | file-local | `STGRAF::mdraw(short, unsigned short, ENIGMASTATE const&, TIMESIG const&, EKeySig const&, MDRAW_TIE_INFO const*, StaffSpecRangeList*) (.cold.1)`<br>part of `0x1008c427c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008c427c; range-inference:537` |
| `0x100b1bfc4` | 52 | cold clone | file-local | `STGRAF::mdraw(short, unsigned short, ENIGMASTATE const&, TIMESIG const&, EKeySig const&, MDRAW_TIE_INFO const*, StaffSpecRangeList*) (.cold.2)`<br>part of `0x1008c427c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008c427c; range-inference:537` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102874d7b` | 20 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for NullCharGlyphInfo` | most functions of `NullCharGlyphInfo` are here |  | `17NullCharGlyphInfo` |
| `0x102906790` | 96 | `__DATA_CONST,__const` | vtable | hidden | `vtable for NullCharGlyphInfo` | used by code in this file only | 1 function (`NullCharGlyphInfo::NullCharGlyphInfo`) | 1 group, 10 slots; see Classes |
| `0x1029067f0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ICharGlyphInfo` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 470) | 1 function (`RestsDocumentFont::createNewCharGlyphInfo`) | no base |
| `0x102906800` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for NullCharGlyphInfo` | most functions of `NullCharGlyphInfo` are here |  | single base: `ICharGlyphInfo` (public) |
| `0x102959a88` | ≤ 32 | `__DATA,__data` | function-local static | hidden | `FinString CreateSizeFormatString<FinString>(short)::size_fmt` | static in `FinString CreateSizeFormatString<FinString>(short)` | 1 function (`FinString CreateSizeFormatString<FinString>`): read 4 at +0x8; read 8 at +0x10 |  |
| `0x102959aa8` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinString CreateSizeFormatString<FinString>(short)::size_fmt` | static in `FinString CreateSizeFormatString<FinString>(short)` | 1 function (`FinString CreateSizeFormatString<FinString>`) |  |
| `0x102959ab0` | ≤ 24 | `__DATA,__data` | function-local static | hidden | `FinUString CreateSizeFormatString<FinUString>(short)::size_fmt` | static in `FinUString CreateSizeFormatString<FinUString>(short)` | 1 function (`FinUString CreateSizeFormatString<FinUString>`) |  |
| `0x102959ac8` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinUString CreateSizeFormatString<FinUString>(short)::size_fmt` | static in `FinUString CreateSizeFormatString<FinUString>(short)` | 1 function (`FinUString CreateSizeFormatString<FinUString>`) |  |
| `0x102959ad0` | ≤ 32 | `__DATA,__data` | function-local static | hidden | `FinString CreateBaselineShiftFormatString<FinString>(int)::base_fmt` | static in `FinString CreateBaselineShiftFormatString<FinString>(int)` | 1 function (`FinString CreateBaselineShiftFormatString<FinString>`): read 4 at +0x8; read 8 at +0x10 |  |
| `0x102959af0` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinString CreateBaselineShiftFormatString<FinString>(int)::base_fmt` | static in `FinString CreateBaselineShiftFormatString<FinString>(int)` | 1 function (`FinString CreateBaselineShiftFormatString<FinString>`) |  |
| `0x102959af8` | ≤ 24 | `__DATA,__data` | function-local static | hidden | `FinUString CreateBaselineShiftFormatString<FinUString>(int)::base_fmt` | static in `FinUString CreateBaselineShiftFormatString<FinUString>(int)` | 1 function (`FinUString CreateBaselineShiftFormatString<FinUString>`) |  |
| `0x102959b10` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinUString CreateBaselineShiftFormatString<FinUString>(int)::base_fmt` | static in `FinUString CreateBaselineShiftFormatString<FinUString>(int)` | 1 function (`FinUString CreateBaselineShiftFormatString<FinUString>`) |  |
| `0x102959b18` | ≤ 24 | `__DATA,__data` | function-local static | hidden | `FinUString CreateTrackingFormatString<FinUString>(int)::tracking_fmt` | static in `FinUString CreateTrackingFormatString<FinUString>(int)` | 1 function (`FinUString CreateTrackingFormatString<FinUString>`) |  |
| `0x102959b30` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinUString CreateTrackingFormatString<FinUString>(int)::tracking_fmt` | static in `FinUString CreateTrackingFormatString<FinUString>(int)` | 1 function (`FinUString CreateTrackingFormatString<FinUString>`) |  |
| `0x102b95f68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCFFONT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95f78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCFFONT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95f88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCFFONT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95f98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCFFONT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95fa8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCFFONT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95fb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCFFONT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95fc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCFFONT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95fd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCFFONT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95fe8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCFFONT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95ff8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCFFONT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b96008` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCFFONT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b96018` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCFFONT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b96028` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCFFONT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b96038` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCFFONT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b96048` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCFFONT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b96058` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCFFONT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b96068` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCFFONT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b96078` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCFFONT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b96088` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCFFONT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b96098` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCFFONT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b960a8` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `FONT_0` | used only by code in this file | 2 functions (`dcf_font`, `__GLOBAL__sub_I_DCFFONT.CPP`): read 4 at +0x8; read 8 at +0x10 | zero-filled |
| `0x102b960c8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `UFONT_0` | used only by code in this file | 3 functions (`dcf_font`, `CreateFontFormatUString`, …) | zero-filled |
| `0x102b960e0` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `CreateEfxFormatString(unsigned short)::efx_fmt` | static in `CreateEfxFormatString(unsigned short)` | 1 function (`CreateEfxFormatString`) | zero-filled |
| `0x102b960f8` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for CreateEfxFormatString(unsigned short)::efx_fmt` | static in `CreateEfxFormatString(unsigned short)` | 1 function (`CreateEfxFormatString`) | zero-filled |
| `0x102b96100` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `CreateEfxFormatUString(unsigned short)::efx_fmt` | static in `CreateEfxFormatUString(unsigned short)` | 1 function (`CreateEfxFormatUString`) | zero-filled |
| `0x102b96118` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for CreateEfxFormatUString(unsigned short)::efx_fmt` | static in `CreateEfxFormatUString(unsigned short)` | 1 function (`CreateEfxFormatUString`) | zero-filled |
| `0x102b96120` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `CreatePre2K4EfxFormatString(unsigned short)::efx_fmt` | static in `CreatePre2K4EfxFormatString(unsigned short)` | 1 function (`CreatePre2K4EfxFormatString`): read 4 at +0x8; read 8 at +0x10 | zero-filled |
| `0x102b96140` | ≤ 10 | `__DATA,__bss` | guard variable | file-local | `guard variable for CreatePre2K4EfxFormatString(unsigned short)::efx_fmt` | static in `CreatePre2K4EfxFormatString(unsigned short)` | 1 function (`CreatePre2K4EfxFormatString`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `NullCharGlyphInfo`

Vtable `0x102906790`, 96 bytes, 1 group(s), 10 slot(s). Typeinfo: single base: `ICharGlyphInfo` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `NullCharGlyphInfo::getSymbolID() const` | [537](537-DCFFONT.CPP.md) |
| 0 (0) | 3 | function `NullCharGlyphInfo::getCodePoint() const` | [537](537-DCFFONT.CPP.md) |
| 0 (0) | 4 | function `NullCharGlyphInfo::isUnicode() const` | [537](537-DCFFONT.CPP.md) |
| 0 (0) | 5 | function `NullCharGlyphInfo::getLegacyASCIICodePoint() const` | [537](537-DCFFONT.CPP.md) |
| 0 (0) | 6 | function `NullCharGlyphInfo::getBaselineAdjustment() const` | [537](537-DCFFONT.CPP.md) |
| 0 (0) | 7 | function `NullCharGlyphInfo::getWidth() const` | [537](537-DCFFONT.CPP.md) |
| 0 (0) | 8 | function `NullCharGlyphInfo::getOwningEnigmaFont() const` | [537](537-DCFFONT.CPP.md) |
| 0 (0) | 9 | function `NullCharGlyphInfo::isOwningEnigmaFontHidden() const` | [537](537-DCFFONT.CPP.md) |

</details>
