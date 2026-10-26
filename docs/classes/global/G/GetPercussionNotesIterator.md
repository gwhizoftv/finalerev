# `GetPercussionNotesIterator`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 368 bytes | |
| Polymorphic | yes: vtable `0x1028fa400`, 6 slots in its first group | decoded vtable |
| Base classes | `IterateEntries` (public) | typeinfo |
| Functions | 5 in 1 file range | [403](../../../source-files/403-MMBOXES.CPP.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x00a0` | 1 | read 1×1; write 1×3 | 3 | `uint8_t` **slot** | `field_0x00a0` **slot** | observed accesses |
| `0x00a2` | 2 | read 2×1; write 2×3 | 3 | `int16_t` **slot** | `field_0x00a2` **slot** | observed accesses |
| `0x00eb` | 1 | read 1×2 | 2 | `uint8_t` **slot** | `field_0x00eb` **slot** | observed accesses |
| `0x0164` | 1 | read 1×1; write 1×2 | 3 | `uint8_t` **slot** | `field_0x0164` **slot** | observed accesses |
| `0x0168` | 8 | read 8×2; write 8×1 | 2 | `int64_t` **slot** | `field_0x0168` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `GetPercussionNotesIterator::~GetPercussionNotesIterator()` | [403](../../../source-files/403-MMBOXES.CPP.md) |
| 1 | function `GetPercussionNotesIterator::~GetPercussionNotesIterator()` | [403](../../../source-files/403-MMBOXES.CPP.md) |
| 2 | function `GetPercussionNotesIterator::ForEachInstMeas()` | [403](../../../source-files/403-MMBOXES.CPP.md) |
| 3 | function `GetPercussionNotesIterator::EndForEachInstMeas()` | [403](../../../source-files/403-MMBOXES.CPP.md) |
| 4 | function `GetPercussionNotesIterator::ForEachEntry()` | [403](../../../source-files/403-MMBOXES.CPP.md) |
| 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1006ce8b0` | `GetPercussionNotesIterator::ForEachInstMeas()` | method | `unknown_return_t` **slot** | none | [403](../../../source-files/403-MMBOXES.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006ce940` | `GetPercussionNotesIterator::EndForEachInstMeas()` | method | `unknown_return_t` **slot** | none | [403](../../../source-files/403-MMBOXES.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006ce948` | `GetPercussionNotesIterator::ForEachEntry()` | method | `unknown_return_t` **slot** | none | [403](../../../source-files/403-MMBOXES.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006ceb6c` | `GetPercussionNotesIterator::~GetPercussionNotesIterator()` | destructor | none | none | [403](../../../source-files/403-MMBOXES.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006d2790` | `GetPercussionNotesIterator::GetPercussionNotesIterator(FINREGION const&, PROGRESSDATA*, std::__1::set<PercussionTableEntry, std::__1::less<PercussionTableEntry>, std::__1::allocator<PercussionTableEntry>>&)` | constructor | none | `a1`, `a2`, `a3` **slots** | [403](../../../source-files/403-MMBOXES.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:403` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/G/GetPercussionNotesIterator.h`.

<!-- header: global/G/GetPercussionNotesIterator.h -->
```cpp
// Draft header for `GetPercussionNotesIterator`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/I/IterateEntries.h"

#pragma pack(push, 1)
class GetPercussionNotesIterator : public IterateEntries {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x00a0;  // +0xa0, 1 bytes, observed accesses
    uint8_t unknown_0x00a1[1];
    int16_t field_0x00a2;  // +0xa2, 2 bytes, observed accesses
    uint8_t unknown_0x00a4[71];
    uint8_t field_0x00eb;  // +0xeb, 1 bytes, observed accesses
    uint8_t unknown_0x00ec[120];
    uint8_t field_0x0164;  // +0x164, 1 bytes, observed accesses
    uint8_t unknown_0x0165[3];
    int64_t field_0x0168;  // +0x168, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~GetPercussionNotesIterator();  // slot 0
    virtual unknown_return_t ForEachInstMeas();  // slot 2
    virtual unknown_return_t EndForEachInstMeas();  // slot 3
    virtual unknown_return_t ForEachEntry();  // slot 4
    // Constructors and destructor.
    GetPercussionNotesIterator(FINREGION const& a1, PROGRESSDATA* a2, std::__1::set<PercussionTableEntry, std::__1::less<PercussionTableEntry>, std::__1::allocator<PercussionTableEntry>>& a3);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(GetPercussionNotesIterator, field_0x00a0) == 0xa0, "");
static_assert(__builtin_offsetof(GetPercussionNotesIterator, field_0x00a2) == 0xa2, "");
static_assert(__builtin_offsetof(GetPercussionNotesIterator, field_0x00eb) == 0xeb, "");
static_assert(__builtin_offsetof(GetPercussionNotesIterator, field_0x0164) == 0x164, "");
static_assert(__builtin_offsetof(GetPercussionNotesIterator, field_0x0168) == 0x168, "");
#pragma clang diagnostic pop
```
