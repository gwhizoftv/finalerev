# `ArticulationConversion`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 8, constructor 2, destructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 392 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 10 in 1 file range | [393](../../../source-files/393-TXSCRLLR.CPP.md) (10) |
| Declared in the header | 10 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×3; write 4×2 | 3 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×2; write 8×1 | 2 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0038` | 4 | read 4×2 | 2 | `int32_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0180` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0180` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1006ad864` | `ArticulationConversion::ArticulationConversion(FinVersion const&, bool)` | constructor | none | `a1`, `a2` **slots** | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006ad910` | `ArticulationConversion::GetPlacementConversion(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006ad990` | `ArticulationConversion::~ArticulationConversion()` | destructor | none | none | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006ad9b8` | `ArticulationConversion::DoConversionIfNeeded() const` | method | `unknown_return_t` **slot** | none | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006adabc` | `ArticulationConversion::Do_25_6_Conversion() const` | method | `unknown_return_t` **slot** | none | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006adbac` | `ArticulationConversion::Is_26_1_ConversionOnly() const` | method | `unknown_return_t` **slot** | none | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006adc9c` | `ArticulationConversion::FileContainsArticsAffectedBy_26_1_features() const` | method | `unknown_return_t` **slot** | none | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006add5c` | `ArticulationConversion::GetShowEnhanceArticsFromPrompt() const` | method | `unknown_return_t` **slot** | none | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006ae008` | `ArticulationConversion::FileContainsArticsThatNeedStemSideCenteringConversion_26_1(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006ae18c` | `ArticulationConversion::FileContainsArticsThatNeedAboveNoteConversion_26_1(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/ArticulationConversion.h`.

<!-- header: global/A/ArticulationConversion.h -->
```cpp
// Draft header for `ArticulationConversion`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class ArticulationConversion {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    uint8_t unknown_0x0004[4];
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    uint8_t unknown_0x0010[40];
    int32_t field_0x0038;  // +0x38, 4 bytes, observed accesses
    uint8_t unknown_0x003c[324];
    int64_t field_0x0180;  // +0x180, 8 bytes, observed accesses
    // Constructors and destructor.
    ArticulationConversion(FinVersion const& a1, bool a2);
    ~ArticulationConversion();
    // Methods.
    unknown_return_t DoConversionIfNeeded() const;
    unknown_return_t Do_25_6_Conversion() const;
    unknown_return_t FileContainsArticsAffectedBy_26_1_features() const;
    unknown_return_t FileContainsArticsThatNeedAboveNoteConversion_26_1(edraw::ENTREPORT const& a1, edraw::IMTREPORT const& a2, short a3, short a4, bool a5, void* a6);
    unknown_return_t FileContainsArticsThatNeedStemSideCenteringConversion_26_1(edraw::ENTREPORT const& a1, edraw::IMTREPORT const& a2, short a3, short a4, bool a5, void* a6);
    unknown_return_t GetPlacementConversion(bool a1) const;
    unknown_return_t GetShowEnhanceArticsFromPrompt() const;
    unknown_return_t Is_26_1_ConversionOnly() const;
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ArticulationConversion, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(ArticulationConversion, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(ArticulationConversion, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(ArticulationConversion, field_0x0180) == 0x180, "");
#pragma clang diagnostic pop
```
