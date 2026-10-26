# `TEXT_BLOCK_ENVIRON`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 1, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 22 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [439](../../../source-files/439-StaffSystemSpecMarkup.cpp.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0004` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x000c` | 1 | write 1×2 | 2 | `uint8_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x000e` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x000e` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10074b900` | `TEXT_BLOCK_ENVIRON::TEXT_BLOCK_ENVIRON(TEXT_BLOCK_ENVIRON const&)` | constructor | none | `a1` **slots** | [439](../../../source-files/439-StaffSystemSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074b924` | `TEXT_BLOCK_ENVIRON::operator=(TEXT_BLOCK_ENVIRON const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [439](../../../source-files/439-StaffSystemSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:439` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TEXT_BLOCK_ENVIRON.h`.

<!-- header: global/T/TEXT_BLOCK_ENVIRON.h -->
```cpp
// Draft header for `TEXT_BLOCK_ENVIRON`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class TEXT_BLOCK_ENVIRON {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    int64_t field_0x0004;  // +0x4, 8 bytes, observed accesses
    uint8_t field_0x000c;  // +0xc, 1 bytes, observed accesses
    uint8_t unknown_0x000d[1];
    int64_t field_0x000e;  // +0xe, 8 bytes, observed accesses
    // Constructors and destructor.
    TEXT_BLOCK_ENVIRON(TEXT_BLOCK_ENVIRON const& a1);
    // Methods.
    unknown_return_t operator=(TEXT_BLOCK_ENVIRON const& a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TEXT_BLOCK_ENVIRON, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(TEXT_BLOCK_ENVIRON, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(TEXT_BLOCK_ENVIRON, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(TEXT_BLOCK_ENVIRON, field_0x000e) == 0xe, "");
#pragma clang diagnostic pop
```
