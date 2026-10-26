# `SHAPELIST`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 10 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 136 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 10 in 1 file range | [417](../../../source-files/417-ShapeListMarkup.cpp.md) (10) |
| Declared in the header | 10 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 4 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int64_t` — Stored by SHAPELIST::SetInstruction; see docs/enigmaxml-fields/SHAPELIST.CreateMarkupMap.md
- field 0x0000 xml: `instruct` — Stored by SHAPELIST::SetInstruction; see docs/enigmaxml-fields/SHAPELIST.CreateMarkupMap.md
- field 0x0008 type: `int32_t` — Stored by SHAPELIST::SetInstruction; see docs/enigmaxml-fields/SHAPELIST.CreateMarkupMap.md
- field 0x0008 xml: `instruct` — Stored by SHAPELIST::SetInstruction; see docs/enigmaxml-fields/SHAPELIST.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 4×1; read 8×1; write 8×1 | 2 | `int64_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `instruct` |
| `0x0008` | 4 | read 4×1; write 4×1 | 1 | `int32_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `instruct` |
| `0x0084` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0084` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1006f8e54` | `SHAPELIST::GetShapeListSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [417](../../../source-files/417-ShapeListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:417` |
| `0x1006f8e98` | `SHAPELIST::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [417](../../../source-files/417-ShapeListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:417` |
| `0x1006f9000` | `SHAPELIST::SetInstruction(SHAPELIST&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [417](../../../source-files/417-ShapeListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:417` |
| `0x1006f9050` | `SHAPELIST::SetNumData(SHAPELIST&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [417](../../../source-files/417-ShapeListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:417` |
| `0x1006f9074` | `SHAPELIST::SetTag(SHAPELIST&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [417](../../../source-files/417-ShapeListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:417` |
| `0x1006f910c` | `SHAPELIST::ProcessInstruction(SHAPELIST&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [417](../../../source-files/417-ShapeListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:417` |
| `0x1006f91d0` | `SHAPELIST::CreateShapeList(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [417](../../../source-files/417-ShapeListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:417` |
| `0x1006f9360` | `SHAPELIST::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [417](../../../source-files/417-ShapeListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:417` |
| `0x1006f93a0` | `SHAPELIST::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [417](../../../source-files/417-ShapeListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:417` |
| `0x1006f94dc` | `SHAPELIST::GetMarkupTextForInci(MarkupElement&, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [417](../../../source-files/417-ShapeListMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:417` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc40d0` | `SHAPELIST::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc4118` | `SHAPELIST::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SHAPELIST.h`.

<!-- header: global/S/SHAPELIST.h -->
```cpp
// Draft header for `SHAPELIST`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class SHAPELIST {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses; EnigmaXML instruct
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses; EnigmaXML instruct
    uint8_t unknown_0x000c[120];
    int32_t field_0x0084;  // +0x84, 4 bytes, observed accesses
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateShapeList(MarkupElement const& a1, void* a2);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2, bool a3);
    unknown_return_t GetMarkupTextForInci(MarkupElement& a1, int a2) const;
    unknown_return_t GetShapeListSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t ProcessInstruction(SHAPELIST& a1, bool a2);
    unknown_return_t SetInstruction(SHAPELIST& a1, MarkupElement const& a2);
    unknown_return_t SetNumData(SHAPELIST& a1, MarkupElement const& a2);
    unknown_return_t SetTag(SHAPELIST& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc40d0`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc4118`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(SHAPELIST, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(SHAPELIST, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(SHAPELIST, field_0x0084) == 0x84, "");
#pragma clang diagnostic pop
```
