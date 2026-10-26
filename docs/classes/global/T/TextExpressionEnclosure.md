# `TextExpressionEnclosure`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 8, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 106 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 9 in 2 file ranges | [161](../../../source-files/161-ShapeDefMarkup.cpp.md) (8), [157](../../../source-files/157-EnclosureSpecMarkup.cpp.md) (1) |
| Declared in the header | 9 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0010` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0068` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1002e3840` | `TextExpressionEnclosure::CreateTextExpressionEnclosure(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [157](../../../source-files/157-EnclosureSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:157` |
| `0x1002ebac8` | `TextExpressionEnclosure::LoadEnclosure(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [161](../../../source-files/161-ShapeDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:161` |
| `0x1002ebafc` | `TextExpressionEnclosure::TextExpressionEnclosure(short)` | constructor | none | `a1` **slots** | [161](../../../source-files/161-ShapeDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:161` |
| `0x1002ebb40` | `TextExpressionEnclosure::SaveEnclosure(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [161](../../../source-files/161-ShapeDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:161` |
| `0x1002ebb58` | `TextExpressionEnclosure::DeleteEnclosure(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [161](../../../source-files/161-ShapeDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:161` |
| `0x1002ebb6c` | `TextExpressionEnclosure::CopyEnclosure(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [161](../../../source-files/161-ShapeDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:161` |
| `0x1002ebb80` | `TextExpressionEnclosure::MoveEnclosure(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [161](../../../source-files/161-ShapeDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:161` |
| `0x1002ebb94` | `TextExpressionEnclosure::SweepEnclosures(short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [161](../../../source-files/161-ShapeDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:161` |
| `0x1002ebba0` | `TextExpressionEnclosure::ExistEnclosure(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [161](../../../source-files/161-ShapeDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:161` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbe748` | `TextExpressionEnclosure::markupReaderTextExpression` | ≤ 72 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TextExpressionEnclosure.h`.

<!-- header: global/T/TextExpressionEnclosure.h -->
```cpp
// Draft header for `TextExpressionEnclosure`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class TextExpressionEnclosure {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[16];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[80];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    // Constructors and destructor.
    TextExpressionEnclosure(short a1);
    // Methods.
    unknown_return_t CopyEnclosure(short a1, short a2);
    unknown_return_t CreateTextExpressionEnclosure(MarkupElement const& a1, void* a2);
    unknown_return_t DeleteEnclosure(short a1);
    unknown_return_t ExistEnclosure(short a1);
    unknown_return_t LoadEnclosure(short a1);
    unknown_return_t MoveEnclosure(short a1, short a2);
    unknown_return_t SaveEnclosure(short a1) const;
    unknown_return_t SweepEnclosures(short& a1);
    // Static members.
    static uint8_t markupReaderTextExpression[72];  // 72 bytes at most, at `0x102bbe748`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TextExpressionEnclosure, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(TextExpressionEnclosure, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
