# ECOLOR.CPP

[Index](../SOURCE-FILES.md) · range 544 of 635 · previous: [FileDescMarkup.cpp](543-FileDescMarkup.cpp.md) · next: [TestRegistry.cpp](545-TestRegistry.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1008e93ec` |
| End (exclusive) | `0x1008edd94` |
| Bytes | 18,856 |
| Functions | 90 (90 names) |
| Static initializer | `__GLOBAL__sub_I_ECOLOR.CPP` at `0x1008ed95c`, 1,080 bytes |
| Types | static initializer 1, constructor 6, destructor 4, method 73, qualified function 1, C++ function 1, C function 4 |
| Linkage | hidden 85, file-local 5 |
| Main owners | `SSLINESTYLE` 48, `ECOLOR` 19, `ExportNativeGraphic` 11, (unqualified) 6, `EColorSaver` 3 |
| Cold parts at the end of the code | 5 (208 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1008e93ec` | 60 | constructor | hidden | `ExportNativeGraphic::ExportNativeGraphic(ERECT*, ERECT*, EFILE_TYPE, ExportGraphicSettings const&)` |
| `0x1008e9428` | 88 | destructor | hidden | `ExportNativeGraphic::~ExportNativeGraphic()` |
| `0x1008e9480` | 88 | destructor | hidden | `ExportNativeGraphic::~ExportNativeGraphic()` |
| `0x1008e94d8` | 8 | method | hidden | `ExportNativeGraphic::IsError(bool) const` |
| `0x1008e94e0` | 480 | method | hidden | `ExportNativeGraphic::OpenFile(EWND)` |
| `0x1008e96c0` | 196 | method | hidden | `ExportNativeGraphic::CloseFile()` |
| `0x1008e9784` | 756 | method | hidden | `ExportNativeGraphic::StartPage()` |
| `0x1008e9a78` | 896 | C++ function | hidden | `SaveEOFFSCREENAsBitmapGraphic(EOFFSCREEN&, EFILE_TYPE, ENIGMAFILE const&, float)` |
| `0x1008e9df8` | 44 | method | hidden | `ExportNativeGraphic::WritePage()` |
| `0x1008e9e24` | 224 | method | hidden | `ExportNativeGraphic::DrawCurrentPage()` |
| `0x1008e9f04` | 120 | method | hidden | `ExportNativeGraphic::EndPage()` |
| `0x1008e9f7c` | 16 | method | hidden | `ExportNativeGraphic::CopyCFName() const` |
| `0x1008e9f8c` | 24 | method | hidden | `SSLINESTYLE::SetLineStyle(SSLINESTYLE_SOLID_PARAMS const&)` |
| `0x1008e9fa4` | 60 | constructor | hidden | `SSLINESTYLE::SSLINESTYLE(bool)` |
| `0x1008e9fe0` | 48 | method | hidden | `SSLINESTYLE::LoadSmartShapeLineStyle(unsigned short)` |
| `0x1008ea010` | 76 | constructor | hidden | `SSLINESTYLE::SSLINESTYLE(unsigned short)` |
| `0x1008ea05c` | 1,056 | method | hidden | `SSLINESTYLE::DeepCompare(SSLINESTYLE const&) const` |
| `0x1008ea47c` | 260 | method | hidden | `SSLINESTYLE::ReverseBytes()` |
| `0x1008ea580` | 20 | method | hidden | `SSLINESTYLE::SaveSmartShapeLineStyle(unsigned short) const` |
| `0x1008ea594` | 12 | method | hidden | `SSLINESTYLE::GetLineStyle(SSLINESTYLE_SOLID_PARAMS&) const` |
| `0x1008ea5a0` | 40 | method | hidden | `SSLINESTYLE::SetLineStyle(SSLINESTYLE_DASHED_PARAMS const&)` |
| `0x1008ea5c8` | 28 | method | hidden | `SSLINESTYLE::GetLineStyle(SSLINESTYLE_DASHED_PARAMS&) const` |
| `0x1008ea5e4` | 56 | method | hidden | `SSLINESTYLE::SetLineStyle(SSLINESTYLE_CHAR_PARAMS const&)` |
| `0x1008ea61c` | 36 | method | hidden | `SSLINESTYLE::GetLineStyle(SSLINESTYLE_CHAR_PARAMS&) const` |
| `0x1008ea640` | 64 | method | hidden | `SSLINESTYLE::GetCustomArrowID(bool) const` |
| `0x1008ea680` | 80 | method | hidden | `SSLINESTYLE::GetRawTextID(SSLINESTYLE_TEXT) const` |
| `0x1008ea6d0` | 80 | method | hidden | `SSLINESTYLE::SetRawTextID(SSLINESTYLE_TEXT, short)` |
| `0x1008ea720` | 128 | method | hidden | `SSLINESTYLE::GetOffset(SSLINESTYLE_TEXT) const` |
| `0x1008ea7a0` | 96 | method | hidden | `SSLINESTYLE::SetOffset(SSLINESTYLE_TEXT, EPOINT const&)` |
| `0x1008ea800` | 96 | method | hidden | `SSLINESTYLE::Exist(unsigned short)` |
| `0x1008ea860` | 296 | method | hidden | `SSLINESTYLE::Delete(unsigned short)` |
| `0x1008ea988` | 324 | method | hidden | `SSLINESTYLE::Swap(unsigned short, unsigned short)` |
| `0x1008eaacc` | 20 | method | hidden | `SSLINESTYLE::GetNewCmper()` |
| `0x1008eaae0` | 140 | method | hidden | `SSLINESTYLE::ReplaceLibAssign(unsigned short, unsigned short)` |
| `0x1008eab6c` | 476 | method | hidden | `SSLINESTYLE::Duplicate(unsigned short, unsigned short)` |
| `0x1008ead48` | 256 | method | hidden | `SSLINESTYLE::DeleteLibraryElementAndClose(unsigned short)` |
| `0x1008eae48` | 144 | method | hidden | `SSLINESTYLE::ModifyLibAssign(unsigned short, short)` |
| `0x1008eaed8` | 92 | method | hidden | `SSLINESTYLE::Sweep(unsigned short&)` |
| `0x1008eaf34` | 92 | method | hidden | `SSLINESTYLE::SweepBack(unsigned short&)` |
| `0x1008eaf90` | 292 | method | hidden | `SSLINESTYLE::SearchLibAssign(unsigned short)` |
| `0x1008eb0b4` | 8 | method | hidden | `SSLINESTYLE::CanDeleteLibAssign()` |
| `0x1008eb0bc` | 128 | method | hidden | `SSLINESTYLE::DeleteLibAssign(unsigned short)` |
| `0x1008eb13c` | 372 | method | hidden | `SSLINESTYLE::ReplaceShapes(short, short)` |
| `0x1008eb2b0` | 232 | method | hidden | `SSLINESTYLE::SearchShapes(short)` |
| `0x1008eb398` | 368 | method | hidden | `SSLINESTYLE::ModifyShapes(short, short)` |
| `0x1008eb508` | 356 | method | hidden | `SSLINESTYLE::DeleteShapes(short)` |
| `0x1008eb66c` | 236 | method | hidden | `SSLINESTYLE::ReplaceFontID(short, short)` |
| `0x1008eb758` | 168 | method | hidden | `SSLINESTYLE::SearchFontID(short)` |
| `0x1008eb800` | 152 | method | hidden | `SSLINESTYLE::MarkFontsInUse(BitVector&)` |
| `0x1008eb898` | 228 | method | hidden | `SSLINESTYLE::DeleteFontID(short)` |
| `0x1008eb97c` | 336 | method | hidden | `SSLINESTYLE::ReplaceFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&)` |
| `0x1008ebacc` | 344 | method | hidden | `SSLINESTYLE::ScaleFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, short, short)` |
| `0x1008ebc24` | 1,072 | method | hidden | `SSLINESTYLE::MakeDefaultSmartLineStyles(FinVersion const&)` |
| `0x1008ec054` | 600 | method | hidden | `SSLINESTYLE::MakeDefaultBendCurveLineStyle(FinVersion const&)` |
| `0x1008ec2ac` | 964 | method | hidden | `SSLINESTYLE::FX_LoadEData(EDataID const&, void*, int, FinVersion const&)` |
| `0x1008ec670` | 924 | method | hidden | `SSLINESTYLE::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x1008eca0c` | 100 | method | hidden | `SSLINESTYLE::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` |
| `0x1008eca70` | 120 | method | hidden | `SSLINESTYLE::FX_DeleteEData(EDataID const&, FinVersion const&)` |
| `0x1008ecae8` | 104 | method | hidden | `SSLINESTYLE::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` |
| `0x1008ecb50` | 104 | method | hidden | `SSLINESTYLE::FX_NextEData(EDataID&, void*, int, FinVersion const&)` |
| `0x1008ecbb8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1008ecbc8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1008ecbd8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1008ecbe0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1008ecbe8` | 316 | qualified function | hidden | `humanplayback::HP_DataFetcher_Expressions::ClearHPCreatedExpressions(FINREGION const&)` |
| `0x1008ecd24` | 240 | constructor | hidden | `ECOLOR::ECOLOR(NSColor*)` |
| `0x1008ece14` | 4 | constructor | hidden | `ECOLOR::ECOLOR(NSColor*)` |
| `0x1008ece18` | 8 | method | hidden | `ECOLOR::GetSystemHiliteColor()` |
| `0x1008ece20` | 640 | method | hidden | `ECOLOR::GetSelectedTextColor(ECOLOR const&, ECOLOR&)` |
| `0x1008ed0a0` | 20 | method | hidden | `ECOLOR::SetEnigmaItemColor(ECOLOR_ITEM, ECOLOR const&)` |
| `0x1008ed0b4` | 48 | method | hidden | `ECOLOR::GetTrueEnigmaItemColor(ECOLOR_ITEM, bool, bool, short)` |
| `0x1008ed0e4` | 364 | method | hidden | `ECOLOR::GetEnigmaItemColor(ECOLOR_ITEM, bool, bool, short)` |
| `0x1008ed250` | 228 | method | hidden | `ECOLOR::LightenColor(short) const` |
| `0x1008ed334` | 108 | method | hidden | `ECOLOR::SetEnigmaColorFromItem(ECOLOR_ITEM, bool, bool, short)` |
| `0x1008ed3a0` | 420 | method | hidden | `ECOLOR::SetTrueEnigmaColorFromItem(ECOLOR_ITEM, bool, bool, short)` |
| `0x1008ed544` | 140 | method | hidden | `ECOLOR::SetTrueEnigmaColor(ECOLOR const&)` |
| `0x1008ed5d0` | 16 | method | hidden | `egraf::EGraphicsContext::EGC_GetColor() const` |
| `0x1008ed5e0` | 12 | method | hidden | `egraf::EGraphicsContext::EGC_SetColor(ECOLOR const&)` |
| `0x1008ed5ec` | 56 | method | hidden | `ECOLOR::SetEnigmaColorTable(ECOLOR const*, int)` |
| `0x1008ed624` | 56 | method | hidden | `ECOLOR::GetEnigmaColorTable(ECOLOR*, int)` |
| `0x1008ed65c` | 12 | method | hidden | `ECOLOR::SetUseEnigmaColoring(bool, bool)` |
| `0x1008ed668` | 252 | method | hidden | `ECOLOR::SetFromLinkState(GET_LINK_STATE, bool)` |
| `0x1008ed764` | 12 | method | hidden | `ECOLOR::GetUseLayerColor()` |
| `0x1008ed770` | 12 | method | hidden | `ECOLOR::SetUseLayerColor(bool)` |
| `0x1008ed77c` | 224 | method | hidden | `ECOLOR::MakeInterpolatedColor(short)` |
| `0x1008ed85c` | 160 | method | hidden | `ECOLOR::MakeInterpolatedColor(short, ECOLOR const&, ECOLOR const&)` |
| `0x1008ed8fc` | 36 | constructor | hidden | `EColorSaver::EColorSaver(bool)` |
| `0x1008ed920` | 56 | destructor | hidden | `EColorSaver::~EColorSaver()` |
| `0x1008ed958` | 4 | destructor | hidden | `EColorSaver::~EColorSaver()` |
| `0x1008ed95c` | 1,080 | static initializer | file-local | `__GLOBAL__sub_I_ECOLOR.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b1c1f0` | 36 | cold clone | file-local | `SSLINESTYLE::MakeDefaultSmartLineStyles(FinVersion const&) (.cold.1)`<br>part of `0x1008ebc24` |
| `0x100b1c214` | 36 | cold clone | file-local | `SSLINESTYLE::MakeDefaultSmartLineStyles(FinVersion const&) (.cold.2)`<br>part of `0x1008ebc24` |
| `0x100b1c238` | 36 | cold clone | file-local | `SSLINESTYLE::MakeDefaultSmartLineStyles(FinVersion const&) (.cold.3)`<br>part of `0x1008ebc24` |
| `0x100b1c25c` | 36 | cold clone | file-local | `SSLINESTYLE::MakeDefaultBendCurveLineStyle(FinVersion const&) (.cold.1)`<br>part of `0x1008ec054` |
| `0x100b1c280` | 64 | cold clone | file-local | `ECOLOR::SetTrueEnigmaColorFromItem(ECOLOR_ITEM, bool, bool, short) (.cold.1)`<br>part of `0x1008ed3a0` |
