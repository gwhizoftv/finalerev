# `SwingTextEdit`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1029028c0`, 7 slots in its first group | decoded vtable |
| Base classes | `RealTextEdit` (public) | typeinfo |
| Functions | 4 in 1 file range | [494](../../../source-files/494-PBCNTLS.CPP.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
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
| 3 | function `SwingTextEdit::BecomeCurrentTarget(unsigned char)` | [494](../../../source-files/494-PBCNTLS.CPP.md) |
| 4 | function `RealTextEdit::IsValid(bool)` | [16](../../../source-files/016-StudioView.mm.md) |
| 5 | function `SwingTextEdit::RangeCheck()` | [494](../../../source-files/494-PBCNTLS.CPP.md) |
| 6 | function `SwingTextEdit::InvalidAlert()` | [494](../../../source-files/494-PBCNTLS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10081f780` | `SwingTextEdit::RangeCheck()` | method | `unknown_return_t` **slot** | none | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081f7fc` | `SwingTextEdit::InvalidAlert()` | method | `unknown_return_t` **slot** | none | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100827e80` | `SwingTextEdit::~SwingTextEdit()` | destructor | none | none | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100827e98` | `SwingTextEdit::BecomeCurrentTarget(unsigned char)` | method | `unknown_return_t` **slot** | `a1` **slots** | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SwingTextEdit.h`.

<!-- header: global/S/SwingTextEdit.h -->
```cpp
// Draft header for `SwingTextEdit`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/R/RealTextEdit.h"

#pragma pack(push, 1)
class SwingTextEdit : public RealTextEdit {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~SwingTextEdit();  // slot 0
    virtual unknown_return_t BecomeCurrentTarget(unsigned char a1);  // slot 3
    virtual unknown_return_t RangeCheck();  // slot 5
    virtual unknown_return_t InvalidAlert();  // slot 6
};
#pragma pack(pop)
```
