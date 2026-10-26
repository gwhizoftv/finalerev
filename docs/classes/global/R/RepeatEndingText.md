# `RepeatEndingText`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 8, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 108 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 9 in 2 file ranges | [407](../../../source-files/407-RepeatEndingTextMarkup.cpp.md) (6), [530](../../../source-files/530-EXDATA.CPP.md) (3) |
| Declared in the header | 9 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 3 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0018 width: `1` — Stored by RepeatEndingText::SetRptText; see docs/enigmaxml-fields/RepeatEndingText.CreateMarkupMap.md
- field 0x0018 type: `uint8_t` — Stored by RepeatEndingText::SetRptText; see docs/enigmaxml-fields/RepeatEndingText.CreateMarkupMap.md
- field 0x0018 xml: `rptText` — Stored by RepeatEndingText::SetRptText; see docs/enigmaxml-fields/RepeatEndingText.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0018` | 1 |  | 0 | `uint8_t` | `field_0x0018` **slot** | annotation; EnigmaXML `rptText` |
| `0x0068` | 4 | read 2×1; read 4×1 | 1 | `int32_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1006dd5b8` | `RepeatEndingText::GetRepeatEndingTextSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [407](../../../source-files/407-RepeatEndingTextMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dd5fc` | `RepeatEndingText::SetRptText(RepeatEndingText&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [407](../../../source-files/407-RepeatEndingTextMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dd668` | `RepeatEndingText::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [407](../../../source-files/407-RepeatEndingTextMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dd744` | `RepeatEndingText::CreateRepeatEndingText(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [407](../../../source-files/407-RepeatEndingTextMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dd8c4` | `RepeatEndingText::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [407](../../../source-files/407-RepeatEndingTextMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x1006dd950` | `RepeatEndingText::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [407](../../../source-files/407-RepeatEndingTextMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:407` |
| `0x10088ea1c` | `RepeatEndingText::RepeatEndingText(short)` | constructor | none | `a1` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088ea70` | `RepeatEndingText::LoadRepeatEndingText(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088eafc` | `RepeatEndingText::SaveRepeatEndingText(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc3c48` | `RepeatEndingText::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc3c90` | `RepeatEndingText::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/R/RepeatEndingText.h`.

<!-- header: global/R/RepeatEndingText.h -->
```cpp
// Draft header for `RepeatEndingText`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class RepeatEndingText {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[24];
    uint8_t field_0x0018;  // +0x18, 1 bytes, annotation; EnigmaXML rptText
    uint8_t unknown_0x0019[79];
    int32_t field_0x0068;  // +0x68, 4 bytes, observed accesses
    // Constructors and destructor.
    RepeatEndingText(short a1);
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateRepeatEndingText(MarkupElement const& a1, void* a2);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2) const;
    unknown_return_t GetRepeatEndingTextSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t LoadRepeatEndingText(short a1);
    unknown_return_t SaveRepeatEndingText(short a1) const;
    unknown_return_t SetRptText(RepeatEndingText& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc3c48`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc3c90`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(RepeatEndingText, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(RepeatEndingText, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
