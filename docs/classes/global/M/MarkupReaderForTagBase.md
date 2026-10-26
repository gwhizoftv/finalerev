# `MarkupReaderForTagBase`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 3, method 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 48 bytes | |
| Polymorphic | yes: vtable `0x102912f30`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 3 in 2 file ranges | [352](../../../source-files/352-MarkupReaderForTag.cpp.md) (2), [269](../../../source-files/269-ArticAssignMarkup.cpp.md) (1) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x001f` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x001f` **slot** | observed accesses |
| `0x0028` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `MarkupReaderForPartialShareTag::~MarkupReaderForPartialShareTag()` | [269](../../../source-files/269-ArticAssignMarkup.cpp.md) |
| 1 | function `MarkupReaderForPartialShareTag::~MarkupReaderForPartialShareTag()` | [352](../../../source-files/352-MarkupReaderForTag.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004842ec` | `MarkupReaderForTagBase::~MarkupReaderForTagBase()` | destructor | none | none | [269](../../../source-files/269-ArticAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:269` |
| `0x10060e530` | `MarkupReaderForTagBase::PopulateMoveMap()` | method | `unknown_return_t` **slot** | none | [352](../../../source-files/352-MarkupReaderForTag.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:352` |
| `0x10060e5cc` | `MarkupReaderForTagBase::PopulateMoveMapsForAllTags()` | method | `unknown_return_t` **slot** | none | [352](../../../source-files/352-MarkupReaderForTag.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:352` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MarkupReaderForTagBase.h`.

<!-- header: global/M/MarkupReaderForTagBase.h -->
```cpp
// Draft header for `MarkupReaderForTagBase`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MarkupReaderForTagBase {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    uint8_t unknown_0x0010[15];
    uint8_t field_0x001f;  // +0x1f, 1 bytes, observed accesses
    uint8_t unknown_0x0020[8];
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~MarkupReaderForTagBase();  // slot 0
    // Methods.
    unknown_return_t PopulateMoveMap();
    unknown_return_t PopulateMoveMapsForAllTags();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MarkupReaderForTagBase, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(MarkupReaderForTagBase, field_0x001f) == 0x1f, "");
static_assert(__builtin_offsetof(MarkupReaderForTagBase, field_0x0028) == 0x28, "");
#pragma clang diagnostic pop
```
