# `BeamStub`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 15 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 124 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 15 in 1 file range | [111](../../../source-files/111-BeamMarkup.cpp.md) (15) |
| Declared in the header | 15 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 2 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0008 type: `int16_t` — Stored by BeamStub::SetDo1024th, BeamStub::SetDo128th, BeamStub::SetDo16th …; see docs/enigmaxml-fields/BeamStub.CreateMarkupMap.md
- field 0x0008 xml: `do1024th[0x4], do128th[0x20], do16th[0x100], do2048th[0x2], do256th[0x10], do32nd[0x80], do4096th[0x1], do512th[0x8], do64th[0x40], do8th[0x200]` — Stored by BeamStub::SetDo1024th, BeamStub::SetDo128th, BeamStub::SetDo16th …; see docs/enigmaxml-fields/BeamStub.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 2 | read 2×20; write 2×10 | 11 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `do1024th[0x4], do128th[0x20], do16th[0x100], do2048th[0x2], do256th[0x10], do32nd[0x80], do4096th[0x1], do512th[0x8], do64th[0x40], do8th[0x200]` |
| `0x0078` | 4 | read 4×3 | 1 | `int32_t` **slot** | `field_0x0078` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001eba4c` | `BeamStub::GetBeamStubSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [111](../../../source-files/111-BeamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:111` |
| `0x1001eba90` | `BeamStub::SetDo8th(BeamStub&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [111](../../../source-files/111-BeamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:111` |
| `0x1001ebaa0` | `BeamStub::SetDo16th(BeamStub&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [111](../../../source-files/111-BeamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:111` |
| `0x1001ebab0` | `BeamStub::SetDo32nd(BeamStub&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [111](../../../source-files/111-BeamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:111` |
| `0x1001ebac0` | `BeamStub::SetDo64th(BeamStub&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [111](../../../source-files/111-BeamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:111` |
| `0x1001ebad0` | `BeamStub::SetDo128th(BeamStub&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [111](../../../source-files/111-BeamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:111` |
| `0x1001ebae0` | `BeamStub::SetDo256th(BeamStub&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [111](../../../source-files/111-BeamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:111` |
| `0x1001ebaf0` | `BeamStub::SetDo512th(BeamStub&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [111](../../../source-files/111-BeamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:111` |
| `0x1001ebb00` | `BeamStub::SetDo1024th(BeamStub&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [111](../../../source-files/111-BeamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:111` |
| `0x1001ebb10` | `BeamStub::SetDo2048th(BeamStub&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [111](../../../source-files/111-BeamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:111` |
| `0x1001ebb20` | `BeamStub::SetDo4096th(BeamStub&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [111](../../../source-files/111-BeamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:111` |
| `0x1001ebb30` | `BeamStub::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [111](../../../source-files/111-BeamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:111` |
| `0x1001ebf0c` | `BeamStub::CreateBeamStub(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [111](../../../source-files/111-BeamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:111` |
| `0x1001ec014` | `BeamStub::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [111](../../../source-files/111-BeamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:111` |
| `0x1001ec07c` | `BeamStub::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [111](../../../source-files/111-BeamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:111` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbd780` | `BeamStub::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bbd7c8` | `BeamStub::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/B/BeamStub.h`.

<!-- header: global/B/BeamStub.h -->
```cpp
// Draft header for `BeamStub`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class BeamStub {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[8];
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML do1024th[0x4], do128th[0x20], do16th[0x100], do2048th[0x2], do256th[0x10], do32nd[0x80], do4096th[0x1], do512th[0x8], do64th[0x40], do8th[0x200]
    uint8_t unknown_0x000a[110];
    int32_t field_0x0078;  // +0x78, 4 bytes, observed accesses
    // Methods.
    unknown_return_t CreateBeamStub(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eDetailKey const& a2);
    unknown_return_t GetBeamStubSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, int a2) const;
    unknown_return_t SetDo1024th(BeamStub& a1, MarkupElement const& a2);
    unknown_return_t SetDo128th(BeamStub& a1, MarkupElement const& a2);
    unknown_return_t SetDo16th(BeamStub& a1, MarkupElement const& a2);
    unknown_return_t SetDo2048th(BeamStub& a1, MarkupElement const& a2);
    unknown_return_t SetDo256th(BeamStub& a1, MarkupElement const& a2);
    unknown_return_t SetDo32nd(BeamStub& a1, MarkupElement const& a2);
    unknown_return_t SetDo4096th(BeamStub& a1, MarkupElement const& a2);
    unknown_return_t SetDo512th(BeamStub& a1, MarkupElement const& a2);
    unknown_return_t SetDo64th(BeamStub& a1, MarkupElement const& a2);
    unknown_return_t SetDo8th(BeamStub& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bbd780`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bbd7c8`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(BeamStub, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(BeamStub, field_0x0078) == 0x78, "");
#pragma clang diagnostic pop
```
