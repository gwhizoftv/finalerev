# `READLIB`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 1, operator 1, method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 16 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 3 in 1 file range | [217](../../../source-files/217-LIBROTS.CPP.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×2; write 8×5; write 16×1 | 3 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×3 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1003b7f44` | `READLIB::READLIB(READLIB const&)` | constructor | none | `a1` **slots** | [217](../../../source-files/217-LIBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b7f80` | `READLIB::operator=(READLIB const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [217](../../../source-files/217-LIBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b7fdc` | `READLIB::GetNextLibPacket()` | method | `unknown_return_t` **slot** | none | [217](../../../source-files/217-LIBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:217` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/R/READLIB.h`.

<!-- header: global/R/READLIB.h -->
```cpp
// Draft header for `READLIB`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class READLIB {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    // Constructors and destructor.
    READLIB(READLIB const& a1);
    // Methods.
    unknown_return_t GetNextLibPacket();
    unknown_return_t operator=(READLIB const& a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(READLIB, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(READLIB, field_0x0008) == 0x8, "");
#pragma clang diagnostic pop
```
