# `TextRepeatText`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 8, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 25 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 9 in 2 file ranges | [73](../../../source-files/073-TextRepeatTextMarkup.cpp.md) (6), [530](../../../source-files/530-EXDATA.CPP.md) (3) |
| Declared in the header | 9 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 3 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0018 width: `1` — Stored by TextRepeatText::SetRptText; see docs/enigmaxml-fields/TextRepeatText.CreateMarkupMap.md
- field 0x0018 type: `uint8_t` — Stored by TextRepeatText::SetRptText; see docs/enigmaxml-fields/TextRepeatText.CreateMarkupMap.md
- field 0x0018 xml: `rptText` — Stored by TextRepeatText::SetRptText; see docs/enigmaxml-fields/TextRepeatText.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0018` | 1 |  | 0 | `uint8_t` | `field_0x0018` **slot** | annotation; EnigmaXML `rptText` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100150bcc` | `TextRepeatText::GetTextRepeatTextSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [73](../../../source-files/073-TextRepeatTextMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:73` |
| `0x100150c10` | `TextRepeatText::SetRptText(TextRepeatText&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [73](../../../source-files/073-TextRepeatTextMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:73` |
| `0x100150c7c` | `TextRepeatText::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [73](../../../source-files/073-TextRepeatTextMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:73` |
| `0x100150d58` | `TextRepeatText::CreateTextRepeatText(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [73](../../../source-files/073-TextRepeatTextMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:73` |
| `0x100150f78` | `TextRepeatText::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [73](../../../source-files/073-TextRepeatTextMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:73` |
| `0x100151004` | `TextRepeatText::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [73](../../../source-files/073-TextRepeatTextMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:73` |
| `0x10088eb10` | `TextRepeatText::TextRepeatText(short)` | constructor | none | `a1` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088eb64` | `TextRepeatText::LoadTextRepeatText(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088ebf0` | `TextRepeatText::SaveTextRepeatText(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbc380` | `TextRepeatText::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bbc3c8` | `TextRepeatText::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TextRepeatText.h`.

<!-- header: global/T/TextRepeatText.h -->
```cpp
// Draft header for `TextRepeatText`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class TextRepeatText {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[24];
    uint8_t field_0x0018;  // +0x18, 1 bytes, annotation; EnigmaXML rptText
    // Constructors and destructor.
    TextRepeatText(short a1);
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateTextRepeatText(MarkupElement const& a1, void* a2);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2) const;
    unknown_return_t GetTextRepeatTextSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t LoadTextRepeatText(short a1);
    unknown_return_t SaveTextRepeatText(short a1) const;
    unknown_return_t SetRptText(TextRepeatText& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bbc380`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bbc3c8`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TextRepeatText, field_0x0018) == 0x18, "");
#pragma clang diagnostic pop
```
