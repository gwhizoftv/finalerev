# `GroupSpecData`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 8, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 96 bytes | |
| Polymorphic | yes: vtable `0x1029058b8`, 15 slots in its first group | decoded vtable |
| Base classes | `FixedSizeEData` (public) | typeinfo |
| Functions | 9 in 1 file range | [530](../../../source-files/530-EXDATA.CPP.md) (9) |
| Declared in the header | 9 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x003c` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x003c` **slot** | observed accesses |
| `0x0048` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x005c` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x005c` **slot** | observed accesses |
| `0x005e` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x005e` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FixedSizeEData::GetLoadDataBuf(EDataBuf const&, EDataBuf&) const` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 1 | function `FixedSizeEData::GetSaveDataBuf(EDataBuf const&, EDataBuf&) const` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 2 | function `FixedSizeEData::ReleaseDataBuf(EDataBuf&) const` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 3 | function `GroupSpecData::LoadData(EDataSpec const&, EDataBuf&)` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 4 | function `GroupSpecData::SaveData(EDataSpec const&, EDataBuf const&) const` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 5 | function `GroupSpecData::DeleteData(EDataSpec const&) const` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 6 | function `GroupSpecData::CreateData(EDataSpec&, EDataBuf&, bool)` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 7 | function `DetailStringData::SweepData(EDataSpec&, EDataBuf&, bool)` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 8 | function `GroupSpecData::CopyToFinApp(EDataBuf&, EDataBuf const&) const` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 9 | function `GroupSpecData::CopyToFinExt(EDataBuf const&, EDataBuf&) const` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 10 | function `FixedSizeEData::SizeData(EDataSpec const&, int&) const` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 11 | function `GroupSpecData::ExistsData(EDataSpec const&) const` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 12 | function `EData::SweepMultiple(EDataSpec&, EDataBuf&, bool)` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 13 | function `GroupSpecData::~GroupSpecData()` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 14 | function `GroupSpecData::~GroupSpecData()` | [530](../../../source-files/530-EXDATA.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1008a5928` | `GroupSpecData::SweepData(EDataSpec&, EDataBuf&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a61a0` | `GroupSpecData::LoadData(EDataSpec const&, EDataBuf&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a61c0` | `GroupSpecData::SaveData(EDataSpec const&, EDataBuf const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a62dc` | `GroupSpecData::DeleteData(EDataSpec const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a630c` | `GroupSpecData::CreateData(EDataSpec&, EDataBuf&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a6494` | `GroupSpecData::CopyToFinApp(EDataBuf&, EDataBuf const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a65a0` | `GroupSpecData::CopyToFinExt(EDataBuf const&, EDataBuf&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a65e4` | `GroupSpecData::ExistsData(EDataSpec const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a6608` | `GroupSpecData::~GroupSpecData()` | destructor | none | none | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/G/GroupSpecData.h`.

<!-- header: global/G/GroupSpecData.h -->
```cpp
// Draft header for `GroupSpecData`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/F/FixedSizeEData.h"

#pragma pack(push, 1)
class GroupSpecData : public FixedSizeEData {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x003c;  // +0x3c, 2 bytes, observed accesses
    uint8_t unknown_0x003e[10];
    int16_t field_0x0048;  // +0x48, 2 bytes, observed accesses
    uint8_t unknown_0x004a[18];
    int16_t field_0x005c;  // +0x5c, 2 bytes, observed accesses
    int16_t field_0x005e;  // +0x5e, 2 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual unknown_return_t LoadData(EDataSpec const& a1, EDataBuf& a2);  // slot 3
    virtual unknown_return_t SaveData(EDataSpec const& a1, EDataBuf const& a2) const;  // slot 4
    virtual unknown_return_t DeleteData(EDataSpec const& a1) const;  // slot 5
    virtual unknown_return_t CreateData(EDataSpec& a1, EDataBuf& a2, bool a3);  // slot 6
    virtual unknown_return_t SweepData(EDataSpec& a1, EDataBuf& a2, bool a3);  // slot 7
    virtual unknown_return_t CopyToFinApp(EDataBuf& a1, EDataBuf const& a2) const;  // slot 8
    virtual unknown_return_t CopyToFinExt(EDataBuf const& a1, EDataBuf& a2) const;  // slot 9
    virtual unknown_return_t ExistsData(EDataSpec const& a1) const;  // slot 11
    virtual ~GroupSpecData();  // slot 13
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(GroupSpecData, field_0x003c) == 0x3c, "");
static_assert(__builtin_offsetof(GroupSpecData, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(GroupSpecData, field_0x005c) == 0x5c, "");
static_assert(__builtin_offsetof(GroupSpecData, field_0x005e) == 0x5e, "");
#pragma clang diagnostic pop
```
