# `LayoutAvoidColUnisonMarkup`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [412](../../../source-files/412-MusicSpacingOptions.cpp.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1006ee1f8` | `LayoutAvoidColUnisonMarkup::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [412](../../../source-files/412-MusicSpacingOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:412` |
| `0x1006ee430` | `LayoutAvoidColUnisonMarkup::GetMarkupTextFromLayoutAvoidColUnison(LAYOUT_AVCOLUNISON, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [412](../../../source-files/412-MusicSpacingOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:412` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc3e20` | `LayoutAvoidColUnisonMarkup::m_markupMap` | ≤ 24 | `__DATA,__common` |
| `0x102bc3e38` | `LayoutAvoidColUnisonMarkup::m_markupEnumReader` | ≤ 48 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/L/LayoutAvoidColUnisonMarkup.h`.

<!-- header: global/L/LayoutAvoidColUnisonMarkup.h -->
```cpp
// Draft header for `LayoutAvoidColUnisonMarkup`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class LayoutAvoidColUnisonMarkup {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t GetMarkupTextFromLayoutAvoidColUnison(LAYOUT_AVCOLUNISON a1, bool a2);
    // Static members.
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc3e20`
    static uint8_t m_markupEnumReader[48];  // 48 bytes at most, at `0x102bc3e38`
};
#pragma pack(pop)
```
