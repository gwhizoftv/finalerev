# `LINECAP`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, operator 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 12 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 5 in 3 file ranges | [209](../../../source-files/209-LOCKSYLL.CPP.md) (3), [5](../../../source-files/005-HPEN.CPP.md) (1), [533](../../../source-files/533-BrackSpecMarkup.cpp.md) (1) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×2; read 4×1; write 4×1 | 4 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0004` | 2 | read 2×2; read 4×1; write 4×1 | 4 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0006` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x0008` | 2 | read 2×2; read 4×1; write 4×1 | 4 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000a` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x000a` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100014e64` | `LINECAP::operator==(LINECAP const&) const` | operator | `unknown_return_t` **slot** | `a1` **slots** | [5](../../../source-files/005-HPEN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:5` |
| `0x10037913c` | `LINECAP::Init(PATHDATA const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100379158` | `LINECAP::SetPathData(PATHDATA*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10037df14` | `LINECAP::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x1008b83e0` | `LINECAP::operator!=(LINECAP const&) const` | operator | `unknown_return_t` **slot** | `a1` **slots** | [533](../../../source-files/533-BrackSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:533` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/L/LINECAP.h`.

<!-- header: global/L/LINECAP.h -->
```cpp
// Draft header for `LINECAP`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class LINECAP {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses
    // Methods.
    unknown_return_t Init(PATHDATA const* a1);
    unknown_return_t ReverseBytes();
    unknown_return_t SetPathData(PATHDATA* a1) const;
    unknown_return_t operator!=(LINECAP const& a1) const;
    unknown_return_t operator==(LINECAP const& a1) const;
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(LINECAP, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(LINECAP, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(LINECAP, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(LINECAP, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(LINECAP, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(LINECAP, field_0x000a) == 0xa, "");
#pragma clang diagnostic pop
```
