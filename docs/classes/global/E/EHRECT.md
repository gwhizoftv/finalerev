# `EHRECT`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 12, constructor 2, operator 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 16 bytes (exact) | `std::vector<EHRECT>` holds `SIZE_MAX / 16` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 16 in 2 file ranges | [384](../../../source-files/384-DRAWFRBR.CPP.md) (13), [558](../../../source-files/558-ChordKeydown.cpp.md) (3) |
| Declared in the header | 16 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | record layout from Objective-C encodings |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×5; read 8×2; write 4×2; write 8×4; write 16×6 | 12 | `int` | `left` | record layout field 1: `int` |
| `0x0004` | 4 | read 2×1; read 4×4; write 4×2 | 6 | `int` | `top` | record layout field 2: `int` |
| `0x0008` | 4 | read 4×5; read 8×2; write 4×2; write 8×4 | 10 | `int` | `right` | record layout field 3: `int` |
| `0x000c` | 4 | read 2×1; read 4×4; write 4×2 | 6 | `int` | `bottom` | record layout field 4: `int` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10067c858` | `EHRECT::EHRECT(D32RECT const&)` | constructor | none | `a1` **slots** | [384](../../../source-files/384-DRAWFRBR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067c864` | `EHRECT::ERECTtoEHRECT(ERECT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [384](../../../source-files/384-DRAWFRBR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067c8f8` | `EHRECT::EHRECT(ERECT const&)` | constructor | none | `a1` **slots** | [384](../../../source-files/384-DRAWFRBR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067c91c` | `EHRECT::operator=(D32RECT const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [384](../../../source-files/384-DRAWFRBR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067c928` | `EHRECT::PtInEHRECT(EHPOINT const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [384](../../../source-files/384-DRAWFRBR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067c970` | `EHRECT::PtInEHRECT(int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [384](../../../source-files/384-DRAWFRBR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067c9b0` | `EHRECT::PtInEHRECT(HPOINT const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [384](../../../source-files/384-DRAWFRBR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067c9f8` | `EHRECT::InsetEHRECT(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [384](../../../source-files/384-DRAWFRBR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067ca2c` | `EHRECT::InflateEHRECT(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [384](../../../source-files/384-DRAWFRBR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067ca60` | `EHRECT::InflateEHRECTToTileBoundaries(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [384](../../../source-files/384-DRAWFRBR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067cadc` | `EHRECT::IntersectEHRECTs(EHRECT const&, EHRECT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [384](../../../source-files/384-DRAWFRBR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067cbec` | `EHRECT::UnionEHRECTs(EHRECT const&, EHRECT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [384](../../../source-files/384-DRAWFRBR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067ccec` | `EHRECT::operator Rect()` | operator | `unknown_return_t` **slot** | none | [384](../../../source-files/384-DRAWFRBR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x1009262c4` | `EHRECT::Invert() const` | method | `unknown_return_t` **slot** | none | [558](../../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100926370` | `EHRECT::Hilite(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [558](../../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100926418` | `EHRECT::Frame(ECOLOR const*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [558](../../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:558` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/EHRECT.h`.

<!-- header: global/E/EHRECT.h -->
```cpp
// Draft header for `EHRECT`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class EHRECT {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int left;  // +0x0, 4 bytes, record layout field 1: `int`
    int top;  // +0x4, 4 bytes, record layout field 2: `int`
    int right;  // +0x8, 4 bytes, record layout field 3: `int`
    int bottom;  // +0xc, 4 bytes, record layout field 4: `int`
    // Constructors and destructor.
    EHRECT(D32RECT const& a1);
    EHRECT(ERECT const& a1);
    // Methods.
    unknown_return_t ERECTtoEHRECT(ERECT const& a1);
    unknown_return_t Frame(ECOLOR const* a1) const;
    unknown_return_t Hilite(bool a1) const;
    unknown_return_t InflateEHRECT(int a1, int a2);
    unknown_return_t InflateEHRECTToTileBoundaries(int a1, int a2);
    unknown_return_t InsetEHRECT(int a1, int a2);
    unknown_return_t IntersectEHRECTs(EHRECT const& a1, EHRECT const& a2);
    unknown_return_t Invert() const;
    unknown_return_t PtInEHRECT(EHPOINT const& a1) const;
    unknown_return_t PtInEHRECT(HPOINT const& a1) const;
    unknown_return_t PtInEHRECT(int a1, int a2) const;
    unknown_return_t UnionEHRECTs(EHRECT const& a1, EHRECT const& a2);
    operator Rect();
    unknown_return_t operator=(D32RECT const& a1);
};
#pragma pack(pop)

static_assert(sizeof(EHRECT) == 16, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(EHRECT, left) == 0x0, "");
static_assert(__builtin_offsetof(EHRECT, top) == 0x4, "");
static_assert(__builtin_offsetof(EHRECT, right) == 0x8, "");
static_assert(__builtin_offsetof(EHRECT, bottom) == 0xc, "");
#pragma clang diagnostic pop
```
