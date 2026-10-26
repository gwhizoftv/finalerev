# `PasteRangeChecker`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 32 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0018` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10075c8b4` | `PasteRangeChecker::RangeCheckDestinationStaves(FINREGION const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075c954` | `PasteRangeChecker::RangeCheckDestinationStaff(short, short, FINREGION const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075ca64` | `PasteRangeChecker::SaveUUIDForSourceStaff(InstrumentUUIDClip const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075cad8` | `PasteRangeChecker::SaveDestStaffForSourceStaff(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/P/PasteRangeChecker.h`.

<!-- header: global/P/PasteRangeChecker.h -->
```cpp
// Draft header for `PasteRangeChecker`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class PasteRangeChecker {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[8];
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    uint8_t unknown_0x0010[8];
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    // Methods.
    unknown_return_t RangeCheckDestinationStaff(short a1, short a2, FINREGION const& a3) const;
    unknown_return_t RangeCheckDestinationStaves(FINREGION const& a1) const;
    unknown_return_t SaveDestStaffForSourceStaff(short a1, short a2);
    unknown_return_t SaveUUIDForSourceStaff(InstrumentUUIDClip const& a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(PasteRangeChecker, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(PasteRangeChecker, field_0x0018) == 0x18, "");
#pragma clang diagnostic pop
```
