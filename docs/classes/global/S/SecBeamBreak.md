# `SecBeamBreak`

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
| Fields | 11 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 20 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `uint8_t` — Stored by SecBeamBreak::SetDo16th; see docs/enigmaxml-fields/SecBeamBreak.CreateMarkupMap.md
- field 0x0000 xml: `do16th` — Stored by SecBeamBreak::SetDo16th; see docs/enigmaxml-fields/SecBeamBreak.CreateMarkupMap.md
- field 0x0001 type: `uint8_t` — Stored by SecBeamBreak::SetDo32nd; see docs/enigmaxml-fields/SecBeamBreak.CreateMarkupMap.md
- field 0x0001 xml: `do32nd` — Stored by SecBeamBreak::SetDo32nd; see docs/enigmaxml-fields/SecBeamBreak.CreateMarkupMap.md
- field 0x0002 type: `uint8_t` — Stored by SecBeamBreak::SetDo64th; see docs/enigmaxml-fields/SecBeamBreak.CreateMarkupMap.md
- field 0x0002 xml: `do64th` — Stored by SecBeamBreak::SetDo64th; see docs/enigmaxml-fields/SecBeamBreak.CreateMarkupMap.md
- field 0x0003 type: `uint8_t` — Stored by SecBeamBreak::SetDo128th; see docs/enigmaxml-fields/SecBeamBreak.CreateMarkupMap.md
- field 0x0003 xml: `do128th` — Stored by SecBeamBreak::SetDo128th; see docs/enigmaxml-fields/SecBeamBreak.CreateMarkupMap.md
- field 0x0004 type: `uint8_t` — Stored by SecBeamBreak::SetDo256th; see docs/enigmaxml-fields/SecBeamBreak.CreateMarkupMap.md
- field 0x0004 xml: `do256th` — Stored by SecBeamBreak::SetDo256th; see docs/enigmaxml-fields/SecBeamBreak.CreateMarkupMap.md
- field 0x0005 type: `uint8_t` — Stored by SecBeamBreak::SetDo512th; see docs/enigmaxml-fields/SecBeamBreak.CreateMarkupMap.md
- field 0x0005 xml: `do512th` — Stored by SecBeamBreak::SetDo512th; see docs/enigmaxml-fields/SecBeamBreak.CreateMarkupMap.md
- field 0x0006 type: `uint8_t` — Stored by SecBeamBreak::SetDo1024th; see docs/enigmaxml-fields/SecBeamBreak.CreateMarkupMap.md
- field 0x0006 xml: `do1024th` — Stored by SecBeamBreak::SetDo1024th; see docs/enigmaxml-fields/SecBeamBreak.CreateMarkupMap.md
- field 0x0007 type: `uint8_t` — Stored by SecBeamBreak::SetDo2048th; see docs/enigmaxml-fields/SecBeamBreak.CreateMarkupMap.md
- field 0x0007 xml: `do2048th` — Stored by SecBeamBreak::SetDo2048th; see docs/enigmaxml-fields/SecBeamBreak.CreateMarkupMap.md
- field 0x0008 type: `uint8_t` — Stored by SecBeamBreak::SetDo4096th; see docs/enigmaxml-fields/SecBeamBreak.CreateMarkupMap.md
- field 0x0008 xml: `do4096th` — Stored by SecBeamBreak::SetDo4096th; see docs/enigmaxml-fields/SecBeamBreak.CreateMarkupMap.md
- field 0x0009 type: `uint8_t` — Stored by SecBeamBreak::SetBeamThrough; see docs/enigmaxml-fields/SecBeamBreak.CreateMarkupMap.md
- field 0x0009 xml: `beamThrough` — Stored by SecBeamBreak::SetBeamThrough; see docs/enigmaxml-fields/SecBeamBreak.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `do16th` |
| `0x0001` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` | `field_0x0001` **slot** | observed accesses; EnigmaXML `do32nd` |
| `0x0002` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `do64th` |
| `0x0003` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` | `field_0x0003` **slot** | observed accesses; EnigmaXML `do128th` |
| `0x0004` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `do256th` |
| `0x0005` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` | `field_0x0005` **slot** | observed accesses; EnigmaXML `do512th` |
| `0x0006` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `do1024th` |
| `0x0007` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` | `field_0x0007` **slot** | observed accesses; EnigmaXML `do2048th` |
| `0x0008` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `do4096th` |
| `0x0009` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` | `field_0x0009` **slot** | observed accesses; EnigmaXML `beamThrough` |
| `0x0078` | 4 | read 4×3 | 1 | `int32_t` **slot** | `field_0x0078` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001ec37c` | `SecBeamBreak::GetSecBeamBrkSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [111](../../../source-files/111-BeamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:111` |
| `0x1001ec3c0` | `SecBeamBreak::SetDo16th(SecBeamBreak&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [111](../../../source-files/111-BeamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:111` |
| `0x1001ec3cc` | `SecBeamBreak::SetDo32nd(SecBeamBreak&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [111](../../../source-files/111-BeamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:111` |
| `0x1001ec3d8` | `SecBeamBreak::SetDo64th(SecBeamBreak&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [111](../../../source-files/111-BeamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:111` |
| `0x1001ec3e4` | `SecBeamBreak::SetDo128th(SecBeamBreak&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [111](../../../source-files/111-BeamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:111` |
| `0x1001ec3f0` | `SecBeamBreak::SetDo256th(SecBeamBreak&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [111](../../../source-files/111-BeamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:111` |
| `0x1001ec3fc` | `SecBeamBreak::SetDo512th(SecBeamBreak&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [111](../../../source-files/111-BeamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:111` |
| `0x1001ec408` | `SecBeamBreak::SetDo1024th(SecBeamBreak&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [111](../../../source-files/111-BeamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:111` |
| `0x1001ec414` | `SecBeamBreak::SetDo2048th(SecBeamBreak&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [111](../../../source-files/111-BeamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:111` |
| `0x1001ec420` | `SecBeamBreak::SetDo4096th(SecBeamBreak&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [111](../../../source-files/111-BeamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:111` |
| `0x1001ec42c` | `SecBeamBreak::SetBeamThrough(SecBeamBreak&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [111](../../../source-files/111-BeamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:111` |
| `0x1001ec438` | `SecBeamBreak::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [111](../../../source-files/111-BeamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:111` |
| `0x1001ec814` | `SecBeamBreak::CreateSecBeamBrk(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [111](../../../source-files/111-BeamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:111` |
| `0x1001ec948` | `SecBeamBreak::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [111](../../../source-files/111-BeamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:111` |
| `0x1001ec9dc` | `SecBeamBreak::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [111](../../../source-files/111-BeamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:111` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbd7e0` | `SecBeamBreak::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bbd828` | `SecBeamBreak::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SecBeamBreak.h`.

<!-- header: global/S/SecBeamBreak.h -->
```cpp
// Draft header for `SecBeamBreak`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class SecBeamBreak {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0000;  // +0x0, 1 bytes, observed accesses; EnigmaXML do16th
    uint8_t field_0x0001;  // +0x1, 1 bytes, observed accesses; EnigmaXML do32nd
    uint8_t field_0x0002;  // +0x2, 1 bytes, observed accesses; EnigmaXML do64th
    uint8_t field_0x0003;  // +0x3, 1 bytes, observed accesses; EnigmaXML do128th
    uint8_t field_0x0004;  // +0x4, 1 bytes, observed accesses; EnigmaXML do256th
    uint8_t field_0x0005;  // +0x5, 1 bytes, observed accesses; EnigmaXML do512th
    uint8_t field_0x0006;  // +0x6, 1 bytes, observed accesses; EnigmaXML do1024th
    uint8_t field_0x0007;  // +0x7, 1 bytes, observed accesses; EnigmaXML do2048th
    uint8_t field_0x0008;  // +0x8, 1 bytes, observed accesses; EnigmaXML do4096th
    uint8_t field_0x0009;  // +0x9, 1 bytes, observed accesses; EnigmaXML beamThrough
    uint8_t unknown_0x000a[110];
    int32_t field_0x0078;  // +0x78, 4 bytes, observed accesses
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateSecBeamBrk(MarkupElement const& a1, void* a2);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eDetailKey const& a2);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, int a2) const;
    unknown_return_t GetSecBeamBrkSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t SetBeamThrough(SecBeamBreak& a1, MarkupElement const& a2);
    unknown_return_t SetDo1024th(SecBeamBreak& a1, MarkupElement const& a2);
    unknown_return_t SetDo128th(SecBeamBreak& a1, MarkupElement const& a2);
    unknown_return_t SetDo16th(SecBeamBreak& a1, MarkupElement const& a2);
    unknown_return_t SetDo2048th(SecBeamBreak& a1, MarkupElement const& a2);
    unknown_return_t SetDo256th(SecBeamBreak& a1, MarkupElement const& a2);
    unknown_return_t SetDo32nd(SecBeamBreak& a1, MarkupElement const& a2);
    unknown_return_t SetDo4096th(SecBeamBreak& a1, MarkupElement const& a2);
    unknown_return_t SetDo512th(SecBeamBreak& a1, MarkupElement const& a2);
    unknown_return_t SetDo64th(SecBeamBreak& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bbd7e0`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bbd828`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(SecBeamBreak, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(SecBeamBreak, field_0x0001) == 0x1, "");
static_assert(__builtin_offsetof(SecBeamBreak, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(SecBeamBreak, field_0x0003) == 0x3, "");
static_assert(__builtin_offsetof(SecBeamBreak, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(SecBeamBreak, field_0x0005) == 0x5, "");
static_assert(__builtin_offsetof(SecBeamBreak, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(SecBeamBreak, field_0x0007) == 0x7, "");
static_assert(__builtin_offsetof(SecBeamBreak, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(SecBeamBreak, field_0x0009) == 0x9, "");
static_assert(__builtin_offsetof(SecBeamBreak, field_0x0078) == 0x78, "");
#pragma clang diagnostic pop
```
