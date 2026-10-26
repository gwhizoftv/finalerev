# `ChordBassPosMarkup`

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
| Functions | 3 in 1 file range | [625](../../../source-files/625-ChordDefMarkup.cpp.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100abc370` | `ChordBassPosMarkup::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [625](../../../source-files/625-ChordDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:625` |
| `0x100abc464` | `ChordBassPosMarkup::GetChordBassPosFromMarkupText(FinString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [625](../../../source-files/625-ChordDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:625` |
| `0x100abc5e8` | `ChordBassPosMarkup::GetMarkupTextFromChordBassPos(CH_BASS_POS_MODE, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [625](../../../source-files/625-ChordDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:625` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc7fb8` | `ChordBassPosMarkup::m_markupMap` | ≤ 24 | `__DATA,__common` |
| `0x102bc7fd0` | `ChordBassPosMarkup::m_markupEnumReader` | ≤ 48 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/ChordBassPosMarkup.h`.

<!-- header: global/C/ChordBassPosMarkup.h -->
```cpp
// Draft header for `ChordBassPosMarkup`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class ChordBassPosMarkup {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t GetChordBassPosFromMarkupText(FinString const& a1);
    unknown_return_t GetMarkupTextFromChordBassPos(CH_BASS_POS_MODE a1, bool a2);
    // Static members.
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc7fb8`
    static uint8_t m_markupEnumReader[48];  // 48 bytes at most, at `0x102bc7fd0`
};
#pragma pack(pop)
```
