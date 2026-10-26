# `ACCIORDER`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 9 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 9 in 1 file range | [280](../../../source-files/280-AcciOrderMarkup.cpp.md) (9) |
| Declared in the header | 9 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 3 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004c3bf0` | `ACCIORDER::GetAcciOrderSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [280](../../../source-files/280-AcciOrderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:280` |
| `0x1004c3c34` | `ACCIORDER::SetAcci(short*, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [280](../../../source-files/280-AcciOrderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:280` |
| `0x1004c3c7c` | `ACCIORDER::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [280](../../../source-files/280-AcciOrderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:280` |
| `0x1004c3d58` | `ACCIORDER::CreateFlatsAcciOrder(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [280](../../../source-files/280-AcciOrderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:280` |
| `0x1004c3df8` | `ACCIORDER::CreateAcciOrder(short, MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [280](../../../source-files/280-AcciOrderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:280` |
| `0x1004c3ef4` | `ACCIORDER::CreateSharpsAcciOrder(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [280](../../../source-files/280-AcciOrderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:280` |
| `0x1004c3f94` | `ACCIORDER::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [280](../../../source-files/280-AcciOrderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:280` |
| `0x1004c3fd0` | `ACCIORDER::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, unsigned short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [280](../../../source-files/280-AcciOrderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:280` |
| `0x1004c4160` | `ACCIORDER::GetMarkupTextForInci(MarkupElement&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [280](../../../source-files/280-AcciOrderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:280` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc14e0` | `ACCIORDER::markupReaderFlats` | ≤ 72 | `__DATA,__common` |
| `0x102bc1528` | `ACCIORDER::markupReaderSharps` | ≤ 72 | `__DATA,__common` |
| `0x102bc1570` | `ACCIORDER::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/ACCIORDER.h`.

<!-- header: global/A/ACCIORDER.h -->
```cpp
// Draft header for `ACCIORDER`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class ACCIORDER {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Methods.
    unknown_return_t CreateAcciOrder(short a1, MarkupElement const& a2, void* a3);
    unknown_return_t CreateFlatsAcciOrder(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateSharpsAcciOrder(MarkupElement const& a1, void* a2);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetAcciOrderSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, unsigned short a3, bool a4) const;
    unknown_return_t GetMarkupTextForInci(MarkupElement& a1) const;
    unknown_return_t SetAcci(short* a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReaderFlats[72];  // 72 bytes at most, at `0x102bc14e0`
    static uint8_t markupReaderSharps[72];  // 72 bytes at most, at `0x102bc1528`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc1570`
};
#pragma pack(pop)
```
