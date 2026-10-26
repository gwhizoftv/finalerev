# `TextEdit`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 9, destructor 3, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 88 bytes | |
| Polymorphic | yes: vtable `0x1028ce418`, 7 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 11 in 1 file range | [16](../../../source-files/016-StudioView.mm.md) (11) |
| Declared in the header | 11 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | write 8×1; write 16×2 | 3 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×3; write 16×1 | 4 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×2; write 8×1 | 2 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0048` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x004a` | 1 | read 1×2; write 1×1 | 3 | `uint8_t` **slot** | `field_0x004a` **slot** | observed accesses |
| `0x0050` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0050` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `TextEdit::~TextEdit()` | [16](../../../source-files/016-StudioView.mm.md) |
| 1 | function `TextEdit::~TextEdit()` | [16](../../../source-files/016-StudioView.mm.md) |
| 2 | function `TextEdit::Activate(unsigned char, bool)` | [16](../../../source-files/016-StudioView.mm.md) |
| 3 | function `TextEdit::BecomeCurrentTarget(unsigned char)` | [16](../../../source-files/016-StudioView.mm.md) |
| 4 | function `TextEdit::IsValid(bool)` | [16](../../../source-files/016-StudioView.mm.md) |
| 5 | function `TextEdit::RangeCheck()` | [16](../../../source-files/016-StudioView.mm.md) |
| 6 | function `TextEdit::InvalidAlert()` | [16](../../../source-files/016-StudioView.mm.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10003f970` | `TextEdit::TextEdit(ECNTL, bool)` | constructor | none | `a1`, `a2` **slots** | [16](../../../source-files/016-StudioView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x10003fa6c` | `TextEdit::~TextEdit()` | destructor | none | none | [16](../../../source-files/016-StudioView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x10003fab4` | `TextEdit::Activate(unsigned char, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [16](../../../source-files/016-StudioView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x10003fad8` | `TextEdit::BecomeCurrentTarget(unsigned char)` | method | `unknown_return_t` **slot** | `a1` **slots** | [16](../../../source-files/016-StudioView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x10003fadc` | `TextEdit::GetOwningWindow()` | method | `unknown_return_t` **slot** | none | [16](../../../source-files/016-StudioView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x10003fb14` | `TextEdit::SetTarget(Target*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [16](../../../source-files/016-StudioView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x10003fb1c` | `TextEdit::GetCText(char*, long)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [16](../../../source-files/016-StudioView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x10003fc3c` | `TextEdit::SetCText(char const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [16](../../../source-files/016-StudioView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x10004039c` | `TextEdit::IsValid(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [16](../../../source-files/016-StudioView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x1000403a4` | `TextEdit::RangeCheck()` | method | `unknown_return_t` **slot** | none | [16](../../../source-files/016-StudioView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:16` |
| `0x1000403ac` | `TextEdit::InvalidAlert()` | method | `unknown_return_t` **slot** | none | [16](../../../source-files/016-StudioView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:16` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TextEdit.h`.

<!-- header: global/T/TextEdit.h -->
```cpp
// Draft header for `TextEdit`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class TextEdit {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    uint8_t unknown_0x0028[32];
    int16_t field_0x0048;  // +0x48, 2 bytes, observed accesses
    uint8_t field_0x004a;  // +0x4a, 1 bytes, observed accesses
    uint8_t unknown_0x004b[5];
    int64_t field_0x0050;  // +0x50, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~TextEdit();  // slot 0
    virtual unknown_return_t Activate(unsigned char a1, bool a2);  // slot 2
    virtual unknown_return_t BecomeCurrentTarget(unsigned char a1);  // slot 3
    virtual unknown_return_t IsValid(bool a1);  // slot 4
    virtual unknown_return_t RangeCheck();  // slot 5
    virtual unknown_return_t InvalidAlert();  // slot 6
    // Constructors and destructor.
    TextEdit(ECNTL a1, bool a2);
    // Methods.
    unknown_return_t GetCText(char* a1, long a2);
    unknown_return_t GetOwningWindow();
    unknown_return_t SetCText(char const* a1);
    unknown_return_t SetTarget(Target* a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TextEdit, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(TextEdit, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(TextEdit, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(TextEdit, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(TextEdit, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(TextEdit, field_0x004a) == 0x4a, "");
static_assert(__builtin_offsetof(TextEdit, field_0x0050) == 0x50, "");
#pragma clang diagnostic pop
```
