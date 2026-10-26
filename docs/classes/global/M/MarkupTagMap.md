# `MarkupTagMap`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 2, destructor 2, method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 56 bytes | |
| Polymorphic | yes: vtable `0x102908528`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 3 in 2 file ranges | [326](../../../source-files/326-MarkupTagMap.cpp.md) (2), [553](../../../source-files/553-MarkupFileRead.cpp.md) (1) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×2; write 8×1 | 3 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | read 8×2; write 8×1 | 3 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `MarkupTagMap::~MarkupTagMap()` | [553](../../../source-files/553-MarkupFileRead.cpp.md) |
| 1 | function `MarkupTagMap::~MarkupTagMap()` | [553](../../../source-files/553-MarkupFileRead.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1005b2d94` | `MarkupTagMap::MarkupTagMap()` | constructor | none | none | [326](../../../source-files/326-MarkupTagMap.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:326` |
| `0x1005b9888` | `MarkupTagMap::IsScoreOrUnlinkable(MarkupElement const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [326](../../../source-files/326-MarkupTagMap.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:326` |
| `0x100919a94` | `MarkupTagMap::~MarkupTagMap()` | destructor | none | none | [553](../../../source-files/553-MarkupFileRead.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:553` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MarkupTagMap.h`.

<!-- header: global/M/MarkupTagMap.h -->
```cpp
// Draft header for `MarkupTagMap`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MarkupTagMap {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~MarkupTagMap();  // slot 0
    // Constructors and destructor.
    MarkupTagMap();
    // Methods.
    unknown_return_t IsScoreOrUnlinkable(MarkupElement const& a1) const;
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MarkupTagMap, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(MarkupTagMap, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(MarkupTagMap, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(MarkupTagMap, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(MarkupTagMap, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(MarkupTagMap, field_0x0030) == 0x30, "");
#pragma clang diagnostic pop
```
