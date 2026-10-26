# `EData`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 8, destructor 3 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 44 bytes | |
| Polymorphic | yes: vtable `0x1029051c8`, 15 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 9 in 1 file range | [530](../../../source-files/530-EXDATA.CPP.md) (9) |
| Declared in the header | 9 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0024` | 8 | read 8×2; write 8×1 | 2 | `int64_t` **slot** | `field_0x0024` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | external `___cxa_pure_virtual` |  |
| 1 | external `___cxa_pure_virtual` |  |
| 2 | external `___cxa_pure_virtual` |  |
| 3 | external `___cxa_pure_virtual` |  |
| 4 | external `___cxa_pure_virtual` |  |
| 5 | external `___cxa_pure_virtual` |  |
| 6 | external `___cxa_pure_virtual` |  |
| 7 | external `___cxa_pure_virtual` |  |
| 8 | function `EData::CopyToFinApp(EDataBuf&, EDataBuf const&) const` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 9 | function `EData::CopyToFinExt(EDataBuf const&, EDataBuf&) const` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 10 | external `___cxa_pure_virtual` |  |
| 11 | external `___cxa_pure_virtual` |  |
| 12 | function `EData::SweepMultiple(EDataSpec&, EDataBuf&, bool)` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 13 | function `EData::~EData()` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 14 | function `EData::~EData()` | [530](../../../source-files/530-EXDATA.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10088fba4` | `EData::Sweep(EDataBuf&, EDataID&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088fcc8` | `EData::SweepMultiple(EDataSpec&, EDataBuf&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088fe84` | `EData::~EData()` | destructor | none | none | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088fe90` | `EData::Load(EDataBuf&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088ffcc` | `EData::Save(EDataBuf&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008900c0` | `EData::Create(EDataBuf&, EDataID&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008901cc` | `EData::CopyToFinApp(EDataBuf&, EDataBuf const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008901d4` | `EData::CopyToFinExt(EDataBuf const&, EDataBuf&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089145c` | `EData::CreateEData(unsigned int, EDataID const&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/EData.h`.

<!-- header: global/E/EData.h -->
```cpp
// Draft header for `EData`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class EData {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0008[28];
    int64_t field_0x0024;  // +0x24, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual unknown_return_t pure_slot_0() = 0;  // slot 0: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_1() = 0;  // slot 1: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_2() = 0;  // slot 2: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_3() = 0;  // slot 3: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_4() = 0;  // slot 4: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_5() = 0;  // slot 5: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_6() = 0;  // slot 6: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_7() = 0;  // slot 7: pure virtual, name not recorded
    virtual unknown_return_t CopyToFinApp(EDataBuf& a1, EDataBuf const& a2) const;  // slot 8
    virtual unknown_return_t CopyToFinExt(EDataBuf const& a1, EDataBuf& a2) const;  // slot 9
    virtual unknown_return_t pure_slot_10() = 0;  // slot 10: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_11() = 0;  // slot 11: pure virtual, name not recorded
    virtual unknown_return_t SweepMultiple(EDataSpec& a1, EDataBuf& a2, bool a3);  // slot 12
    virtual ~EData();  // slot 13
    // Methods.
    unknown_return_t Create(EDataBuf& a1, EDataID& a2);
    unknown_return_t CreateEData(unsigned int a1, EDataID const& a2, FinVersion const& a3);
    unknown_return_t Load(EDataBuf& a1);
    unknown_return_t Save(EDataBuf& a1) const;
    unknown_return_t Sweep(EDataBuf& a1, EDataID& a2, bool a3);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(EData, field_0x0024) == 0x24, "");
#pragma clang diagnostic pop
```
