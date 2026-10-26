# `TieControlStyle`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 8 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 14 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 8 in 1 file range | [92](../../../source-files/092-TieOptions.cpp.md) (8) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 20 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by TieControlStyle::SetSpan; see docs/enigmaxml-fields/TieControlStyle.CreateMarkupMap.md
- field 0x0000 xml: `span` — Stored by TieControlStyle::SetSpan; see docs/enigmaxml-fields/TieControlStyle.CreateMarkupMap.md
- field 0x0002 width: `2` — Stored by TieControlStyle::SetControlPoint1; see docs/enigmaxml-fields/TieControlStyle.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by TieControlStyle::SetControlPoint1; see docs/enigmaxml-fields/TieControlStyle.CreateMarkupMap.md
- field 0x0002 xml: `cp1` — Stored by TieControlStyle::SetControlPoint1; see docs/enigmaxml-fields/TieControlStyle.CreateMarkupMap.md
- field 0x0004 width: `2` — Stored by TieControlStyle::SetControlPoint1; see docs/enigmaxml-fields/TieControlStyle.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by TieControlStyle::SetControlPoint1; see docs/enigmaxml-fields/TieControlStyle.CreateMarkupMap.md
- field 0x0004 xml: `cp1` — Stored by TieControlStyle::SetControlPoint1; see docs/enigmaxml-fields/TieControlStyle.CreateMarkupMap.md
- field 0x0006 width: `2` — Stored by TieControlStyle::SetControlPoint1; see docs/enigmaxml-fields/TieControlStyle.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by TieControlStyle::SetControlPoint1; see docs/enigmaxml-fields/TieControlStyle.CreateMarkupMap.md
- field 0x0006 xml: `cp1` — Stored by TieControlStyle::SetControlPoint1; see docs/enigmaxml-fields/TieControlStyle.CreateMarkupMap.md
- field 0x0008 width: `2` — Stored by TieControlStyle::SetControlPoint2; see docs/enigmaxml-fields/TieControlStyle.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by TieControlStyle::SetControlPoint2; see docs/enigmaxml-fields/TieControlStyle.CreateMarkupMap.md
- field 0x0008 xml: `cp2` — Stored by TieControlStyle::SetControlPoint2; see docs/enigmaxml-fields/TieControlStyle.CreateMarkupMap.md
- field 0x000a width: `2` — Stored by TieControlStyle::SetControlPoint2; see docs/enigmaxml-fields/TieControlStyle.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by TieControlStyle::SetControlPoint2; see docs/enigmaxml-fields/TieControlStyle.CreateMarkupMap.md
- field 0x000a xml: `cp2` — Stored by TieControlStyle::SetControlPoint2; see docs/enigmaxml-fields/TieControlStyle.CreateMarkupMap.md
- field 0x000c width: `2` — Stored by TieControlStyle::SetControlPoint2; see docs/enigmaxml-fields/TieControlStyle.CreateMarkupMap.md
- field 0x000c type: `int16_t` — Stored by TieControlStyle::SetControlPoint2; see docs/enigmaxml-fields/TieControlStyle.CreateMarkupMap.md
- field 0x000c xml: `cp2` — Stored by TieControlStyle::SetControlPoint2; see docs/enigmaxml-fields/TieControlStyle.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `span` |
| `0x0002` | 2 |  | 0 | `int16_t` | `field_0x0002` **slot** | annotation; EnigmaXML `cp1` |
| `0x0004` | 2 |  | 0 | `int16_t` | `field_0x0004` **slot** | annotation; EnigmaXML `cp1` |
| `0x0006` | 2 |  | 0 | `int16_t` | `field_0x0006` **slot** | annotation; EnigmaXML `cp1` |
| `0x0008` | 2 |  | 0 | `int16_t` | `field_0x0008` **slot** | annotation; EnigmaXML `cp2` |
| `0x000a` | 2 |  | 0 | `int16_t` | `field_0x000a` **slot** | annotation; EnigmaXML `cp2` |
| `0x000c` | 2 |  | 0 | `int16_t` | `field_0x000c` **slot** | annotation; EnigmaXML `cp2` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001b5084` | `TieControlStyle::AddToMarkup(MarkupElement&, TieControlStyleIndex) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b5f3c` | `TieControlStyle::GetTieControlStyleSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b5f80` | `TieControlStyle::SetSpan(TieControlStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b5fac` | `TieControlStyle::SetControlPoint1(TieControlStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b5fbc` | `TieControlStyle::GetTieControlPointFromMarkup(MarkupElement const&, TieControlPoint&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b6370` | `TieControlStyle::SetControlPoint2(TieControlStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b6380` | `TieControlStyle::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b6510` | `TieControlStyle::AddTieControlPointToMarkup(MarkupElement&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, TieControlPoint const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbcb78` | `TieControlStyle::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bbcbc0` | `TieControlStyle::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TieControlStyle.h`.

<!-- header: global/T/TieControlStyle.h -->
```cpp
// Draft header for `TieControlStyle`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class TieControlStyle {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML span
    int16_t field_0x0002;  // +0x2, 2 bytes, annotation; EnigmaXML cp1
    int16_t field_0x0004;  // +0x4, 2 bytes, annotation; EnigmaXML cp1
    int16_t field_0x0006;  // +0x6, 2 bytes, annotation; EnigmaXML cp1
    int16_t field_0x0008;  // +0x8, 2 bytes, annotation; EnigmaXML cp2
    int16_t field_0x000a;  // +0xa, 2 bytes, annotation; EnigmaXML cp2
    int16_t field_0x000c;  // +0xc, 2 bytes, annotation; EnigmaXML cp2
    // Methods.
    unknown_return_t AddTieControlPointToMarkup(MarkupElement& a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> a2, TieControlPoint const& a3) const;
    unknown_return_t AddToMarkup(MarkupElement& a1, TieControlStyleIndex a2) const;
    unknown_return_t CreateMarkupMap();
    unknown_return_t GetTieControlPointFromMarkup(MarkupElement const& a1, TieControlPoint& a2);
    unknown_return_t GetTieControlStyleSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t SetControlPoint1(TieControlStyle& a1, MarkupElement const& a2);
    unknown_return_t SetControlPoint2(TieControlStyle& a1, MarkupElement const& a2);
    unknown_return_t SetSpan(TieControlStyle& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bbcb78`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bbcbc0`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TieControlStyle, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(TieControlStyle, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(TieControlStyle, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(TieControlStyle, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(TieControlStyle, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(TieControlStyle, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(TieControlStyle, field_0x000c) == 0xc, "");
#pragma clang diagnostic pop
```
