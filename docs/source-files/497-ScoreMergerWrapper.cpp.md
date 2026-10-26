# ScoreMergerWrapper.cpp

[Index](../SOURCE-FILES.md) · range 497 of 635 · previous: [NotesAndRestsPage.cpp](496-NotesAndRestsPage.cpp.md) · next: [AudioFileSignalProcessor.cpp](498-AudioFileSignalProcessor.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10082ca8c` |
| End (exclusive) | `0x10082d9c8` |
| Bytes | 3,900 |
| Functions | 63 (63 names) |
| Static initializer | `__GLOBAL__sub_I_ScoreMergerWrapper.cpp` at `0x10082d778`, 592 bytes |
| Types | static initializer 1, constructor 1, destructor 3, method 57, library 1 |
| Linkage | hidden 61, file-local 2 |
| Main owners | `scoremerger::ScoreMergerWrapper` 61, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10082ca8c` | 240 | constructor | hidden | `scoremerger::ScoreMergerWrapper::ScoreMergerWrapper()` |
| `0x10082cb7c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x10082cc18` | 92 | destructor | hidden | `scoremerger::ScoreMergerWrapper::~ScoreMergerWrapper()` |
| `0x10082cc74` | 4 | destructor | hidden | `scoremerger::ScoreMergerWrapper::~ScoreMergerWrapper()` |
| `0x10082cc78` | 20 | destructor | hidden | `scoremerger::ScoreMergerWrapper::~ScoreMergerWrapper()` |
| `0x10082cc8c` | 80 | method | hidden | `scoremerger::ScoreMergerWrapper::GetInstance()` |
| `0x10082ccdc` | 52 | method | hidden | `scoremerger::ScoreMergerWrapper::DestroyInstance()` |
| `0x10082cd10` | 424 | method | hidden | `scoremerger::ScoreMergerWrapper::Invoke()` |
| `0x10082ceb8` | 176 | method | hidden | `scoremerger::ScoreMergerWrapper::AddPredefinedStringToReport(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x10082cf68` | 8 | method | hidden | `scoremerger::ScoreMergerWrapper::ReinitFileStack()` |
| `0x10082cf70` | 8 | method | hidden | `scoremerger::ScoreMergerWrapper::AppendLineBreakToReport()` |
| `0x10082cf78` | 12 | method | hidden | `scoremerger::ScoreMergerWrapper::MovementsToFileIsSet() const` |
| `0x10082cf84` | 12 | method | hidden | `scoremerger::ScoreMergerWrapper::IncludeCurrentDocIsSet() const` |
| `0x10082cf90` | 8 | method | hidden | `scoremerger::ScoreMergerWrapper::SaveMergerDoc() const` |
| `0x10082cf98` | 8 | method | hidden | `scoremerger::ScoreMergerWrapper::GetLastReport() const` |
| `0x10082cfa0` | 32 | method | hidden | `scoremerger::ScoreMergerWrapper::HasReport() const` |
| `0x10082cfc0` | 300 | method | hidden | `scoremerger::ScoreMergerWrapper::AppendLineToReport(UniversalString const*, short)` |
| `0x10082d0ec` | 120 | method | hidden | `scoremerger::ScoreMergerWrapper::UpdateProgress(float)` |
| `0x10082d164` | 32 | method | hidden | `scoremerger::ScoreMergerWrapper::SetProgressTextPart(UniversalString const&, bool) const` |
| `0x10082d184` | 72 | method | hidden | `scoremerger::ScoreMergerWrapper::OpenInstrumentJunctionDialog()` |
| `0x10082d1cc` | 8 | method | hidden | `scoremerger::ScoreMergerWrapper::SetCurrentFileIndex(short)` |
| `0x10082d1d4` | 324 | method | hidden | `scoremerger::ScoreMergerWrapper::SetCurrentEnigmaDocument(short) const` |
| `0x10082d318` | 116 | method | hidden | `scoremerger::ScoreMergerWrapper::SaveCurrentEnigmaDocumentAsMergedFile()` |
| `0x10082d38c` | 8 | method | hidden | `scoremerger::ScoreMergerWrapper::CloseEnigmaDocument(short) const` |
| `0x10082d394` | 8 | method | hidden | `scoremerger::ScoreMergerWrapper::SetMergerDocID(short)` |
| `0x10082d39c` | 8 | method | hidden | `scoremerger::ScoreMergerWrapper::SetFileEnigmaID(short, short)` |
| `0x10082d3a4` | 8 | method | hidden | `scoremerger::ScoreMergerWrapper::GetFileEnigmaID(short) const` |
| `0x10082d3ac` | 8 | method | hidden | `scoremerger::ScoreMergerWrapper::FileList()` |
| `0x10082d3b4` | 8 | method | hidden | `scoremerger::ScoreMergerWrapper::Library() const` |
| `0x10082d3bc` | 8 | method | hidden | `scoremerger::ScoreMergerWrapper::SetLibrary(scoremerger::MergerLibrary const&)` |
| `0x10082d3c4` | 8 | method | hidden | `scoremerger::ScoreMergerWrapper::GetFileCount() const` |
| `0x10082d3cc` | 8 | method | hidden | `scoremerger::ScoreMergerWrapper::GetFileInfo(short)` |
| `0x10082d3d4` | 8 | method | hidden | `scoremerger::ScoreMergerWrapper::GetCurrentFileInfo()` |
| `0x10082d3dc` | 8 | method | hidden | `scoremerger::ScoreMergerWrapper::RemoveFile(short)` |
| `0x10082d3e4` | 20 | method | hidden | `scoremerger::ScoreMergerWrapper::SetMovementsToFile(bool)` |
| `0x10082d3f8` | 32 | method | hidden | `scoremerger::ScoreMergerWrapper::SetPartsToScore(bool)` |
| `0x10082d418` | 32 | method | hidden | `scoremerger::ScoreMergerWrapper::SetIncludeCurrentDoc(bool)` |
| `0x10082d438` | 32 | method | hidden | `scoremerger::ScoreMergerWrapper::SetInsertAtSelection(bool)` |
| `0x10082d458` | 32 | method | hidden | `scoremerger::ScoreMergerWrapper::SetIndependentMovements(bool)` |
| `0x10082d478` | 32 | method | hidden | `scoremerger::ScoreMergerWrapper::SetAdjustWithBlankPages(bool)` |
| `0x10082d498` | 32 | method | hidden | `scoremerger::ScoreMergerWrapper::SetKeepMeasureNumbering(bool)` |
| `0x10082d4b8` | 32 | method | hidden | `scoremerger::ScoreMergerWrapper::SetAdjustSystemsToFitPage(bool)` |
| `0x10082d4d8` | 32 | method | hidden | `scoremerger::ScoreMergerWrapper::SetOptimizeMidiChannels(bool)` |
| `0x10082d4f8` | 32 | method | hidden | `scoremerger::ScoreMergerWrapper::SetEditInstrumentLinkage(bool)` |
| `0x10082d518` | 32 | method | hidden | `scoremerger::ScoreMergerWrapper::SetGenerateReport(bool)` |
| `0x10082d538` | 32 | method | hidden | `scoremerger::ScoreMergerWrapper::SetInsertMiddleSystem(bool)` |
| `0x10082d558` | 32 | method | hidden | `scoremerger::ScoreMergerWrapper::SetCopyIsUsedForFirstFile(bool)` |
| `0x10082d578` | 12 | method | hidden | `scoremerger::ScoreMergerWrapper::PartsToScoreIsSet() const` |
| `0x10082d584` | 12 | method | hidden | `scoremerger::ScoreMergerWrapper::InsertAtSelectionIsSet() const` |
| `0x10082d590` | 12 | method | hidden | `scoremerger::ScoreMergerWrapper::TreatAsIndependentMovementsIsSet() const` |
| `0x10082d59c` | 12 | method | hidden | `scoremerger::ScoreMergerWrapper::AdjustWithBlankPagesIsSet() const` |
| `0x10082d5a8` | 12 | method | hidden | `scoremerger::ScoreMergerWrapper::KeepMeasureNumberingIsSet() const` |
| `0x10082d5b4` | 12 | method | hidden | `scoremerger::ScoreMergerWrapper::AdjustSystemsToFitPageIsSet() const` |
| `0x10082d5c0` | 12 | method | hidden | `scoremerger::ScoreMergerWrapper::OptimizeMidiChannelsIsSet() const` |
| `0x10082d5cc` | 12 | method | hidden | `scoremerger::ScoreMergerWrapper::EditInstrumentLinkageIsSet() const` |
| `0x10082d5d8` | 12 | method | hidden | `scoremerger::ScoreMergerWrapper::GenerateReportIsSet() const` |
| `0x10082d5e4` | 12 | method | hidden | `scoremerger::ScoreMergerWrapper::InsertMiddleSystemIsSet() const` |
| `0x10082d5f0` | 8 | method | hidden | `scoremerger::ScoreMergerWrapper::GetMergerDocName() const` |
| `0x10082d5f8` | 8 | method | hidden | `scoremerger::ScoreMergerWrapper::SetMergerFile(ENIGMAFILE const&)` |
| `0x10082d600` | 156 | method | hidden | `scoremerger::ScoreMergerWrapper::CheckFullMeasureSelection() const` |
| `0x10082d69c` | 184 | method | hidden | `scoremerger::ScoreMergerWrapper::CheckTopMeasureSelection() const` |
| `0x10082d754` | 36 | method | hidden | `scoremerger::ScoreMergerWrapper::GetUniqueID(long long, long long) const` |
| `0x10082d778` | 592 | static initializer | file-local | `__GLOBAL__sub_I_ScoreMergerWrapper.cpp` |
