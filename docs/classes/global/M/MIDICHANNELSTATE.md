# `MIDICHANNELSTATE`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 168 bytes (exact) | `std::vector<MIDICHANNELSTATE>` holds `SIZE_MAX / 168` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [605](../../../source-files/605-CLRMIDIM.CPP.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0080` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0080` **slot** | observed accesses |
| `0x0084` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0084` **slot** | observed accesses |
| `0x0086` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0086` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100a5473c` | `MIDICHANNELSTATE::MIDICHANNELSTATE()` | constructor | none | none | [605](../../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a54784` | `MIDICHANNELSTATE::SetControllerValue(unsigned char, unsigned char)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [605](../../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a54790` | `MIDICHANNELSTATE::IsControllerSet(unsigned char) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [605](../../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:605` |
| `0x100a547ac` | `MIDICHANNELSTATE::GetControllerValue(unsigned char) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [605](../../../source-files/605-CLRMIDIM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:605` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MIDICHANNELSTATE.h`.

<!-- header: global/M/MIDICHANNELSTATE.h -->
```cpp
// Draft header for `MIDICHANNELSTATE`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MIDICHANNELSTATE {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[128];
    int32_t field_0x0080;  // +0x80, 4 bytes, observed accesses
    uint8_t field_0x0084;  // +0x84, 1 bytes, observed accesses
    uint8_t unknown_0x0085[1];
    int16_t field_0x0086;  // +0x86, 2 bytes, observed accesses
    uint8_t unknown_0x0088[32];
    // Constructors and destructor.
    MIDICHANNELSTATE();
    // Methods.
    unknown_return_t GetControllerValue(unsigned char a1) const;
    unknown_return_t IsControllerSet(unsigned char a1) const;
    unknown_return_t SetControllerValue(unsigned char a1, unsigned char a2);
};
#pragma pack(pop)

static_assert(sizeof(MIDICHANNELSTATE) == 168, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MIDICHANNELSTATE, field_0x0080) == 0x80, "");
static_assert(__builtin_offsetof(MIDICHANNELSTATE, field_0x0084) == 0x84, "");
static_assert(__builtin_offsetof(MIDICHANNELSTATE, field_0x0086) == 0x86, "");
#pragma clang diagnostic pop
```
