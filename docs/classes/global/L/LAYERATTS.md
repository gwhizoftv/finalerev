# `LAYERATTS`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 20, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 106 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 21 in 2 file ranges | [383](../../../source-files/383-LayerAttsMarkup.cpp.md) (16), [241](../../../source-files/241-LAYERS.CPP.md) (5) |
| Declared in the header | 21 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 2 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by LAYERATTS::SetRestOffset; see docs/enigmaxml-fields/LAYERATTS.CreateMarkupMap.md
- field 0x0000 xml: `restOffset` — Stored by LAYERATTS::SetRestOffset; see docs/enigmaxml-fields/LAYERATTS.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×4; write 2×1; write 8×1 | 5 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `restOffset` |
| `0x0008` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0068` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10042bcc8` | `LAYERATTS::LoadLayerAttributes(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [241](../../../source-files/241-LAYERS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:241` |
| `0x10042bfa8` | `LAYERATTS::LAYERATTS(short)` | constructor | none | `a1` **slots** | [241](../../../source-files/241-LAYERS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:241` |
| `0x10042bfe8` | `LAYERATTS::SaveLayerAttributes(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [241](../../../source-files/241-LAYERS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:241` |
| `0x10042bffc` | `LAYERATTS::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [241](../../../source-files/241-LAYERS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:241` |
| `0x10042c09c` | `LAYERATTS::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [241](../../../source-files/241-LAYERS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:241` |
| `0x10067b388` | `LAYERATTS::GetLayerAttsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [383](../../../source-files/383-LayerAttsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:383` |
| `0x10067b6c4` | `LAYERATTS::SetRestOffset(LAYERATTS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [383](../../../source-files/383-LayerAttsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:383` |
| `0x10067b6f0` | `LAYERATTS::SetIgnoreHiddenLayers(LAYERATTS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [383](../../../source-files/383-LayerAttsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:383` |
| `0x10067b700` | `LAYERATTS::SetHideLayer(LAYERATTS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [383](../../../source-files/383-LayerAttsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:383` |
| `0x10067b710` | `LAYERATTS::SetFreezeTiesWithStems(LAYERATTS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [383](../../../source-files/383-LayerAttsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:383` |
| `0x10067b720` | `LAYERATTS::SetFloatLayer(LAYERATTS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [383](../../../source-files/383-LayerAttsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:383` |
| `0x10067b730` | `LAYERATTS::SetUseRestOffset(LAYERATTS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [383](../../../source-files/383-LayerAttsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:383` |
| `0x10067b740` | `LAYERATTS::SetFreezeDirUp(LAYERATTS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [383](../../../source-files/383-LayerAttsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:383` |
| `0x10067b750` | `LAYERATTS::SetFreezeStems(LAYERATTS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [383](../../../source-files/383-LayerAttsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:383` |
| `0x10067b760` | `LAYERATTS::SetDoPlayback(LAYERATTS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [383](../../../source-files/383-LayerAttsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:383` |
| `0x10067b770` | `LAYERATTS::SetUseInSpacing(LAYERATTS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [383](../../../source-files/383-LayerAttsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:383` |
| `0x10067b780` | `LAYERATTS::SetIgnoreLayersWithHiddenNotes(LAYERATTS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [383](../../../source-files/383-LayerAttsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:383` |
| `0x10067b790` | `LAYERATTS::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [383](../../../source-files/383-LayerAttsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:383` |
| `0x10067bbc0` | `LAYERATTS::CreateLayerAtts(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [383](../../../source-files/383-LayerAttsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:383` |
| `0x10067bcb8` | `LAYERATTS::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [383](../../../source-files/383-LayerAttsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:383` |
| `0x10067bd00` | `LAYERATTS::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [383](../../../source-files/383-LayerAttsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:383` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc3640` | `LAYERATTS::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc3690` | `LAYERATTS::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/L/LAYERATTS.h`.

<!-- header: global/L/LAYERATTS.h -->
```cpp
// Draft header for `LAYERATTS`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class LAYERATTS {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML restOffset
    uint8_t unknown_0x0002[6];
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    uint8_t unknown_0x000c[92];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    // Constructors and destructor.
    LAYERATTS(short a1);
    // Methods.
    unknown_return_t CreateLayerAtts(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetLayerAttsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2, short a3) const;
    unknown_return_t LoadLayerAttributes(short a1);
    unknown_return_t SaveLayerAttributes(short a1) const;
    unknown_return_t SetDoPlayback(LAYERATTS& a1, MarkupElement const& a2);
    unknown_return_t SetFloatLayer(LAYERATTS& a1, MarkupElement const& a2);
    unknown_return_t SetFreezeDirUp(LAYERATTS& a1, MarkupElement const& a2);
    unknown_return_t SetFreezeStems(LAYERATTS& a1, MarkupElement const& a2);
    unknown_return_t SetFreezeTiesWithStems(LAYERATTS& a1, MarkupElement const& a2);
    unknown_return_t SetHideLayer(LAYERATTS& a1, MarkupElement const& a2);
    unknown_return_t SetIgnoreHiddenLayers(LAYERATTS& a1, MarkupElement const& a2);
    unknown_return_t SetIgnoreLayersWithHiddenNotes(LAYERATTS& a1, MarkupElement const& a2);
    unknown_return_t SetRestOffset(LAYERATTS& a1, MarkupElement const& a2);
    unknown_return_t SetUseInSpacing(LAYERATTS& a1, MarkupElement const& a2);
    unknown_return_t SetUseRestOffset(LAYERATTS& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc3640`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc3690`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(LAYERATTS, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(LAYERATTS, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(LAYERATTS, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
