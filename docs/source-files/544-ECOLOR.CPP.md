# ECOLOR.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 544 of 635 · previous: [FileDescMarkup.cpp](543-FileDescMarkup.cpp.md) · next: [TestRegistry.cpp](545-TestRegistry.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1008e93ec` |
| End (exclusive) | `0x1008edd94` |
| Bytes | 18,856 |
| Functions | 90 (90 names) |
| Static initializer | `__GLOBAL__sub_I_ECOLOR.CPP` at `0x1008ed95c`, 1,080 bytes |
| Types | static initializer 1, constructor 6, destructor 4, method 73, qualified function 1, C++ function 1, C function 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 95 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 85, file-local 5 |
| Main owners | `SSLINESTYLE` 48, `ECOLOR` 19, `ExportNativeGraphic` 11, (unqualified) 6, `EColorSaver` 3 |
| Cold parts at the end of the code | 5 (208 bytes) |
| Signatures | parameter types for 86, return types for 11; see [record layouts](record-layouts.md) |
| Data placed here | 37 objects: file-local static 20, function-local static 7, guard variable 2, qualified variable 5, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 158 exact, plus at most 592 more |
| Exception tables | 10 (444 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1008e93ec` | 60 | constructor | hidden | `ExportNativeGraphic::ExportNativeGraphic(ERECT*, ERECT*, EFILE_TYPE, ExportGraphicSettings const&)` | none (constructor) | 1. `ERECT*`<br>2. `ERECT*`<br>3. `EFILE_TYPE`<br>4. `ExportGraphicSettings const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008e9428` | 88 | destructor | hidden | `ExportNativeGraphic::~ExportNativeGraphic()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008e9480` | 88 | destructor | hidden | `ExportNativeGraphic::~ExportNativeGraphic()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008e94d8` | 8 | method | hidden | `ExportNativeGraphic::IsError(bool) const` | — | 1. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008e94e0` | 480 | method | hidden | `ExportNativeGraphic::OpenFile(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008e96c0` | 196 | method | hidden | `ExportNativeGraphic::CloseFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008e9784` | 756 | method | hidden | `ExportNativeGraphic::StartPage()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008e9a78` | 896 | C++ function | hidden | `SaveEOFFSCREENAsBitmapGraphic(EOFFSCREEN&, EFILE_TYPE, ENIGMAFILE const&, float)` | — | 1. `EOFFSCREEN&`<br>2. `EFILE_TYPE`<br>3. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>4. `float` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008e9df8` | 44 | method | hidden | `ExportNativeGraphic::WritePage()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008e9e24` | 224 | method | hidden | `ExportNativeGraphic::DrawCurrentPage()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008e9f04` | 120 | method | hidden | `ExportNativeGraphic::EndPage()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008e9f7c` | 16 | method | hidden | `ExportNativeGraphic::CopyCFName() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008e9f8c` | 24 | method | hidden | `SSLINESTYLE::SetLineStyle(SSLINESTYLE_SOLID_PARAMS const&)` | — | 1. `SSLINESTYLE_SOLID_PARAMS const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008e9fa4` | 60 | constructor | hidden | `SSLINESTYLE::SSLINESTYLE(bool)` | none (constructor) | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008e9fe0` | 48 | method | hidden | `SSLINESTYLE::LoadSmartShapeLineStyle(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ea010` | 76 | constructor | hidden | `SSLINESTYLE::SSLINESTYLE(unsigned short)` | none (constructor) | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ea05c` | 1,056 | method | hidden | `SSLINESTYLE::DeepCompare(SSLINESTYLE const&) const` | — | 1. `SSLINESTYLE const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ea47c` | 260 | method | hidden | `SSLINESTYLE::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ea580` | 20 | method | hidden | `SSLINESTYLE::SaveSmartShapeLineStyle(unsigned short) const` | — | 1. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ea594` | 12 | method | hidden | `SSLINESTYLE::GetLineStyle(SSLINESTYLE_SOLID_PARAMS&) const` | — | 1. `SSLINESTYLE_SOLID_PARAMS&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ea5a0` | 40 | method | hidden | `SSLINESTYLE::SetLineStyle(SSLINESTYLE_DASHED_PARAMS const&)` | — | 1. `SSLINESTYLE_DASHED_PARAMS const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ea5c8` | 28 | method | hidden | `SSLINESTYLE::GetLineStyle(SSLINESTYLE_DASHED_PARAMS&) const` | — | 1. `SSLINESTYLE_DASHED_PARAMS&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ea5e4` | 56 | method | hidden | `SSLINESTYLE::SetLineStyle(SSLINESTYLE_CHAR_PARAMS const&)` | — | 1. `SSLINESTYLE_CHAR_PARAMS const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ea61c` | 36 | method | hidden | `SSLINESTYLE::GetLineStyle(SSLINESTYLE_CHAR_PARAMS&) const` | — | 1. `SSLINESTYLE_CHAR_PARAMS&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ea640` | 64 | method | hidden | `SSLINESTYLE::GetCustomArrowID(bool) const` | — | 1. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ea680` | 80 | method | hidden | `SSLINESTYLE::GetRawTextID(SSLINESTYLE_TEXT) const` | — | 1. `SSLINESTYLE_TEXT`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ea6d0` | 80 | method | hidden | `SSLINESTYLE::SetRawTextID(SSLINESTYLE_TEXT, short)` | — | 1. `SSLINESTYLE_TEXT`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ea720` | 128 | method | hidden | `SSLINESTYLE::GetOffset(SSLINESTYLE_TEXT) const` | — | 1. `SSLINESTYLE_TEXT`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ea7a0` | 96 | method | hidden | `SSLINESTYLE::SetOffset(SSLINESTYLE_TEXT, EPOINT const&)` | — | 1. `SSLINESTYLE_TEXT`<br>2. `EPOINT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ea800` | 96 | method | hidden | `SSLINESTYLE::Exist(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ea860` | 296 | method | hidden | `SSLINESTYLE::Delete(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ea988` | 324 | method | hidden | `SSLINESTYLE::Swap(unsigned short, unsigned short)` | — | 1. `unsigned short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008eaacc` | 20 | method | hidden | `SSLINESTYLE::GetNewCmper()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008eaae0` | 140 | method | hidden | `SSLINESTYLE::ReplaceLibAssign(unsigned short, unsigned short)` | — | 1. `unsigned short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008eab6c` | 476 | method | hidden | `SSLINESTYLE::Duplicate(unsigned short, unsigned short)` | — | 1. `unsigned short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ead48` | 256 | method | hidden | `SSLINESTYLE::DeleteLibraryElementAndClose(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008eae48` | 144 | method | hidden | `SSLINESTYLE::ModifyLibAssign(unsigned short, short)` | — | 1. `unsigned short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008eaed8` | 92 | method | hidden | `SSLINESTYLE::Sweep(unsigned short&)` | — | 1. `unsigned short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008eaf34` | 92 | method | hidden | `SSLINESTYLE::SweepBack(unsigned short&)` | — | 1. `unsigned short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008eaf90` | 292 | method | hidden | `SSLINESTYLE::SearchLibAssign(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008eb0b4` | 8 | method | hidden | `SSLINESTYLE::CanDeleteLibAssign()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008eb0bc` | 128 | method | hidden | `SSLINESTYLE::DeleteLibAssign(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008eb13c` | 372 | method | hidden | `SSLINESTYLE::ReplaceShapes(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008eb2b0` | 232 | method | hidden | `SSLINESTYLE::SearchShapes(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008eb398` | 368 | method | hidden | `SSLINESTYLE::ModifyShapes(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008eb508` | 356 | method | hidden | `SSLINESTYLE::DeleteShapes(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008eb66c` | 236 | method | hidden | `SSLINESTYLE::ReplaceFontID(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008eb758` | 168 | method | hidden | `SSLINESTYLE::SearchFontID(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008eb800` | 152 | method | hidden | `SSLINESTYLE::MarkFontsInUse(BitVector&)` | — | 1. `BitVector&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008eb898` | 228 | method | hidden | `SSLINESTYLE::DeleteFontID(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008eb97c` | 336 | method | hidden | `SSLINESTYLE::ReplaceFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>2. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>3. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>4. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ebacc` | 344 | method | hidden | `SSLINESTYLE::ScaleFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, short, short)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>2. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>3. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>4. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>5. `short`<br>6. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ebc24` | 1,072 | method | hidden | `SSLINESTYLE::MakeDefaultSmartLineStyles(FinVersion const&)` | — | 1. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ec054` | 600 | method | hidden | `SSLINESTYLE::MakeDefaultBendCurveLineStyle(FinVersion const&)` | — | 1. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ec2ac` | 964 | method | hidden | `SSLINESTYLE::FX_LoadEData(EDataID const&, void*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ec670` | 924 | method | hidden | `SSLINESTYLE::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008eca0c` | 100 | method | hidden | `SSLINESTYLE::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008eca70` | 120 | method | hidden | `SSLINESTYLE::FX_DeleteEData(EDataID const&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ecae8` | 104 | method | hidden | `SSLINESTYLE::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ecb50` | 104 | method | hidden | `SSLINESTYLE::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ecbb8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ecbc8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ecbd8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ecbe0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ecbe8` | 316 | qualified function | hidden | `humanplayback::HP_DataFetcher_Expressions::ClearHPCreatedExpressions(FINREGION const&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ecd24` | 240 | constructor | hidden | `ECOLOR::ECOLOR(NSColor*)` | none (constructor) | 1. `NSColor*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ece14` | 4 | constructor | hidden | `ECOLOR::ECOLOR(NSColor*)` | none (constructor) | 1. `NSColor*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ece18` | 8 | method | hidden | `ECOLOR::GetSystemHiliteColor()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ece20` | 640 | method | hidden | `ECOLOR::GetSelectedTextColor(ECOLOR const&, ECOLOR&)` | — | 1. `ECOLOR const&`<br>2. `ECOLOR&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ed0a0` | 20 | method | hidden | `ECOLOR::SetEnigmaItemColor(ECOLOR_ITEM, ECOLOR const&)` | — | 1. `ECOLOR_ITEM`<br>2. `ECOLOR const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ed0b4` | 48 | method | hidden | `ECOLOR::GetTrueEnigmaItemColor(ECOLOR_ITEM, bool, bool, short)` | — | 1. `ECOLOR_ITEM`<br>2. `bool`<br>3. `bool`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ed0e4` | 364 | method | hidden | `ECOLOR::GetEnigmaItemColor(ECOLOR_ITEM, bool, bool, short)` | — | 1. `ECOLOR_ITEM`<br>2. `bool`<br>3. `bool`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ed250` | 228 | method | hidden | `ECOLOR::LightenColor(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ed334` | 108 | method | hidden | `ECOLOR::SetEnigmaColorFromItem(ECOLOR_ITEM, bool, bool, short)` | — | 1. `ECOLOR_ITEM`<br>2. `bool`<br>3. `bool`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ed3a0` | 420 | method | hidden | `ECOLOR::SetTrueEnigmaColorFromItem(ECOLOR_ITEM, bool, bool, short)` | — | 1. `ECOLOR_ITEM`<br>2. `bool`<br>3. `bool`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ed544` | 140 | method | hidden | `ECOLOR::SetTrueEnigmaColor(ECOLOR const&)` | — | 1. `ECOLOR const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ed5d0` | 16 | method | hidden | `egraf::EGraphicsContext::EGC_GetColor() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ed5e0` | 12 | method | hidden | `egraf::EGraphicsContext::EGC_SetColor(ECOLOR const&)` | — | 1. `ECOLOR const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ed5ec` | 56 | method | hidden | `ECOLOR::SetEnigmaColorTable(ECOLOR const*, int)` | — | 1. `ECOLOR const*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ed624` | 56 | method | hidden | `ECOLOR::GetEnigmaColorTable(ECOLOR*, int)` | — | 1. `ECOLOR*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ed65c` | 12 | method | hidden | `ECOLOR::SetUseEnigmaColoring(bool, bool)` | — | 1. `bool`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ed668` | 252 | method | hidden | `ECOLOR::SetFromLinkState(GET_LINK_STATE, bool)` | — | 1. `GET_LINK_STATE`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ed764` | 12 | method | hidden | `ECOLOR::GetUseLayerColor()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ed770` | 12 | method | hidden | `ECOLOR::SetUseLayerColor(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ed77c` | 224 | method | hidden | `ECOLOR::MakeInterpolatedColor(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ed85c` | 160 | method | hidden | `ECOLOR::MakeInterpolatedColor(short, ECOLOR const&, ECOLOR const&)` | — | 1. `short`<br>2. `ECOLOR const&`<br>3. `ECOLOR const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ed8fc` | 36 | constructor | hidden | `EColorSaver::EColorSaver(bool)` | none (constructor) | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ed920` | 56 | destructor | hidden | `EColorSaver::~EColorSaver()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ed958` | 4 | destructor | hidden | `EColorSaver::~EColorSaver()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ed95c` | 1,080 | static initializer | file-local | `__GLOBAL__sub_I_ECOLOR.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:544` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1c1f0` | 36 | cold clone | file-local | `SSLINESTYLE::MakeDefaultSmartLineStyles(FinVersion const&) (.cold.1)`<br>part of `0x1008ebc24` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008ebc24; range-inference:544` |
| `0x100b1c214` | 36 | cold clone | file-local | `SSLINESTYLE::MakeDefaultSmartLineStyles(FinVersion const&) (.cold.2)`<br>part of `0x1008ebc24` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008ebc24; range-inference:544` |
| `0x100b1c238` | 36 | cold clone | file-local | `SSLINESTYLE::MakeDefaultSmartLineStyles(FinVersion const&) (.cold.3)`<br>part of `0x1008ebc24` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008ebc24; range-inference:544` |
| `0x100b1c25c` | 36 | cold clone | file-local | `SSLINESTYLE::MakeDefaultBendCurveLineStyle(FinVersion const&) (.cold.1)`<br>part of `0x1008ec054` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008ec054; range-inference:544` |
| `0x100b1c280` | 64 | cold clone | file-local | `ECOLOR::SetTrueEnigmaColorFromItem(ECOLOR_ITEM, bool, bool, short) (.cold.1)`<br>part of `0x1008ed3a0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008ed3a0; range-inference:544` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102875a6d` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ExportNativeGraphic` | most functions of `ExportNativeGraphic` are here |  | `19ExportNativeGraphic` |
| `0x102906ba0` | 112 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ExportNativeGraphic` | used by code in this file only | 3 functions (`ExportNativeGraphic::ExportNativeGraphic`, `ExportNativeGraphic::~ExportNativeGraphic`, …) | 1 group, 12 slots; see Classes |
| `0x102906c10` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ExportNativeGraphic` | most functions of `ExportNativeGraphic` are here |  | single base: `ExportGraphic` (public) |
| `0x102959c10` | ≤ 1 | `__DATA,__data` | qualified variable | hidden | `ECOLOR::UseEnigmaColoring` | most functions of `ECOLOR` are here | 54 functions (`-[FCPlaybackCursorShapeLayer drawMyShape]`, `-[FinCocoaPrintController reallyDoPrinting:]`, …): read 1 at +0x0; read 4 at +0x0; write 1 at +0x0 |  |
| `0x102959c11` | ≤ 7 | `__DATA,__data` | qualified variable | hidden | `ECOLOR::UseLinkedColoring` | most functions of `ECOLOR` are here | 16 functions (`+[MCPreferences saveColorPreferencesIntoPlist:]`, `+[MCPreferences loadColorPreferences:]`, …): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102b97580` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ECOLOR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97590` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ECOLOR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b975a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ECOLOR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b975b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ECOLOR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b975c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ECOLOR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b975d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ECOLOR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b975e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ECOLOR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b975f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ECOLOR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97600` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ECOLOR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97610` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ECOLOR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97620` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ECOLOR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97630` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ECOLOR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97640` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ECOLOR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97650` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ECOLOR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97660` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ECOLOR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97670` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ECOLOR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97680` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ECOLOR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97690` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ECOLOR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b976a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ECOLOR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b976b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ECOLOR.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b976c0` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for ECOLOR::GetSelectedTextColor(ECOLOR const&, ECOLOR&)::HCOLOR_LIST_SELECTION_BLUE` | static in `ECOLOR::GetSelectedTextColor(ECOLOR const&, ECOLOR&)` | 1 function (`ECOLOR::GetSelectedTextColor`) | zero-filled |
| `0x102b976c8` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for ECOLOR::GetSelectedTextColor(ECOLOR const&, ECOLOR&)::ECOLOR_LIST_SELECTION_BLUE` | static in `ECOLOR::GetSelectedTextColor(ECOLOR const&, ECOLOR&)` | 1 function (`ECOLOR::GetSelectedTextColor`) | zero-filled |
| `0x102b976d0` | ≤ 2 | `__DATA,__bss` | function-local static | file-local | `ECOLOR::GetSelectedTextColor(ECOLOR const&, ECOLOR&)::HCOLOR_LIST_SELECTION_BLUE (.1)` | used only by code in this file | 1 function (`ECOLOR::GetSelectedTextColor`): write 1 at +0x0 | zero-filled |
| `0x102b976d2` | ≤ 2 | `__DATA,__bss` | function-local static | file-local | `ECOLOR::GetSelectedTextColor(ECOLOR const&, ECOLOR&)::HCOLOR_LIST_SELECTION_BLUE (.0.0)` | used only by code in this file | 1 function (`ECOLOR::GetSelectedTextColor`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b976d4` | ≤ 2 | `__DATA,__bss` | function-local static | file-local | `ECOLOR::GetSelectedTextColor(ECOLOR const&, ECOLOR&)::HCOLOR_LIST_SELECTION_BLUE (.0.1)` | used only by code in this file | 1 function (`ECOLOR::GetSelectedTextColor`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b976d6` | ≤ 2 | `__DATA,__bss` | function-local static | file-local | `ECOLOR::GetSelectedTextColor(ECOLOR const&, ECOLOR&)::HCOLOR_LIST_SELECTION_BLUE (.0.2)` | used only by code in this file | 1 function (`ECOLOR::GetSelectedTextColor`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b976d8` | ≤ 2 | `__DATA,__bss` | function-local static | file-local | `ECOLOR::GetSelectedTextColor(ECOLOR const&, ECOLOR&)::ECOLOR_LIST_SELECTION_BLUE (.0.0.0)` | used only by code in this file | 1 function (`ECOLOR::GetSelectedTextColor`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b976da` | ≤ 2 | `__DATA,__bss` | function-local static | file-local | `ECOLOR::GetSelectedTextColor(ECOLOR const&, ECOLOR&)::ECOLOR_LIST_SELECTION_BLUE (.0.0.1)` | used only by code in this file | 1 function (`ECOLOR::GetSelectedTextColor`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b976dc` | ≤ 4 | `__DATA,__bss` | function-local static | file-local | `ECOLOR::GetSelectedTextColor(ECOLOR const&, ECOLOR&)::ECOLOR_LIST_SELECTION_BLUE (.0.0.2)` | used only by code in this file | 1 function (`ECOLOR::GetSelectedTextColor`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102bc67b8` | ≤ 216 | `__DATA,__common` | qualified variable | hidden | `ECOLOR::EnigmaColorItems` | used by code in this file only | 6 functions (`ECOLOR::SetEnigmaItemColor`, `ECOLOR::GetEnigmaItemColor`, …): read 8 at +0x0; write 2 at +0x0; write 8 at +0x0; write 2 at +0x2; write 2 at +0x4; write 2 at +0x6; … | zero-filled |
| `0x102bc6890` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `ECOLOR::EnigmaColor` | most functions of `ECOLOR` are here | 52 functions (`-[MusicWindowController drawPageViewStyleBackground:andPaper:inRect:inPageRange:]`, `DrawUserPanes`, …): read 2 at +0x0; read 8 at +0x0; write 8 at +0x0; read 2 at +0x2; read 4 at +0x2; read 2 at +0x4; … | zero-filled |
| `0x102bc6898` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `ECOLOR::UseLayerColor` | used by code in this file only | 4 functions (`ECOLOR::GetEnigmaItemColor`, `ECOLOR::SetTrueEnigmaColorFromItem`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `ExportNativeGraphic`

Vtable `0x102906ba0`, 112 bytes, 1 group(s), 12 slot(s). Typeinfo: single base: `ExportGraphic` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ExportNativeGraphic::~ExportNativeGraphic()` | [544](544-ECOLOR.CPP.md) |
| 0 (0) | 1 | function `ExportNativeGraphic::~ExportNativeGraphic()` | [544](544-ECOLOR.CPP.md) |
| 0 (0) | 2 | function `ExportNativeGraphic::IsError(bool) const` | [544](544-ECOLOR.CPP.md) |
| 0 (0) | 3 | function `ExportNativeGraphic::OpenFile(EWND)` | [544](544-ECOLOR.CPP.md) |
| 0 (0) | 4 | function `ExportNativeGraphic::CloseFile()` | [544](544-ECOLOR.CPP.md) |
| 0 (0) | 5 | function `ExportNativeGraphic::StartPage()` | [544](544-ECOLOR.CPP.md) |
| 0 (0) | 6 | function `ExportNativeGraphic::DrawCurrentPage()` | [544](544-ECOLOR.CPP.md) |
| 0 (0) | 7 | function `ExportNativeGraphic::EndPage()` | [544](544-ECOLOR.CPP.md) |
| 0 (0) | 8 | function `ExportGraphic::PagesLeft()` | [174](174-EXPGRAF.CPP.md) |
| 0 (0) | 9 | function `ExportNativeGraphic::CopyCFName() const` | [544](544-ECOLOR.CPP.md) |
| 0 (0) | 10 | function `ExportGraphic::SetupOffscreenBitmap()` | [174](174-EXPGRAF.CPP.md) |
| 0 (0) | 11 | function `ExportGraphic::SetupScaledBoundRects()` | [174](174-EXPGRAF.CPP.md) |

</details>
