# `egraf::EOBJDATA`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 13, constructor 1, destructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 120 bytes (exact) | `std::vector<egraf::EOBJDATA>` holds `SIZE_MAX / 120` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 15 in 1 file range | [308](../../source-files/308-DELTGFEN.CPP.md) (15) |
| Declared in the header | 15 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0028` | 8 | read 8×3; write 16×2 | 5 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 8 | read 8×3 | 3 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 8 | read 8×3; write 16×2 | 5 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0040` | 8 | read 8×3 | 3 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0048` | 8 | write 8×3; write 16×1 | 4 | `int64_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x0070` | 1 | read 1×2; write 1×2 | 4 | `uint8_t` **slot** | `field_0x0070` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100559064` | `egraf::EOBJDATA::EOBJDATA()` | constructor | none | none | [308](../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055909c` | `egraf::EOBJDATA::~EOBJDATA()` | destructor | none | none | [308](../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x1005590a4` | `egraf::EOBJDATA::StartEnigmaObject(egraf::EOBJTYPE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [308](../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x1005590e4` | `egraf::EOBJDATA::EndEnigmaObject(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [308](../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x100559288` | `egraf::EOBJDATA::DScaleBoundRectTo100WithInitChecks(eDoubleBoundRect&, double, double) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [308](../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x100559584` | `egraf::EOBJDATA::doUpdateMainBoundRectEDOUBLE(eDoubleBoundRect const&, double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [308](../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x100559634` | `egraf::EOBJDATA::doUpdateVisBoundRectEDOUBLE(eDoubleBoundRect const&, double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [308](../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x1005596fc` | `egraf::EOBJDATA::doGetBoundRect(eDoubleBoundRect const&, eDoubleBoundRect const*) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [308](../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x100559924` | `egraf::EOBJDATA::doGetDoubleBoundRect(eDoubleBoundRect const&, eDoubleBoundRect const*) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [308](../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055999c` | `egraf::EOBJDATA::GetBoundRect() const` | method | `unknown_return_t` **slot** | none | [308](../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x1005599b8` | `egraf::EOBJDATA::GetDoubleBoundRect() const` | method | `unknown_return_t` **slot** | none | [308](../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x1005599d4` | `egraf::EOBJDATA::GetVisBoundRect() const` | method | `unknown_return_t` **slot** | none | [308](../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x100559a5c` | `egraf::EOBJDATA::GetERECT() const` | method | `unknown_return_t` **slot** | none | [308](../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x100559af0` | `egraf::EOBJDATA::GetEDRECT() const` | method | `unknown_return_t` **slot** | none | [308](../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x100559efc` | `egraf::EOBJDATA::doUpdateBoundRect(eDoubleBoundRect const&, double, double, eDoubleBoundRect&, double&, double&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [308](../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:308` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/egraf/EOBJDATA.h`.

<!-- header: egraf/EOBJDATA.h -->
```cpp
// Draft header for `egraf::EOBJDATA`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace egraf {
#pragma pack(push, 1)
class EOBJDATA {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    uint8_t unknown_0x0004[36];
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    int64_t field_0x0048;  // +0x48, 8 bytes, observed accesses
    uint8_t unknown_0x0050[32];
    uint8_t field_0x0070;  // +0x70, 1 bytes, observed accesses
    uint8_t unknown_0x0071[7];
    // Constructors and destructor.
    EOBJDATA();
    ~EOBJDATA();
    // Methods.
    unknown_return_t DScaleBoundRectTo100WithInitChecks(eDoubleBoundRect& a1, double a2, double a3) const;
    unknown_return_t EndEnigmaObject(bool a1);
    unknown_return_t GetBoundRect() const;
    unknown_return_t GetDoubleBoundRect() const;
    unknown_return_t GetEDRECT() const;
    unknown_return_t GetERECT() const;
    unknown_return_t GetVisBoundRect() const;
    unknown_return_t StartEnigmaObject(egraf::EOBJTYPE a1);
    unknown_return_t doGetBoundRect(eDoubleBoundRect const& a1, eDoubleBoundRect const* a2) const;
    unknown_return_t doGetDoubleBoundRect(eDoubleBoundRect const& a1, eDoubleBoundRect const* a2) const;
    unknown_return_t doUpdateBoundRect(eDoubleBoundRect const& a1, double a2, double a3, eDoubleBoundRect& a4, double& a5, double& a6);
    unknown_return_t doUpdateMainBoundRectEDOUBLE(eDoubleBoundRect const& a1, double a2, double a3);
    unknown_return_t doUpdateVisBoundRectEDOUBLE(eDoubleBoundRect const& a1, double a2, double a3);
};
#pragma pack(pop)
}

static_assert(sizeof(egraf::EOBJDATA) == 120, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(egraf::EOBJDATA, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(egraf::EOBJDATA, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(egraf::EOBJDATA, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(egraf::EOBJDATA, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(egraf::EOBJDATA, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(egraf::EOBJDATA, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(egraf::EOBJDATA, field_0x0070) == 0x70, "");
#pragma clang diagnostic pop
```
