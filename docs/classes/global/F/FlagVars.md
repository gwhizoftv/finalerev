# `FlagVars`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 40 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [476](../../../source-files/476-FlagOptions.cpp.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 7 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0020` | 4 | read 2×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0024` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x0026` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0026` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1007d8c94` | `FlagVars::Load()` | method | `unknown_return_t` **slot** | none | [476](../../../source-files/476-FlagOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d8d6c` | `FlagVars::Save() const` | method | `unknown_return_t` **slot** | none | [476](../../../source-files/476-FlagOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:476` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc4f38` | `FlagVars::s_kMaestro_DefaultFlagVars` | ≤ 40 | `__DATA,__common` |
| `0x102bc4f78` | `FlagVars::s_kSMuFL_DefaultFlagVars` | ≤ 40 | `__DATA,__common` |
| `0x102bc4fa0` | `FlagVars::s_kSonata_DefaultFlagVars` | ≤ 40 | `__DATA,__common` |
| `0x102bc4fc8` | `FlagVars::s_kPetrucci_DefaultFlagVars` | ≤ 40 | `__DATA,__common` |
| `0x102bc4ff0` | `FlagVars::s_kEngraver_DefaultFlagVars` | ≤ 40 | `__DATA,__common` |
| `0x102bc5018` | `FlagVars::s_kJazz_DefaultFlagVars` | ≤ 40 | `__DATA,__common` |
| `0x102bc5040` | `FlagVars::s_kBroadwayCopyist_DefaultFlagVars` | ≤ 40 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FlagVars.h`.

<!-- header: global/F/FlagVars.h -->
```cpp
// Draft header for `FlagVars`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FlagVars {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[32];
    int32_t field_0x0020;  // +0x20, 4 bytes, observed accesses
    int16_t field_0x0024;  // +0x24, 2 bytes, observed accesses
    int16_t field_0x0026;  // +0x26, 2 bytes, observed accesses
    // Methods.
    unknown_return_t Load();
    unknown_return_t Save() const;
    // Static members.
    static uint8_t s_kMaestro_DefaultFlagVars[40];  // 40 bytes at most, at `0x102bc4f38`
    static uint8_t s_kSMuFL_DefaultFlagVars[40];  // 40 bytes at most, at `0x102bc4f78`
    static uint8_t s_kSonata_DefaultFlagVars[40];  // 40 bytes at most, at `0x102bc4fa0`
    static uint8_t s_kPetrucci_DefaultFlagVars[40];  // 40 bytes at most, at `0x102bc4fc8`
    static uint8_t s_kEngraver_DefaultFlagVars[40];  // 40 bytes at most, at `0x102bc4ff0`
    static uint8_t s_kJazz_DefaultFlagVars[40];  // 40 bytes at most, at `0x102bc5018`
    static uint8_t s_kBroadwayCopyist_DefaultFlagVars[40];  // 40 bytes at most, at `0x102bc5040`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FlagVars, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(FlagVars, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(FlagVars, field_0x0026) == 0x26, "");
#pragma clang diagnostic pop
```
