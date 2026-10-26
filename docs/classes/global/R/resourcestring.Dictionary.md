# `resourcestring::Dictionary`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 32 bytes | |
| Polymorphic | yes: vtable `0x1028e8218`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 2 in 1 file range | [233](../../../source-files/233-NoteAlter.cpp.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `resourcestring::Dictionary::~Dictionary()` | [233](../../../source-files/233-NoteAlter.cpp.md) |
| 1 | function `resourcestring::Dictionary::~Dictionary()` | [233](../../../source-files/233-NoteAlter.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100405ef4` | `resourcestring::Dictionary::~Dictionary()` | destructor | none | none | [233](../../../source-files/233-NoteAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:233` |
| `0x100406bc4` | `resourcestring::Dictionary::AddEntry(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [233](../../../source-files/233-NoteAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:233` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/R/resourcestring.Dictionary.h`.

<!-- header: global/R/resourcestring.Dictionary.h -->
```cpp
// Draft header for `resourcestring::Dictionary`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace resourcestring {
#pragma pack(push, 1)
class Dictionary {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~Dictionary();  // slot 0
    // Methods.
    unknown_return_t AddEntry(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(resourcestring::Dictionary, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(resourcestring::Dictionary, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(resourcestring::Dictionary, field_0x0018) == 0x18, "");
#pragma clang diagnostic pop
```
