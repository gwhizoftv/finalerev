# `SSDRAWCONTEXT_BENDCURVE`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 2, constructor 2, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 872 bytes (allocation) | `operator new(872)` before its constructor |
| Polymorphic | yes: vtable `0x1028ead00`, 4 slots in its first group | decoded vtable |
| Base classes | `SSDRAWCONTEXT` (public) | typeinfo |
| Functions | 8 in 2 file ranges | [263](../../../source-files/263-MergerReportDialog.cpp.md) (7), [277](../../../source-files/277-MIDIEDIT.CPP.md) (1) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0014` | 8 | write 8×3 | 3 | `int64_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0058` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x01f8` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x01f8` **slot** | observed accesses |
| `0x0360` | 2 | read 1×1; write 2×2 | 3 | `int16_t` **slot** | `field_0x0360` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `SSDRAWCONTEXT_BENDCURVE::~SSDRAWCONTEXT_BENDCURVE()` | [263](../../../source-files/263-MergerReportDialog.cpp.md) |
| 1 | function `SSDRAWCONTEXT_BENDCURVE::~SSDRAWCONTEXT_BENDCURVE()` | [263](../../../source-files/263-MergerReportDialog.cpp.md) |
| 2 | function `SSDRAWCONTEXT_BENDCURVE::Clear()` | [263](../../../source-files/263-MergerReportDialog.cpp.md) |
| 3 | function `SSDRAWCONTEXT_BENDCURVE::SmartShapeAdjContext(SS_CONTEXT&, short) const` | [263](../../../source-files/263-MergerReportDialog.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100467a64` | `SSDRAWCONTEXT_BENDCURVE::SmartShapeAdjContext(SS_CONTEXT&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046fe90` | `SSDRAWCONTEXT_BENDCURVE::CalcBendCurveDrawContext(SmartShape const&, StaffSpec const&, StaffSpec const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10047055c` | `SSDRAWCONTEXT_BENDCURVE::BuildBendCurveDrawContext(CALCBENDCURVESTATE const&, SSENDPT const&, SSENDPT const&, StaffSpec const&, StaffSpec const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100477168` | `SSDRAWCONTEXT_BENDCURVE::~SSDRAWCONTEXT_BENDCURVE()` | destructor | none | none | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004771f0` | `SSDRAWCONTEXT_BENDCURVE::Clear()` | method | `unknown_return_t` **slot** | none | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100477ac4` | `SSDRAWCONTEXT_BENDCURVE::SSDRAWCONTEXT_BENDCURVE()` | constructor | none | none | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10047832c` | `SSDRAWCONTEXT_BENDCURVE::operator=(SSDRAWCONTEXT_BENDCURVE const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004bd12c` | `SSDRAWCONTEXT_BENDCURVE::SSDRAWCONTEXT_BENDCURVE(SMARTDIR, BENDCURVE_CONNECT_IDX, BENDCURVE_CONNECT_IDX)` | constructor | none | `a1`, `a2`, `a3` **slots** | [277](../../../source-files/277-MIDIEDIT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:277` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SSDRAWCONTEXT_BENDCURVE.h`.

<!-- header: global/S/SSDRAWCONTEXT_BENDCURVE.h -->
```cpp
// Draft header for `SSDRAWCONTEXT_BENDCURVE`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/S/SSDRAWCONTEXT.h"

#pragma pack(push, 1)
class SSDRAWCONTEXT_BENDCURVE : public SSDRAWCONTEXT {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0012[2];
    int64_t field_0x0014;  // +0x14, 8 bytes, observed accesses
    uint8_t unknown_0x001c[60];
    int32_t field_0x0058;  // +0x58, 4 bytes, observed accesses
    uint8_t unknown_0x005c[412];
    int32_t field_0x01f8;  // +0x1f8, 4 bytes, observed accesses
    uint8_t unknown_0x01fc[356];
    int16_t field_0x0360;  // +0x360, 2 bytes, observed accesses
    uint8_t unknown_0x0362[6];
    // Virtual functions in vtable slot order.
    virtual ~SSDRAWCONTEXT_BENDCURVE();  // slot 0
    virtual unknown_return_t Clear();  // slot 2
    virtual unknown_return_t SmartShapeAdjContext(SS_CONTEXT& a1, short a2) const;  // slot 3
    // Constructors and destructor.
    SSDRAWCONTEXT_BENDCURVE();
    SSDRAWCONTEXT_BENDCURVE(SMARTDIR a1, BENDCURVE_CONNECT_IDX a2, BENDCURVE_CONNECT_IDX a3);
    // Methods.
    unknown_return_t BuildBendCurveDrawContext(CALCBENDCURVESTATE const& a1, SSENDPT const& a2, SSENDPT const& a3, StaffSpec const& a4, StaffSpec const& a5, bool a6);
    unknown_return_t CalcBendCurveDrawContext(SmartShape const& a1, StaffSpec const& a2, StaffSpec const& a3);
    unknown_return_t operator=(SSDRAWCONTEXT_BENDCURVE const& a1);
};
#pragma pack(pop)

static_assert(sizeof(SSDRAWCONTEXT_BENDCURVE) == 872, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(SSDRAWCONTEXT_BENDCURVE, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(SSDRAWCONTEXT_BENDCURVE, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(SSDRAWCONTEXT_BENDCURVE, field_0x01f8) == 0x1f8, "");
static_assert(__builtin_offsetof(SSDRAWCONTEXT_BENDCURVE, field_0x0360) == 0x360, "");
#pragma clang diagnostic pop
```
