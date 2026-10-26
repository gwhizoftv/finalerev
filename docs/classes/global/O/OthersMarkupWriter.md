# `OthersMarkupWriter`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, constructor 2, method 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 32 bytes | |
| Polymorphic | yes: vtable `0x1028e0a98`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 4 in 2 file ranges | [477](../../../source-files/477-OthersMarkup.cpp.md) (3), [164](../../../source-files/164-MarkupFileWrite.cpp.md) (1) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×3; write 8×1 | 4 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `OthersMarkupWriter::~OthersMarkupWriter()` | [164](../../../source-files/164-MarkupFileWrite.cpp.md) |
| 1 | function `OthersMarkupWriter::~OthersMarkupWriter()` | [164](../../../source-files/164-MarkupFileWrite.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1002f1b5c` | `OthersMarkupWriter::~OthersMarkupWriter()` | destructor | none | none | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1007dd09c` | `OthersMarkupWriter::OthersMarkupWriter()` | constructor | none | none | [477](../../../source-files/477-OthersMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:477` |
| `0x1007defc0` | `OthersMarkupWriter::WriteOthers(std::__1::basic_ofstream<char, std::__1::char_traits<char>>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [477](../../../source-files/477-OthersMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:477` |
| `0x1007df0bc` | `OthersMarkupWriter::StreamTag(short, std::__1::basic_ofstream<char, std::__1::char_traits<char>>&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [477](../../../source-files/477-OthersMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:477` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/O/OthersMarkupWriter.h`.

<!-- header: global/O/OthersMarkupWriter.h -->
```cpp
// Draft header for `OthersMarkupWriter`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class OthersMarkupWriter {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~OthersMarkupWriter();  // slot 0
    // Constructors and destructor.
    OthersMarkupWriter();
    // Methods.
    unknown_return_t StreamTag(short a1, std::__1::basic_ofstream<char, std::__1::char_traits<char>>& a2);
    unknown_return_t WriteOthers(std::__1::basic_ofstream<char, std::__1::char_traits<char>>& a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(OthersMarkupWriter, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(OthersMarkupWriter, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(OthersMarkupWriter, field_0x0018) == 0x18, "");
#pragma clang diagnostic pop
```
