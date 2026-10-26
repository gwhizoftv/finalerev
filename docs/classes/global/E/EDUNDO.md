# `EDUNDO`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 9, destructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 34 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 10 in 1 file range | [418](../../../source-files/418-EDTEXT.CPP.md) (10) |
| Declared in the header | 10 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0020` | 2 | read 2×10; write 2×4 | 7 | `int16_t` **slot** | `field_0x0020` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10070203c` | `EDUNDO::~EDUNDO()` | destructor | none | none | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x100702070` | `EDUNDO::Undo(EDIT_TEXT_BLOCK&, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x100702170` | `EDUNDO::Redo(EDIT_TEXT_BLOCK&, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1007022b0` | `EDUNDO::UndoIsAvailable() const` | method | `unknown_return_t` **slot** | none | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1007022c0` | `EDUNDO::RedoIsAvailable() const` | method | `unknown_return_t` **slot** | none | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1007022ec` | `EDUNDO::StartEdit(EDIT_TEXT_BLOCK const&, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x100702340` | `EDUNDO::Mark(EDIT_TEXT_BLOCK const&, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1007023d0` | `EDUNDO::EndEdit(EDIT_TEXT_BLOCK const&, unsigned int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x100702424` | `EDUNDO::GetFirstTransaction() const` | method | `unknown_return_t` **slot** | none | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x100702460` | `EDUNDO::GetLastTransaction() const` | method | `unknown_return_t` **slot** | none | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/EDUNDO.h`.

<!-- header: global/E/EDUNDO.h -->
```cpp
// Draft header for `EDUNDO`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class EDUNDO {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    uint8_t unknown_0x0008[24];
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses
    // Constructors and destructor.
    ~EDUNDO();
    // Methods.
    unknown_return_t EndEdit(EDIT_TEXT_BLOCK const& a1, unsigned int a2, bool a3);
    unknown_return_t GetFirstTransaction() const;
    unknown_return_t GetLastTransaction() const;
    unknown_return_t Mark(EDIT_TEXT_BLOCK const& a1, unsigned int a2);
    unknown_return_t Redo(EDIT_TEXT_BLOCK& a1, unsigned int a2);
    unknown_return_t RedoIsAvailable() const;
    unknown_return_t StartEdit(EDIT_TEXT_BLOCK const& a1, unsigned int a2);
    unknown_return_t Undo(EDIT_TEXT_BLOCK& a1, unsigned int a2);
    unknown_return_t UndoIsAvailable() const;
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(EDUNDO, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(EDUNDO, field_0x0020) == 0x20, "");
#pragma clang diagnostic pop
```
