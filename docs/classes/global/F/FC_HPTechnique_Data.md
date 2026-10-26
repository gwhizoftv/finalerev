# `FC_HPTechnique_Data`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 23, constructor 2, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 114 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 26 in 2 file ranges | [506](../../../source-files/506-HPTechniqueMarkup.cpp.md) (17), [130](../../../source-files/130-Technique.cpp.md) (9) |
| Declared in the header | 26 functions; 0 commented out with a reason | |
| Fields | 15 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 16 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by FC_HPTechnique_Data::SetInstrumentType; see docs/enigmaxml-fields/FC_HPTechnique_Data.CreateMarkupMap.md
- field 0x0000 xml: `instrumentType` — Stored by FC_HPTechnique_Data::SetInstrumentType; see docs/enigmaxml-fields/FC_HPTechnique_Data.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by FC_HPTechnique_Data::SetAction1; see docs/enigmaxml-fields/FC_HPTechnique_Data.CreateMarkupMap.md
- field 0x0002 xml: `action1` — Stored by FC_HPTechnique_Data::SetAction1; see docs/enigmaxml-fields/FC_HPTechnique_Data.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by FC_HPTechnique_Data::SetParam1a; see docs/enigmaxml-fields/FC_HPTechnique_Data.CreateMarkupMap.md
- field 0x0004 xml: `param1a` — Stored by FC_HPTechnique_Data::SetParam1a; see docs/enigmaxml-fields/FC_HPTechnique_Data.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by FC_HPTechnique_Data::SetParam1b; see docs/enigmaxml-fields/FC_HPTechnique_Data.CreateMarkupMap.md
- field 0x0006 xml: `param1b` — Stored by FC_HPTechnique_Data::SetParam1b; see docs/enigmaxml-fields/FC_HPTechnique_Data.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by FC_HPTechnique_Data::SetAction2; see docs/enigmaxml-fields/FC_HPTechnique_Data.CreateMarkupMap.md
- field 0x0008 xml: `action2` — Stored by FC_HPTechnique_Data::SetAction2; see docs/enigmaxml-fields/FC_HPTechnique_Data.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by FC_HPTechnique_Data::SetParam2a; see docs/enigmaxml-fields/FC_HPTechnique_Data.CreateMarkupMap.md
- field 0x000a xml: `param2a` — Stored by FC_HPTechnique_Data::SetParam2a; see docs/enigmaxml-fields/FC_HPTechnique_Data.CreateMarkupMap.md
- field 0x000c type: `int16_t` — Stored by FC_HPTechnique_Data::SetParam2b; see docs/enigmaxml-fields/FC_HPTechnique_Data.CreateMarkupMap.md
- field 0x000c xml: `param2b` — Stored by FC_HPTechnique_Data::SetParam2b; see docs/enigmaxml-fields/FC_HPTechnique_Data.CreateMarkupMap.md
- field 0x000e type: `int16_t` — Stored by FC_HPTechnique_Data::SetAction3; see docs/enigmaxml-fields/FC_HPTechnique_Data.CreateMarkupMap.md
- field 0x000e xml: `action3` — Stored by FC_HPTechnique_Data::SetAction3; see docs/enigmaxml-fields/FC_HPTechnique_Data.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; write 2×1; write 16×3 | 5 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `instrumentType` |
| `0x0002` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `action1` |
| `0x0004` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `param1a` |
| `0x0006` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `param1b` |
| `0x0008` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `action2` |
| `0x000a` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `param2a` |
| `0x000c` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x000c` **slot** | observed accesses; EnigmaXML `param2b` |
| `0x000e` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x000e` **slot** | observed accesses; EnigmaXML `action3` |
| `0x0010` | 8 | read 2×1; write 2×1; write 8×3 | 5 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0020` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0022` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0022` **slot** | observed accesses |
| `0x0034` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0034` **slot** | observed accesses |
| `0x0036` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0036` **slot** | observed accesses |
| `0x006c` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x006c` **slot** | observed accesses |
| `0x0070` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0070` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10024d578` | `FC_HPTechnique_Data::FC_HPTechnique_Data()` | constructor | none | none | [130](../../../source-files/130-Technique.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d584` | `FC_HPTechnique_Data::FC_HPTechnique_Data(char const*)` | constructor | none | `a1` **slots** | [130](../../../source-files/130-Technique.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d5a0` | `FC_HPTechnique_Data::Load(unsigned short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [130](../../../source-files/130-Technique.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d5cc` | `FC_HPTechnique_Data::operator=(FC_HPTechnique_Data const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [130](../../../source-files/130-Technique.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d5e8` | `FC_HPTechnique_Data::Save(unsigned short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [130](../../../source-files/130-Technique.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d5fc` | `FC_HPTechnique_Data::SaveTechniqueData(humanplayback::TechniqueDefinition const&, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [130](../../../source-files/130-Technique.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d658` | `FC_HPTechnique_Data::ClearTechniqueData(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [130](../../../source-files/130-Technique.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d6c4` | `FC_HPTechnique_Data::GetEnabled() const` | method | `unknown_return_t` **slot** | none | [130](../../../source-files/130-Technique.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d6d0` | `FC_HPTechnique_Data::SetEnabled(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [130](../../../source-files/130-Technique.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10084ae08` | `FC_HPTechnique_Data::GetHPTechniqueSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [506](../../../source-files/506-HPTechniqueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:506` |
| `0x10084ae4c` | `FC_HPTechnique_Data::SetInstrumentType(FC_HPTechnique_Data&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [506](../../../source-files/506-HPTechniqueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:506` |
| `0x10084aec0` | `FC_HPTechnique_Data::SetAction1(FC_HPTechnique_Data&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [506](../../../source-files/506-HPTechniqueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:506` |
| `0x10084af34` | `FC_HPTechnique_Data::SetParam1a(FC_HPTechnique_Data&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [506](../../../source-files/506-HPTechniqueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:506` |
| `0x10084af60` | `FC_HPTechnique_Data::SetParam1b(FC_HPTechnique_Data&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [506](../../../source-files/506-HPTechniqueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:506` |
| `0x10084af8c` | `FC_HPTechnique_Data::SetAction2(FC_HPTechnique_Data&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [506](../../../source-files/506-HPTechniqueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:506` |
| `0x10084b000` | `FC_HPTechnique_Data::SetParam2a(FC_HPTechnique_Data&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [506](../../../source-files/506-HPTechniqueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:506` |
| `0x10084b02c` | `FC_HPTechnique_Data::SetParam2b(FC_HPTechnique_Data&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [506](../../../source-files/506-HPTechniqueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:506` |
| `0x10084b058` | `FC_HPTechnique_Data::SetAction3(FC_HPTechnique_Data&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [506](../../../source-files/506-HPTechniqueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:506` |
| `0x10084b0cc` | `FC_HPTechnique_Data::SetParam3a(FC_HPTechnique_Data&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [506](../../../source-files/506-HPTechniqueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:506` |
| `0x10084b0f8` | `FC_HPTechnique_Data::SetExtraFilterKind(FC_HPTechnique_Data&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [506](../../../source-files/506-HPTechniqueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:506` |
| `0x10084b16c` | `FC_HPTechnique_Data::SetEnabled(FC_HPTechnique_Data&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [506](../../../source-files/506-HPTechniqueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:506` |
| `0x10084b174` | `FC_HPTechnique_Data::SetUniversalTechniqueID(FC_HPTechnique_Data&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [506](../../../source-files/506-HPTechniqueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:506` |
| `0x10084b1e4` | `FC_HPTechnique_Data::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [506](../../../source-files/506-HPTechniqueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:506` |
| `0x10084b668` | `FC_HPTechnique_Data::CreateHPTechnique(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [506](../../../source-files/506-HPTechniqueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:506` |
| `0x10084b770` | `FC_HPTechnique_Data::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [506](../../../source-files/506-HPTechniqueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:506` |
| `0x10084b7c8` | `FC_HPTechnique_Data::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [506](../../../source-files/506-HPTechniqueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:506` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc5710` | `FC_HPTechnique_Data::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc5758` | `FC_HPTechnique_Data::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FC_HPTechnique_Data.h`.

<!-- header: global/F/FC_HPTechnique_Data.h -->
```cpp
// Draft header for `FC_HPTechnique_Data`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FC_HPTechnique_Data {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML instrumentType
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML action1
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML param1a
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML param1b
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML action2
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML param2a
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses; EnigmaXML param2b
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses; EnigmaXML action3
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[8];
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses
    int16_t field_0x0022;  // +0x22, 2 bytes, observed accesses
    uint8_t unknown_0x0024[16];
    int16_t field_0x0034;  // +0x34, 2 bytes, observed accesses
    int16_t field_0x0036;  // +0x36, 2 bytes, observed accesses
    uint8_t unknown_0x0038[52];
    int16_t field_0x006c;  // +0x6c, 2 bytes, observed accesses
    uint8_t unknown_0x006e[2];
    int16_t field_0x0070;  // +0x70, 2 bytes, observed accesses
    // Constructors and destructor.
    FC_HPTechnique_Data();
    FC_HPTechnique_Data(char const* a1);
    // Methods.
    unknown_return_t ClearTechniqueData(unsigned short a1);
    unknown_return_t CreateHPTechnique(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eDetailKey const& a2);
    unknown_return_t GetEnabled() const;
    unknown_return_t GetHPTechniqueSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2, unsigned short a3) const;
    unknown_return_t Load(unsigned short a1, unsigned short a2);
    unknown_return_t Save(unsigned short a1, unsigned short a2);
    unknown_return_t SaveTechniqueData(humanplayback::TechniqueDefinition const& a1, unsigned short a2);
    unknown_return_t SetAction1(FC_HPTechnique_Data& a1, MarkupElement const& a2);
    unknown_return_t SetAction2(FC_HPTechnique_Data& a1, MarkupElement const& a2);
    unknown_return_t SetAction3(FC_HPTechnique_Data& a1, MarkupElement const& a2);
    unknown_return_t SetEnabled(FC_HPTechnique_Data& a1, MarkupElement const& a2);
    unknown_return_t SetEnabled(bool a1);
    unknown_return_t SetExtraFilterKind(FC_HPTechnique_Data& a1, MarkupElement const& a2);
    unknown_return_t SetInstrumentType(FC_HPTechnique_Data& a1, MarkupElement const& a2);
    unknown_return_t SetParam1a(FC_HPTechnique_Data& a1, MarkupElement const& a2);
    unknown_return_t SetParam1b(FC_HPTechnique_Data& a1, MarkupElement const& a2);
    unknown_return_t SetParam2a(FC_HPTechnique_Data& a1, MarkupElement const& a2);
    unknown_return_t SetParam2b(FC_HPTechnique_Data& a1, MarkupElement const& a2);
    unknown_return_t SetParam3a(FC_HPTechnique_Data& a1, MarkupElement const& a2);
    unknown_return_t SetUniversalTechniqueID(FC_HPTechnique_Data& a1, MarkupElement const& a2);
    unknown_return_t operator=(FC_HPTechnique_Data const& a1);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc5710`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc5758`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FC_HPTechnique_Data, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FC_HPTechnique_Data, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(FC_HPTechnique_Data, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(FC_HPTechnique_Data, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(FC_HPTechnique_Data, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(FC_HPTechnique_Data, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(FC_HPTechnique_Data, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(FC_HPTechnique_Data, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(FC_HPTechnique_Data, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(FC_HPTechnique_Data, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(FC_HPTechnique_Data, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(FC_HPTechnique_Data, field_0x0034) == 0x34, "");
static_assert(__builtin_offsetof(FC_HPTechnique_Data, field_0x0036) == 0x36, "");
static_assert(__builtin_offsetof(FC_HPTechnique_Data, field_0x006c) == 0x6c, "");
static_assert(__builtin_offsetof(FC_HPTechnique_Data, field_0x0070) == 0x70, "");
#pragma clang diagnostic pop
```
