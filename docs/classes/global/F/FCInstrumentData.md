# `FCInstrumentData`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 20, destructor 3, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 560 bytes (allocation) | `operator new(560)` before its constructor |
| Polymorphic | yes: vtable `0x102902340`, 16 slots in its first group | decoded vtable |
| Base classes | `IInstrumentData` (public) | typeinfo |
| Functions | 22 in 2 file ranges | [491](../../../source-files/491-TieSpec.cpp.md) (21), [418](../../../source-files/418-EDTEXT.CPP.md) (1) |
| Declared in the header | 22 functions; 0 commented out with a reason | |
| Fields | 13 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0048` | 8 | read 8×3; write 8×1 | 4 | `int64_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x0050` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0080` | 4 | read 4×2 | 2 | `int32_t` **slot** | `field_0x0080` **slot** | observed accesses |
| `0x0088` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0088` **slot** | observed accesses |
| `0x00e0` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x00e0` **slot** | observed accesses |
| `0x00e8` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x00e8` **slot** | observed accesses |
| `0x0128` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0128` **slot** | observed accesses |
| `0x0148` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0148` **slot** | observed accesses |
| `0x0168` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0168` **slot** | observed accesses |
| `0x0178` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x0178` **slot** | observed accesses |
| `0x017c` | 4 | read 4×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x017c` **slot** | observed accesses |
| `0x01e0` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x01e0` **slot** | observed accesses |
| `0x0228` | 1 | read 1×2; write 1×1 | 3 | `uint8_t` **slot** | `field_0x0228` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FCInstrumentData::~FCInstrumentData()` | [491](../../../source-files/491-TieSpec.cpp.md) |
| 1 | function `FCInstrumentData::~FCInstrumentData()` | [491](../../../source-files/491-TieSpec.cpp.md) |
| 2 | function `FCInstrumentData::IsMultiStaff() const` | [491](../../../source-files/491-TieSpec.cpp.md) |
| 3 | function `FCInstrumentData::GetStaffOrGroupName() const` | [491](../../../source-files/491-TieSpec.cpp.md) |
| 4 | function `FCInstrumentData::GetAbbreviatedName() const` | [491](../../../source-files/491-TieSpec.cpp.md) |
| 5 | function `FCInstrumentData::GetDefaultClef(int) const` | [491](../../../source-files/491-TieSpec.cpp.md) |
| 6 | function `FCInstrumentData::GetRawTransposition() const` | [491](../../../source-files/491-TieSpec.cpp.md) |
| 7 | function `FCInstrumentData::GetUseKeySigs() const` | [491](../../../source-files/491-TieSpec.cpp.md) |
| 8 | function `FCInstrumentData::GetTransposedClef() const` | [491](../../../source-files/491-TieSpec.cpp.md) |
| 9 | function `FCInstrumentData::GetNotationStyle() const` | [491](../../../source-files/491-TieSpec.cpp.md) |
| 10 | function `FCInstrumentData::GetSingleLineStaff() const` | [491](../../../source-files/491-TieSpec.cpp.md) |
| 11 | function `FCInstrumentData::GetShowNoteColors() const` | [491](../../../source-files/491-TieSpec.cpp.md) |
| 12 | function `FCInstrumentData::GetFretInstrument() const` | [491](../../../source-files/491-TieSpec.cpp.md) |
| 13 | function `FCInstrumentData::GetUseTabLetters() const` | [491](../../../source-files/491-TieSpec.cpp.md) |
| 14 | function `FCInstrumentData::GetPercNote() const` | [491](../../../source-files/491-TieSpec.cpp.md) |
| 15 | function `FCInstrumentData::GetPercLayout() const` | [491](../../../source-files/491-TieSpec.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1006fbe1c` | `FCInstrumentData::GetUUIDString() const` | method | `unknown_return_t` **slot** | none | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x100813a4c` | `FCInstrumentData::FCInstrumentData(FCInstrumentManager&)` | constructor | none | `a1` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100813ccc` | `FCInstrumentData::~FCInstrumentData()` | destructor | none | none | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100813d9c` | `FCInstrumentData::GetNumberStyle(STAFF_AUTONUMBER_TYPE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100813f14` | `FCInstrumentData::GetStaffOrGroupName() const` | method | `unknown_return_t` **slot** | none | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100813fc4` | `FCInstrumentData::GetAbbreviatedName() const` | method | `unknown_return_t` **slot** | none | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100813ff8` | `FCInstrumentData::GetFamilies() const` | method | `unknown_return_t` **slot** | none | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x1008141a0` | `FCInstrumentData::GetNumberOfStaves() const` | method | `unknown_return_t` **slot** | none | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x1008141d8` | `FCInstrumentData::GetNotationStyle() const` | method | `unknown_return_t` **slot** | none | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081426c` | `FCInstrumentData::GetShowNoteColors() const` | method | `unknown_return_t` **slot** | none | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x1008142c4` | `FCInstrumentData::GetSingleLineStaff() const` | method | `unknown_return_t` **slot** | none | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x10081431c` | `FCInstrumentData::IsPercussion() const` | method | `unknown_return_t` **slot** | none | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100814368` | `FCInstrumentData::GetDefaultClef(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100814438` | `FCInstrumentData::StringToEClef(FinString const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x1008147d0` | `FCInstrumentData::GetTransposedClef() const` | method | `unknown_return_t` **slot** | none | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100814814` | `FCInstrumentData::GetRawTransposition() const` | method | `unknown_return_t` **slot** | none | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100819718` | `FCInstrumentData::IsMultiStaff() const` | method | `unknown_return_t` **slot** | none | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100819738` | `FCInstrumentData::GetUseKeySigs() const` | method | `unknown_return_t` **slot** | none | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100819740` | `FCInstrumentData::GetFretInstrument() const` | method | `unknown_return_t` **slot** | none | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100819748` | `FCInstrumentData::GetUseTabLetters() const` | method | `unknown_return_t` **slot** | none | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100819750` | `FCInstrumentData::GetPercNote() const` | method | `unknown_return_t` **slot** | none | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |
| `0x100819758` | `FCInstrumentData::GetPercLayout() const` | method | `unknown_return_t` **slot** | none | [491](../../../source-files/491-TieSpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:491` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FCInstrumentData.h`.

<!-- header: global/F/FCInstrumentData.h -->
```cpp
// Draft header for `FCInstrumentData`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/I/IInstrumentData.h"

#pragma pack(push, 1)
class FCInstrumentData : public IInstrumentData {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0008[64];
    int64_t field_0x0048;  // +0x48, 8 bytes, observed accesses
    int32_t field_0x0050;  // +0x50, 4 bytes, observed accesses
    uint8_t unknown_0x0054[44];
    int32_t field_0x0080;  // +0x80, 4 bytes, observed accesses
    uint8_t unknown_0x0084[4];
    int64_t field_0x0088;  // +0x88, 8 bytes, observed accesses
    uint8_t unknown_0x0090[80];
    int32_t field_0x00e0;  // +0xe0, 4 bytes, observed accesses
    uint8_t unknown_0x00e4[4];
    int64_t field_0x00e8;  // +0xe8, 8 bytes, observed accesses
    uint8_t unknown_0x00f0[56];
    int64_t field_0x0128;  // +0x128, 8 bytes, observed accesses
    uint8_t unknown_0x0130[24];
    int64_t field_0x0148;  // +0x148, 8 bytes, observed accesses
    uint8_t unknown_0x0150[24];
    int64_t field_0x0168;  // +0x168, 8 bytes, observed accesses
    uint8_t unknown_0x0170[8];
    uint8_t field_0x0178;  // +0x178, 1 bytes, observed accesses
    uint8_t unknown_0x0179[3];
    int32_t field_0x017c;  // +0x17c, 4 bytes, observed accesses
    uint8_t unknown_0x0180[96];
    int16_t field_0x01e0;  // +0x1e0, 2 bytes, observed accesses
    uint8_t unknown_0x01e2[70];
    uint8_t field_0x0228;  // +0x228, 1 bytes, observed accesses
    uint8_t unknown_0x0229[7];
    // Virtual functions in vtable slot order.
    virtual ~FCInstrumentData();  // slot 0
    virtual unknown_return_t IsMultiStaff() const;  // slot 2
    virtual unknown_return_t GetStaffOrGroupName() const;  // slot 3
    virtual unknown_return_t GetAbbreviatedName() const;  // slot 4
    virtual unknown_return_t GetDefaultClef(int a1) const;  // slot 5
    virtual unknown_return_t GetRawTransposition() const;  // slot 6
    virtual unknown_return_t GetUseKeySigs() const;  // slot 7
    virtual unknown_return_t GetTransposedClef() const;  // slot 8
    virtual unknown_return_t GetNotationStyle() const;  // slot 9
    virtual unknown_return_t GetSingleLineStaff() const;  // slot 10
    virtual unknown_return_t GetShowNoteColors() const;  // slot 11
    virtual unknown_return_t GetFretInstrument() const;  // slot 12
    virtual unknown_return_t GetUseTabLetters() const;  // slot 13
    virtual unknown_return_t GetPercNote() const;  // slot 14
    virtual unknown_return_t GetPercLayout() const;  // slot 15
    // Constructors and destructor.
    FCInstrumentData(FCInstrumentManager& a1);
    // Methods.
    unknown_return_t GetFamilies() const;
    unknown_return_t GetNumberOfStaves() const;
    unknown_return_t GetNumberStyle(STAFF_AUTONUMBER_TYPE& a1) const;
    unknown_return_t GetUUIDString() const;
    unknown_return_t IsPercussion() const;
    unknown_return_t StringToEClef(FinString const& a1) const;
};
#pragma pack(pop)

static_assert(sizeof(FCInstrumentData) == 560, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FCInstrumentData, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(FCInstrumentData, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(FCInstrumentData, field_0x0080) == 0x80, "");
static_assert(__builtin_offsetof(FCInstrumentData, field_0x0088) == 0x88, "");
static_assert(__builtin_offsetof(FCInstrumentData, field_0x00e0) == 0xe0, "");
static_assert(__builtin_offsetof(FCInstrumentData, field_0x00e8) == 0xe8, "");
static_assert(__builtin_offsetof(FCInstrumentData, field_0x0128) == 0x128, "");
static_assert(__builtin_offsetof(FCInstrumentData, field_0x0148) == 0x148, "");
static_assert(__builtin_offsetof(FCInstrumentData, field_0x0168) == 0x168, "");
static_assert(__builtin_offsetof(FCInstrumentData, field_0x0178) == 0x178, "");
static_assert(__builtin_offsetof(FCInstrumentData, field_0x017c) == 0x17c, "");
static_assert(__builtin_offsetof(FCInstrumentData, field_0x01e0) == 0x1e0, "");
static_assert(__builtin_offsetof(FCInstrumentData, field_0x0228) == 0x228, "");
#pragma clang diagnostic pop
```
