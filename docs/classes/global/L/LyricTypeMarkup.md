# `LyricTypeMarkup`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 5 in 1 file range | [290](../../../source-files/290-LyricsMarkup.cpp.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 3 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004e73a0` | `LyricTypeMarkup::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x1004e74bc` | `LyricTypeMarkup::CreateMarkupTagMap()` | method | `unknown_return_t` **slot** | none | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x1004e75b0` | `LyricTypeMarkup::GetLyricTypeFromMarkupText(FinString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x1004e75e8` | `LyricTypeMarkup::GetMarkupTextFromLyricType(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x1004e7650` | `LyricTypeMarkup::GetMarkupTextFromLyricTag(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc1880` | `LyricTypeMarkup::m_markupMap` | ≤ 24 | `__DATA,__common` |
| `0x102bc1898` | `LyricTypeMarkup::m_markupEnumReader` | ≤ 48 | `__DATA,__common` |
| `0x102bc18c8` | `LyricTypeMarkup::m_markupTagMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/L/LyricTypeMarkup.h`.

<!-- header: global/L/LyricTypeMarkup.h -->
```cpp
// Draft header for `LyricTypeMarkup`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class LyricTypeMarkup {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateMarkupTagMap();
    unknown_return_t GetLyricTypeFromMarkupText(FinString const& a1);
    unknown_return_t GetMarkupTextFromLyricTag(short a1);
    unknown_return_t GetMarkupTextFromLyricType(short a1, bool a2);
    // Static members.
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc1880`
    static uint8_t m_markupEnumReader[48];  // 48 bytes at most, at `0x102bc1898`
    static uint8_t m_markupTagMap[24];  // 24 bytes at most, at `0x102bc18c8`
};
#pragma pack(pop)
```
