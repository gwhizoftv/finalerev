# `TPrintSettings::PageDetails`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 8 bytes (exact) | `std::vector<TPrintSettings::PageDetails>` holds `SIZE_MAX / 8` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 1 in 1 file range | [398](../../../source-files/398-TPrintSettings.cpp.md) (1) |
| Declared in the header | 1 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0003` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0003` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1006b81ec` | `TPrintSettings::PageDetails::isEndOfPaper() const` | method | `unknown_return_t` **slot** | none | [398](../../../source-files/398-TPrintSettings.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:398` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TPrintSettings.PageDetails.h`.

<!-- header: global/T/TPrintSettings.PageDetails.h -->
```cpp
// Draft header for `TPrintSettings::PageDetails`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/T/TPrintSettings.h"

#pragma pack(push, 1)
class TPrintSettings::PageDetails {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[3];
    uint8_t field_0x0003;  // +0x3, 1 bytes, observed accesses
    uint8_t unknown_0x0004[4];
    // Methods.
    unknown_return_t isEndOfPaper() const;
};
#pragma pack(pop)

static_assert(sizeof(TPrintSettings::PageDetails) == 8, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TPrintSettings::PageDetails, field_0x0003) == 0x3, "");
#pragma clang diagnostic pop
```
