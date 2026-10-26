# `TieControlPoint`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 6 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 5 in 1 file range | [92](../../../source-files/092-TieOptions.cpp.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 6 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by TieControlPoint::SetInsetRatio; see docs/enigmaxml-fields/TieControlPoint.CreateMarkupMap.md
- field 0x0000 xml: `insetRatio` — Stored by TieControlPoint::SetInsetRatio; see docs/enigmaxml-fields/TieControlPoint.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by TieControlPoint::SetHeight; see docs/enigmaxml-fields/TieControlPoint.CreateMarkupMap.md
- field 0x0002 xml: `height` — Stored by TieControlPoint::SetHeight; see docs/enigmaxml-fields/TieControlPoint.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by TieControlPoint::SetInsetFixed; see docs/enigmaxml-fields/TieControlPoint.CreateMarkupMap.md
- field 0x0004 xml: `insetFixed` — Stored by TieControlPoint::SetInsetFixed; see docs/enigmaxml-fields/TieControlPoint.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | write 2×1 | 1 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `insetRatio` |
| `0x0002` | 2 | write 2×1 | 1 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `height` |
| `0x0004` | 2 | write 2×1 | 1 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `insetFixed` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001b5ce4` | `TieControlPoint::GetTieControlPointSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b5d28` | `TieControlPoint::SetInsetRatio(TieControlPoint&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b5d54` | `TieControlPoint::SetHeight(TieControlPoint&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b5d80` | `TieControlPoint::SetInsetFixed(TieControlPoint&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b5dac` | `TieControlPoint::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbcb18` | `TieControlPoint::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bbcb60` | `TieControlPoint::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TieControlPoint.h`.

<!-- header: global/T/TieControlPoint.h -->
```cpp
// Draft header for `TieControlPoint`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class TieControlPoint {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML insetRatio
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML height
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML insetFixed
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t GetTieControlPointSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t SetHeight(TieControlPoint& a1, MarkupElement const& a2);
    unknown_return_t SetInsetFixed(TieControlPoint& a1, MarkupElement const& a2);
    unknown_return_t SetInsetRatio(TieControlPoint& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bbcb18`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bbcb60`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TieControlPoint, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(TieControlPoint, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(TieControlPoint, field_0x0004) == 0x4, "");
#pragma clang diagnostic pop
```
