# `FixedSizeEData`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 60 bytes | |
| Polymorphic | yes: vtable `0x102905250`, 15 slots in its first group | decoded vtable |
| Base classes | `EData` (public) | typeinfo |
| Functions | 6 in 2 file ranges | [530](../../../source-files/530-EXDATA.CPP.md) (5), [635](../../../source-files/635-after-last-initializer.md) (1) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0030` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 4 | read 4×4; write 4×1 | 3 | `int32_t` **slot** | `field_0x0038` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FixedSizeEData::GetLoadDataBuf(EDataBuf const&, EDataBuf&) const` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 1 | function `FixedSizeEData::GetSaveDataBuf(EDataBuf const&, EDataBuf&) const` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 2 | function `FixedSizeEData::ReleaseDataBuf(EDataBuf&) const` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 3 | external `___cxa_pure_virtual` |  |
| 4 | external `___cxa_pure_virtual` |  |
| 5 | external `___cxa_pure_virtual` |  |
| 6 | external `___cxa_pure_virtual` |  |
| 7 | external `___cxa_pure_virtual` |  |
| 8 | function `EData::CopyToFinApp(EDataBuf&, EDataBuf const&) const` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 9 | function `EData::CopyToFinExt(EDataBuf const&, EDataBuf&) const` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 10 | function `FixedSizeEData::SizeData(EDataSpec const&, int&) const` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 11 | external `___cxa_pure_virtual` |  |
| 12 | function `EData::SweepMultiple(EDataSpec&, EDataBuf&, bool)` | [530](../../../source-files/530-EXDATA.CPP.md) |
| 13 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](../../../source-files/635-after-last-initializer.md) |
| 14 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](../../../source-files/635-after-last-initializer.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1008901e0` | `FixedSizeEData::GetLoadDataBuf(EDataBuf const&, EDataBuf&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089022c` | `FixedSizeEData::ReleaseDataBuf(EDataBuf&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100890230` | `FixedSizeEData::GetSaveDataBuf(EDataBuf const&, EDataBuf&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089023c` | `FixedSizeEData::SizeData(EDataSpec const&, int&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100890360` | `FixedSizeEData::FixedSizeEData(EDataID const&, short, unsigned short, int, void*, FinVersion const&)` | constructor | none | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100b098c4` | `FixedSizeEData::~FixedSizeEData()` | destructor | none | none | [635](../../../source-files/635-after-last-initializer.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:635` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FixedSizeEData.h`.

<!-- header: global/F/FixedSizeEData.h -->
```cpp
// Draft header for `FixedSizeEData`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/E/EData.h"

#pragma pack(push, 1)
class FixedSizeEData : public EData {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x002c[4];
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    int32_t field_0x0038;  // +0x38, 4 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual unknown_return_t GetLoadDataBuf(EDataBuf const& a1, EDataBuf& a2) const;  // slot 0
    virtual unknown_return_t GetSaveDataBuf(EDataBuf const& a1, EDataBuf& a2) const;  // slot 1
    virtual unknown_return_t ReleaseDataBuf(EDataBuf& a1) const;  // slot 2
    virtual unknown_return_t SizeData(EDataSpec const& a1, int& a2) const;  // slot 10
    virtual ~FixedSizeEData();  // slot 13
    // Constructors and destructor.
    FixedSizeEData(EDataID const& a1, short a2, unsigned short a3, int a4, void* a5, FinVersion const& a6);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FixedSizeEData, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(FixedSizeEData, field_0x0038) == 0x38, "");
#pragma clang diagnostic pop
```
