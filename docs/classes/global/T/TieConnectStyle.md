# `TieConnectStyle`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 4 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [92](../../../source-files/092-TieOptions.cpp.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 4 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by TieConnectStyle::SetTieConnectOffsetX; see docs/enigmaxml-fields/TieConnectStyle.CreateMarkupMap.md
- field 0x0000 xml: `offsetX` — Stored by TieConnectStyle::SetTieConnectOffsetX; see docs/enigmaxml-fields/TieConnectStyle.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by TieConnectStyle::SetTieConnectOffsetY; see docs/enigmaxml-fields/TieConnectStyle.CreateMarkupMap.md
- field 0x0002 xml: `offsetY` — Stored by TieConnectStyle::SetTieConnectOffsetY; see docs/enigmaxml-fields/TieConnectStyle.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | write 2×1 | 1 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `offsetX` |
| `0x0002` | 2 | write 2×1 | 1 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `offsetY` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001b2f7c` | `TieConnectStyle::GetTieConnectStyleSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b2fc0` | `TieConnectStyle::SetTieConnectOffsetX(TieConnectStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b2fec` | `TieConnectStyle::SetTieConnectOffsetY(TieConnectStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |
| `0x1001b3018` | `TieConnectStyle::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [92](../../../source-files/092-TieOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:92` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbc9d0` | `TieConnectStyle::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bbca18` | `TieConnectStyle::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TieConnectStyle.h`.

<!-- header: global/T/TieConnectStyle.h -->
```cpp
// Draft header for `TieConnectStyle`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class TieConnectStyle {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML offsetX
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML offsetY
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t GetTieConnectStyleSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t SetTieConnectOffsetX(TieConnectStyle& a1, MarkupElement const& a2);
    unknown_return_t SetTieConnectOffsetY(TieConnectStyle& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bbc9d0`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bbca18`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TieConnectStyle, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(TieConnectStyle, field_0x0002) == 0x2, "");
#pragma clang diagnostic pop
```
