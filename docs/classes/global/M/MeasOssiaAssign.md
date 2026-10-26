# `MeasOssiaAssign`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 22 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 136 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 22 in 2 file ranges | [204](../../../source-files/204-ARBMUSIC.CPP.md) (12), [444](../../../source-files/444-MeasOssiaAssignMarkup.cpp.md) (10) |
| Declared in the header | 22 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 3 | data placement |
| Annotations applied | 8 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by MeasOssiaAssign::SetArbnum; see docs/enigmaxml-fields/MeasOssiaAssign.CreateMarkupMap.md
- field 0x0000 xml: `arbnum` — Stored by MeasOssiaAssign::SetArbnum; see docs/enigmaxml-fields/MeasOssiaAssign.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by MeasOssiaAssign::SetTopAdd; see docs/enigmaxml-fields/MeasOssiaAssign.CreateMarkupMap.md
- field 0x0002 xml: `topAdd` — Stored by MeasOssiaAssign::SetTopAdd; see docs/enigmaxml-fields/MeasOssiaAssign.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by MeasOssiaAssign::SetLeftAdd; see docs/enigmaxml-fields/MeasOssiaAssign.CreateMarkupMap.md
- field 0x0004 xml: `leftAdd` — Stored by MeasOssiaAssign::SetLeftAdd; see docs/enigmaxml-fields/MeasOssiaAssign.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by MeasOssiaAssign::SetHidden; see docs/enigmaxml-fields/MeasOssiaAssign.CreateMarkupMap.md
- field 0x0006 xml: `hidden[0x1]` — Stored by MeasOssiaAssign::SetHidden; see docs/enigmaxml-fields/MeasOssiaAssign.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×3; write 2×3 | 4 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `arbnum` |
| `0x0002` | 2 | read 2×2; write 2×1 | 3 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `topAdd` |
| `0x0004` | 2 | read 2×2; write 2×1 | 3 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `leftAdd` |
| `0x0006` | 2 | read 1×1; read 2×2; write 2×1 | 3 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `hidden[0x1]` |
| `0x006c` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x006c` **slot** | observed accesses |
| `0x0084` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0084` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10036f484` | `MeasOssiaAssign::LoadMeasOssiaAssign(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [204](../../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036f4ac` | `MeasOssiaAssign::LoadMeasOssiaAssign(short, short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [204](../../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036f4c4` | `MeasOssiaAssign::SaveMeasOssiaAssign(short, short, short, bool, LINK_ITEMS_TYPE) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [204](../../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036f6a8` | `MeasOssiaAssign::SetLinkState(SET_LINK_STATE, short, short, short, LINK_ITEMS_TYPE)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [204](../../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036f7c0` | `MeasOssiaAssign::Delete(short, short, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [204](../../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036f92c` | `MeasOssiaAssign::Sweep(short&, short, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [204](../../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036f9ac` | `MeasOssiaAssign::Delete(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [204](../../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036f9c4` | `MeasOssiaAssign::CopyReplace(short, short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [204](../../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036f9e8` | `MeasOssiaAssign::MoveReplace(short, short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [204](../../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036fa0c` | `MeasOssiaAssign::SweepAll(short&, short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [204](../../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036fa8c` | `MeasOssiaAssign::GetLinkState(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [204](../../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036fb3c` | `MeasOssiaAssign::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [204](../../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x100769a48` | `MeasOssiaAssign::LoadMask(MeasOssiaAssign&, short, short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [444](../../../source-files/444-MeasOssiaAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:444` |
| `0x100769af4` | `MeasOssiaAssign::GetMeasOssiaAssignSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [444](../../../source-files/444-MeasOssiaAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:444` |
| `0x100769b60` | `MeasOssiaAssign::SetArbnum(MeasOssiaAssign&, MeasOssiaAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [444](../../../source-files/444-MeasOssiaAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:444` |
| `0x100769b94` | `MeasOssiaAssign::SetTopAdd(MeasOssiaAssign&, MeasOssiaAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [444](../../../source-files/444-MeasOssiaAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:444` |
| `0x100769bc8` | `MeasOssiaAssign::SetLeftAdd(MeasOssiaAssign&, MeasOssiaAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [444](../../../source-files/444-MeasOssiaAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:444` |
| `0x100769bfc` | `MeasOssiaAssign::SetHidden(MeasOssiaAssign&, MeasOssiaAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [444](../../../source-files/444-MeasOssiaAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:444` |
| `0x100769c28` | `MeasOssiaAssign::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [444](../../../source-files/444-MeasOssiaAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:444` |
| `0x100769e0c` | `MeasOssiaAssign::CreateMeasOssiaAssign(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [444](../../../source-files/444-MeasOssiaAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:444` |
| `0x10076a01c` | `MeasOssiaAssign::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [444](../../../source-files/444-MeasOssiaAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:444` |
| `0x10076a0b0` | `MeasOssiaAssign::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [444](../../../source-files/444-MeasOssiaAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:444` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102959578` | `MeasOssiaAssign::loadMask` | ≤ 8 | `__DATA,__data` |
| `0x102bc4690` | `MeasOssiaAssign::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc46d8` | `MeasOssiaAssign::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MeasOssiaAssign.h`.

<!-- header: global/M/MeasOssiaAssign.h -->
```cpp
// Draft header for `MeasOssiaAssign`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MeasOssiaAssign {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML arbnum
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML topAdd
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML leftAdd
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML hidden[0x1]
    uint8_t unknown_0x0008[100];
    int64_t field_0x006c;  // +0x6c, 8 bytes, observed accesses
    uint8_t unknown_0x0074[16];
    int32_t field_0x0084;  // +0x84, 4 bytes, observed accesses
    // Methods.
    unknown_return_t CopyReplace(short a1, short a2, short a3, short a4);
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateMeasOssiaAssign(MarkupElement const& a1, void* a2);
    unknown_return_t Delete(short a1, short a2, int a3, int a4);
    unknown_return_t Delete(short a1, short a2, short a3);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eDetailKey const& a2);
    unknown_return_t GetLinkState(short a1, short a2, short a3);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, short a3, short a4, short a5) const;
    unknown_return_t GetMeasOssiaAssignSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, bool a2);
    unknown_return_t LoadMask(MeasOssiaAssign& a1, short a2, short a3, short a4, short a5);
    unknown_return_t LoadMeasOssiaAssign(short a1, short a2, short a3);
    unknown_return_t LoadMeasOssiaAssign(short a1, short a2, short a3, short a4);
    unknown_return_t MoveReplace(short a1, short a2, short a3, short a4);
    unknown_return_t ReverseBytes();
    unknown_return_t SaveMeasOssiaAssign(short a1, short a2, short a3, bool a4, LINK_ITEMS_TYPE a5) const;
    unknown_return_t SetArbnum(MeasOssiaAssign& a1, MeasOssiaAssign& a2, MarkupElement const& a3);
    unknown_return_t SetHidden(MeasOssiaAssign& a1, MeasOssiaAssign& a2, MarkupElement const& a3);
    unknown_return_t SetLeftAdd(MeasOssiaAssign& a1, MeasOssiaAssign& a2, MarkupElement const& a3);
    unknown_return_t SetLinkState(SET_LINK_STATE a1, short a2, short a3, short a4, LINK_ITEMS_TYPE a5);
    unknown_return_t SetTopAdd(MeasOssiaAssign& a1, MeasOssiaAssign& a2, MarkupElement const& a3);
    unknown_return_t Sweep(short& a1, short a2, short& a3);
    unknown_return_t SweepAll(short& a1, short& a2, short& a3);
    // Static members.
    static int64_t loadMask;  // 8 bytes at most, at `0x102959578`
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc4690`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc46d8`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MeasOssiaAssign, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(MeasOssiaAssign, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(MeasOssiaAssign, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(MeasOssiaAssign, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(MeasOssiaAssign, field_0x006c) == 0x6c, "");
static_assert(__builtin_offsetof(MeasOssiaAssign, field_0x0084) == 0x84, "");
#pragma clang diagnostic pop
```
