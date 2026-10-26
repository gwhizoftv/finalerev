# `ArticDef_Pre2012v63`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 4 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 48 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [582](../../../source-files/582-ARTIC.CPP.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 24 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0004` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0006` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x0008` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000a` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x000c` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x000e` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x000e` **slot** | observed accesses |
| `0x0010` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0012` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0012` **slot** | observed accesses |
| `0x0014` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0016` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0016` **slot** | observed accesses |
| `0x0018` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x001a` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x001a` **slot** | observed accesses |
| `0x001c` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x001c` **slot** | observed accesses |
| `0x001e` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x001e` **slot** | observed accesses |
| `0x0020` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0022` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0022` **slot** | observed accesses |
| `0x0024` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x0026` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0026` **slot** | observed accesses |
| `0x0028` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x002a` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x002a` **slot** | observed accesses |
| `0x002c` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x002c` **slot** | observed accesses |
| `0x002e` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x002e` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1009afae8` | `ArticDef_Pre2012v63::ReadLibRecord(LIBFILE&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009afd6c` | `ArticDef_Pre2012v63::CopyLibIncidentData(short, OTHERBLOCK const&)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009afe60` | `ArticDef_Pre2012v63::ReverseBytes()` | qualified function | `unknown_return_t` **slot** | none | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009afeb0` | `ArticDef_Pre2012v63::ReverseBytesIncident(short)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [582](../../../source-files/582-ARTIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:582` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/ArticDef_Pre2012v63.h`.

<!-- header: global/A/ArticDef_Pre2012v63.h -->
```cpp
// Draft header for `ArticDef_Pre2012v63`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class ArticDef_Pre2012v63 {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses
    int16_t field_0x0016;  // +0x16, 2 bytes, observed accesses
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses
    int16_t field_0x001a;  // +0x1a, 2 bytes, observed accesses
    int16_t field_0x001c;  // +0x1c, 2 bytes, observed accesses
    int16_t field_0x001e;  // +0x1e, 2 bytes, observed accesses
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses
    int16_t field_0x0022;  // +0x22, 2 bytes, observed accesses
    int16_t field_0x0024;  // +0x24, 2 bytes, observed accesses
    int16_t field_0x0026;  // +0x26, 2 bytes, observed accesses
    int16_t field_0x0028;  // +0x28, 2 bytes, observed accesses
    int16_t field_0x002a;  // +0x2a, 2 bytes, observed accesses
    int16_t field_0x002c;  // +0x2c, 2 bytes, observed accesses
    int16_t field_0x002e;  // +0x2e, 2 bytes, observed accesses
    // Methods.
    unknown_return_t CopyLibIncidentData(short a1, OTHERBLOCK const& a2);
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t ReverseBytes();
    unknown_return_t ReverseBytesIncident(short a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ArticDef_Pre2012v63, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(ArticDef_Pre2012v63, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(ArticDef_Pre2012v63, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(ArticDef_Pre2012v63, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(ArticDef_Pre2012v63, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(ArticDef_Pre2012v63, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(ArticDef_Pre2012v63, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(ArticDef_Pre2012v63, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(ArticDef_Pre2012v63, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(ArticDef_Pre2012v63, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(ArticDef_Pre2012v63, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(ArticDef_Pre2012v63, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(ArticDef_Pre2012v63, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(ArticDef_Pre2012v63, field_0x001a) == 0x1a, "");
static_assert(__builtin_offsetof(ArticDef_Pre2012v63, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(ArticDef_Pre2012v63, field_0x001e) == 0x1e, "");
static_assert(__builtin_offsetof(ArticDef_Pre2012v63, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(ArticDef_Pre2012v63, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(ArticDef_Pre2012v63, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(ArticDef_Pre2012v63, field_0x0026) == 0x26, "");
static_assert(__builtin_offsetof(ArticDef_Pre2012v63, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(ArticDef_Pre2012v63, field_0x002a) == 0x2a, "");
static_assert(__builtin_offsetof(ArticDef_Pre2012v63, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(ArticDef_Pre2012v63, field_0x002e) == 0x2e, "");
#pragma clang diagnostic pop
```
