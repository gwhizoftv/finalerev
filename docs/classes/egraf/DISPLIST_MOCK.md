# `egraf::DISPLIST_MOCK`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 10, destructor 3 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 352 bytes | |
| Polymorphic | yes: vtable `0x10290c050`, 5 slots in its first group | decoded vtable |
| Base classes | `egraf::DISPLIST` (public) | typeinfo |
| Functions | 11 in 1 file range | [563](../../source-files/563-EESEARCH.CPP.md) (11) |
| Declared in the header | 11 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0110` | 8 | read 8×3 | 3 | `int64_t` **slot** | `field_0x0110` **slot** | observed accesses |
| `0x0128` | 8 | read 8×3 | 3 | `int64_t` **slot** | `field_0x0128` **slot** | observed accesses |
| `0x0140` | 8 | read 8×3 | 3 | `int64_t` **slot** | `field_0x0140` **slot** | observed accesses |
| `0x0158` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0158` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `egraf::DISPLIST_MOCK::~DISPLIST_MOCK()` | [563](../../source-files/563-EESEARCH.CPP.md) |
| 1 | function `egraf::DISPLIST_MOCK::~DISPLIST_MOCK()` | [563](../../source-files/563-EESEARCH.CPP.md) |
| 2 | function `egraf::DISPLIST::onNotifyAddItem(egraf::DLDATA const&)` | [563](../../source-files/563-EESEARCH.CPP.md) |
| 3 | function `egraf::DISPLIST::onNotifyReplaceItem(egraf::DLDATA const&, EOBJID)` | [563](../../source-files/563-EESEARCH.CPP.md) |
| 4 | function `egraf::DISPLIST_MOCK::ShouldProcessMarker(PlayDisplayListContext const&, egraf::DLDATA const*, egraf::DLDATAPTR const*, int) const` | [563](../../source-files/563-EESEARCH.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100969bc8` | `egraf::DISPLIST_MOCK::GetPageDrawCount(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [563](../../source-files/563-EESEARCH.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10096bf9c` | `egraf::DISPLIST_MOCK::GetStaffSystemDrawCount(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [563](../../source-files/563-EESEARCH.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10096c010` | `egraf::DISPLIST_MOCK::GetMeasDrawCount(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [563](../../source-files/563-EESEARCH.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10096c084` | `egraf::DISPLIST_MOCK::GetStaffMeasDrawCount(StaffMeas const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [563](../../source-files/563-EESEARCH.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10096c0dc` | `egraf::DISPLIST_MOCK::GetPageBounds(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [563](../../source-files/563-EESEARCH.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10096c14c` | `egraf::DISPLIST_MOCK::GetStaffSystemBounds(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [563](../../source-files/563-EESEARCH.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10096c1bc` | `egraf::DISPLIST_MOCK::GetMeasBounds(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [563](../../source-files/563-EESEARCH.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10096c22c` | `egraf::DISPLIST_MOCK::GetStaffMeasBounds(StaffMeas const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [563](../../source-files/563-EESEARCH.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x10096f988` | `egraf::DISPLIST_MOCK::AddStaffMeasLayerMarkerIdx(egraf::StaffMeasLayerMarkerIdx const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [563](../../source-files/563-EESEARCH.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100975650` | `egraf::DISPLIST_MOCK::~DISPLIST_MOCK()` | destructor | none | none | [563](../../source-files/563-EESEARCH.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100975700` | `egraf::DISPLIST_MOCK::ShouldProcessMarker(PlayDisplayListContext const&, egraf::DLDATA const*, egraf::DLDATAPTR const*, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [563](../../source-files/563-EESEARCH.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:563` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/egraf/DISPLIST_MOCK.h`.

<!-- header: egraf/DISPLIST_MOCK.h -->
```cpp
// Draft header for `egraf::DISPLIST_MOCK`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "egraf/DISPLIST.h"

namespace egraf {
#pragma pack(push, 1)
class DISPLIST_MOCK : public egraf::DISPLIST {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0106[10];
    int64_t field_0x0110;  // +0x110, 8 bytes, observed accesses
    uint8_t unknown_0x0118[16];
    int64_t field_0x0128;  // +0x128, 8 bytes, observed accesses
    uint8_t unknown_0x0130[16];
    int64_t field_0x0140;  // +0x140, 8 bytes, observed accesses
    uint8_t unknown_0x0148[16];
    int64_t field_0x0158;  // +0x158, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~DISPLIST_MOCK();  // slot 0
    virtual unknown_return_t ShouldProcessMarker(PlayDisplayListContext const& a1, egraf::DLDATA const* a2, egraf::DLDATAPTR const* a3, int a4) const;  // slot 4
    // Methods.
    unknown_return_t AddStaffMeasLayerMarkerIdx(egraf::StaffMeasLayerMarkerIdx const& a1);
    unknown_return_t GetMeasBounds(short a1) const;
    unknown_return_t GetMeasDrawCount(short a1) const;
    unknown_return_t GetPageBounds(short a1) const;
    unknown_return_t GetPageDrawCount(short a1) const;
    unknown_return_t GetStaffMeasBounds(StaffMeas const& a1) const;
    unknown_return_t GetStaffMeasDrawCount(StaffMeas const& a1) const;
    unknown_return_t GetStaffSystemBounds(short a1) const;
    unknown_return_t GetStaffSystemDrawCount(short a1) const;
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(egraf::DISPLIST_MOCK, field_0x0110) == 0x110, "");
static_assert(__builtin_offsetof(egraf::DISPLIST_MOCK, field_0x0128) == 0x128, "");
static_assert(__builtin_offsetof(egraf::DISPLIST_MOCK, field_0x0140) == 0x140, "");
static_assert(__builtin_offsetof(egraf::DISPLIST_MOCK, field_0x0158) == 0x158, "");
#pragma clang diagnostic pop
```
