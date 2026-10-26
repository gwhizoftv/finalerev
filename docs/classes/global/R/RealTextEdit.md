# `RealTextEdit`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 7, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 104 bytes | |
| Polymorphic | yes: vtable `0x1028ce4a8`, 7 slots in its first group | decoded vtable |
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
| `0x0058` | 8 | read 8×2; read 16×1 | 3 | `int64_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x0060` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0060` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `RealTextEdit::~RealTextEdit()` | [16](../../../source-files/016-StudioView.mm.md) |
| 1 | function `RealTextEdit::~RealTextEdit()` | [16](../../../source-files/016-StudioView.mm.md) |
| 2 | function `TextEdit::Activate(unsigned char, bool)` | [16](../../../source-files/016-StudioView.mm.md) |
| 3 | function `TextEdit::BecomeCurrentTarget(unsigned char)` | [16](../../../source-files/016-StudioView.mm.md) |
| 4 | function `RealTextEdit::IsValid(bool)` | [16](../../../source-files/016-StudioView.mm.md) |
| 5 | function `RealTextEdit::RangeCheck()` | [16](../../../source-files/016-StudioView.mm.md) |
| 6 | function `RealTextEdit::InvalidAlert()` | [16](../../../source-files/016-StudioView.mm.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10003ffcc` | `RealTextEdit::RealTextEdit(ECNTL, bool, long, long, long)` | constructor | none | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [16](../../../source-files/016-StudioView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x10004005c` | `RealTextEdit::ValueToTERec(double)` | method | `unknown_return_t` **slot** | `a1` **slots** | [16](../../../source-files/016-StudioView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x1000400f8` | `RealTextEdit::IsValid(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [16](../../../source-files/016-StudioView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x1000401f4` | `RealTextEdit::RangeCheck()` | method | `unknown_return_t` **slot** | none | [16](../../../source-files/016-StudioView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x100040238` | `RealTextEdit::TERecToValue()` | method | `unknown_return_t` **slot** | none | [16](../../../source-files/016-StudioView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x1000402a0` | `RealTextEdit::InvalidAlert()` | method | `unknown_return_t` **slot** | none | [16](../../../source-files/016-StudioView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x1000402d4` | `RealTextEdit::GetValue()` | method | `unknown_return_t` **slot** | none | [16](../../../source-files/016-StudioView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x1000402d8` | `RealTextEdit::SetValue(double)` | method | `unknown_return_t` **slot** | `a1` **slots** | [16](../../../source-files/016-StudioView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x100040370` | `RealTextEdit::~RealTextEdit()` | destructor | none | none | [16](../../../source-files/016-StudioView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:16` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/R/RealTextEdit.h`.

<!-- header: global/R/RealTextEdit.h -->
```cpp
// Draft header for `RealTextEdit`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/T/TextEdit.h"

#pragma pack(push, 1)
class RealTextEdit : public TextEdit {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0058;  // +0x58, 8 bytes, observed accesses
    int64_t field_0x0060;  // +0x60, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~RealTextEdit();  // slot 0
    virtual unknown_return_t IsValid(bool a1);  // slot 4
    virtual unknown_return_t RangeCheck();  // slot 5
    virtual unknown_return_t InvalidAlert();  // slot 6
    // Constructors and destructor.
    RealTextEdit(ECNTL a1, bool a2, long a3, long a4, long a5);
    // Methods.
    unknown_return_t GetValue();
    unknown_return_t SetValue(double a1);
    unknown_return_t TERecToValue();
    unknown_return_t ValueToTERec(double a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(RealTextEdit, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(RealTextEdit, field_0x0060) == 0x60, "");
#pragma clang diagnostic pop
```
