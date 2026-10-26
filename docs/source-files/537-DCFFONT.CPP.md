# DCFFONT.CPP

[Index](../SOURCE-FILES.md) · range 537 of 635 · previous: [TPROTS.CPP](536-TPROTS.CPP.md) · next: [ConfigFiles.cpp](538-ConfigFiles.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1008c427c` |
| End (exclusive) | `0x1008c6fb0` |
| Bytes | 11,572 |
| Functions | 82 (82 names) |
| Static initializer | `__GLOBAL__sub_I_DCFFONT.CPP` at `0x1008c6d50`, 608 bytes |
| Types | static initializer 1, constructor 1, method 9, C++ function 70, C function 1 |
| Linkage | hidden 80, file-local 2 |
| Main owners | (unqualified) 72, `NullCharGlyphInfo` 9, `STGRAF` 1 |
| Cold parts at the end of the code | 2 (104 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1008c427c` | 1,044 | method | hidden | `STGRAF::mdraw(short, unsigned short, ENIGMASTATE const&, TIMESIG const&, EKeySig const&, MDRAW_TIE_INFO const*, StaffSpecRangeList*)` |
| `0x1008c4690` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1008c46a0` | 20 | constructor | hidden | `NullCharGlyphInfo::NullCharGlyphInfo(SymbolID)` |
| `0x1008c46b4` | 8 | method | hidden | `NullCharGlyphInfo::getSymbolID() const` |
| `0x1008c46bc` | 8 | method | hidden | `NullCharGlyphInfo::getCodePoint() const` |
| `0x1008c46c4` | 8 | method | hidden | `NullCharGlyphInfo::isUnicode() const` |
| `0x1008c46cc` | 8 | method | hidden | `NullCharGlyphInfo::getLegacyASCIICodePoint() const` |
| `0x1008c46d4` | 8 | method | hidden | `NullCharGlyphInfo::getBaselineAdjustment() const` |
| `0x1008c46dc` | 8 | method | hidden | `NullCharGlyphInfo::getWidth() const` |
| `0x1008c46e4` | 12 | method | hidden | `NullCharGlyphInfo::getOwningEnigmaFont() const` |
| `0x1008c46f0` | 8 | method | hidden | `NullCharGlyphInfo::isOwningEnigmaFontHidden() const` |
| `0x1008c46f8` | 796 | C++ function | hidden | `dcf_font(char const*, short)` |
| `0x1008c4a14` | 704 | C++ function | hidden | `dcf_font(unsigned short const*, short, FinUString*, int*)` |
| `0x1008c4cd4` | 220 | C++ function | hidden | `dcf_fontid(char const*, short)` |
| `0x1008c4db0` | 220 | C++ function | hidden | `dcf_fontid(unsigned short const*, short)` |
| `0x1008c4e8c` | 56 | C++ function | hidden | `EncodeShort(unsigned short, char*)` |
| `0x1008c4ec4` | 56 | C++ function | hidden | `EncodeShort(unsigned short, unsigned short*)` |
| `0x1008c4efc` | 44 | C++ function | hidden | `DecodeShort(char const*)` |
| `0x1008c4f28` | 44 | C++ function | hidden | `DecodeShort(unsigned short const*)` |
| `0x1008c4f54` | 76 | C++ function | hidden | `ValidateEncodedShort(char const*)` |
| `0x1008c4fa0` | 76 | C++ function | hidden | `ValidateEncodedShort(unsigned short const*)` |
| `0x1008c4fec` | 4 | C++ function | hidden | `EncodeLong(unsigned int, char*)` |
| `0x1008c4ff0` | 104 | C++ function | hidden | `char* EncodeLong<char>(unsigned int, char*)` |
| `0x1008c5058` | 4 | C++ function | hidden | `EncodeLong(unsigned int, unsigned short*)` |
| `0x1008c505c` | 104 | C++ function | hidden | `unsigned short* EncodeLong<unsigned short>(unsigned int, unsigned short*)` |
| `0x1008c50c4` | 4 | C++ function | hidden | `DecodeLong(char const*)` |
| `0x1008c50c8` | 76 | C++ function | hidden | `unsigned int DecodeLong<char>(char const*)` |
| `0x1008c5114` | 4 | C++ function | hidden | `DecodeLong(unsigned short const*)` |
| `0x1008c5118` | 76 | C++ function | hidden | `unsigned int DecodeLong<unsigned short>(unsigned short const*)` |
| `0x1008c5164` | 76 | C++ function | hidden | `ValidateEncodedLong(char const*)` |
| `0x1008c51b0` | 76 | C++ function | hidden | `ValidateEncodedLong(unsigned short const*)` |
| `0x1008c51fc` | 4 | C++ function | hidden | `dcf_size(char const*, short)` |
| `0x1008c5200` | 168 | C++ function | hidden | `short dcf_size<char>(char const*, short)` |
| `0x1008c52a8` | 4 | C++ function | hidden | `dcf_size(unsigned short const*, short)` |
| `0x1008c52ac` | 160 | C++ function | hidden | `short dcf_size<unsigned short>(unsigned short const*, short)` |
| `0x1008c534c` | 464 | C++ function | hidden | `dcf_efx(char const*, unsigned short)` |
| `0x1008c551c` | 460 | C++ function | hidden | `dcf_efx(unsigned short const*, unsigned short)` |
| `0x1008c56e8` | 4 | C++ function | hidden | `dcf_nfx(char const*)` |
| `0x1008c56ec` | 136 | C++ function | hidden | `unsigned short dcf_nfx<char>(char const*)` |
| `0x1008c5774` | 4 | C++ function | hidden | `dcf_nfx(unsigned short const*)` |
| `0x1008c5778` | 128 | C++ function | hidden | `unsigned short dcf_nfx<unsigned short>(unsigned short const*)` |
| `0x1008c57f8` | 4 | C++ function | hidden | `dcf_SignedLong(char const*, int)` |
| `0x1008c57fc` | 188 | C++ function | hidden | `int dcf_SignedLong<char>(char const*, int)` |
| `0x1008c58b8` | 4 | C++ function | hidden | `dcf_SignedLong(unsigned short const*, int)` |
| `0x1008c58bc` | 216 | C++ function | hidden | `int dcf_SignedLong<unsigned short>(unsigned short const*, int)` |
| `0x1008c5994` | 4 | C++ function | hidden | `dcf_SignedShort(char const*, short)` |
| `0x1008c5998` | 192 | C++ function | hidden | `short dcf_SignedShort<char>(char const*, short)` |
| `0x1008c5a58` | 4 | C++ function | hidden | `dcf_SignedShort(unsigned short const*, short)` |
| `0x1008c5a5c` | 216 | C++ function | hidden | `short dcf_SignedShort<unsigned short>(unsigned short const*, short)` |
| `0x1008c5b34` | 4 | C++ function | hidden | `dcf_color(char const*, ECOLOR const&)` |
| `0x1008c5b38` | 252 | C++ function | hidden | `ECOLOR dcf_color<char>(char const*, ECOLOR const&)` |
| `0x1008c5c34` | 4 | C++ function | hidden | `dcf_color(unsigned short const*, ECOLOR const&)` |
| `0x1008c5c38` | 244 | C++ function | hidden | `ECOLOR dcf_color<unsigned short>(unsigned short const*, ECOLOR const&)` |
| `0x1008c5d2c` | 4 | C++ function | hidden | `dcf_date(char const*, EDATEFORM)` |
| `0x1008c5d30` | 164 | C++ function | hidden | `EDATEFORM dcf_date<char>(char const*, EDATEFORM)` |
| `0x1008c5dd4` | 4 | C++ function | hidden | `dcf_date(unsigned short const*, EDATEFORM)` |
| `0x1008c5dd8` | 156 | C++ function | hidden | `EDATEFORM dcf_date<unsigned short>(unsigned short const*, EDATEFORM)` |
| `0x1008c5e74` | 4 | C++ function | hidden | `dcf_time(char const*, bool)` |
| `0x1008c5e78` | 164 | C++ function | hidden | `bool dcf_time<char>(char const*, bool)` |
| `0x1008c5f1c` | 4 | C++ function | hidden | `dcf_time(unsigned short const*, bool)` |
| `0x1008c5f20` | 160 | C++ function | hidden | `bool dcf_time<unsigned short>(unsigned short const*, bool)` |
| `0x1008c5fc0` | 4 | C++ function | hidden | `dcf_perftime(char const*, ETIMEFORMAT)` |
| `0x1008c5fc4` | 152 | C++ function | hidden | `ETIMEFORMAT dcf_perftime<char>(char const*, ETIMEFORMAT)` |
| `0x1008c605c` | 4 | C++ function | hidden | `dcf_perftime(unsigned short const*, ETIMEFORMAT)` |
| `0x1008c6060` | 148 | C++ function | hidden | `ETIMEFORMAT dcf_perftime<unsigned short>(unsigned short const*, ETIMEFORMAT)` |
| `0x1008c60f4` | 88 | C++ function | hidden | `CreateFontFormatString(short, FontCategory, bool)` |
| `0x1008c614c` | 600 | C++ function | hidden | `CreateFontFormatUString(short, FontCategory, bool)` |
| `0x1008c63a4` | 208 | C++ function | hidden | `CreateSetFontFormatUString(ENIGMAFONT const&, FontCategory, bool)` |
| `0x1008c6474` | 4 | C++ function | hidden | `CreateSizeFormatUString(short)` |
| `0x1008c6478` | 220 | C++ function | hidden | `CreateEfxFormatUString(unsigned short)` |
| `0x1008c6554` | 4 | C++ function | hidden | `CreateSizeFormatString(short)` |
| `0x1008c6558` | 272 | C++ function | hidden | `FinString CreateSizeFormatString<FinString>(short)` |
| `0x1008c6668` | 220 | C++ function | hidden | `FinUString CreateSizeFormatString<FinUString>(short)` |
| `0x1008c6744` | 260 | C++ function | hidden | `CreateEfxFormatString(unsigned short)` |
| `0x1008c6848` | 4 | C++ function | hidden | `CreateBaselineShiftFormatString(int)` |
| `0x1008c684c` | 268 | C++ function | hidden | `FinString CreateBaselineShiftFormatString<FinString>(int)` |
| `0x1008c6958` | 4 | C++ function | hidden | `CreateBaselineShiftFormatUString(int)` |
| `0x1008c695c` | 216 | C++ function | hidden | `FinUString CreateBaselineShiftFormatString<FinUString>(int)` |
| `0x1008c6a34` | 4 | C++ function | hidden | `CreateTrackingFormatUString(int)` |
| `0x1008c6a38` | 216 | C++ function | hidden | `FinUString CreateTrackingFormatString<FinUString>(int)` |
| `0x1008c6b10` | 576 | C++ function | hidden | `CreatePre2K4EfxFormatString(unsigned short)` |
| `0x1008c6d50` | 608 | static initializer | file-local | `__GLOBAL__sub_I_DCFFONT.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b1bf90` | 52 | cold clone | file-local | `STGRAF::mdraw(short, unsigned short, ENIGMASTATE const&, TIMESIG const&, EKeySig const&, MDRAW_TIE_INFO const*, StaffSpecRangeList*) (.cold.1)`<br>part of `0x1008c427c` |
| `0x100b1bfc4` | 52 | cold clone | file-local | `STGRAF::mdraw(short, unsigned short, ENIGMASTATE const&, TIMESIG const&, EKeySig const&, MDRAW_TIE_INFO const*, StaffSpecRangeList*) (.cold.2)`<br>part of `0x1008c427c` |
