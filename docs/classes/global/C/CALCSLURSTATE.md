# `CALCSLURSTATE`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 64 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 5 in 1 file range | [326](../../../source-files/326-MarkupTagMap.cpp.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×1; read 16×2 | 3 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0028` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 8 | read 8×1; read 16×2 | 3 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1005ae6d4` | `CALCSLURSTATE::GetTieStartHigh(TIEREPORT&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [326](../../../source-files/326-MarkupTagMap.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:326` |
| `0x1005ae770` | `CALCSLURSTATE::GetTieEndHigh(TIEREPORT&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [326](../../../source-files/326-MarkupTagMap.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:326` |
| `0x1005ae80c` | `CALCSLURSTATE::GetTieStartLow(TIEREPORT&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [326](../../../source-files/326-MarkupTagMap.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:326` |
| `0x1005ae8a8` | `CALCSLURSTATE::GetTieEndLow(TIEREPORT&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [326](../../../source-files/326-MarkupTagMap.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:326` |
| `0x1005b1c58` | `CALCSLURSTATE::~CALCSLURSTATE()` | destructor | none | none | [326](../../../source-files/326-MarkupTagMap.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:326` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/CALCSLURSTATE.h`.

<!-- header: global/C/CALCSLURSTATE.h -->
```cpp
// Draft header for `CALCSLURSTATE`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class CALCSLURSTATE {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[8];
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    uint8_t unknown_0x0020[8];
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    // Constructors and destructor.
    ~CALCSLURSTATE();
    // Methods.
    unknown_return_t GetTieEndHigh(TIEREPORT& a1) const;
    unknown_return_t GetTieEndLow(TIEREPORT& a1) const;
    unknown_return_t GetTieStartHigh(TIEREPORT& a1) const;
    unknown_return_t GetTieStartLow(TIEREPORT& a1) const;
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(CALCSLURSTATE, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(CALCSLURSTATE, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(CALCSLURSTATE, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(CALCSLURSTATE, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(CALCSLURSTATE, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(CALCSLURSTATE, field_0x0038) == 0x38, "");
#pragma clang diagnostic pop
```
