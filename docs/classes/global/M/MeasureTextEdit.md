# `MeasureTextEdit`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | `IntegerTextEdit` (public) | typeinfo |
| Functions | 3 in 1 file range | [494](../../../source-files/494-PBCNTLS.CPP.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10081f484` | `MeasureTextEdit::RangeCheck()` | method | `unknown_return_t` **slot** | none | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081f54c` | `MeasureTextEdit::GetMeasPoint(MeasPoint&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081f5fc` | `MeasureTextEdit::SetMeasPoint(MeasPoint const&, TIMESIG*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MeasureTextEdit.h`.

<!-- header: global/M/MeasureTextEdit.h -->
```cpp
// Draft header for `MeasureTextEdit`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/I/IntegerTextEdit.h"

#pragma pack(push, 1)
class MeasureTextEdit : public IntegerTextEdit {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    virtual ~MeasureTextEdit();  // polymorphic: a base in a derived class's typeinfo; its vtable is not in the binary
    // Methods.
    unknown_return_t GetMeasPoint(MeasPoint& a1);
    unknown_return_t RangeCheck();
    unknown_return_t SetMeasPoint(MeasPoint const& a1, TIMESIG* a2);
};
#pragma pack(pop)
```
