# `CurrentMeasureTextEdit`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, constructor 1, method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x102902a08`, 7 slots in its first group | decoded vtable |
| Base classes | `MeasureTextEdit` (public) | typeinfo |
| Functions | 3 in 1 file range | [494](../../../source-files/494-PBCNTLS.CPP.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `CurrentMeasureTextEdit::~CurrentMeasureTextEdit()` | [494](../../../source-files/494-PBCNTLS.CPP.md) |
| 1 | function `CurrentMeasureTextEdit::~CurrentMeasureTextEdit()` | [494](../../../source-files/494-PBCNTLS.CPP.md) |
| 2 | function `TextEdit::Activate(unsigned char, bool)` | [16](../../../source-files/016-StudioView.mm.md) |
| 3 | function `CurrentMeasureTextEdit::BecomeCurrentTarget(unsigned char)` | [494](../../../source-files/494-PBCNTLS.CPP.md) |
| 4 | function `IntegerTextEdit::IsValid(bool)` | [16](../../../source-files/016-StudioView.mm.md) |
| 5 | function `MeasureTextEdit::RangeCheck()` | [494](../../../source-files/494-PBCNTLS.CPP.md) |
| 6 | function `IntegerTextEdit::InvalidAlert()` | [16](../../../source-files/016-StudioView.mm.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100827e80` | `CurrentMeasureTextEdit::~CurrentMeasureTextEdit()` | destructor | none | none | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100827fb0` | `CurrentMeasureTextEdit::CurrentMeasureTextEdit(ECNTL, long, long, long)` | constructor | none | `a1`, `a2`, `a3`, `a4` **slots** | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100828048` | `CurrentMeasureTextEdit::BecomeCurrentTarget(unsigned char)` | method | `unknown_return_t` **slot** | `a1` **slots** | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/CurrentMeasureTextEdit.h`.

<!-- header: global/C/CurrentMeasureTextEdit.h -->
```cpp
// Draft header for `CurrentMeasureTextEdit`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/M/MeasureTextEdit.h"

#pragma pack(push, 1)
class CurrentMeasureTextEdit : public MeasureTextEdit {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~CurrentMeasureTextEdit();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `TextEdit::Activate(unsigned char, bool)`
    virtual unknown_return_t BecomeCurrentTarget(unsigned char a1);  // slot 3
    virtual unknown_return_t vslot_4();  // slot 4: code shared with `IntegerTextEdit::IsValid(bool)`
    virtual unknown_return_t vslot_5();  // slot 5: code shared with `MeasureTextEdit::RangeCheck()`
    virtual unknown_return_t vslot_6();  // slot 6: code shared with `IntegerTextEdit::InvalidAlert()`
    // Constructors and destructor.
    CurrentMeasureTextEdit(ECNTL a1, long a2, long a3, long a4);
};
#pragma pack(pop)
```
