# `AutoBracketStyleMarkup`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 3 in 1 file range | [346](../../../source-files/346-TupletMarkup.cpp.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100606338` | `AutoBracketStyleMarkup::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [346](../../../source-files/346-TupletMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:346` |
| `0x100606428` | `AutoBracketStyleMarkup::GetAutoBracketStyleFromMarkupText(FinString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [346](../../../source-files/346-TupletMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:346` |
| `0x1006065a8` | `AutoBracketStyleMarkup::GetMarkupTextFromAutoBracketStyle(TupAutoBracketStyle, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [346](../../../source-files/346-TupletMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:346` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc2bc0` | `AutoBracketStyleMarkup::m_markupMap` | ≤ 24 | `__DATA,__common` |
| `0x102bc2bd8` | `AutoBracketStyleMarkup::m_markupEnumReader` | ≤ 48 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/AutoBracketStyleMarkup.h`.

<!-- header: global/A/AutoBracketStyleMarkup.h -->
```cpp
// Draft header for `AutoBracketStyleMarkup`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class AutoBracketStyleMarkup {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t GetAutoBracketStyleFromMarkupText(FinString const& a1);
    unknown_return_t GetMarkupTextFromAutoBracketStyle(TupAutoBracketStyle a1, bool a2);
    // Static members.
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc2bc0`
    static uint8_t m_markupEnumReader[48];  // 48 bytes at most, at `0x102bc2bd8`
};
#pragma pack(pop)
```
