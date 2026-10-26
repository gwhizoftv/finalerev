# `SSDRAWCONTEXT_TABSLIDE`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 2, constructor 2, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 872 bytes (allocation) | `operator new(872)` before its constructor |
| Polymorphic | yes: vtable `0x1028eaca0`, 4 slots in its first group | decoded vtable |
| Base classes | `SSDRAWCONTEXT` (public) | typeinfo |
| Functions | 8 in 2 file ranges | [263](../../../source-files/263-MergerReportDialog.cpp.md) (7), [277](../../../source-files/277-MIDIEDIT.CPP.md) (1) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0014` | 4 | write 4×7; write 8×1 | 5 | `int32_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0018` | 4 | write 4×7; write 8×3 | 3 | `int32_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x001c` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x001c` **slot** | observed accesses |
| `0x0360` | 1 | read 1×1; write 1×1; write 2×2 | 4 | `uint8_t` **slot** | `field_0x0360` **slot** | observed accesses |
| `0x0361` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x0361` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `SSDRAWCONTEXT_TABSLIDE::~SSDRAWCONTEXT_TABSLIDE()` | [263](../../../source-files/263-MergerReportDialog.cpp.md) |
| 1 | function `SSDRAWCONTEXT_TABSLIDE::~SSDRAWCONTEXT_TABSLIDE()` | [263](../../../source-files/263-MergerReportDialog.cpp.md) |
| 2 | function `SSDRAWCONTEXT_TABSLIDE::Clear()` | [263](../../../source-files/263-MergerReportDialog.cpp.md) |
| 3 | function `SSDRAWCONTEXT_TABSLIDE::SmartShapeAdjContext(SS_CONTEXT&, short) const` | [263](../../../source-files/263-MergerReportDialog.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100467834` | `SSDRAWCONTEXT_TABSLIDE::SmartShapeAdjContext(SS_CONTEXT&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100467df4` | `SSDRAWCONTEXT_TABSLIDE::BuildTabSlideDrawContext(CALCTABSLIDESTATE const&, SMARTSLOPE, SSENDPT const&, SSENDPT const&, StaffSpec const&, StaffSpec const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046fb28` | `SSDRAWCONTEXT_TABSLIDE::CalcTabSlideDrawContext(SMARTSLOPE, SmartShape const&, StaffSpec const&, StaffSpec const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100476f28` | `SSDRAWCONTEXT_TABSLIDE::~SSDRAWCONTEXT_TABSLIDE()` | destructor | none | none | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100476fb0` | `SSDRAWCONTEXT_TABSLIDE::Clear()` | method | `unknown_return_t` **slot** | none | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100477b3c` | `SSDRAWCONTEXT_TABSLIDE::SSDRAWCONTEXT_TABSLIDE()` | constructor | none | none | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004782b8` | `SSDRAWCONTEXT_TABSLIDE::operator=(SSDRAWCONTEXT_TABSLIDE const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004bd024` | `SSDRAWCONTEXT_TABSLIDE::SSDRAWCONTEXT_TABSLIDE(SMARTSLOPE, TABSLIDE_CONNECT_IDX, TABSLIDE_CONNECT_IDX)` | constructor | none | `a1`, `a2`, `a3` **slots** | [277](../../../source-files/277-MIDIEDIT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:277` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SSDRAWCONTEXT_TABSLIDE.h`.

<!-- header: global/S/SSDRAWCONTEXT_TABSLIDE.h -->
```cpp
// Draft header for `SSDRAWCONTEXT_TABSLIDE`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/S/SSDRAWCONTEXT.h"

#pragma pack(push, 1)
class SSDRAWCONTEXT_TABSLIDE : public SSDRAWCONTEXT {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0012[2];
    int32_t field_0x0014;  // +0x14, 4 bytes, observed accesses
    int32_t field_0x0018;  // +0x18, 4 bytes, observed accesses
    int32_t field_0x001c;  // +0x1c, 4 bytes, observed accesses
    uint8_t unknown_0x0020[832];
    uint8_t field_0x0360;  // +0x360, 1 bytes, observed accesses
    uint8_t field_0x0361;  // +0x361, 1 bytes, observed accesses
    uint8_t unknown_0x0362[6];
    // Virtual functions in vtable slot order.
    virtual ~SSDRAWCONTEXT_TABSLIDE();  // slot 0
    virtual unknown_return_t Clear();  // slot 2
    virtual unknown_return_t SmartShapeAdjContext(SS_CONTEXT& a1, short a2) const;  // slot 3
    // Constructors and destructor.
    SSDRAWCONTEXT_TABSLIDE();
    SSDRAWCONTEXT_TABSLIDE(SMARTSLOPE a1, TABSLIDE_CONNECT_IDX a2, TABSLIDE_CONNECT_IDX a3);
    // Methods.
    unknown_return_t BuildTabSlideDrawContext(CALCTABSLIDESTATE const& a1, SMARTSLOPE a2, SSENDPT const& a3, SSENDPT const& a4, StaffSpec const& a5, StaffSpec const& a6);
    unknown_return_t CalcTabSlideDrawContext(SMARTSLOPE a1, SmartShape const& a2, StaffSpec const& a3, StaffSpec const& a4);
    unknown_return_t operator=(SSDRAWCONTEXT_TABSLIDE const& a1);
};
#pragma pack(pop)

static_assert(sizeof(SSDRAWCONTEXT_TABSLIDE) == 872, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(SSDRAWCONTEXT_TABSLIDE, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(SSDRAWCONTEXT_TABSLIDE, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(SSDRAWCONTEXT_TABSLIDE, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(SSDRAWCONTEXT_TABSLIDE, field_0x0360) == 0x360, "");
static_assert(__builtin_offsetof(SSDRAWCONTEXT_TABSLIDE, field_0x0361) == 0x361, "");
#pragma clang diagnostic pop
```
