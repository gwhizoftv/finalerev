# `FontOffsetsOverride`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 1 in 1 file range | [168](../../../source-files/168-FontOffsetsOverride.cpp.md) (1) |
| Declared in the header | 1 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 3 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1002ff574` | `FontOffsetsOverride::getOffsetsForFont(FinUString const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [168](../../../source-files/168-FontOffsetsOverride.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:168` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbe9f8` | `FontOffsetsOverride::s_emptyOffsetList` | ≤ 24 | `__DATA,__common` |
| `0x102bbea10` | `FontOffsetsOverride::s_legacyFontsOffsetsTable` | ≤ 24 | `__DATA,__common` |
| `0x102bbea28` | `FontOffsetsOverride::s_SMuFLFontsOffsetsTable` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FontOffsetsOverride.h`.

<!-- header: global/F/FontOffsetsOverride.h -->
```cpp
// Draft header for `FontOffsetsOverride`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FontOffsetsOverride {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Methods.
    unknown_return_t getOffsetsForFont(FinUString const& a1) const;
    // Static members.
    static uint8_t s_emptyOffsetList[24];  // 24 bytes at most, at `0x102bbe9f8`
    static uint8_t s_legacyFontsOffsetsTable[24];  // 24 bytes at most, at `0x102bbea10`
    static uint8_t s_SMuFLFontsOffsetsTable[24];  // 24 bytes at most, at `0x102bbea28`
};
#pragma pack(pop)
```
