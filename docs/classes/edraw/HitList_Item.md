# `edraw::HitList_Item`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 3, method 3, destructor 1, operator 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 24 bytes (exact) | `std::vector<edraw::HitList_Item>` holds `SIZE_MAX / 24` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 7 in 1 file range | [559](../../source-files/559-REPORTS.CPP.md) (7) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×5; write 8×5 | 7 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 4 | write 4×4 | 4 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×3; write 8×6 | 5 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10092bfa8` | `edraw::HitList_Item::HitList_Item(edraw::HitList_Item const&)` | constructor | none | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092c034` | `edraw::HitList_Item::HitList_Item(edraw::Report_Object const&)` | constructor | none | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092c074` | `edraw::HitList_Item::~HitList_Item()` | destructor | none | none | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092c0bc` | `edraw::HitList_Item::operator=(edraw::HitList_Item const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092c174` | `edraw::HitList_Item::SetIMTOffset(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092c184` | `edraw::HitList_Item::SetEntry(edraw::ENTREPORT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092c1f4` | `edraw::HitList_Item::SetReport(edraw::Report_Object const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edraw/HitList_Item.h`.

<!-- header: edraw/HitList_Item.h -->
```cpp
// Draft header for `edraw::HitList_Item`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edraw {
#pragma pack(push, 1)
class HitList_Item {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    uint8_t unknown_0x000c[4];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    // Constructors and destructor.
    HitList_Item(edraw::HitList_Item const& a1);
    HitList_Item(edraw::Report_Object const& a1);
    ~HitList_Item();
    // Methods.
    unknown_return_t SetEntry(edraw::ENTREPORT const& a1);
    unknown_return_t SetIMTOffset(int a1);
    unknown_return_t SetReport(edraw::Report_Object const& a1);
    unknown_return_t operator=(edraw::HitList_Item const& a1);
};
#pragma pack(pop)
}

static_assert(sizeof(edraw::HitList_Item) == 24, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edraw::HitList_Item, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edraw::HitList_Item, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edraw::HitList_Item, field_0x0010) == 0x10, "");
#pragma clang diagnostic pop
```
