# `humanplayback::HP_DataFetcher_Artic`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 13, constructor 2, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028fab68`, 3 slots in its first group | decoded vtable |
| Base classes | `humanplayback::HP_DataFetcher_Artic_Base` (public) | typeinfo |
| Functions | 15 in 1 file range | [408](../../source-files/408-HP_DataFetcher_Artic.cpp.md) (15) |
| Declared in the header | 15 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `humanplayback::HP_DataFetcher_Artic::~HP_DataFetcher_Artic()` | [408](../../source-files/408-HP_DataFetcher_Artic.cpp.md) |
| 1 | function `humanplayback::HP_DataFetcher_Artic::~HP_DataFetcher_Artic()` | [408](../../source-files/408-HP_DataFetcher_Artic.cpp.md) |
| 2 | function `humanplayback::HP_DataFetcher_Artic::FetchArticulation(humanplayback::InfoNote&)` | [408](../../source-files/408-HP_DataFetcher_Artic.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1006ddce4` | `humanplayback::HP_DataFetcher_Artic::HP_DataFetcher_Artic(humanplayback::ScoreCanvas*)` | constructor | none | `a1` **slots** | [408](../../source-files/408-HP_DataFetcher_Artic.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:408` |
| `0x1006ddda8` | `humanplayback::HP_DataFetcher_Artic::FetchArticulation(humanplayback::InfoNote&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [408](../../source-files/408-HP_DataFetcher_Artic.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:408` |
| `0x1006de57c` | `humanplayback::HP_DataFetcher_Artic::ProcessShapeArticulationForTrills(short, HPFontID&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [408](../../source-files/408-HP_DataFetcher_Artic.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:408` |
| `0x1006de624` | `humanplayback::HP_DataFetcher_Artic::ProcessShapeArticulation(double, HPFontID&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [408](../../source-files/408-HP_DataFetcher_Artic.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:408` |
| `0x1006de7d8` | `humanplayback::HP_DataFetcher_Artic::SetupNotePlaybackForArticulation(eedit::ArticDefEdit const&, humanplayback::InfoNote&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [408](../../source-files/408-HP_DataFetcher_Artic.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:408` |
| `0x1006de824` | `humanplayback::HP_DataFetcher_Artic::SetupArticulationForSMuFLFont(humanplayback::InfoNote&, short, unsigned int, short, short, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [408](../../source-files/408-HP_DataFetcher_Artic.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:408` |
| `0x1006decbc` | `humanplayback::HP_DataFetcher_Artic::SetupDynamicForMaestroArticulation(unsigned int, HPFontID&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [408](../../source-files/408-HP_DataFetcher_Artic.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:408` |
| `0x1006ded6c` | `humanplayback::HP_DataFetcher_Artic::SetupArticulationForJazzFont(humanplayback::InfoNote&, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [408](../../source-files/408-HP_DataFetcher_Artic.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:408` |
| `0x1006dee60` | `humanplayback::HP_DataFetcher_Artic::SetupArticulationForNovExtraFont(humanplayback::InfoNote&, short, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [408](../../source-files/408-HP_DataFetcher_Artic.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:408` |
| `0x1006deee0` | `humanplayback::HP_DataFetcher_Artic::SetupArticulationForArticFont(humanplayback::InfoNote&, short, unsigned int, HPFontID&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [408](../../source-files/408-HP_DataFetcher_Artic.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:408` |
| `0x1006defd8` | `humanplayback::HP_DataFetcher_Artic::SetupArticulationForEngraverFontSet(humanplayback::InfoNote&, short, unsigned int, HPFontID&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [408](../../source-files/408-HP_DataFetcher_Artic.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:408` |
| `0x1006df064` | `humanplayback::HP_DataFetcher_Artic::SetupArticulationForEngraverFontExtras(humanplayback::InfoNote&, short, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [408](../../source-files/408-HP_DataFetcher_Artic.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:408` |
| `0x1006df0f0` | `humanplayback::HP_DataFetcher_Artic::SetupArticulationForUnknownFont(humanplayback::InfoNote&, short, unsigned int, short, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [408](../../source-files/408-HP_DataFetcher_Artic.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:408` |
| `0x1006df27c` | `humanplayback::HP_DataFetcher_Artic::ProcessShapeArticulationForTrills(short, HPFontID&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [408](../../source-files/408-HP_DataFetcher_Artic.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:408` |
| `0x1006df5e0` | `humanplayback::HP_DataFetcher_Artic::~HP_DataFetcher_Artic()` | destructor | none | none | [408](../../source-files/408-HP_DataFetcher_Artic.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:408` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/humanplayback/HP_DataFetcher_Artic.h`.

<!-- header: humanplayback/HP_DataFetcher_Artic.h -->
```cpp
// Draft header for `humanplayback::HP_DataFetcher_Artic`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace humanplayback {
#pragma pack(push, 1)
class HP_DataFetcher_Artic {
public:
    // Bases from typeinfo, not written here: humanplayback::HP_DataFetcher_Artic_Base (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~HP_DataFetcher_Artic();  // slot 0
    virtual unknown_return_t FetchArticulation(humanplayback::InfoNote& a1);  // slot 2
    // Constructors and destructor.
    HP_DataFetcher_Artic(humanplayback::ScoreCanvas* a1);
    // Methods.
    unknown_return_t ProcessShapeArticulation(double a1, HPFontID& a2);
    unknown_return_t ProcessShapeArticulationForTrills(short a1, HPFontID& a2);
    unknown_return_t ProcessShapeArticulationForTrills(short a1, HPFontID& a2, short& a3);
    unknown_return_t SetupArticulationForArticFont(humanplayback::InfoNote& a1, short a2, unsigned int a3, HPFontID& a4);
    unknown_return_t SetupArticulationForEngraverFontExtras(humanplayback::InfoNote& a1, short a2, unsigned int a3);
    unknown_return_t SetupArticulationForEngraverFontSet(humanplayback::InfoNote& a1, short a2, unsigned int a3, HPFontID& a4);
    unknown_return_t SetupArticulationForJazzFont(humanplayback::InfoNote& a1, short a2, short a3);
    unknown_return_t SetupArticulationForNovExtraFont(humanplayback::InfoNote& a1, short a2, unsigned int a3);
    unknown_return_t SetupArticulationForSMuFLFont(humanplayback::InfoNote& a1, short a2, unsigned int a3, short a4, short a5, bool a6, bool a7);
    unknown_return_t SetupArticulationForUnknownFont(humanplayback::InfoNote& a1, short a2, unsigned int a3, short a4, bool a5, bool a6);
    unknown_return_t SetupDynamicForMaestroArticulation(unsigned int a1, HPFontID& a2);
    unknown_return_t SetupNotePlaybackForArticulation(eedit::ArticDefEdit const& a1, humanplayback::InfoNote& a2);
};
#pragma pack(pop)
}
```
