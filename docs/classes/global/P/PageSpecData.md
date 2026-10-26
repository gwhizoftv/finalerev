# `PageSpecData`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 8, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 82 bytes | |
| Polymorphic | yes: vtable `0x102905818`, 15 slots in its first group | decoded vtable |
| Base classes | `FixedSizeEData` (public) | typeinfo |
| Functions | 9 in 2 file ranges | [530](../../../source-files/530-EXDATA.CPP.md) (8), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 9 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x003c` | 8 | read 4×1; read 8×1; write 8×2 | 3 | `int64_t` **slot** | `field_0x003c` **slot** | observed accesses |
| `0x0044` | 2 | read 2×2; write 2×1; write 8×1 | 3 | `int16_t` **slot** | `field_0x0044` **slot** | observed accesses |
| `0x0046` | 2 | read 2×3; write 2×2 | 4 | `int16_t` **slot** | `field_0x0046` **slot** | observed accesses |
| `0x0048` | 8 | read 2×1; read 8×1; write 8×1 | 3 | `int64_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x0050` | 2 | read 2×1; write 2×2 | 3 | `int16_t` **slot** | `field_0x0050` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FixedSizeEData::GetLoadDataBuf(EDataBuf const&, EDataBuf&) const` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 1 | function `FixedSizeEData::GetSaveDataBuf(EDataBuf const&, EDataBuf&) const` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 2 | function `FixedSizeEData::ReleaseDataBuf(EDataBuf&) const` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 3 | function `PageSpecData::LoadData(EDataSpec const&, EDataBuf&)` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 4 | function `PageSpecData::SaveData(EDataSpec const&, EDataBuf const&) const` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 5 | function `PageSpecData::DeleteData(EDataSpec const&) const` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 6 | function `PageSpecData::CreateData(EDataSpec&, EDataBuf&, bool)` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 7 | function `PageSpecData::SweepData(EDataSpec&, EDataBuf&, bool)` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 8 | function `EData::CopyToFinApp(EDataBuf&, EDataBuf const&) const` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 9 | function `EData::CopyToFinExt(EDataBuf const&, EDataBuf&) const` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 10 | function `FixedSizeEData::SizeData(EDataSpec const&, int&) const` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 11 | function `PageSpecData::ExistsData(EDataSpec const&) const` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 12 | function `EData::SweepMultiple(EDataSpec&, EDataBuf&, bool)` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 13 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 14 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `PageSpecData::~PageSpecData()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x1008a5e38` | `PageSpecData::LoadData(EDataSpec const&, EDataBuf&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a5eb4` | `PageSpecData::SaveData(EDataSpec const&, EDataBuf const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a5f2c` | `PageSpecData::DeleteData(EDataSpec const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a5f40` | `PageSpecData::CreateData(EDataSpec&, EDataBuf&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a5fc0` | `PageSpecData::SweepData(EDataSpec&, EDataBuf&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a606c` | `PageSpecData::ExistsData(EDataSpec const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a607c` | `PageSpecData::DataIsZeroed()` | method | `unknown_return_t` **slot** | none | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a60d4` | `PageSpecData::SetDataToDefault()` | method | `unknown_return_t` **slot** | none | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/P/PageSpecData.h`.

<!-- header: global/P/PageSpecData.h -->
```cpp
// Draft header for `PageSpecData`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/F/FixedSizeEData.h"

#pragma pack(push, 1)
class PageSpecData : public FixedSizeEData {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x003c;  // +0x3c, 8 bytes, observed accesses
    int16_t field_0x0044;  // +0x44, 2 bytes, observed accesses
    int16_t field_0x0046;  // +0x46, 2 bytes, observed accesses
    int64_t field_0x0048;  // +0x48, 8 bytes, observed accesses
    int16_t field_0x0050;  // +0x50, 2 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual unknown_return_t LoadData(EDataSpec const& a1, EDataBuf& a2);  // slot 3
    virtual unknown_return_t SaveData(EDataSpec const& a1, EDataBuf const& a2) const;  // slot 4
    virtual unknown_return_t DeleteData(EDataSpec const& a1) const;  // slot 5
    virtual unknown_return_t CreateData(EDataSpec& a1, EDataBuf& a2, bool a3);  // slot 6
    virtual unknown_return_t SweepData(EDataSpec& a1, EDataBuf& a2, bool a3);  // slot 7
    virtual unknown_return_t ExistsData(EDataSpec const& a1) const;  // slot 11
    virtual ~PageSpecData();  // slot 13
    // Methods.
    unknown_return_t DataIsZeroed();
    unknown_return_t SetDataToDefault();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(PageSpecData, field_0x003c) == 0x3c, "");
static_assert(__builtin_offsetof(PageSpecData, field_0x0044) == 0x44, "");
static_assert(__builtin_offsetof(PageSpecData, field_0x0046) == 0x46, "");
static_assert(__builtin_offsetof(PageSpecData, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(PageSpecData, field_0x0050) == 0x50, "");
#pragma clang diagnostic pop
```
