# `SSCTLPTSTYLE`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 7, operator 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 6 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 10 in 1 file range | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) (10) |
| Declared in the header | 10 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 6 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by SSCTLPTSTYLE::SetSpan; see docs/enigmaxml-fields/SSCTLPTSTYLE.CreateMarkupMap.md
- field 0x0000 xml: `span` — Stored by SSCTLPTSTYLE::SetSpan; see docs/enigmaxml-fields/SSCTLPTSTYLE.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by SSCTLPTSTYLE::SetInset; see docs/enigmaxml-fields/SSCTLPTSTYLE.CreateMarkupMap.md
- field 0x0002 xml: `inset` — Stored by SSCTLPTSTYLE::SetInset; see docs/enigmaxml-fields/SSCTLPTSTYLE.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by SSCTLPTSTYLE::SetHeight; see docs/enigmaxml-fields/SSCTLPTSTYLE.CreateMarkupMap.md
- field 0x0004 xml: `height` — Stored by SSCTLPTSTYLE::SetHeight; see docs/enigmaxml-fields/SSCTLPTSTYLE.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; write 2×4 | 5 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `span` |
| `0x0002` | 2 | read 2×1; write 2×4 | 5 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `inset` |
| `0x0004` | 2 | read 2×1; write 2×4 | 5 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `height` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1008d8410` | `SSCTLPTSTYLE::GetSsCtlPtStyleSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008d8454` | `SSCTLPTSTYLE::SetSpan(SSCTLPTSTYLE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008d8480` | `SSCTLPTSTYLE::SetInset(SSCTLPTSTYLE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008d84ac` | `SSCTLPTSTYLE::SetHeight(SSCTLPTSTYLE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008d84d8` | `SSCTLPTSTYLE::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008d8668` | `SSCTLPTSTYLE::SSCTLPTSTYLE(SSCTLPTSTYLE const&)` | constructor | none | `a1` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008d8684` | `SSCTLPTSTYLE::operator=(SSCTLPTSTYLE const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008d86a0` | `SSCTLPTSTYLE::operator=(EDTSlurControlPointStyle const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008d86bc` | `SSCTLPTSTYLE::PopulateFromMarkup(MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |
| `0x1008d86d0` | `SSCTLPTSTYLE::AddToMarkup(MarkupElement&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [541](../../../source-files/541-SmartShapeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:541` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc62f0` | `SSCTLPTSTYLE::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc6338` | `SSCTLPTSTYLE::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SSCTLPTSTYLE.h`.

<!-- header: global/S/SSCTLPTSTYLE.h -->
```cpp
// Draft header for `SSCTLPTSTYLE`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class SSCTLPTSTYLE {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML span
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML inset
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML height
    // Constructors and destructor.
    SSCTLPTSTYLE(SSCTLPTSTYLE const& a1);
    // Methods.
    unknown_return_t AddToMarkup(MarkupElement& a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> a2, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> a3) const;
    unknown_return_t CreateMarkupMap();
    unknown_return_t GetSsCtlPtStyleSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t PopulateFromMarkup(MarkupElement const& a1);
    unknown_return_t SetHeight(SSCTLPTSTYLE& a1, MarkupElement const& a2);
    unknown_return_t SetInset(SSCTLPTSTYLE& a1, MarkupElement const& a2);
    unknown_return_t SetSpan(SSCTLPTSTYLE& a1, MarkupElement const& a2);
    unknown_return_t operator=(EDTSlurControlPointStyle const& a1);
    unknown_return_t operator=(SSCTLPTSTYLE const& a1);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc62f0`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc6338`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(SSCTLPTSTYLE, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(SSCTLPTSTYLE, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(SSCTLPTSTYLE, field_0x0004) == 0x4, "");
#pragma clang diagnostic pop
```
