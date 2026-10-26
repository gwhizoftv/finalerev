# `TEXTSTYLE_LISTELEM`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 68 bytes (exact) | `std::vector<TEXTSTYLE_LISTELEM>` holds `SIZE_MAX / 68` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 2 file ranges | [90](../../../source-files/090-STYTEXT.CPP.md) (1), [439](../../../source-files/439-StaffSystemSpecMarkup.cpp.md) (1) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0004` | 4 | read 4×2 | 2 | `int32_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0030` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0030` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100187274` | `TEXTSTYLE_LISTELEM::GetStyleSubType() const` | method | `unknown_return_t` **slot** | none | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10074bc04` | `TEXTSTYLE_LISTELEM::Equivalent(TEXTSTYLE_LISTELEM const&, TEXTSTYLE_LISTELEM const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [439](../../../source-files/439-StaffSystemSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:439` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TEXTSTYLE_LISTELEM.h`.

<!-- header: global/T/TEXTSTYLE_LISTELEM.h -->
```cpp
// Draft header for `TEXTSTYLE_LISTELEM`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class TEXTSTYLE_LISTELEM {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[4];
    int32_t field_0x0004;  // +0x4, 4 bytes, observed accesses
    uint8_t unknown_0x0008[40];
    int16_t field_0x0030;  // +0x30, 2 bytes, observed accesses
    uint8_t unknown_0x0032[18];
    // Methods.
    unknown_return_t Equivalent(TEXTSTYLE_LISTELEM const& a1, TEXTSTYLE_LISTELEM const& a2);
    unknown_return_t GetStyleSubType() const;
};
#pragma pack(pop)

static_assert(sizeof(TEXTSTYLE_LISTELEM) == 68, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TEXTSTYLE_LISTELEM, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(TEXTSTYLE_LISTELEM, field_0x0030) == 0x30, "");
#pragma clang diagnostic pop
```
