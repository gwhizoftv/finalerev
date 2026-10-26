# EXPGRAF.CPP

[Index](../SOURCE-FILES.md) · range 174 of 635 · previous: [Rex.cpp](173-Rex.cpp.md) · next: [edbUndo.CPP](175-edbUndo.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100310a40` |
| End (exclusive) | `0x1003165d4` |
| Bytes | 23,444 |
| Functions | 70 (70 names) |
| Static initializer | `__GLOBAL__sub_I_EXPGRAF.CPP` at `0x100316358`, 636 bytes |
| Types | static initializer 1, constructor 5, destructor 4, method 41, namespace function 3, C++ function 9, C function 4, library 3 |
| Linkage | hidden 60, file-local 10 |
| Main owners | `ExportEPUB` 18, `ExportGraphic` 17, (unqualified) 14, `ExportSVG` 11, `edlg` 3 |
| Cold parts at the end of the code | 3 (108 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100310a40` | 12 | C++ function | hidden | `GetGraphicExportTransparentBackground()` |
| `0x100310a4c` | 12 | C++ function | hidden | `SetGraphicExportTransparentBackground(bool)` |
| `0x100310a58` | 12 | C++ function | hidden | `GetGraphicExportResolution()` |
| `0x100310a64` | 12 | C++ function | hidden | `SetGraphicExportResolution(unsigned short)` |
| `0x100310a70` | 128 | method | hidden | `ExportGraphic::Init(ERECT const*, ERECT const*)` |
| `0x100310af0` | 248 | constructor | hidden | `ExportGraphic::ExportGraphic(ERECT*, ERECT*, ExportGraphicSettings const&)` |
| `0x100310be8` | 192 | C++ function | hidden | `GetExportGraphicSettings(EWND, bool, bool, EPAGERANGE const&, EFILE_TYPE&, ExportGraphicSettings&)` |
| `0x100310ca8` | 400 | method | hidden | `ExportGraphicSettings::DefaultSettings()` |
| `0x100310e38` | 8 | method | hidden | `ExportGraphic::IsError(bool) const` |
| `0x100310e40` | 8 | method | hidden | `ExportGraphic::StartPage()` |
| `0x100310e48` | 248 | method | hidden | `ExportGraphic::DrawCurrentPage()` |
| `0x100310f40` | 4 | method | hidden | `ExportGraphic::EndPage()` |
| `0x100310f44` | 60 | method | hidden | `ExportGraphic::PagesLeft()` |
| `0x100310f80` | 1,108 | method | hidden | `ExportGraphic::Export(unsigned short, bool)` |
| `0x1003113d4` | 720 | method | hidden | `ExportGraphic::doExport(bool)` |
| `0x1003116a4` | 1,064 | namespace function | file-local | `edlg::ExportReportBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x100311acc` | 68 | method | hidden | `ExportGraphic::HandleStartPage()` |
| `0x100311b10` | 140 | method | hidden | `ExportGraphic::HandleDrawPage()` |
| `0x100311b9c` | 8 | method | hidden | `ExportGraphic::CopyCFName() const` |
| `0x100311ba4` | 600 | method | hidden | `ExportGraphic::getEnigmaFile(ENIGMAFILE&, short, short)` |
| `0x100311dfc` | 616 | namespace function | hidden | `edlg::ExportGraphicsProgress(ExportProgress, short, short, short, short, short)` |
| `0x100312064` | 268 | method | hidden | `ExportGraphic::GetExtension(EFILE_TYPE, char*, int)` |
| `0x100312170` | 128 | method | hidden | `ExportGraphic::CreateOffscreenBitmap(int, int)` |
| `0x1003121f0` | 308 | method | hidden | `ExportGraphic::SetupOffscreenBitmap()` |
| `0x100312324` | 616 | method | hidden | `ExportGraphic::SetupScaledBoundRects()` |
| `0x10031258c` | 208 | method | hidden | `LineWriterWithIndention::WriteLineToFile(ENIGMAFILE&, char const*, bool, bool)` |
| `0x10031265c` | 340 | C++ function | hidden | `EscapeNonASCIIChars(FinUString&)` |
| `0x1003127b0` | 76 | constructor | hidden | `ExportSVG::ExportSVG(ERECT*, ERECT*, ExportGraphicSettings const&, bool)` |
| `0x1003127fc` | 8 | method | hidden | `ExportSVG::IsError(bool) const` |
| `0x100312804` | 420 | method | hidden | `ExportSVG::OpenFile(EWND)` |
| `0x1003129a8` | 504 | method | hidden | `ExportSVG::CloseFile()` |
| `0x100312ba0` | 540 | method | hidden | `ExportSVG::StartStandalone(EDRECT const&, char const*)` |
| `0x100312dbc` | 1,120 | method | hidden | `ExportSVG::StartPage()` |
| `0x10031321c` | 76 | method | hidden | `ExportSVG::DrawCurrentPage()` |
| `0x100313268` | 136 | method | hidden | `ExportSVG::EndStandalone()` |
| `0x1003132f0` | 216 | method | hidden | `ExportSVG::EndPage()` |
| `0x1003133c8` | 216 | constructor | hidden | `ExportEPUB::ExportEPUB(ERECT*, ERECT*, ExportGraphicSettings const&)` |
| `0x1003134a0` | 4 | constructor | hidden | `ExportEPUB::ExportEPUB(ERECT*, ERECT*, ExportGraphicSettings const&)` |
| `0x1003134a4` | 8 | method | hidden | `ExportEPUB::IsError(bool) const` |
| `0x1003134ac` | 208 | method | hidden | `ExportEPUB::CreateEpubTempFolder(ENIGMAFILE&)` |
| `0x10031357c` | 228 | method | hidden | `ExportEPUB::CreateMetaInfFolder(ENIGMAFILE&)` |
| `0x100313660` | 228 | method | hidden | `ExportEPUB::CreateOebpsFolder(ENIGMAFILE&)` |
| `0x100313744` | 512 | method | hidden | `ExportEPUB::OpenFile(EWND)` |
| `0x100313944` | 276 | method | hidden | `ExportEPUB::CreateMimeTypeFile()` |
| `0x100313a58` | 356 | method | hidden | `ExportEPUB::CreateContainerFile()` |
| `0x100313bbc` | 3,220 | method | hidden | `ExportEPUB::CreateContentFile()` |
| `0x100314850` | 1,556 | method | hidden | `ExportEPUB::CreateTOCFile()` |
| `0x100314e64` | 344 | method | hidden | `ExportEPUB::CreateAndOpenAFile(ENIGMAFILE const&, FinUString const&, ENIGMAFILE&)` |
| `0x100314fbc` | 400 | C++ function | file-local | `(anonymous namespace)::LoadResourceTextFileToFinStringUTF8(FinUString const&, FinUString const&)` |
| `0x10031514c` | 464 | C++ function | hidden | `void ConvertReservedChars<FinUString>(FinUString&)` |
| `0x10031531c` | 276 | library | file-local | `std::__1::vector<ENIGMAFILE, std::__1::allocator<ENIGMAFILE>>::push_back(ENIGMAFILE const&)` |
| `0x100315430` | 2,128 | method | hidden | `ExportEPUB::CloseFile()` |
| `0x100315c80` | 88 | C++ function | file-local | `(anonymous namespace)::GetFullPathAsPosixUTF8(ENIGMAFILE&)` |
| `0x100315cd8` | 8 | method | hidden | `ExportEPUB::StartPage()` |
| `0x100315ce0` | 540 | method | hidden | `ExportEPUB::DrawCurrentPage()` |
| `0x100315efc` | 48 | destructor | hidden | `ExportSVG::~ExportSVG()` |
| `0x100315f2c` | 16 | method | hidden | `ExportEPUB::EndPage()` |
| `0x100315f3c` | 624 | method | hidden | `FinalethatLoadResourceTextFileToFinStringUTF8WorksTest::run(TestResult&)` |
| `0x1003161ac` | 48 | destructor | hidden | `ExportSVG::~ExportSVG()` |
| `0x1003161dc` | 4 | destructor | hidden | `ExportEPUB::~ExportEPUB()` |
| `0x1003161e0` | 20 | destructor | hidden | `ExportEPUB::~ExportEPUB()` |
| `0x1003161f4` | 24 | namespace function | file-local | `edlg::ExportProgressReport(ExportProgress, short, short, short, short)` |
| `0x10031620c` | 108 | constructor | hidden | `FinalethatLoadResourceTextFileToFinStringUTF8WorksTest::FinalethatLoadResourceTextFileToFinStringUTF8WorksTest()` |
| `0x100316278` | 112 | library | hidden | `std::__1::vector<char, std::__1::allocator<char>>::vector(unsigned long)` |
| `0x1003162e8` | 64 | library | hidden | `std::__1::vector<char, std::__1::allocator<char>>::__vallocate(unsigned long)` |
| `0x100316328` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100316338` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100316348` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x100316350` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100316358` | 636 | static initializer | file-local | `__GLOBAL__sub_I_EXPGRAF.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b0d148` | 36 | cold clone | file-local | `ExportGraphic::DrawCurrentPage() (.cold.1)`<br>part of `0x100310e48` |
| `0x100b0d16c` | 36 | cold clone | file-local | `ExportGraphic::doExport(bool) (.cold.1)`<br>part of `0x1003113d4` |
| `0x100b0d190` | 36 | cold clone | file-local | `ExportGraphic::doExport(bool) (.cold.2)`<br>part of `0x1003113d4` |
