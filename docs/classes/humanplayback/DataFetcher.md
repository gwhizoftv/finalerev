# `humanplayback::DataFetcher`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 20, destructor 2, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028fc2c8`, 2 slots in its first group | decoded vtable |
| Base classes | `humanplayback::ProgressListenerUser` (public, offset 8) | typeinfo |
| Functions | 22 in 1 file range | [430](../../source-files/430-HP_DataFetcher_Core.cpp.md) (22) |
| Declared in the header | 22 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `humanplayback::DataFetcher::~DataFetcher()` | [430](../../source-files/430-HP_DataFetcher_Core.cpp.md) |
| 1 | function `humanplayback::DataFetcher::~DataFetcher()` | [430](../../source-files/430-HP_DataFetcher_Core.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10072a354` | `humanplayback::DataFetcher::loadInstrumentDictionary()` | method | `unknown_return_t` **slot** | none | [430](../../source-files/430-HP_DataFetcher_Core.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x10072a474` | `humanplayback::DataFetcher::DataFetcher(humanplayback::ScoreCanvas*)` | constructor | none | `a1` **slots** | [430](../../source-files/430-HP_DataFetcher_Core.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x10072a4d0` | `humanplayback::DataFetcher::~DataFetcher()` | destructor | none | none | [430](../../source-files/430-HP_DataFetcher_Core.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x10072a5ec` | `humanplayback::DataFetcher::FetchAll(FINREGION const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [430](../../source-files/430-HP_DataFetcher_Core.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x10072a678` | `humanplayback::DataFetcher::Initialize(FINREGION const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [430](../../source-files/430-HP_DataFetcher_Core.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x10072a8e8` | `humanplayback::DataFetcher::FetchNotes()` | method | `unknown_return_t` **slot** | none | [430](../../source-files/430-HP_DataFetcher_Core.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x10072b3dc` | `humanplayback::DataFetcher::FetchUserTempos()` | method | `unknown_return_t` **slot** | none | [430](../../source-files/430-HP_DataFetcher_Core.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x10072b55c` | `humanplayback::DataFetcher::FetchUserContinuousData()` | method | `unknown_return_t` **slot** | none | [430](../../source-files/430-HP_DataFetcher_Core.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x10072b808` | `humanplayback::DataFetcher::EraseUserMIDIData()` | method | `unknown_return_t` **slot** | none | [430](../../source-files/430-HP_DataFetcher_Core.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x10072b87c` | `humanplayback::DataFetcher::DoBaseVolumeAndSoloAdjustment()` | method | `unknown_return_t` **slot** | none | [430](../../source-files/430-HP_DataFetcher_Core.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x10072bad8` | `humanplayback::DataFetcher::FetchSmartShapesAndExpressions()` | method | `unknown_return_t` **slot** | none | [430](../../source-files/430-HP_DataFetcher_Core.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x10072db3c` | `humanplayback::DataFetcher::ClearMIDIData(HP_OPTIONS const&, FINREGION const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [430](../../source-files/430-HP_DataFetcher_Core.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x10072dc94` | `humanplayback::DataFetcher::AdjustOptionsAndPreferences()` | method | `unknown_return_t` **slot** | none | [430](../../source-files/430-HP_DataFetcher_Core.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x10072deb0` | `humanplayback::DataFetcher::FetchInstrumentProperties()` | method | `unknown_return_t` **slot** | none | [430](../../source-files/430-HP_DataFetcher_Core.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x10072e198` | `humanplayback::DataFetcher::SetGraceNoteParameters()` | method | `unknown_return_t` **slot** | none | [430](../../source-files/430-HP_DataFetcher_Core.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x10072e268` | `humanplayback::DataFetcher::FetchTimeSignature(humanplayback::MeasureSlotStructure&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [430](../../source-files/430-HP_DataFetcher_Core.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x10072e87c` | `humanplayback::DataFetcher::FetchUserNotePerformanceData(humanplayback::InfoNote&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [430](../../source-files/430-HP_DataFetcher_Core.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x10072e994` | `humanplayback::DataFetcher::MatchExpression(FinUString&, char const*, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [430](../../source-files/430-HP_DataFetcher_Core.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x10072f404` | `humanplayback::DataFetcher::GetFinaleTempo(humanplayback::InfoMIDIData&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [430](../../source-files/430-HP_DataFetcher_Core.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x10072f4d4` | `humanplayback::DataFetcher::FetchSmartShape(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [430](../../source-files/430-HP_DataFetcher_Core.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x10073069c` | `humanplayback::DataFetcher::MatchCustomLine(unsigned short, char const*, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [430](../../source-files/430-HP_DataFetcher_Core.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:430` |
| `0x1007309bc` | `humanplayback::DataFetcher::Get8thTempoFromRecord(TempoDef&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [430](../../source-files/430-HP_DataFetcher_Core.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:430` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/humanplayback/DataFetcher.h`.

<!-- header: humanplayback/DataFetcher.h -->
```cpp
// Draft header for `humanplayback::DataFetcher`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace humanplayback {
#pragma pack(push, 1)
class DataFetcher {
public:
    // Bases from typeinfo, not written here: humanplayback::ProgressListenerUser (public, offset 8).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~DataFetcher();  // slot 0
    // Constructors and destructor.
    DataFetcher(humanplayback::ScoreCanvas* a1);
    // Methods.
    unknown_return_t AdjustOptionsAndPreferences();
    unknown_return_t ClearMIDIData(HP_OPTIONS const& a1, FINREGION const& a2);
    unknown_return_t DoBaseVolumeAndSoloAdjustment();
    unknown_return_t EraseUserMIDIData();
    unknown_return_t FetchAll(FINREGION const& a1);
    unknown_return_t FetchInstrumentProperties();
    unknown_return_t FetchNotes();
    unknown_return_t FetchSmartShape(unsigned short a1);
    unknown_return_t FetchSmartShapesAndExpressions();
    unknown_return_t FetchTimeSignature(humanplayback::MeasureSlotStructure& a1);
    unknown_return_t FetchUserContinuousData();
    unknown_return_t FetchUserNotePerformanceData(humanplayback::InfoNote& a1);
    unknown_return_t FetchUserTempos();
    unknown_return_t Get8thTempoFromRecord(TempoDef& a1, short a2);
    unknown_return_t GetFinaleTempo(humanplayback::InfoMIDIData& a1);
    unknown_return_t Initialize(FINREGION const& a1);
    unknown_return_t MatchCustomLine(unsigned short a1, char const* a2, unsigned int a3);
    unknown_return_t MatchExpression(FinUString& a1, char const* a2, unsigned int a3);
    unknown_return_t SetGraceNoteParameters();
    unknown_return_t loadInstrumentDictionary();
};
#pragma pack(pop)
}
```
