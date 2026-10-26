# `EPAGERANGE`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 1, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 4 bytes (layout) | Objective-C type encoding ([record layout](../../../source-files/record-layouts.md#layout-EPAGERANGE)) |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [593](../../../source-files/593-KeysAttribMarkup.cpp.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | record layout from Objective-C encodings |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×2 | 2 | `short` **slot** | `field_0x0000` **slot** | record layout field 1: `short` |
| `0x0002` | 2 | read 2×2 | 2 | `short` **slot** | `field_0x0002` **slot** | record layout field 2: `short` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1009fc0e0` | `EPAGERANGE::Intersect(EPAGERANGE const&, EPAGERANGE const&, EPAGERANGE*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [593](../../../source-files/593-KeysAttribMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:593` |
| `0x1009fc12c` | `EPAGERANGE::operator<(EPAGERANGE const&) const` | operator | `unknown_return_t` **slot** | `a1` **slots** | [593](../../../source-files/593-KeysAttribMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:593` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/EPAGERANGE.h`.

<!-- header: global/E/EPAGERANGE.h -->
```cpp
// Draft header for `EPAGERANGE`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class EPAGERANGE {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    short field_0x0000;  // +0x0, 2 bytes, record layout field 1: `short`
    short field_0x0002;  // +0x2, 2 bytes, record layout field 2: `short`
    // Methods.
    unknown_return_t Intersect(EPAGERANGE const& a1, EPAGERANGE const& a2, EPAGERANGE* a3);
    unknown_return_t operator<(EPAGERANGE const& a1) const;
};
#pragma pack(pop)

static_assert(sizeof(EPAGERANGE) == 4, "size from layout evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(EPAGERANGE, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(EPAGERANGE, field_0x0002) == 0x2, "");
#pragma clang diagnostic pop
```
