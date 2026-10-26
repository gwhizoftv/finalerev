# `AddArticulationIterator`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 177 bytes | |
| Polymorphic | yes: vtable `0x1028fa2e8`, 6 slots in its first group | decoded vtable |
| Base classes | `IterateEntries` (public) | typeinfo |
| Functions | 2 in 1 file range | [403](../../../source-files/403-MMBOXES.CPP.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x00a0` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x00a0` **slot** | observed accesses |
| `0x00a8` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x00a8` **slot** | observed accesses |
| `0x00b0` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x00b0` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AddArticulationIterator::~AddArticulationIterator()` | [403](../../../source-files/403-MMBOXES.CPP.md) |
| 1 | function `AddArticulationIterator::~AddArticulationIterator()` | [403](../../../source-files/403-MMBOXES.CPP.md) |
| 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 3 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 4 | function `AddArticulationIterator::ForEachEntry()` | [403](../../../source-files/403-MMBOXES.CPP.md) |
| 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1006c6730` | `AddArticulationIterator::ForEachEntry()` | method | `unknown_return_t` **slot** | none | [403](../../../source-files/403-MMBOXES.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c693c` | `AddArticulationIterator::~AddArticulationIterator()` | destructor | none | none | [403](../../../source-files/403-MMBOXES.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:403` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/AddArticulationIterator.h`.

<!-- header: global/A/AddArticulationIterator.h -->
```cpp
// Draft header for `AddArticulationIterator`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/I/IterateEntries.h"

#pragma pack(push, 1)
class AddArticulationIterator : public IterateEntries {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x00a0;  // +0xa0, 8 bytes, observed accesses
    int64_t field_0x00a8;  // +0xa8, 8 bytes, observed accesses
    uint8_t field_0x00b0;  // +0xb0, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~AddArticulationIterator();  // slot 0
    virtual unknown_return_t ForEachEntry();  // slot 4
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(AddArticulationIterator, field_0x00a0) == 0xa0, "");
static_assert(__builtin_offsetof(AddArticulationIterator, field_0x00a8) == 0xa8, "");
static_assert(__builtin_offsetof(AddArticulationIterator, field_0x00b0) == 0xb0, "");
#pragma clang diagnostic pop
```
