# `MeasRange`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 9, operator 5, constructor 3 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 12 bytes (exact) | `std::vector<MeasRange>` holds `SIZE_MAX / 12` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 16 in 1 file range | [281](../../../source-files/281-KeySignatureMarkup.cpp.md) (16) |
| Declared in the header | 16 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×10; read 8×1; write 2×2; write 4×1 | 12 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 4 | read 4×8; write 4×2 | 10 | `int32_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0006` | 2 | read 2×11; write 2×2; write 4×1 | 13 | `int16_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x0008` | 4 | read 4×11; write 4×2 | 12 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004c4f58` | `MeasRange::MeasRange(MeasPoint const&, MeasPoint const&)` | constructor | none | `a1`, `a2` **slots** | [281](../../../source-files/281-KeySignatureMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c4f7c` | `MeasRange::MeasRange(FINREGION const&)` | constructor | none | `a1` **slots** | [281](../../../source-files/281-KeySignatureMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c4fe4` | `MeasRange::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [281](../../../source-files/281-KeySignatureMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c5018` | `MeasRange::operator==(MeasRange const&) const` | operator | `unknown_return_t` **slot** | `a1` **slots** | [281](../../../source-files/281-KeySignatureMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c5064` | `MeasRange::operator!=(MeasRange const&) const` | operator | `unknown_return_t` **slot** | `a1` **slots** | [281](../../../source-files/281-KeySignatureMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c50b0` | `MeasRange::operator<(MeasRange const&) const` | operator | `unknown_return_t` **slot** | `a1` **slots** | [281](../../../source-files/281-KeySignatureMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c510c` | `MeasRange::operator<=(MeasRange const&) const` | operator | `unknown_return_t` **slot** | `a1` **slots** | [281](../../../source-files/281-KeySignatureMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c5158` | `MeasRange::operator>(MeasRange const&) const` | operator | `unknown_return_t` **slot** | `a1` **slots** | [281](../../../source-files/281-KeySignatureMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c5170` | `MeasRange::CalcRangeDuration() const` | method | `unknown_return_t` **slot** | none | [281](../../../source-files/281-KeySignatureMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c5258` | `MeasRange::CalcMusicRange(MeasPoint const&, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [281](../../../source-files/281-KeySignatureMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c52c4` | `MeasRange::SplitRange(MeasPoint const&, MeasRange&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [281](../../../source-files/281-KeySignatureMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c5370` | `MeasRange::Intersect(MeasRange const&, MeasRange const&, MeasRange*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [281](../../../source-files/281-KeySignatureMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c545c` | `MeasRange::Intersect(FINREGION const&, MeasRange&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [281](../../../source-files/281-KeySignatureMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c54bc` | `MeasRange::Contains(MeasRange const&, MeasRange const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [281](../../../source-files/281-KeySignatureMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c5514` | `MeasRange::Adjacent(MeasRange const&, MeasRange const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [281](../../../source-files/281-KeySignatureMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c55e4` | `MeasRange::Union(MeasRange const&, MeasRange const&, MeasRange*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [281](../../../source-files/281-KeySignatureMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:281` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MeasRange.h`.

<!-- header: global/M/MeasRange.h -->
```cpp
// Draft header for `MeasRange`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MeasRange {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int32_t field_0x0002;  // +0x2, 4 bytes, observed accesses
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    // Constructors and destructor.
    MeasRange(MeasPoint const& a1, MeasPoint const& a2);
    MeasRange(FINREGION const& a1);
    // Methods.
    unknown_return_t Adjacent(MeasRange const& a1, MeasRange const& a2);
    unknown_return_t CalcMusicRange(MeasPoint const& a1, int a2);
    unknown_return_t CalcRangeDuration() const;
    unknown_return_t Contains(MeasRange const& a1, MeasRange const& a2);
    unknown_return_t Intersect(FINREGION const& a1, MeasRange& a2);
    unknown_return_t Intersect(MeasRange const& a1, MeasRange const& a2, MeasRange* a3);
    unknown_return_t ReverseBytes();
    unknown_return_t SplitRange(MeasPoint const& a1, MeasRange& a2);
    unknown_return_t Union(MeasRange const& a1, MeasRange const& a2, MeasRange* a3);
    unknown_return_t operator!=(MeasRange const& a1) const;
    unknown_return_t operator<(MeasRange const& a1) const;
    unknown_return_t operator<=(MeasRange const& a1) const;
    unknown_return_t operator==(MeasRange const& a1) const;
    unknown_return_t operator>(MeasRange const& a1) const;
};
#pragma pack(pop)

static_assert(sizeof(MeasRange) == 12, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MeasRange, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(MeasRange, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(MeasRange, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(MeasRange, field_0x0008) == 0x8, "");
#pragma clang diagnostic pop
```
