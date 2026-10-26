# `TempoDef`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 26, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 136 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 27 in 4 file ranges | [277](../../../source-files/277-MIDIEDIT.CPP.md) (13), [273](../../../source-files/273-TempoDefMarkup.cpp.md) (10), [584](../../../source-files/584-LibPacket.CPP.md) (3), [600](../../../source-files/600-DCROTS.CPP.md) (1) |
| Declared in the header | 27 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 3 | data placement |
| Annotations applied | 8 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int32_t` — Stored by TempoDef::SetEldur; see docs/enigmaxml-fields/TempoDef.CreateMarkupMap.md
- field 0x0000 xml: `eldur` — Stored by TempoDef::SetEldur; see docs/enigmaxml-fields/TempoDef.CreateMarkupMap.md
- field 0x0004 type: `int32_t` — Stored by TempoDef::SetAbsoluteRatio, TempoDef::SetRelativeRatio; see docs/enigmaxml-fields/TempoDef.CreateMarkupMap.md
- field 0x0004 xml: `absoluteRatio, relativeRatio` — Stored by TempoDef::SetAbsoluteRatio, TempoDef::SetRelativeRatio; see docs/enigmaxml-fields/TempoDef.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by TempoDef::SetRelativeRatio, TempoDef::SetUnit; see docs/enigmaxml-fields/TempoDef.CreateMarkupMap.md
- field 0x0008 xml: `relativeRatio, unit` — Stored by TempoDef::SetRelativeRatio, TempoDef::SetUnit; see docs/enigmaxml-fields/TempoDef.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by TempoDef::SetRelativeRatio, TempoDef::SetReservedForHP; see docs/enigmaxml-fields/TempoDef.CreateMarkupMap.md
- field 0x000a xml: `relativeRatio[0x1], reservedForHP[0x2]` — Stored by TempoDef::SetRelativeRatio, TempoDef::SetReservedForHP; see docs/enigmaxml-fields/TempoDef.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 2×1; read 4×2; write 2×1; write 4×1; write 8×1 | 5 | `int32_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `eldur` |
| `0x0004` | 4 | read 4×1; write 4×2 | 3 | `int32_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `absoluteRatio, relativeRatio` |
| `0x0008` | 2 | read 2×1; write 2×2; write 4×1 | 4 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `relativeRatio, unit` |
| `0x000a` | 2 | read 1×1; read 2×3; write 2×2 | 3 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `relativeRatio[0x1], reservedForHP[0x2]` |
| `0x0068` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0084` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0084` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10048f77c` | `TempoDef::GetTempoDefSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [273](../../../source-files/273-TempoDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:273` |
| `0x10048f7c0` | `TempoDef::SetEldur(TempoDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [273](../../../source-files/273-TempoDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:273` |
| `0x10048f7ec` | `TempoDef::SetRelativeRatio(TempoDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [273](../../../source-files/273-TempoDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:273` |
| `0x10048f834` | `TempoDef::SetAbsoluteRatio(TempoDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [273](../../../source-files/273-TempoDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:273` |
| `0x10048f86c` | `TempoDef::SetUnit(TempoDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [273](../../../source-files/273-TempoDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:273` |
| `0x10048f898` | `TempoDef::SetReservedForHP(TempoDef&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [273](../../../source-files/273-TempoDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:273` |
| `0x10048f8a8` | `TempoDef::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [273](../../../source-files/273-TempoDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:273` |
| `0x10048fa08` | `TempoDef::CreateTempoDef(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [273](../../../source-files/273-TempoDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:273` |
| `0x10048fb48` | `TempoDef::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [273](../../../source-files/273-TempoDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:273` |
| `0x10048fbc4` | `TempoDef::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [273](../../../source-files/273-TempoDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:273` |
| `0x1004c01e0` | `TempoDef::LoadTempoDef(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [277](../../../source-files/277-MIDIEDIT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004c01f4` | `TempoDef::InsertTempoDef(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [277](../../../source-files/277-MIDIEDIT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004c033c` | `TempoDef::TempoDef(short, short)` | constructor | none | `a1`, `a2` **slots** | [277](../../../source-files/277-MIDIEDIT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004c0378` | `TempoDef::SaveTempoDef(short, short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [277](../../../source-files/277-MIDIEDIT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004c03d0` | `TempoDef::Count(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [277](../../../source-files/277-MIDIEDIT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004c03dc` | `TempoDef::CheckTempoOrder(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [277](../../../source-files/277-MIDIEDIT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004c03e4` | `TempoDef::Delete(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [277](../../../source-files/277-MIDIEDIT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004c0428` | `TempoDef::Delete(FINREGION const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [277](../../../source-files/277-MIDIEDIT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004c05a0` | `TempoDef::Delete(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [277](../../../source-files/277-MIDIEDIT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004c05e0` | `TempoDef::DeleteAll()` | method | `unknown_return_t` **slot** | none | [277](../../../source-files/277-MIDIEDIT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004c0600` | `TempoDef::Copy(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [277](../../../source-files/277-MIDIEDIT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004c0644` | `TempoDef::Sweep(short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [277](../../../source-files/277-MIDIEDIT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004c06a8` | `TempoDef::Exist(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [277](../../../source-files/277-MIDIEDIT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1009c2ab4` | `TempoDef::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c2bc4` | `TempoDef::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c2ccc` | `TempoDef::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x100a3947c` | `TempoDef::DoTempoDataCheck()` | method | `unknown_return_t` **slot** | none | [600](../../../source-files/600-DCROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:600` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc1298` | `TempoDef::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc12e0` | `TempoDef::FoundRatio` | ≤ 8 | `__DATA,__common` |
| `0x102bc12e8` | `TempoDef::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TempoDef.h`.

<!-- header: global/T/TempoDef.h -->
```cpp
// Draft header for `TempoDef`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class TempoDef {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses; EnigmaXML eldur
    int32_t field_0x0004;  // +0x4, 4 bytes, observed accesses; EnigmaXML absoluteRatio, relativeRatio
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML relativeRatio, unit
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML relativeRatio[0x1], reservedForHP[0x2]
    uint8_t unknown_0x000c[92];
    int32_t field_0x0068;  // +0x68, 4 bytes, observed accesses
    uint8_t unknown_0x006c[24];
    int32_t field_0x0084;  // +0x84, 4 bytes, observed accesses
    // Constructors and destructor.
    TempoDef(short a1, short a2);
    // Methods.
    unknown_return_t CheckTempoOrder(short a1);
    unknown_return_t Copy(short a1, short a2);
    unknown_return_t Count(short a1);
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateTempoDef(MarkupElement const& a1, void* a2);
    unknown_return_t Delete(FINREGION const& a1);
    unknown_return_t Delete(short a1);
    unknown_return_t Delete(short a1, short a2);
    unknown_return_t DeleteAll();
    unknown_return_t DoTempoDataCheck();
    unknown_return_t Exist(short a1);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, short a3) const;
    unknown_return_t GetTempoDefSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t InsertTempoDef(short a1) const;
    unknown_return_t LoadTempoDef(short a1, short a2);
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t ReverseBytes();
    unknown_return_t SaveTempoDef(short a1, short a2, bool a3) const;
    unknown_return_t SetAbsoluteRatio(TempoDef& a1, MarkupElement const& a2);
    unknown_return_t SetEldur(TempoDef& a1, MarkupElement const& a2);
    unknown_return_t SetRelativeRatio(TempoDef& a1, MarkupElement const& a2);
    unknown_return_t SetReservedForHP(TempoDef& a1, MarkupElement const& a2);
    unknown_return_t SetUnit(TempoDef& a1, MarkupElement const& a2);
    unknown_return_t Sweep(short& a1, short& a2);
    unknown_return_t WriteLibRecord(LIBFILE& a1) const;
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc1298`
    static int64_t FoundRatio;  // 8 bytes at most, at `0x102bc12e0`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc12e8`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TempoDef, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(TempoDef, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(TempoDef, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(TempoDef, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(TempoDef, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(TempoDef, field_0x0084) == 0x84, "");
#pragma clang diagnostic pop
```
