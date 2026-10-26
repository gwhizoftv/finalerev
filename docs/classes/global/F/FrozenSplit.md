# `FrozenSplit`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 15, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 106 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 16 in 2 file ranges | [201](../../../source-files/201-FrozenSplitMarkup.cpp.md) (10), [410](../../../source-files/410-DRAWSTAV.CPP.md) (6) |
| Declared in the header | 16 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 10 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by FrozenSplit::SetPreSplitMeas; see docs/enigmaxml-fields/FrozenSplit.CreateMarkupMap.md
- field 0x0000 xml: `preSplitMeas` — Stored by FrozenSplit::SetPreSplitMeas; see docs/enigmaxml-fields/FrozenSplit.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by FrozenSplit::SetPreSplitWidth; see docs/enigmaxml-fields/FrozenSplit.CreateMarkupMap.md
- field 0x0002 xml: `preSplitWidth` — Stored by FrozenSplit::SetPreSplitWidth; see docs/enigmaxml-fields/FrozenSplit.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by FrozenSplit::SetPostSplitMeas; see docs/enigmaxml-fields/FrozenSplit.CreateMarkupMap.md
- field 0x0004 xml: `postSplitMeas` — Stored by FrozenSplit::SetPostSplitMeas; see docs/enigmaxml-fields/FrozenSplit.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by FrozenSplit::SetPostSplitStart; see docs/enigmaxml-fields/FrozenSplit.CreateMarkupMap.md
- field 0x0006 xml: `postSplitStart` — Stored by FrozenSplit::SetPostSplitStart; see docs/enigmaxml-fields/FrozenSplit.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by FrozenSplit::SetPostSplitWidth; see docs/enigmaxml-fields/FrozenSplit.CreateMarkupMap.md
- field 0x0008 xml: `postSplitWidth` — Stored by FrozenSplit::SetPostSplitWidth; see docs/enigmaxml-fields/FrozenSplit.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; write 2×1; write 8×1 | 3 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `preSplitMeas` |
| `0x0002` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `preSplitWidth` |
| `0x0004` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `postSplitMeas` |
| `0x0006` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `postSplitStart` |
| `0x0008` | 2 | read 2×1; write 2×1; write 4×1 | 3 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `postSplitWidth` |
| `0x0068` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10036597c` | `FrozenSplit::GetFrozenSplitSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [201](../../../source-files/201-FrozenSplitMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:201` |
| `0x1003659c0` | `FrozenSplit::SetPreSplitMeas(FrozenSplit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [201](../../../source-files/201-FrozenSplitMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:201` |
| `0x1003659ec` | `FrozenSplit::SetPreSplitWidth(FrozenSplit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [201](../../../source-files/201-FrozenSplitMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:201` |
| `0x100365a18` | `FrozenSplit::SetPostSplitMeas(FrozenSplit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [201](../../../source-files/201-FrozenSplitMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:201` |
| `0x100365a44` | `FrozenSplit::SetPostSplitStart(FrozenSplit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [201](../../../source-files/201-FrozenSplitMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:201` |
| `0x100365a70` | `FrozenSplit::SetPostSplitWidth(FrozenSplit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [201](../../../source-files/201-FrozenSplitMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:201` |
| `0x100365a9c` | `FrozenSplit::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [201](../../../source-files/201-FrozenSplitMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:201` |
| `0x100365cd4` | `FrozenSplit::CreateFrozenSplit(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [201](../../../source-files/201-FrozenSplitMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:201` |
| `0x100365dfc` | `FrozenSplit::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [201](../../../source-files/201-FrozenSplitMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:201` |
| `0x100365e48` | `FrozenSplit::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [201](../../../source-files/201-FrozenSplitMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:201` |
| `0x1006ea574` | `FrozenSplit::LoadFrozenSplit(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [410](../../../source-files/410-DRAWSTAV.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006ea58c` | `FrozenSplit::FrozenSplit(short, short)` | constructor | none | `a1`, `a2` **slots** | [410](../../../source-files/410-DRAWSTAV.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006ea5e4` | `FrozenSplit::LoadFrozenSplit(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [410](../../../source-files/410-DRAWSTAV.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006ea608` | `FrozenSplit::SaveFrozenSplit(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [410](../../../source-files/410-DRAWSTAV.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006ea628` | `FrozenSplit::SaveFrozenSplit(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [410](../../../source-files/410-DRAWSTAV.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006ea63c` | `FrozenSplit::DeleteFrozenSplit(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [410](../../../source-files/410-DRAWSTAV.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:410` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbfa18` | `FrozenSplit::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bbfa60` | `FrozenSplit::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FrozenSplit.h`.

<!-- header: global/F/FrozenSplit.h -->
```cpp
// Draft header for `FrozenSplit`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FrozenSplit {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML preSplitMeas
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML preSplitWidth
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML postSplitMeas
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML postSplitStart
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML postSplitWidth
    uint8_t unknown_0x000a[94];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    // Constructors and destructor.
    FrozenSplit(short a1, short a2);
    // Methods.
    unknown_return_t CreateFrozenSplit(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t DeleteFrozenSplit(short a1);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetFrozenSplitSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, short a3) const;
    unknown_return_t LoadFrozenSplit(short a1);
    unknown_return_t LoadFrozenSplit(short a1, short a2);
    unknown_return_t SaveFrozenSplit(short a1) const;
    unknown_return_t SaveFrozenSplit(short a1, short a2) const;
    unknown_return_t SetPostSplitMeas(FrozenSplit& a1, MarkupElement const& a2);
    unknown_return_t SetPostSplitStart(FrozenSplit& a1, MarkupElement const& a2);
    unknown_return_t SetPostSplitWidth(FrozenSplit& a1, MarkupElement const& a2);
    unknown_return_t SetPreSplitMeas(FrozenSplit& a1, MarkupElement const& a2);
    unknown_return_t SetPreSplitWidth(FrozenSplit& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bbfa18`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bbfa60`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FrozenSplit, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FrozenSplit, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(FrozenSplit, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(FrozenSplit, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(FrozenSplit, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(FrozenSplit, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
