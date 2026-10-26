# EXPGRAF.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 174 of 635 · previous: [Rex.cpp](173-Rex.cpp.md) · next: [edbUndo.CPP](175-edbUndo.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100310a40` |
| End (exclusive) | `0x1003165d4` |
| Bytes | 23,444 |
| Functions | 70 (70 names) |
| Static initializer | `__GLOBAL__sub_I_EXPGRAF.CPP` at `0x100316358`, 636 bytes |
| Types | static initializer 1, constructor 5, destructor 4, method 41, namespace function 3, C++ function 9, C function 4, library 3 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 73 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 60, file-local 10 |
| Main owners | `ExportEPUB` 18, `ExportGraphic` 17, (unqualified) 14, `ExportSVG` 11, `edlg` 3 |
| Cold parts at the end of the code | 3 (108 bytes) |
| Signatures | parameter types for 66, return types for 10; see [record layouts](record-layouts.md) |
| Data placed here | 40 objects: file-local static 23, function-local static 1, global 1, qualified variable 1, typeinfo 6, typeinfo name 4, vtable 4 |
| Data bytes | 578 exact, plus at most 460 more |
| Exception tables | 37 (2,848 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100310a40` | 12 | C++ function | hidden | `GetGraphicExportTransparentBackground()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100310a4c` | 12 | C++ function | hidden | `SetGraphicExportTransparentBackground(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100310a58` | 12 | C++ function | hidden | `GetGraphicExportResolution()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100310a64` | 12 | C++ function | hidden | `SetGraphicExportResolution(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100310a70` | 128 | method | hidden | `ExportGraphic::Init(ERECT const*, ERECT const*)` | — | 1. `ERECT const*`<br>2. `ERECT const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100310af0` | 248 | constructor | hidden | `ExportGraphic::ExportGraphic(ERECT*, ERECT*, ExportGraphicSettings const&)` | none (constructor) | 1. `ERECT*`<br>2. `ERECT*`<br>3. `ExportGraphicSettings const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100310be8` | 192 | C++ function | hidden | `GetExportGraphicSettings(EWND, bool, bool, EPAGERANGE const&, EFILE_TYPE&, ExportGraphicSettings&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `bool`<br>3. `bool`<br>4. `EPAGERANGE const&` (layout: [EPAGERANGE](record-layouts.md#layout-EPAGERANGE))<br>5. `EFILE_TYPE&`<br>6. `ExportGraphicSettings&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100310ca8` | 400 | method | hidden | `ExportGraphicSettings::DefaultSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100310e38` | 8 | method | hidden | `ExportGraphic::IsError(bool) const` | — | 1. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100310e40` | 8 | method | hidden | `ExportGraphic::StartPage()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100310e48` | 248 | method | hidden | `ExportGraphic::DrawCurrentPage()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100310f40` | 4 | method | hidden | `ExportGraphic::EndPage()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100310f44` | 60 | method | hidden | `ExportGraphic::PagesLeft()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100310f80` | 1,108 | method | hidden | `ExportGraphic::Export(unsigned short, bool)` | — | 1. `unsigned short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x1003113d4` | 720 | method | hidden | `ExportGraphic::doExport(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x1003116a4` | 1,064 | namespace function | file-local | `edlg::ExportReportBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100311acc` | 68 | method | hidden | `ExportGraphic::HandleStartPage()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100311b10` | 140 | method | hidden | `ExportGraphic::HandleDrawPage()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100311b9c` | 8 | method | hidden | `ExportGraphic::CopyCFName() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100311ba4` | 600 | method | hidden | `ExportGraphic::getEnigmaFile(ENIGMAFILE&, short, short)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100311dfc` | 616 | namespace function | hidden | `edlg::ExportGraphicsProgress(ExportProgress, short, short, short, short, short)` | — | 1. `ExportProgress`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `short`<br>6. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100312064` | 268 | method | hidden | `ExportGraphic::GetExtension(EFILE_TYPE, char*, int)` | — | 1. `EFILE_TYPE`<br>2. `char*`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100312170` | 128 | method | hidden | `ExportGraphic::CreateOffscreenBitmap(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x1003121f0` | 308 | method | hidden | `ExportGraphic::SetupOffscreenBitmap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100312324` | 616 | method | hidden | `ExportGraphic::SetupScaledBoundRects()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x10031258c` | 208 | method | hidden | `LineWriterWithIndention::WriteLineToFile(ENIGMAFILE&, char const*, bool, bool)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `char const*`<br>3. `bool`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x10031265c` | 340 | C++ function | hidden | `EscapeNonASCIIChars(FinUString&)` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x1003127b0` | 76 | constructor | hidden | `ExportSVG::ExportSVG(ERECT*, ERECT*, ExportGraphicSettings const&, bool)` | none (constructor) | 1. `ERECT*`<br>2. `ERECT*`<br>3. `ExportGraphicSettings const&`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x1003127fc` | 8 | method | hidden | `ExportSVG::IsError(bool) const` | — | 1. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100312804` | 420 | method | hidden | `ExportSVG::OpenFile(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x1003129a8` | 504 | method | hidden | `ExportSVG::CloseFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100312ba0` | 540 | method | hidden | `ExportSVG::StartStandalone(EDRECT const&, char const*)` | — | 1. `EDRECT const&`<br>2. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100312dbc` | 1,120 | method | hidden | `ExportSVG::StartPage()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x10031321c` | 76 | method | hidden | `ExportSVG::DrawCurrentPage()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100313268` | 136 | method | hidden | `ExportSVG::EndStandalone()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x1003132f0` | 216 | method | hidden | `ExportSVG::EndPage()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x1003133c8` | 216 | constructor | hidden | `ExportEPUB::ExportEPUB(ERECT*, ERECT*, ExportGraphicSettings const&)` | none (constructor) | 1. `ERECT*`<br>2. `ERECT*`<br>3. `ExportGraphicSettings const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x1003134a0` | 4 | constructor | hidden | `ExportEPUB::ExportEPUB(ERECT*, ERECT*, ExportGraphicSettings const&)` | none (constructor) | 1. `ERECT*`<br>2. `ERECT*`<br>3. `ExportGraphicSettings const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x1003134a4` | 8 | method | hidden | `ExportEPUB::IsError(bool) const` | — | 1. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x1003134ac` | 208 | method | hidden | `ExportEPUB::CreateEpubTempFolder(ENIGMAFILE&)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x10031357c` | 228 | method | hidden | `ExportEPUB::CreateMetaInfFolder(ENIGMAFILE&)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100313660` | 228 | method | hidden | `ExportEPUB::CreateOebpsFolder(ENIGMAFILE&)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100313744` | 512 | method | hidden | `ExportEPUB::OpenFile(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100313944` | 276 | method | hidden | `ExportEPUB::CreateMimeTypeFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100313a58` | 356 | method | hidden | `ExportEPUB::CreateContainerFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100313bbc` | 3,220 | method | hidden | `ExportEPUB::CreateContentFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100314850` | 1,556 | method | hidden | `ExportEPUB::CreateTOCFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100314e64` | 344 | method | hidden | `ExportEPUB::CreateAndOpenAFile(ENIGMAFILE const&, FinUString const&, ENIGMAFILE&)` | — | 1. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>3. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100314fbc` | 400 | C++ function | file-local | `(anonymous namespace)::LoadResourceTextFileToFinStringUTF8(FinUString const&, FinUString const&)` | — | 1. `anonymous namespace`<br>qualifier `::LoadResourceTextFileToFinStringUTF8(FinUString const&, FinUString const&)` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x10031514c` | 464 | C++ function | hidden | `void ConvertReservedChars<FinUString>(FinUString&)` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x10031531c` | 276 | library | file-local | `std::__1::vector<ENIGMAFILE, std::__1::allocator<ENIGMAFILE>>::push_back(ENIGMAFILE const&)` | — | 1. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100315430` | 2,128 | method | hidden | `ExportEPUB::CloseFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100315c80` | 88 | C++ function | file-local | `(anonymous namespace)::GetFullPathAsPosixUTF8(ENIGMAFILE&)` | — | 1. `anonymous namespace`<br>qualifier `::GetFullPathAsPosixUTF8(ENIGMAFILE&)` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100315cd8` | 8 | method | hidden | `ExportEPUB::StartPage()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100315ce0` | 540 | method | hidden | `ExportEPUB::DrawCurrentPage()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100315efc` | 48 | destructor | hidden | `ExportSVG::~ExportSVG()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100315f2c` | 16 | method | hidden | `ExportEPUB::EndPage()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100315f3c` | 624 | method | hidden | `FinalethatLoadResourceTextFileToFinStringUTF8WorksTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x1003161ac` | 48 | destructor | hidden | `ExportSVG::~ExportSVG()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x1003161dc` | 4 | destructor | hidden | `ExportEPUB::~ExportEPUB()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x1003161e0` | 20 | destructor | hidden | `ExportEPUB::~ExportEPUB()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x1003161f4` | 24 | namespace function | file-local | `edlg::ExportProgressReport(ExportProgress, short, short, short, short)` | — | 1. `ExportProgress`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x10031620c` | 108 | constructor | hidden | `FinalethatLoadResourceTextFileToFinStringUTF8WorksTest::FinalethatLoadResourceTextFileToFinStringUTF8WorksTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100316278` | 112 | library | hidden | `std::__1::vector<char, std::__1::allocator<char>>::vector(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003162e8` | 64 | library | hidden | `std::__1::vector<char, std::__1::allocator<char>>::__vallocate(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100316328` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100316338` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100316348` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100316350` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100316358` | 636 | static initializer | file-local | `__GLOBAL__sub_I_EXPGRAF.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:174` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0d148` | 36 | cold clone | file-local | `ExportGraphic::DrawCurrentPage() (.cold.1)`<br>part of `0x100310e48` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100310e48; range-inference:174` |
| `0x100b0d16c` | 36 | cold clone | file-local | `ExportGraphic::doExport(bool) (.cold.1)`<br>part of `0x1003113d4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003113d4; range-inference:174` |
| `0x100b0d190` | 36 | cold clone | file-local | `ExportGraphic::doExport(bool) (.cold.2)`<br>part of `0x1003113d4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003113d4; range-inference:174` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102860927` | 16 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ExportGraphic` | most functions of `ExportGraphic` are here |  | `13ExportGraphic` |
| `0x102860937` | 11 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ExportSVG` | most functions of `ExportSVG` are here |  | `9ExportSVG` |
| `0x102860942` | 13 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ExportEPUB` | most functions of `ExportEPUB` are here |  | `10ExportEPUB` |
| `0x10286094f` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for LineWriterWithIndention` | most functions of `LineWriterWithIndention` are here |  | `23LineWriterWithIndention` |
| `0x1028e1618` | 112 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ExportGraphic` | virtual functions of `ExportGraphic` are in this file | 8 functions (`ExportGraphic::ExportGraphic`, `ExportEPUB::ExportEPUB`, …) | 1 group, 12 slots; see Classes |
| `0x1028e1688` | 112 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ExportSVG` | used by code in this file only | 2 functions (`ExportSVG::ExportSVG`, `ExportEPUB::DrawCurrentPage`) | 1 group, 12 slots; see Classes |
| `0x1028e16f8` | 112 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ExportEPUB` | virtual functions of `ExportEPUB` are in this file | 2 functions (`ExportEPUB::ExportEPUB`, `ExportEPUB::~ExportEPUB`) | 1 group, 12 slots; see Classes |
| `0x1028e1768` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ExportGraphic` | most functions of `ExportGraphic` are here |  | no base |
| `0x1028e1778` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ExportSVG` | most functions of `ExportSVG` are here |  | single base: `ExportGraphic` (public) |
| `0x1028e1790` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for LineWriterWithIndention` | most functions of `LineWriterWithIndention` are here |  | no base |
| `0x1028e17a0` | 56 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ExportEPUB` | most functions of `ExportEPUB` are here |  | multiple or virtual bases (2): `ExportGraphic` (public, offset 0), `LineWriterWithIndention` (public, offset 242) |
| `0x1028e17d8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinalethatLoadResourceTextFileToFinStringUTF8WorksTest` | used by code in this file only | 1 function (`FinalethatLoadResourceTextFileToFinStringUTF8WorksTest::FinalethatLoadResourceTextFileToFinStringUTF8WorksTest`) | 1 group, 3 slots; see Classes |
| `0x1028e1800` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinalethatLoadResourceTextFileToFinStringUTF8WorksTest` | lies between data placed in this file (other evidence, “most functions of `FinalethatLoadResourceTextFileToFinStringUTF8WorksTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028e1818` | ≤ 16 | `__DATA_CONST,__const` | typeinfo | file-local | `typeinfo for $_0` | used only by code in this file | 1 function (``) | enum_type_info |
| `0x102956970` | ≤ 4 | `__DATA,__data` | file-local static | file-local | `GraphicExportResolution` | used only by code in this file | 3 functions (`GetGraphicExportResolution`, `SetGraphicExportResolution`, …): read 2 at +0x0; write 2 at +0x0 |  |
| `0x1029ed508` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXPGRAF.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed518` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXPGRAF.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed528` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXPGRAF.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed538` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXPGRAF.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed548` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXPGRAF.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed558` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXPGRAF.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed568` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXPGRAF.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed578` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXPGRAF.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed588` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXPGRAF.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed598` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXPGRAF.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed5a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXPGRAF.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed5b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXPGRAF.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed5c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXPGRAF.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed5d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXPGRAF.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed5e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXPGRAF.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed5f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXPGRAF.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed608` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXPGRAF.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed618` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXPGRAF.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed628` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXPGRAF.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed638` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXPGRAF.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed648` | ≤ 18 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXPGRAF.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029ed65a` | ≤ 6 | `__DATA,__bss` | file-local static | file-local | `GraphicsExportTransparentBackground` | used only by code in this file | 2 functions (`GetGraphicExportTransparentBackground`, `SetGraphicExportTransparentBackground`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029ed660` | ≤ 64 | `__DATA,__bss` | qualified variable | file-local | `edlg::gProgressInfo` | used only by code in this file | 3 functions (`edlg::ExportReportBoxProc`, `edlg::ExportGraphicsProgress`, …): read 16 at +0x0; write 16 at +0x0; write 32 at +0x0; read 8 at +0x10; write 8 at +0x10; read 16 at +0x18; … | zero-filled |
| `0x1029ed6a0` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `edlg::ExportGraphicsProgress(ExportProgress, short, short, short, short, short)::nextProgressMillis` | static in `edlg::ExportGraphicsProgress(ExportProgress, short, short, short, short, short)` | 1 function (`edlg::ExportGraphicsProgress`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbf1f8` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinalethatLoadResourceTextFileToFinStringUTF8WorksInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_EXPGRAF.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `ExportGraphic`

Vtable `0x1028e1618`, 112 bytes, 1 group(s), 12 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](635-after-last-initializer.md) |
| 0 (0) | 1 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](635-after-last-initializer.md) |
| 0 (0) | 2 | function `ExportGraphic::IsError(bool) const` | [174](174-EXPGRAF.CPP.md) |
| 0 (0) | 3 | external `___cxa_pure_virtual` |  |
| 0 (0) | 4 | external `___cxa_pure_virtual` |  |
| 0 (0) | 5 | function `ExportGraphic::StartPage()` | [174](174-EXPGRAF.CPP.md) |
| 0 (0) | 6 | function `ExportGraphic::DrawCurrentPage()` | [174](174-EXPGRAF.CPP.md) |
| 0 (0) | 7 | function `ExportGraphic::EndPage()` | [174](174-EXPGRAF.CPP.md) |
| 0 (0) | 8 | function `ExportGraphic::PagesLeft()` | [174](174-EXPGRAF.CPP.md) |
| 0 (0) | 9 | function `ExportGraphic::CopyCFName() const` | [174](174-EXPGRAF.CPP.md) |
| 0 (0) | 10 | function `ExportGraphic::SetupOffscreenBitmap()` | [174](174-EXPGRAF.CPP.md) |
| 0 (0) | 11 | function `ExportGraphic::SetupScaledBoundRects()` | [174](174-EXPGRAF.CPP.md) |

</details>
### `ExportSVG`

Vtable `0x1028e1688`, 112 bytes, 1 group(s), 12 slot(s). Typeinfo: single base: `ExportGraphic` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ExportSVG::~ExportSVG()` | [174](174-EXPGRAF.CPP.md) |
| 0 (0) | 1 | function `ExportSVG::~ExportSVG()` | [174](174-EXPGRAF.CPP.md) |
| 0 (0) | 2 | function `ExportSVG::IsError(bool) const` | [174](174-EXPGRAF.CPP.md) |
| 0 (0) | 3 | function `ExportSVG::OpenFile(EWND)` | [174](174-EXPGRAF.CPP.md) |
| 0 (0) | 4 | function `ExportSVG::CloseFile()` | [174](174-EXPGRAF.CPP.md) |
| 0 (0) | 5 | function `ExportSVG::StartPage()` | [174](174-EXPGRAF.CPP.md) |
| 0 (0) | 6 | function `ExportSVG::DrawCurrentPage()` | [174](174-EXPGRAF.CPP.md) |
| 0 (0) | 7 | function `ExportSVG::EndPage()` | [174](174-EXPGRAF.CPP.md) |
| 0 (0) | 8 | function `ExportGraphic::PagesLeft()` | [174](174-EXPGRAF.CPP.md) |
| 0 (0) | 9 | function `ExportGraphic::CopyCFName() const` | [174](174-EXPGRAF.CPP.md) |
| 0 (0) | 10 | function `ExportGraphic::SetupOffscreenBitmap()` | [174](174-EXPGRAF.CPP.md) |
| 0 (0) | 11 | function `ExportGraphic::SetupScaledBoundRects()` | [174](174-EXPGRAF.CPP.md) |

</details>
### `ExportEPUB`

Vtable `0x1028e16f8`, 112 bytes, 1 group(s), 12 slot(s). Typeinfo: multiple or virtual bases (2): `ExportGraphic` (public, offset 0), `LineWriterWithIndention` (public, offset 242).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ExportEPUB::~ExportEPUB()` | [174](174-EXPGRAF.CPP.md) |
| 0 (0) | 1 | function `ExportEPUB::~ExportEPUB()` | [174](174-EXPGRAF.CPP.md) |
| 0 (0) | 2 | function `ExportEPUB::IsError(bool) const` | [174](174-EXPGRAF.CPP.md) |
| 0 (0) | 3 | function `ExportEPUB::OpenFile(EWND)` | [174](174-EXPGRAF.CPP.md) |
| 0 (0) | 4 | function `ExportEPUB::CloseFile()` | [174](174-EXPGRAF.CPP.md) |
| 0 (0) | 5 | function `ExportEPUB::StartPage()` | [174](174-EXPGRAF.CPP.md) |
| 0 (0) | 6 | function `ExportEPUB::DrawCurrentPage()` | [174](174-EXPGRAF.CPP.md) |
| 0 (0) | 7 | function `ExportEPUB::EndPage()` | [174](174-EXPGRAF.CPP.md) |
| 0 (0) | 8 | function `ExportGraphic::PagesLeft()` | [174](174-EXPGRAF.CPP.md) |
| 0 (0) | 9 | function `ExportGraphic::CopyCFName() const` | [174](174-EXPGRAF.CPP.md) |
| 0 (0) | 10 | function `ExportGraphic::SetupOffscreenBitmap()` | [174](174-EXPGRAF.CPP.md) |
| 0 (0) | 11 | function `ExportGraphic::SetupScaledBoundRects()` | [174](174-EXPGRAF.CPP.md) |

</details>
### `FinalethatLoadResourceTextFileToFinStringUTF8WorksTest`

Vtable `0x1028e17d8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinalethatLoadResourceTextFileToFinStringUTF8WorksTest::run(TestResult&)` | [174](174-EXPGRAF.CPP.md) |

</details>
