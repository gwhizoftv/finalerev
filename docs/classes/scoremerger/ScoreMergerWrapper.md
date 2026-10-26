# `scoremerger::ScoreMergerWrapper`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 57, destructor 3, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 72 bytes (allocation) | `operator new(72)` before its constructor |
| Polymorphic | yes: vtable `0x102902f50`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 59 in 1 file range | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) (59) |
| Declared in the header | 59 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0030` | 8 | read 8×5; write 8×2 | 5 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 8 | read 8×18; write 16×1 | 17 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0040` | 4 | read 4×1; write 4×4 | 2 | `int32_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0044` | 4 | read 1×6; read 4×17; write 4×14 | 23 | `int32_t` **slot** | `field_0x0044` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `scoremerger::ScoreMergerWrapper::~ScoreMergerWrapper()` | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) |
| 1 | function `scoremerger::ScoreMergerWrapper::~ScoreMergerWrapper()` | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10082ca8c` | `scoremerger::ScoreMergerWrapper::ScoreMergerWrapper()` | constructor | none | none | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082cc18` | `scoremerger::ScoreMergerWrapper::~ScoreMergerWrapper()` | destructor | none | none | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082cc8c` | `scoremerger::ScoreMergerWrapper::GetInstance()` | method | `unknown_return_t` **slot** | none | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082ccdc` | `scoremerger::ScoreMergerWrapper::DestroyInstance()` | method | `unknown_return_t` **slot** | none | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082cd10` | `scoremerger::ScoreMergerWrapper::Invoke()` | method | `unknown_return_t` **slot** | none | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082ceb8` | `scoremerger::ScoreMergerWrapper::AddPredefinedStringToReport(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082cf68` | `scoremerger::ScoreMergerWrapper::ReinitFileStack()` | method | `unknown_return_t` **slot** | none | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082cf70` | `scoremerger::ScoreMergerWrapper::AppendLineBreakToReport()` | method | `unknown_return_t` **slot** | none | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082cf78` | `scoremerger::ScoreMergerWrapper::MovementsToFileIsSet() const` | method | `unknown_return_t` **slot** | none | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082cf84` | `scoremerger::ScoreMergerWrapper::IncludeCurrentDocIsSet() const` | method | `unknown_return_t` **slot** | none | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082cf90` | `scoremerger::ScoreMergerWrapper::SaveMergerDoc() const` | method | `unknown_return_t` **slot** | none | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082cf98` | `scoremerger::ScoreMergerWrapper::GetLastReport() const` | method | `unknown_return_t` **slot** | none | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082cfa0` | `scoremerger::ScoreMergerWrapper::HasReport() const` | method | `unknown_return_t` **slot** | none | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082cfc0` | `scoremerger::ScoreMergerWrapper::AppendLineToReport(UniversalString const*, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d0ec` | `scoremerger::ScoreMergerWrapper::UpdateProgress(float)` | method | `unknown_return_t` **slot** | `a1` **slots** | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d164` | `scoremerger::ScoreMergerWrapper::SetProgressTextPart(UniversalString const&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d184` | `scoremerger::ScoreMergerWrapper::OpenInstrumentJunctionDialog()` | method | `unknown_return_t` **slot** | none | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d1cc` | `scoremerger::ScoreMergerWrapper::SetCurrentFileIndex(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d1d4` | `scoremerger::ScoreMergerWrapper::SetCurrentEnigmaDocument(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d318` | `scoremerger::ScoreMergerWrapper::SaveCurrentEnigmaDocumentAsMergedFile()` | method | `unknown_return_t` **slot** | none | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d38c` | `scoremerger::ScoreMergerWrapper::CloseEnigmaDocument(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d394` | `scoremerger::ScoreMergerWrapper::SetMergerDocID(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d39c` | `scoremerger::ScoreMergerWrapper::SetFileEnigmaID(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d3a4` | `scoremerger::ScoreMergerWrapper::GetFileEnigmaID(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d3ac` | `scoremerger::ScoreMergerWrapper::FileList()` | method | `unknown_return_t` **slot** | none | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d3b4` | `scoremerger::ScoreMergerWrapper::Library() const` | method | `unknown_return_t` **slot** | none | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d3bc` | `scoremerger::ScoreMergerWrapper::SetLibrary(scoremerger::MergerLibrary const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d3c4` | `scoremerger::ScoreMergerWrapper::GetFileCount() const` | method | `unknown_return_t` **slot** | none | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d3cc` | `scoremerger::ScoreMergerWrapper::GetFileInfo(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d3d4` | `scoremerger::ScoreMergerWrapper::GetCurrentFileInfo()` | method | `unknown_return_t` **slot** | none | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d3dc` | `scoremerger::ScoreMergerWrapper::RemoveFile(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d3e4` | `scoremerger::ScoreMergerWrapper::SetMovementsToFile(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d3f8` | `scoremerger::ScoreMergerWrapper::SetPartsToScore(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d418` | `scoremerger::ScoreMergerWrapper::SetIncludeCurrentDoc(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d438` | `scoremerger::ScoreMergerWrapper::SetInsertAtSelection(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d458` | `scoremerger::ScoreMergerWrapper::SetIndependentMovements(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d478` | `scoremerger::ScoreMergerWrapper::SetAdjustWithBlankPages(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d498` | `scoremerger::ScoreMergerWrapper::SetKeepMeasureNumbering(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d4b8` | `scoremerger::ScoreMergerWrapper::SetAdjustSystemsToFitPage(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d4d8` | `scoremerger::ScoreMergerWrapper::SetOptimizeMidiChannels(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d4f8` | `scoremerger::ScoreMergerWrapper::SetEditInstrumentLinkage(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d518` | `scoremerger::ScoreMergerWrapper::SetGenerateReport(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d538` | `scoremerger::ScoreMergerWrapper::SetInsertMiddleSystem(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d558` | `scoremerger::ScoreMergerWrapper::SetCopyIsUsedForFirstFile(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d578` | `scoremerger::ScoreMergerWrapper::PartsToScoreIsSet() const` | method | `unknown_return_t` **slot** | none | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d584` | `scoremerger::ScoreMergerWrapper::InsertAtSelectionIsSet() const` | method | `unknown_return_t` **slot** | none | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d590` | `scoremerger::ScoreMergerWrapper::TreatAsIndependentMovementsIsSet() const` | method | `unknown_return_t` **slot** | none | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d59c` | `scoremerger::ScoreMergerWrapper::AdjustWithBlankPagesIsSet() const` | method | `unknown_return_t` **slot** | none | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d5a8` | `scoremerger::ScoreMergerWrapper::KeepMeasureNumberingIsSet() const` | method | `unknown_return_t` **slot** | none | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d5b4` | `scoremerger::ScoreMergerWrapper::AdjustSystemsToFitPageIsSet() const` | method | `unknown_return_t` **slot** | none | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d5c0` | `scoremerger::ScoreMergerWrapper::OptimizeMidiChannelsIsSet() const` | method | `unknown_return_t` **slot** | none | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d5cc` | `scoremerger::ScoreMergerWrapper::EditInstrumentLinkageIsSet() const` | method | `unknown_return_t` **slot** | none | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d5d8` | `scoremerger::ScoreMergerWrapper::GenerateReportIsSet() const` | method | `unknown_return_t` **slot** | none | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d5e4` | `scoremerger::ScoreMergerWrapper::InsertMiddleSystemIsSet() const` | method | `unknown_return_t` **slot** | none | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d5f0` | `scoremerger::ScoreMergerWrapper::GetMergerDocName() const` | method | `unknown_return_t` **slot** | none | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d5f8` | `scoremerger::ScoreMergerWrapper::SetMergerFile(ENIGMAFILE const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d600` | `scoremerger::ScoreMergerWrapper::CheckFullMeasureSelection() const` | method | `unknown_return_t` **slot** | none | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d69c` | `scoremerger::ScoreMergerWrapper::CheckTopMeasureSelection() const` | method | `unknown_return_t` **slot** | none | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |
| `0x10082d754` | `scoremerger::ScoreMergerWrapper::GetUniqueID(long long, long long) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [497](../../source-files/497-ScoreMergerWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:497` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc5460` | `scoremerger::ScoreMergerWrapper::instance_` | ≤ 8 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/scoremerger/ScoreMergerWrapper.h`.

<!-- header: scoremerger/ScoreMergerWrapper.h -->
```cpp
// Draft header for `scoremerger::ScoreMergerWrapper`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace scoremerger {
#pragma pack(push, 1)
class ScoreMergerWrapper {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0008[40];
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    int32_t field_0x0040;  // +0x40, 4 bytes, observed accesses
    int32_t field_0x0044;  // +0x44, 4 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~ScoreMergerWrapper();  // slot 0
    // Constructors and destructor.
    ScoreMergerWrapper();
    // Methods.
    unknown_return_t AddPredefinedStringToReport(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t AdjustSystemsToFitPageIsSet() const;
    unknown_return_t AdjustWithBlankPagesIsSet() const;
    unknown_return_t AppendLineBreakToReport();
    unknown_return_t AppendLineToReport(UniversalString const* a1, short a2);
    unknown_return_t CheckFullMeasureSelection() const;
    unknown_return_t CheckTopMeasureSelection() const;
    unknown_return_t CloseEnigmaDocument(short a1) const;
    unknown_return_t DestroyInstance();
    unknown_return_t EditInstrumentLinkageIsSet() const;
    unknown_return_t FileList();
    unknown_return_t GenerateReportIsSet() const;
    unknown_return_t GetCurrentFileInfo();
    unknown_return_t GetFileCount() const;
    unknown_return_t GetFileEnigmaID(short a1) const;
    unknown_return_t GetFileInfo(short a1);
    unknown_return_t GetInstance();
    unknown_return_t GetLastReport() const;
    unknown_return_t GetMergerDocName() const;
    unknown_return_t GetUniqueID(long long a1, long long a2) const;
    unknown_return_t HasReport() const;
    unknown_return_t IncludeCurrentDocIsSet() const;
    unknown_return_t InsertAtSelectionIsSet() const;
    unknown_return_t InsertMiddleSystemIsSet() const;
    unknown_return_t Invoke();
    unknown_return_t KeepMeasureNumberingIsSet() const;
    unknown_return_t Library() const;
    unknown_return_t MovementsToFileIsSet() const;
    unknown_return_t OpenInstrumentJunctionDialog();
    unknown_return_t OptimizeMidiChannelsIsSet() const;
    unknown_return_t PartsToScoreIsSet() const;
    unknown_return_t ReinitFileStack();
    unknown_return_t RemoveFile(short a1);
    unknown_return_t SaveCurrentEnigmaDocumentAsMergedFile();
    unknown_return_t SaveMergerDoc() const;
    unknown_return_t SetAdjustSystemsToFitPage(bool a1);
    unknown_return_t SetAdjustWithBlankPages(bool a1);
    unknown_return_t SetCopyIsUsedForFirstFile(bool a1);
    unknown_return_t SetCurrentEnigmaDocument(short a1) const;
    unknown_return_t SetCurrentFileIndex(short a1);
    unknown_return_t SetEditInstrumentLinkage(bool a1);
    unknown_return_t SetFileEnigmaID(short a1, short a2);
    unknown_return_t SetGenerateReport(bool a1);
    unknown_return_t SetIncludeCurrentDoc(bool a1);
    unknown_return_t SetIndependentMovements(bool a1);
    unknown_return_t SetInsertAtSelection(bool a1);
    unknown_return_t SetInsertMiddleSystem(bool a1);
    unknown_return_t SetKeepMeasureNumbering(bool a1);
    unknown_return_t SetLibrary(scoremerger::MergerLibrary const& a1);
    unknown_return_t SetMergerDocID(short a1);
    unknown_return_t SetMergerFile(ENIGMAFILE const& a1);
    unknown_return_t SetMovementsToFile(bool a1);
    unknown_return_t SetOptimizeMidiChannels(bool a1);
    unknown_return_t SetPartsToScore(bool a1);
    unknown_return_t SetProgressTextPart(UniversalString const& a1, bool a2) const;
    unknown_return_t TreatAsIndependentMovementsIsSet() const;
    unknown_return_t UpdateProgress(float a1);
    // Static members.
    static int64_t instance_;  // 8 bytes at most, at `0x102bc5460`
};
#pragma pack(pop)
}

static_assert(sizeof(scoremerger::ScoreMergerWrapper) == 72, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(scoremerger::ScoreMergerWrapper, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(scoremerger::ScoreMergerWrapper, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(scoremerger::ScoreMergerWrapper, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(scoremerger::ScoreMergerWrapper, field_0x0044) == 0x44, "");
#pragma clang diagnostic pop
```
