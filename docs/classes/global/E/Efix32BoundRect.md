# `Efix32BoundRect`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 12, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 16 bytes (exact) | `std::vector<Efix32BoundRect>` holds `SIZE_MAX / 16` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 13 in 1 file range | [308](../../../source-files/308-DELTGFEN.CPP.md) (13) |
| Declared in the header | 13 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×6; read 8×3; write 4×4; write 8×1; write 16×1 | 12 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0004` | 4 | read 4×6; write 4×4 | 7 | `int32_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0008` | 4 | read 4×9; read 8×2; write 4×4; write 8×1 | 11 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000c` | 4 | read 4×7; write 4×4 | 8 | `int32_t` **slot** | `field_0x000c` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10055a0a4` | `Efix32BoundRect::Efix32BoundRect(EDRECT const&)` | constructor | none | `a1` **slots** | [308](../../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055a0f4` | `Efix32BoundRect::FScaleRect(double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [308](../../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055a1d4` | `Efix32BoundRect::FScaleRect(double, double, double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [308](../../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055a308` | `Efix32BoundRect::Union(Efix32BoundRect const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [308](../../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055a35c` | `Efix32BoundRect::Contains(Efix32BoundRect const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [308](../../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055a4b8` | `Efix32BoundRect::Hilite(HILITE_TYPE, ECOLOR const*, UpdateRectList*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [308](../../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055a52c` | `Efix32BoundRect::Hilite(HILITE_TYPE, StHiliteGraphicsState&, ECOLOR const*, UpdateRectList*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [308](../../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055a894` | `Efix32BoundRect::Efix32ToDeviceRect(EHRECT&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [308](../../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055a92c` | `Efix32BoundRect::Efix32ToDeviceRect(D32RECT&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [308](../../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055a9c0` | `Efix32BoundRect::Efix32ToHardRect(D32RECT&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [308](../../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055aa2c` | `Efix32BoundRect::HardToEfix32Rect(D32RECT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [308](../../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055aa98` | `Efix32BoundRect::DeviceToEfix32Rect(EHRECT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [308](../../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055ab2c` | `Efix32BoundRect::RectsIntersectHorizontally(Efix32BoundRect const&, Efix32BoundRect const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [308](../../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:308` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/Efix32BoundRect.h`.

<!-- header: global/E/Efix32BoundRect.h -->
```cpp
// Draft header for `Efix32BoundRect`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class Efix32BoundRect {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    int32_t field_0x0004;  // +0x4, 4 bytes, observed accesses
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    int32_t field_0x000c;  // +0xc, 4 bytes, observed accesses
    // Constructors and destructor.
    Efix32BoundRect(EDRECT const& a1);
    // Methods.
    unknown_return_t Contains(Efix32BoundRect const& a1) const;
    unknown_return_t DeviceToEfix32Rect(EHRECT const& a1);
    unknown_return_t Efix32ToDeviceRect(D32RECT& a1) const;
    unknown_return_t Efix32ToDeviceRect(EHRECT& a1) const;
    unknown_return_t Efix32ToHardRect(D32RECT& a1) const;
    unknown_return_t FScaleRect(double a1, double a2);
    unknown_return_t FScaleRect(double a1, double a2, double a3, double a4);
    unknown_return_t HardToEfix32Rect(D32RECT const& a1);
    unknown_return_t Hilite(HILITE_TYPE a1, ECOLOR const* a2, UpdateRectList* a3) const;
    unknown_return_t Hilite(HILITE_TYPE a1, StHiliteGraphicsState& a2, ECOLOR const* a3, UpdateRectList* a4) const;
    unknown_return_t RectsIntersectHorizontally(Efix32BoundRect const& a1, Efix32BoundRect const& a2);
    unknown_return_t Union(Efix32BoundRect const& a1);
};
#pragma pack(pop)

static_assert(sizeof(Efix32BoundRect) == 16, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(Efix32BoundRect, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(Efix32BoundRect, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(Efix32BoundRect, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(Efix32BoundRect, field_0x000c) == 0xc, "");
#pragma clang diagnostic pop
```
