# `SSENTCNCTSTYLE`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 8, operator 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 6 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 11 in 1 file range | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) (11) |
| Declared in the header | 11 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 6 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by SSENTCNCTSTYLE::SetConnectIndex; see docs/enigmaxml-fields/SSENTCNCTSTYLE.CreateMarkupMap.md
- field 0x0000 xml: `connectIndex` — Stored by SSENTCNCTSTYLE::SetConnectIndex; see docs/enigmaxml-fields/SSENTCNCTSTYLE.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by SSENTCNCTSTYLE::SetXOffset; see docs/enigmaxml-fields/SSENTCNCTSTYLE.CreateMarkupMap.md
- field 0x0002 xml: `xOffset` — Stored by SSENTCNCTSTYLE::SetXOffset; see docs/enigmaxml-fields/SSENTCNCTSTYLE.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by SSENTCNCTSTYLE::SetYOffset; see docs/enigmaxml-fields/SSENTCNCTSTYLE.CreateMarkupMap.md
- field 0x0004 xml: `yOffset` — Stored by SSENTCNCTSTYLE::SetYOffset; see docs/enigmaxml-fields/SSENTCNCTSTYLE.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; write 2×4; write 4×1 | 6 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `connectIndex` |
| `0x0002` | 2 | read 2×1; write 2×2; write 4×3 | 5 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `xOffset` |
| `0x0004` | 2 | read 2×1; write 2×3 | 4 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `yOffset` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1008d7f80` | `SSENTCNCTSTYLE::Clear()` | method | `unknown_return_t` **slot** | none | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008d7f8c` | `SSENTCNCTSTYLE::GetSsEntCnctStyleSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008d7fd0` | `SSENTCNCTSTYLE::SetXOffset(SSENTCNCTSTYLE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008d7ffc` | `SSENTCNCTSTYLE::SetYOffset(SSENTCNCTSTYLE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008d8028` | `SSENTCNCTSTYLE::SetConnectIndex(SSENTCNCTSTYLE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008d8098` | `SSENTCNCTSTYLE::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008d8228` | `SSENTCNCTSTYLE::SSENTCNCTSTYLE(SSENTCNCTSTYLE const&)` | constructor | none | `a1` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008d8240` | `SSENTCNCTSTYLE::operator=(SSENTCNCTSTYLE const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008d8254` | `SSENTCNCTSTYLE::operator=(EDTSmartShapeEntryConnectStyle const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008d8270` | `SSENTCNCTSTYLE::PopulateFromMarkup(MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008d8284` | `SSENTCNCTSTYLE::AddToMarkup(MarkupElement&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc6290` | `SSENTCNCTSTYLE::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc62d8` | `SSENTCNCTSTYLE::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SSENTCNCTSTYLE.h`.

<!-- header: global/S/SSENTCNCTSTYLE.h -->
```cpp
// Draft header for `SSENTCNCTSTYLE`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class SSENTCNCTSTYLE {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML connectIndex
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML xOffset
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML yOffset
    // Constructors and destructor.
    SSENTCNCTSTYLE(SSENTCNCTSTYLE const& a1);
    // Methods.
    unknown_return_t AddToMarkup(MarkupElement& a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> a2, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> a3) const;
    unknown_return_t Clear();
    unknown_return_t CreateMarkupMap();
    unknown_return_t GetSsEntCnctStyleSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t PopulateFromMarkup(MarkupElement const& a1);
    unknown_return_t SetConnectIndex(SSENTCNCTSTYLE& a1, MarkupElement const& a2);
    unknown_return_t SetXOffset(SSENTCNCTSTYLE& a1, MarkupElement const& a2);
    unknown_return_t SetYOffset(SSENTCNCTSTYLE& a1, MarkupElement const& a2);
    unknown_return_t operator=(EDTSmartShapeEntryConnectStyle const& a1);
    unknown_return_t operator=(SSENTCNCTSTYLE const& a1);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc6290`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc62d8`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(SSENTCNCTSTYLE, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(SSENTCNCTSTYLE, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(SSENTCNCTSTYLE, field_0x0004) == 0x4, "");
#pragma clang diagnostic pop
```
