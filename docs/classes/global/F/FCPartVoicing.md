# `FCPartVoicing`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 36, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 106 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 38 in 2 file ranges | [431](../../../source-files/431-FCPartDefinition.cpp.md) (21), [534](../../../source-files/534-FCPartVoicingMarkup.cpp.md) (17) |
| Declared in the header | 38 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 6 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by FCPartVoicing::SetEnabled, FCPartVoicing::SetSelect1st, FCPartVoicing::SetSelect2nd …; see docs/enigmaxml-fields/FCPartVoicing.CreateMarkupMap.md
- field 0x0000 xml: `enabled[0x4], select1st[0x7c0], select2nd[0x7c0], select3rd[0x7c0], select4th[0x7c0], select5th[0x7c0], selectFromBottom[0x2000], selectSingleNote[0x1000], singleVoiceType[0x38], voicingType[0x3]` — Stored by FCPartVoicing::SetEnabled, FCPartVoicing::SetSelect1st, FCPartVoicing::SetSelect2nd …; see docs/enigmaxml-fields/FCPartVoicing.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by FCPartVoicing::SetSingleLayer; see docs/enigmaxml-fields/FCPartVoicing.CreateMarkupMap.md
- field 0x0002 xml: `singleLayer` — Stored by FCPartVoicing::SetSingleLayer; see docs/enigmaxml-fields/FCPartVoicing.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by FCPartVoicing::SetMultiLayer; see docs/enigmaxml-fields/FCPartVoicing.CreateMarkupMap.md
- field 0x0004 xml: `multiLayer` — Stored by FCPartVoicing::SetMultiLayer; see docs/enigmaxml-fields/FCPartVoicing.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 1×1; read 2×12; write 2×7; write 8×5 | 13 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `enabled[0x4], select1st[0x7c0], select2nd[0x7c0], select3rd[0x7c0], select4th[0x7c0], select5th[0x7c0], selectFromBottom[0x2000], selectSingleNote[0x1000], singleVoiceType[0x38], voicingType[0x3]` |
| `0x0002` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `singleLayer` |
| `0x0004` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `multiLayer` |
| `0x0006` | 8 | write 8×5 | 4 | `int64_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x0068` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10073ad24` | `FCPartVoicing::FCPartVoicing()` | constructor | none | none | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073ad30` | `FCPartVoicing::LoadPartVoicing(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073ad88` | `FCPartVoicing::FCPartVoicing(short)` | constructor | none | `a1` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073adec` | `FCPartVoicing::LoadPartVoicing(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073ae38` | `FCPartVoicing::SavePartVoicing(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073ae80` | `FCPartVoicing::GetVoicingEnabled() const` | method | `unknown_return_t` **slot** | none | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073ae8c` | `FCPartVoicing::SetVoicingEnabled(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073aeac` | `FCPartVoicing::GetVoicingType() const` | method | `unknown_return_t` **slot** | none | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073aeb8` | `FCPartVoicing::SetVoicingType(FCPartVoicing::VOICING_TYPE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073aecc` | `FCPartVoicing::GetSingleLayer() const` | method | `unknown_return_t` **slot** | none | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073aed4` | `FCPartVoicing::SetSingleLayer(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073aedc` | `FCPartVoicing::GetMultiLayer() const` | method | `unknown_return_t` **slot** | none | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073aee4` | `FCPartVoicing::SetMultiLayer(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073aeec` | `FCPartVoicing::GetRawSingleLayerNoteFlag(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073af48` | `FCPartVoicing::GetSingleVoiceType() const` | method | `unknown_return_t` **slot** | none | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073af60` | `FCPartVoicing::SetSingleVoiceType(FCPartVoicing::SINGLEVOICE_TYPE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073afac` | `FCPartVoicing::SetRawSingleLayerNoteFlag(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073b04c` | `FCPartVoicing::GetSingleLayerFromBottom() const` | method | `unknown_return_t` **slot** | none | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073b058` | `FCPartVoicing::SetSingleLayerFromBottom(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073b078` | `FCPartVoicing::GetSelectSingleNotePassages() const` | method | `unknown_return_t` **slot** | none | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x10073b084` | `FCPartVoicing::SetSelectSingleNotePassages(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x1008b9af0` | `FCPartVoicing::GetFCPartVoicingSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [534](../../../source-files/534-FCPartVoicingMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:534` |
| `0x1008b9b34` | `FCPartVoicing::SetEnabled(FCPartVoicing&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [534](../../../source-files/534-FCPartVoicingMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:534` |
| `0x1008b9b3c` | `FCPartVoicing::SetVoicingType(FCPartVoicing&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [534](../../../source-files/534-FCPartVoicingMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:534` |
| `0x1008b9c18` | `FCPartVoicing::SetSingleVoiceType(FCPartVoicing&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [534](../../../source-files/534-FCPartVoicingMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:534` |
| `0x1008b9cf4` | `FCPartVoicing::SetSelect1st(FCPartVoicing&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [534](../../../source-files/534-FCPartVoicingMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:534` |
| `0x1008b9d00` | `FCPartVoicing::SetSelect2nd(FCPartVoicing&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [534](../../../source-files/534-FCPartVoicingMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:534` |
| `0x1008b9d0c` | `FCPartVoicing::SetSelect3rd(FCPartVoicing&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [534](../../../source-files/534-FCPartVoicingMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:534` |
| `0x1008b9d18` | `FCPartVoicing::SetSelect4th(FCPartVoicing&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [534](../../../source-files/534-FCPartVoicingMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:534` |
| `0x1008b9d24` | `FCPartVoicing::SetSelect5th(FCPartVoicing&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [534](../../../source-files/534-FCPartVoicingMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:534` |
| `0x1008b9d30` | `FCPartVoicing::SetSelectFromBottom(FCPartVoicing&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [534](../../../source-files/534-FCPartVoicingMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:534` |
| `0x1008b9d38` | `FCPartVoicing::SetSelectSingleNote(FCPartVoicing&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [534](../../../source-files/534-FCPartVoicingMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:534` |
| `0x1008b9d40` | `FCPartVoicing::SetSingleLayer(FCPartVoicing&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [534](../../../source-files/534-FCPartVoicingMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:534` |
| `0x1008b9d70` | `FCPartVoicing::SetMultiLayer(FCPartVoicing&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [534](../../../source-files/534-FCPartVoicingMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:534` |
| `0x1008b9da0` | `FCPartVoicing::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [534](../../../source-files/534-FCPartVoicingMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:534` |
| `0x1008ba224` | `FCPartVoicing::CreateFCPartVoicing(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [534](../../../source-files/534-FCPartVoicingMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:534` |
| `0x1008ba370` | `FCPartVoicing::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [534](../../../source-files/534-FCPartVoicingMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:534` |
| `0x1008ba3d8` | `FCPartVoicing::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [534](../../../source-files/534-FCPartVoicingMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:534` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc5da0` | `FCPartVoicing::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc5de8` | `FCPartVoicing::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FCPartVoicing.h`.

<!-- header: global/F/FCPartVoicing.h -->
```cpp
// Draft header for `FCPartVoicing`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FCPartVoicing {
public:
    // Nested types named in signatures.
    class SINGLEVOICE_TYPE;
    class VOICING_TYPE;
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML enabled[0x4], select1st[0x7c0], select2nd[0x7c0], select3rd[0x7c0], select4th[0x7c0], select5th[0x7c0], selectFromBottom[0x2000], selectSingleNote[0x1000], singleVoiceType[0x38], voicingType[0x3]
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML singleLayer
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML multiLayer
    int64_t field_0x0006;  // +0x6, 8 bytes, observed accesses
    uint8_t unknown_0x000e[90];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    // Constructors and destructor.
    FCPartVoicing();
    FCPartVoicing(short a1);
    // Methods.
    unknown_return_t CreateFCPartVoicing(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetFCPartVoicingSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, short a3) const;
    unknown_return_t GetMultiLayer() const;
    unknown_return_t GetRawSingleLayerNoteFlag(short a1) const;
    unknown_return_t GetSelectSingleNotePassages() const;
    unknown_return_t GetSingleLayer() const;
    unknown_return_t GetSingleLayerFromBottom() const;
    unknown_return_t GetSingleVoiceType() const;
    unknown_return_t GetVoicingEnabled() const;
    unknown_return_t GetVoicingType() const;
    unknown_return_t LoadPartVoicing(short a1);
    unknown_return_t LoadPartVoicing(short a1, short a2);
    unknown_return_t SavePartVoicing(short a1);
    unknown_return_t SetEnabled(FCPartVoicing& a1, MarkupElement const& a2);
    unknown_return_t SetMultiLayer(FCPartVoicing& a1, MarkupElement const& a2);
    unknown_return_t SetMultiLayer(short a1);
    unknown_return_t SetRawSingleLayerNoteFlag(short a1, bool a2);
    unknown_return_t SetSelect1st(FCPartVoicing& a1, MarkupElement const& a2);
    unknown_return_t SetSelect2nd(FCPartVoicing& a1, MarkupElement const& a2);
    unknown_return_t SetSelect3rd(FCPartVoicing& a1, MarkupElement const& a2);
    unknown_return_t SetSelect4th(FCPartVoicing& a1, MarkupElement const& a2);
    unknown_return_t SetSelect5th(FCPartVoicing& a1, MarkupElement const& a2);
    unknown_return_t SetSelectFromBottom(FCPartVoicing& a1, MarkupElement const& a2);
    unknown_return_t SetSelectSingleNote(FCPartVoicing& a1, MarkupElement const& a2);
    unknown_return_t SetSelectSingleNotePassages(bool a1);
    unknown_return_t SetSingleLayer(FCPartVoicing& a1, MarkupElement const& a2);
    unknown_return_t SetSingleLayer(short a1);
    unknown_return_t SetSingleLayerFromBottom(bool a1);
    unknown_return_t SetSingleVoiceType(FCPartVoicing& a1, MarkupElement const& a2);
    unknown_return_t SetSingleVoiceType(FCPartVoicing::SINGLEVOICE_TYPE a1);
    unknown_return_t SetVoicingEnabled(bool a1);
    unknown_return_t SetVoicingType(FCPartVoicing& a1, MarkupElement const& a2);
    unknown_return_t SetVoicingType(FCPartVoicing::VOICING_TYPE a1);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc5da0`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc5de8`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FCPartVoicing, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FCPartVoicing, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(FCPartVoicing, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(FCPartVoicing, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(FCPartVoicing, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
