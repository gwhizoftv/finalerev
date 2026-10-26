# `Failure`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 4 |
| Origin | [CppUnitLite framework](../../../THIRD-PARTY.md#cppunitlite) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 32 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [591](../../../source-files/591-MergerLibrary.cpp.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0018` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1009f49ac` | `Failure::Failure(SimpleString const&, SimpleString const&, long, SimpleString const&)` | constructor | none | `a1`, `a2`, `a3`, `a4` **slots** | [591](../../../source-files/591-MergerLibrary.cpp.md) | [CppUnitLite framework](../../../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x1009f4a38` | `Failure::Failure(SimpleString const&, SimpleString const&, long, SimpleString const&, SimpleString const&)` | constructor | none | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [591](../../../source-files/591-MergerLibrary.cpp.md) | [CppUnitLite framework](../../../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/Failure.h`.

<!-- header: global/F/Failure.h -->
```cpp
// Draft header for `Failure`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class Failure {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[24];
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    // Constructors and destructor.
    Failure(SimpleString const& a1, SimpleString const& a2, long a3, SimpleString const& a4);
    Failure(SimpleString const& a1, SimpleString const& a2, long a3, SimpleString const& a4, SimpleString const& a5);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(Failure, field_0x0018) == 0x18, "");
#pragma clang diagnostic pop
```
