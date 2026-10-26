# ScoreMergerWrapper.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 497 of 635 · previous: [NotesAndRestsPage.cpp](496-NotesAndRestsPage.cpp.md) · next: [AudioFileSignalProcessor.cpp](498-AudioFileSignalProcessor.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10082ca8c` |
| End (exclusive) | `0x10082d9c8` |
| Bytes | 3,900 |
| Functions | 63 (63 names) |
| Static initializer | `__GLOBAL__sub_I_ScoreMergerWrapper.cpp` at `0x10082d778`, 592 bytes |
| Types | static initializer 1, constructor 1, destructor 3, method 57, library 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 63 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 61, file-local 2 |
| Main owners | `scoremerger::ScoreMergerWrapper` 61, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 63, return types for 5; see [record layouts](record-layouts.md) |
| Data placed here | 26 objects: file-local static 22, qualified variable 1, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 84 exact, plus at most 384 more |
| Exception tables | 7 (280 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10082ca8c` | 240 | constructor | hidden | `scoremerger::ScoreMergerWrapper::ScoreMergerWrapper()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082cb7c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10082cc18` | 92 | destructor | hidden | `scoremerger::ScoreMergerWrapper::~ScoreMergerWrapper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082cc74` | 4 | destructor | hidden | `scoremerger::ScoreMergerWrapper::~ScoreMergerWrapper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082cc78` | 20 | destructor | hidden | `scoremerger::ScoreMergerWrapper::~ScoreMergerWrapper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082cc8c` | 80 | method | hidden | `scoremerger::ScoreMergerWrapper::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082ccdc` | 52 | method | hidden | `scoremerger::ScoreMergerWrapper::DestroyInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082cd10` | 424 | method | hidden | `scoremerger::ScoreMergerWrapper::Invoke()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082ceb8` | 176 | method | hidden | `scoremerger::ScoreMergerWrapper::AddPredefinedStringToReport(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082cf68` | 8 | method | hidden | `scoremerger::ScoreMergerWrapper::ReinitFileStack()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082cf70` | 8 | method | hidden | `scoremerger::ScoreMergerWrapper::AppendLineBreakToReport()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082cf78` | 12 | method | hidden | `scoremerger::ScoreMergerWrapper::MovementsToFileIsSet() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082cf84` | 12 | method | hidden | `scoremerger::ScoreMergerWrapper::IncludeCurrentDocIsSet() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082cf90` | 8 | method | hidden | `scoremerger::ScoreMergerWrapper::SaveMergerDoc() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082cf98` | 8 | method | hidden | `scoremerger::ScoreMergerWrapper::GetLastReport() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082cfa0` | 32 | method | hidden | `scoremerger::ScoreMergerWrapper::HasReport() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082cfc0` | 300 | method | hidden | `scoremerger::ScoreMergerWrapper::AppendLineToReport(UniversalString const*, short)` | — | 1. `UniversalString const*`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d0ec` | 120 | method | hidden | `scoremerger::ScoreMergerWrapper::UpdateProgress(float)` | — | 1. `float` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d164` | 32 | method | hidden | `scoremerger::ScoreMergerWrapper::SetProgressTextPart(UniversalString const&, bool) const` | — | 1. `UniversalString const&`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d184` | 72 | method | hidden | `scoremerger::ScoreMergerWrapper::OpenInstrumentJunctionDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d1cc` | 8 | method | hidden | `scoremerger::ScoreMergerWrapper::SetCurrentFileIndex(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d1d4` | 324 | method | hidden | `scoremerger::ScoreMergerWrapper::SetCurrentEnigmaDocument(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d318` | 116 | method | hidden | `scoremerger::ScoreMergerWrapper::SaveCurrentEnigmaDocumentAsMergedFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d38c` | 8 | method | hidden | `scoremerger::ScoreMergerWrapper::CloseEnigmaDocument(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d394` | 8 | method | hidden | `scoremerger::ScoreMergerWrapper::SetMergerDocID(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d39c` | 8 | method | hidden | `scoremerger::ScoreMergerWrapper::SetFileEnigmaID(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d3a4` | 8 | method | hidden | `scoremerger::ScoreMergerWrapper::GetFileEnigmaID(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d3ac` | 8 | method | hidden | `scoremerger::ScoreMergerWrapper::FileList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d3b4` | 8 | method | hidden | `scoremerger::ScoreMergerWrapper::Library() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d3bc` | 8 | method | hidden | `scoremerger::ScoreMergerWrapper::SetLibrary(scoremerger::MergerLibrary const&)` | — | 1. `scoremerger::MergerLibrary const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d3c4` | 8 | method | hidden | `scoremerger::ScoreMergerWrapper::GetFileCount() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d3cc` | 8 | method | hidden | `scoremerger::ScoreMergerWrapper::GetFileInfo(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d3d4` | 8 | method | hidden | `scoremerger::ScoreMergerWrapper::GetCurrentFileInfo()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d3dc` | 8 | method | hidden | `scoremerger::ScoreMergerWrapper::RemoveFile(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d3e4` | 20 | method | hidden | `scoremerger::ScoreMergerWrapper::SetMovementsToFile(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d3f8` | 32 | method | hidden | `scoremerger::ScoreMergerWrapper::SetPartsToScore(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d418` | 32 | method | hidden | `scoremerger::ScoreMergerWrapper::SetIncludeCurrentDoc(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d438` | 32 | method | hidden | `scoremerger::ScoreMergerWrapper::SetInsertAtSelection(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d458` | 32 | method | hidden | `scoremerger::ScoreMergerWrapper::SetIndependentMovements(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d478` | 32 | method | hidden | `scoremerger::ScoreMergerWrapper::SetAdjustWithBlankPages(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d498` | 32 | method | hidden | `scoremerger::ScoreMergerWrapper::SetKeepMeasureNumbering(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d4b8` | 32 | method | hidden | `scoremerger::ScoreMergerWrapper::SetAdjustSystemsToFitPage(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d4d8` | 32 | method | hidden | `scoremerger::ScoreMergerWrapper::SetOptimizeMidiChannels(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d4f8` | 32 | method | hidden | `scoremerger::ScoreMergerWrapper::SetEditInstrumentLinkage(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d518` | 32 | method | hidden | `scoremerger::ScoreMergerWrapper::SetGenerateReport(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d538` | 32 | method | hidden | `scoremerger::ScoreMergerWrapper::SetInsertMiddleSystem(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d558` | 32 | method | hidden | `scoremerger::ScoreMergerWrapper::SetCopyIsUsedForFirstFile(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d578` | 12 | method | hidden | `scoremerger::ScoreMergerWrapper::PartsToScoreIsSet() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d584` | 12 | method | hidden | `scoremerger::ScoreMergerWrapper::InsertAtSelectionIsSet() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d590` | 12 | method | hidden | `scoremerger::ScoreMergerWrapper::TreatAsIndependentMovementsIsSet() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d59c` | 12 | method | hidden | `scoremerger::ScoreMergerWrapper::AdjustWithBlankPagesIsSet() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d5a8` | 12 | method | hidden | `scoremerger::ScoreMergerWrapper::KeepMeasureNumberingIsSet() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d5b4` | 12 | method | hidden | `scoremerger::ScoreMergerWrapper::AdjustSystemsToFitPageIsSet() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d5c0` | 12 | method | hidden | `scoremerger::ScoreMergerWrapper::OptimizeMidiChannelsIsSet() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d5cc` | 12 | method | hidden | `scoremerger::ScoreMergerWrapper::EditInstrumentLinkageIsSet() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d5d8` | 12 | method | hidden | `scoremerger::ScoreMergerWrapper::GenerateReportIsSet() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d5e4` | 12 | method | hidden | `scoremerger::ScoreMergerWrapper::InsertMiddleSystemIsSet() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d5f0` | 8 | method | hidden | `scoremerger::ScoreMergerWrapper::GetMergerDocName() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d5f8` | 8 | method | hidden | `scoremerger::ScoreMergerWrapper::SetMergerFile(ENIGMAFILE const&)` | — | 1. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d600` | 156 | method | hidden | `scoremerger::ScoreMergerWrapper::CheckFullMeasureSelection() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d69c` | 184 | method | hidden | `scoremerger::ScoreMergerWrapper::CheckTopMeasureSelection() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d754` | 36 | method | hidden | `scoremerger::ScoreMergerWrapper::GetUniqueID(long long, long long) const` | — | 1. `long long`<br>2. `long long`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d778` | 592 | static initializer | file-local | `__GLOBAL__sub_I_ScoreMergerWrapper.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:497` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102872cb3` | 36 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for scoremerger::ScoreMergerWrapper` | most functions of `scoremerger::ScoreMergerWrapper` are here |  | `N11scoremerger18ScoreMergerWrapperE` |
| `0x102902f50` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for scoremerger::ScoreMergerWrapper` | used by code in this file only | 2 functions (`scoremerger::ScoreMergerWrapper::ScoreMergerWrapper`, `scoremerger::ScoreMergerWrapper::~ScoreMergerWrapper`) | 1 group, 2 slots; see Classes |
| `0x102902f70` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for scoremerger::ScoreMergerWrapper` | most functions of `scoremerger::ScoreMergerWrapper` are here |  | no base |
| `0x102b92540` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `NULLDynString` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreMergerWrapper.cpp`) | zero-filled |
| `0x102b92560` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreMergerWrapper.cpp`) | zero-filled |
| `0x102b92578` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreMergerWrapper.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92588` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreMergerWrapper.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92598` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreMergerWrapper.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b925a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreMergerWrapper.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b925b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreMergerWrapper.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b925c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreMergerWrapper.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b925d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreMergerWrapper.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b925e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreMergerWrapper.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b925f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreMergerWrapper.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92608` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreMergerWrapper.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92618` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreMergerWrapper.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92628` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreMergerWrapper.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92638` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreMergerWrapper.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92648` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreMergerWrapper.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92658` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreMergerWrapper.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92668` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreMergerWrapper.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92678` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreMergerWrapper.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92688` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreMergerWrapper.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92698` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreMergerWrapper.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b926a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreMergerWrapper.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102bc5460` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `scoremerger::ScoreMergerWrapper::instance_` | used by code in this file only | 2 functions (`scoremerger::ScoreMergerWrapper::GetInstance`, `scoremerger::ScoreMergerWrapper::DestroyInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `scoremerger::ScoreMergerWrapper`

Vtable `0x102902f50`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `scoremerger::ScoreMergerWrapper::~ScoreMergerWrapper()` | [497](497-ScoreMergerWrapper.cpp.md) |
| 0 (0) | 1 | function `scoremerger::ScoreMergerWrapper::~ScoreMergerWrapper()` | [497](497-ScoreMergerWrapper.cpp.md) |

</details>
