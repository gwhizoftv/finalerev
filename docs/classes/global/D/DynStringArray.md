# `DynStringArray`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 3, method 3, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 24 bytes | |
| Polymorphic | yes: vtable `0x1028dba70`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 5 in 1 file range | [140](../../../source-files/140-DynString.cpp.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 4 | read 4×4; write 4×3 | 4 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×5; write 8×5 | 4 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `DynStringArray::~DynStringArray()` | [140](../../../source-files/140-DynString.cpp.md) |
| 1 | function `DynStringArray::~DynStringArray()` | [140](../../../source-files/140-DynString.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100269638` | `DynStringArray::~DynStringArray()` | destructor | none | none | [140](../../../source-files/140-DynString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x100269f9c` | `DynStringArray::DynStringArray(DynStringArray const&)` | constructor | none | `a1` **slots** | [140](../../../source-files/140-DynString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x10026a128` | `DynStringArray::appendLine(DynString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [140](../../../source-files/140-DynString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x10026a2cc` | `DynStringArray::appendLine(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [140](../../../source-files/140-DynString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:140` |
| `0x10026a370` | `DynStringArray::searchNameInDictionaryFromString(DynString const&, unsigned long) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [140](../../../source-files/140-DynString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:140` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/D/DynStringArray.h`.

<!-- header: global/D/DynStringArray.h -->
```cpp
// Draft header for `DynStringArray`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class DynStringArray {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    uint8_t unknown_0x000c[4];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~DynStringArray();  // slot 0
    // Constructors and destructor.
    DynStringArray(DynStringArray const& a1);
    // Methods.
    unknown_return_t appendLine(DynString const& a1);
    unknown_return_t appendLine(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t searchNameInDictionaryFromString(DynString const& a1, unsigned long a2) const;
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(DynStringArray, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(DynStringArray, field_0x0010) == 0x10, "");
#pragma clang diagnostic pop
```
