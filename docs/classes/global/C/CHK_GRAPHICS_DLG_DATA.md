# `CHK_GRAPHICS_DLG_DATA`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 48 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [566](../../../source-files/566-XSELGRP.CPP.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0028` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10097b7b0` | `CHK_GRAPHICS_DLG_DATA::ReportGraphic(bool, GraphicID const&, GraphicGroup&)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097ba40` | `CHK_GRAPHICS_DLG_DATA::ScanGraphics(bool)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/CHK_GRAPHICS_DLG_DATA.h`.

<!-- header: global/C/CHK_GRAPHICS_DLG_DATA.h -->
```cpp
// Draft header for `CHK_GRAPHICS_DLG_DATA`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class CHK_GRAPHICS_DLG_DATA {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[40];
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    // Methods.
    unknown_return_t ReportGraphic(bool a1, GraphicID const& a2, GraphicGroup& a3);
    unknown_return_t ScanGraphics(bool a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(CHK_GRAPHICS_DLG_DATA, field_0x0028) == 0x28, "");
#pragma clang diagnostic pop
```
