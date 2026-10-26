# `edlg::ChangeArticulationIterator`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, method 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 172 bytes | |
| Polymorphic | yes: vtable `0x1028fa350`, 6 slots in its first group | decoded vtable |
| Base classes | `IterateEntries` (public) | typeinfo |
| Functions | 2 in 1 file range | [403](../../source-files/403-MMBOXES.CPP.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x00a0` | 8 | read 8×3 | 1 | `int64_t` **slot** | `field_0x00a0` **slot** | observed accesses |
| `0x00a8` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x00a8` **slot** | observed accesses |
| `0x00aa` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x00aa` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AddArticulationIterator::~AddArticulationIterator()` | [403](../../source-files/403-MMBOXES.CPP.md) |
| 1 | function `AddArticulationIterator::~AddArticulationIterator()` | [403](../../source-files/403-MMBOXES.CPP.md) |
| 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 3 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 4 | function `edlg::ChangeArticulationIterator::ForEachEntry()` | [403](../../source-files/403-MMBOXES.CPP.md) |
| 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1006c693c` | `edlg::ChangeArticulationIterator::~ChangeArticulationIterator()` | destructor | none | none | [403](../../source-files/403-MMBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c7230` | `edlg::ChangeArticulationIterator::ForEachEntry()` | method | `unknown_return_t` **slot** | none | [403](../../source-files/403-MMBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:403` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/ChangeArticulationIterator.h`.

<!-- header: edlg/ChangeArticulationIterator.h -->
```cpp
// Draft header for `edlg::ChangeArticulationIterator`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/I/IterateEntries.h"

namespace edlg {
#pragma pack(push, 1)
class ChangeArticulationIterator : public IterateEntries {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x00a0;  // +0xa0, 8 bytes, observed accesses
    uint8_t field_0x00a8;  // +0xa8, 1 bytes, observed accesses
    uint8_t unknown_0x00a9[1];
    int16_t field_0x00aa;  // +0xaa, 2 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~ChangeArticulationIterator();  // slot 0
    virtual unknown_return_t ForEachEntry();  // slot 4
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::ChangeArticulationIterator, field_0x00a0) == 0xa0, "");
static_assert(__builtin_offsetof(edlg::ChangeArticulationIterator, field_0x00a8) == 0xa8, "");
static_assert(__builtin_offsetof(edlg::ChangeArticulationIterator, field_0x00aa) == 0xaa, "");
#pragma clang diagnostic pop
```
