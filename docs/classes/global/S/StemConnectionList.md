# `StemConnectionList`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 12 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 1,792 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 12 in 2 file ranges | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) (11), [240](../../../source-files/240-SMSTMDLG.CPP.md) (1) |
| Declared in the header | 12 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0002` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0006` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x06f8` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x06f8` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100428f2c` | `StemConnectionList::DuplicateStemConnection(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [240](../../../source-files/240-SMSTMDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:240` |
| `0x10070f378` | `StemConnectionList::GetStemConnection(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070f384` | `StemConnectionList::CountDefinedStemConnections() const` | method | `unknown_return_t` **slot** | none | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070f3b8` | `StemConnectionList::DeleteStemConnection(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070f40c` | `StemConnectionList::DeleteAllStemConnections()` | method | `unknown_return_t` **slot** | none | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070f424` | `StemConnectionList::SwapStemConnections(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070f484` | `StemConnectionList::CopyStemConnection(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070f4d4` | `StemConnectionList::ResetStemConnections()` | method | `unknown_return_t` **slot** | none | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070f50c` | `StemConnectionList::ResetStemConnection(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070f52c` | `StemConnectionList::SetStemConnection(int, short, unsigned int, short, short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070f560` | `StemConnectionList::GetStemConnection(int, STEMCONNECT&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070f594` | `StemConnectionList::SetStemConnection(int, STEMCONNECT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/StemConnectionList.h`.

<!-- header: global/S/StemConnectionList.h -->
```cpp
// Draft header for `StemConnectionList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class StemConnectionList {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[2];
    int32_t field_0x0002;  // +0x2, 4 bytes, observed accesses
    int64_t field_0x0006;  // +0x6, 8 bytes, observed accesses
    uint8_t unknown_0x000e[1770];
    int64_t field_0x06f8;  // +0x6f8, 8 bytes, observed accesses
    // Methods.
    unknown_return_t CopyStemConnection(int a1, int a2);
    unknown_return_t CountDefinedStemConnections() const;
    unknown_return_t DeleteAllStemConnections();
    unknown_return_t DeleteStemConnection(int a1);
    unknown_return_t DuplicateStemConnection(int a1);
    unknown_return_t GetStemConnection(int a1) const;
    unknown_return_t GetStemConnection(int a1, STEMCONNECT& a2) const;
    unknown_return_t ResetStemConnection(int a1);
    unknown_return_t ResetStemConnections();
    unknown_return_t SetStemConnection(int a1, STEMCONNECT const& a2);
    unknown_return_t SetStemConnection(int a1, short a2, unsigned int a3, short a4, short a5, short a6, short a7);
    unknown_return_t SwapStemConnections(int a1, int a2);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(StemConnectionList, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(StemConnectionList, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(StemConnectionList, field_0x06f8) == 0x6f8, "");
#pragma clang diagnostic pop
```
