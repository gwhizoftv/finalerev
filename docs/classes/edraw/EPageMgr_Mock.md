# `edraw::EPageMgr_Mock`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, destructor 2, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 676 bytes | |
| Polymorphic | yes: vtable `0x10290bfa8`, 6 slots in its first group | decoded vtable |
| Base classes | `edraw::EPageMgr` (public) | typeinfo |
| Functions | 5 in 1 file range | [563](../../source-files/563-EESEARCH.CPP.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0290` | 8 | read 8×5 | 5 | `int64_t` **slot** | `field_0x0290` **slot** | observed accesses |
| `0x02a0` | 4 | read 4×1; write 4×1 | 1 | `int32_t` **slot** | `field_0x02a0` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `edraw::EPageMgr_Mock::~EPageMgr_Mock()` | [563](../../source-files/563-EESEARCH.CPP.md) |
| 1 | function `edraw::EPageMgr_Mock::~EPageMgr_Mock()` | [563](../../source-files/563-EESEARCH.CPP.md) |
| 2 | function `edraw::EPageMgr::DrawPage(short, PartExtractMode, ERECT const*, bool, RECALC_MODE, EPAGERANGE const*, bool)` | [296](../../source-files/296-DRAWPAGE.CPP.md) |
| 3 | function `edraw::EPageMgr_Mock::DrawPage(short, PartExtractMode, ERECT const*, EHRECT const&, bool, RECALC_MODE, EPAGERANGE const*, bool)` | [563](../../source-files/563-EESEARCH.CPP.md) |
| 4 | function `edraw::EPageMgr_Mock::DrawScrollViewStyle(short, ERECT const*, bool, unsigned short, short)` | [563](../../source-files/563-EESEARCH.CPP.md) |
| 5 | function `edraw::EPageMgr::GetMusicView() const` | [563](../../source-files/563-EESEARCH.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100969b54` | `edraw::EPageMgr_Mock::GetPageDrawCount(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [563](../../source-files/563-EESEARCH.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100969d10` | `edraw::EPageMgr_Mock::~EPageMgr_Mock()` | destructor | none | none | [563](../../source-files/563-EESEARCH.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x1009743cc` | `edraw::EPageMgr_Mock::EPageMgr_Mock()` | constructor | none | none | [563](../../source-files/563-EESEARCH.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100974530` | `edraw::EPageMgr_Mock::DrawPage(short, PartExtractMode, ERECT const*, EHRECT const&, bool, RECALC_MODE, EPAGERANGE const*, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [563](../../source-files/563-EESEARCH.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100974648` | `edraw::EPageMgr_Mock::DrawScrollViewStyle(short, ERECT const*, bool, unsigned short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [563](../../source-files/563-EESEARCH.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:563` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edraw/EPageMgr_Mock.h`.

<!-- header: edraw/EPageMgr_Mock.h -->
```cpp
// Draft header for `edraw::EPageMgr_Mock`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "edraw/EPageMgr.h"

namespace edraw {
#pragma pack(push, 1)
class EPageMgr_Mock : public edraw::EPageMgr {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0288[8];
    int64_t field_0x0290;  // +0x290, 8 bytes, observed accesses
    uint8_t unknown_0x0298[8];
    int32_t field_0x02a0;  // +0x2a0, 4 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~EPageMgr_Mock();  // slot 0
    virtual unknown_return_t DrawPage(short a1, PartExtractMode a2, ERECT const* a3, EHRECT const& a4, bool a5, RECALC_MODE a6, EPAGERANGE const* a7, bool a8);  // slot 3
    virtual unknown_return_t DrawScrollViewStyle(short a1, ERECT const* a2, bool a3, unsigned short a4, short a5);  // slot 4
    // Constructors and destructor.
    EPageMgr_Mock();
    // Methods.
    unknown_return_t GetPageDrawCount(short a1) const;
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edraw::EPageMgr_Mock, field_0x0290) == 0x290, "");
static_assert(__builtin_offsetof(edraw::EPageMgr_Mock, field_0x02a0) == 0x2a0, "");
#pragma clang diagnostic pop
```
