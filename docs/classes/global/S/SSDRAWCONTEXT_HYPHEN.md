# `SSDRAWCONTEXT_HYPHEN`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, destructor 2, constructor 1, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 784 bytes (allocation) | `operator new(784)` before its constructor |
| Polymorphic | yes: vtable `0x1028ead60`, 4 slots in its first group | decoded vtable |
| Base classes | `SSDRAWCONTEXT` (public) | typeinfo |
| Functions | 6 in 1 file range | [263](../../../source-files/263-MergerReportDialog.cpp.md) (6) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0014` | 8 | write 4×1; write 8×2 | 3 | `int64_t` **slot** | `field_0x0014` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `SSDRAWCONTEXT_HYPHEN::~SSDRAWCONTEXT_HYPHEN()` | [263](../../../source-files/263-MergerReportDialog.cpp.md) |
| 1 | function `SSDRAWCONTEXT_HYPHEN::~SSDRAWCONTEXT_HYPHEN()` | [263](../../../source-files/263-MergerReportDialog.cpp.md) |
| 2 | function `SSDRAWCONTEXT_HYPHEN::Clear()` | [263](../../../source-files/263-MergerReportDialog.cpp.md) |
| 3 | function `SSDRAWCONTEXT_HYPHEN::SmartShapeAdjContext(SS_CONTEXT&, short) const` | [263](../../../source-files/263-MergerReportDialog.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100467ccc` | `SSDRAWCONTEXT_HYPHEN::SmartShapeAdjContext(SS_CONTEXT&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100470338` | `SSDRAWCONTEXT_HYPHEN::CalcHyphenDrawContext(SmartShape const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100477380` | `SSDRAWCONTEXT_HYPHEN::~SSDRAWCONTEXT_HYPHEN()` | destructor | none | none | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004773e0` | `SSDRAWCONTEXT_HYPHEN::Clear()` | method | `unknown_return_t` **slot** | none | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100477d44` | `SSDRAWCONTEXT_HYPHEN::SSDRAWCONTEXT_HYPHEN()` | constructor | none | none | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004783f4` | `SSDRAWCONTEXT_HYPHEN::operator=(SSDRAWCONTEXT_HYPHEN const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SSDRAWCONTEXT_HYPHEN.h`.

<!-- header: global/S/SSDRAWCONTEXT_HYPHEN.h -->
```cpp
// Draft header for `SSDRAWCONTEXT_HYPHEN`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/S/SSDRAWCONTEXT.h"

#pragma pack(push, 1)
class SSDRAWCONTEXT_HYPHEN : public SSDRAWCONTEXT {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0012[2];
    int64_t field_0x0014;  // +0x14, 8 bytes, observed accesses
    uint8_t unknown_0x001c[756];
    // Virtual functions in vtable slot order.
    virtual ~SSDRAWCONTEXT_HYPHEN();  // slot 0
    virtual unknown_return_t Clear();  // slot 2
    virtual unknown_return_t SmartShapeAdjContext(SS_CONTEXT& a1, short a2) const;  // slot 3
    // Constructors and destructor.
    SSDRAWCONTEXT_HYPHEN();
    // Methods.
    unknown_return_t CalcHyphenDrawContext(SmartShape const& a1);
    unknown_return_t operator=(SSDRAWCONTEXT_HYPHEN const& a1);
};
#pragma pack(pop)

static_assert(sizeof(SSDRAWCONTEXT_HYPHEN) == 784, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(SSDRAWCONTEXT_HYPHEN, field_0x0014) == 0x14, "");
#pragma clang diagnostic pop
```
