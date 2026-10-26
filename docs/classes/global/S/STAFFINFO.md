# `STAFFINFO`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 2, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 80 bytes (exact) | `std::vector<STAFFINFO>` holds `SIZE_MAX / 80` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 3 in 1 file range | [176](../../../source-files/176-PlaySpecHandler.cpp.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | write 4×3 | 3 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0004` | 2 | write 2×3 | 3 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0006` | 1 | read 1×3; write 1×3 | 3 | `uint8_t` **slot** | `field_0x0006` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1003231cc` | `STAFFINFO::STAFFINFO(STAFFINFO const&)` | constructor | none | `a1` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x100323274` | `STAFFINFO::operator=(STAFFINFO const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x10032a9f4` | `STAFFINFO::STAFFINFO()` | constructor | none | none | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/STAFFINFO.h`.

<!-- header: global/S/STAFFINFO.h -->
```cpp
// Draft header for `STAFFINFO`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class STAFFINFO {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    uint8_t field_0x0006;  // +0x6, 1 bytes, observed accesses
    uint8_t unknown_0x0007[73];
    // Constructors and destructor.
    STAFFINFO(STAFFINFO const& a1);
    STAFFINFO();
    // Methods.
    unknown_return_t operator=(STAFFINFO const& a1);
};
#pragma pack(pop)

static_assert(sizeof(STAFFINFO) == 80, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(STAFFINFO, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(STAFFINFO, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(STAFFINFO, field_0x0006) == 0x6, "");
#pragma clang diagnostic pop
```
