# `IntegerTextEdit`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 7, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 104 bytes | |
| Polymorphic | yes: vtable `0x1028ce460`, 7 slots in its first group | decoded vtable |
| Base classes | `TextEdit` (public) | typeinfo |
| Functions | 9 in 1 file range | [16](../../../source-files/016-StudioView.mm.md) (9) |
| Declared in the header | 9 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0058` | 8 | read 4×1; read 8×2 | 3 | `int64_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x0060` | 8 | read 4×1; read 8×2 | 3 | `int64_t` **slot** | `field_0x0060` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `IntegerTextEdit::~IntegerTextEdit()` | [16](../../../source-files/016-StudioView.mm.md) |
| 1 | function `IntegerTextEdit::~IntegerTextEdit()` | [16](../../../source-files/016-StudioView.mm.md) |
| 2 | function `TextEdit::Activate(unsigned char, bool)` | [16](../../../source-files/016-StudioView.mm.md) |
| 3 | function `TextEdit::BecomeCurrentTarget(unsigned char)` | [16](../../../source-files/016-StudioView.mm.md) |
| 4 | function `IntegerTextEdit::IsValid(bool)` | [16](../../../source-files/016-StudioView.mm.md) |
| 5 | function `IntegerTextEdit::RangeCheck()` | [16](../../../source-files/016-StudioView.mm.md) |
| 6 | function `IntegerTextEdit::InvalidAlert()` | [16](../../../source-files/016-StudioView.mm.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10003fc84` | `IntegerTextEdit::IntegerTextEdit(ECNTL, bool, long, long, long)` | constructor | none | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [16](../../../source-files/016-StudioView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x10003fd08` | `IntegerTextEdit::ValueToTERec(long)` | method | `unknown_return_t` **slot** | `a1` **slots** | [16](../../../source-files/016-StudioView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x10003fdc0` | `IntegerTextEdit::IsValid(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [16](../../../source-files/016-StudioView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x10003fe90` | `IntegerTextEdit::RangeCheck()` | method | `unknown_return_t` **slot** | none | [16](../../../source-files/016-StudioView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x10003fed0` | `IntegerTextEdit::TERecToValue()` | method | `unknown_return_t` **slot** | none | [16](../../../source-files/016-StudioView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x10003ff40` | `IntegerTextEdit::InvalidAlert()` | method | `unknown_return_t` **slot** | none | [16](../../../source-files/016-StudioView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x10003ff70` | `IntegerTextEdit::GetValue()` | method | `unknown_return_t` **slot** | none | [16](../../../source-files/016-StudioView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x10003ff74` | `IntegerTextEdit::SetValue(long)` | method | `unknown_return_t` **slot** | `a1` **slots** | [16](../../../source-files/016-StudioView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x100040344` | `IntegerTextEdit::~IntegerTextEdit()` | destructor | none | none | [16](../../../source-files/016-StudioView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:16` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/I/IntegerTextEdit.h`.

<!-- header: global/I/IntegerTextEdit.h -->
```cpp
// Draft header for `IntegerTextEdit`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/T/TextEdit.h"

#pragma pack(push, 1)
class IntegerTextEdit : public TextEdit {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0058;  // +0x58, 8 bytes, observed accesses
    int64_t field_0x0060;  // +0x60, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~IntegerTextEdit();  // slot 0
    virtual unknown_return_t IsValid(bool a1);  // slot 4
    virtual unknown_return_t RangeCheck();  // slot 5
    virtual unknown_return_t InvalidAlert();  // slot 6
    // Constructors and destructor.
    IntegerTextEdit(ECNTL a1, bool a2, long a3, long a4, long a5);
    // Methods.
    unknown_return_t GetValue();
    unknown_return_t SetValue(long a1);
    unknown_return_t TERecToValue();
    unknown_return_t ValueToTERec(long a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(IntegerTextEdit, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(IntegerTextEdit, field_0x0060) == 0x60, "");
#pragma clang diagnostic pop
```
