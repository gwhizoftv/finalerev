# `PageOssiaAssign`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 20 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 12 bytes (exact) | `std::vector<PageOssiaAssign>` holds `SIZE_MAX / 12` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 20 in 2 file ranges | [525](../../../source-files/525-PageOssiaAssignMarkup.cpp.md) (11), [204](../../../source-files/204-ARBMUSIC.CPP.md) (9) |
| Declared in the header | 20 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 3 | data placement |
| Annotations applied | 10 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by PageOssiaAssign::SetArbnum; see docs/enigmaxml-fields/PageOssiaAssign.CreateMarkupMap.md
- field 0x0000 xml: `arbnum` — Stored by PageOssiaAssign::SetArbnum; see docs/enigmaxml-fields/PageOssiaAssign.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by PageOssiaAssign::SetTopAdd; see docs/enigmaxml-fields/PageOssiaAssign.CreateMarkupMap.md
- field 0x0002 xml: `topAdd` — Stored by PageOssiaAssign::SetTopAdd; see docs/enigmaxml-fields/PageOssiaAssign.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by PageOssiaAssign::SetLeftAdd; see docs/enigmaxml-fields/PageOssiaAssign.CreateMarkupMap.md
- field 0x0004 xml: `leftAdd` — Stored by PageOssiaAssign::SetLeftAdd; see docs/enigmaxml-fields/PageOssiaAssign.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by PageOssiaAssign::SetMwidth; see docs/enigmaxml-fields/PageOssiaAssign.CreateMarkupMap.md
- field 0x0006 xml: `mwidth` — Stored by PageOssiaAssign::SetMwidth; see docs/enigmaxml-fields/PageOssiaAssign.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by PageOssiaAssign::SetHidden; see docs/enigmaxml-fields/PageOssiaAssign.CreateMarkupMap.md
- field 0x0008 xml: `hidden[0x1]` — Stored by PageOssiaAssign::SetHidden; see docs/enigmaxml-fields/PageOssiaAssign.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×2; write 2×2 | 3 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `arbnum` |
| `0x0002` | 2 | read 2×2; write 2×1 | 3 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `topAdd` |
| `0x0004` | 2 | read 2×2; write 2×1 | 3 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `leftAdd` |
| `0x0006` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `mwidth` |
| `0x0008` | 2 | read 1×1; read 2×2; write 2×1 | 3 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `hidden[0x1]` |
| `0x0068` | 2 | read 2×3; read 4×1 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0084` | 2 | read 2×4 | 1 | `int16_t` **slot** | `field_0x0084` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10036fb78` | `PageOssiaAssign::LoadPageOssiaAssign(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [204](../../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036fb9c` | `PageOssiaAssign::LoadPageOssiaAssign(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [204](../../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036fbb0` | `PageOssiaAssign::SavePageOssiaAssign(short, short, bool, LINK_ITEMS_TYPE) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [204](../../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036fd9c` | `PageOssiaAssign::SetLinkState(SET_LINK_STATE, short, short, LINK_ITEMS_TYPE)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [204](../../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036fec4` | `PageOssiaAssign::Delete(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [204](../../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036fed8` | `PageOssiaAssign::Delete(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [204](../../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036fee8` | `PageOssiaAssign::Exists(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [204](../../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036fef8` | `PageOssiaAssign::Sweep(short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [204](../../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036ff60` | `PageOssiaAssign::GetLinkState(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [204](../../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x100888828` | `PageOssiaAssign::GetPageOssiaAssignSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [525](../../../source-files/525-PageOssiaAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:525` |
| `0x100888894` | `PageOssiaAssign::LoadMask(PageOssiaAssign&, short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [525](../../../source-files/525-PageOssiaAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:525` |
| `0x100888918` | `PageOssiaAssign::SetArbnum(PageOssiaAssign&, PageOssiaAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [525](../../../source-files/525-PageOssiaAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:525` |
| `0x10088894c` | `PageOssiaAssign::SetTopAdd(PageOssiaAssign&, PageOssiaAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [525](../../../source-files/525-PageOssiaAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:525` |
| `0x100888980` | `PageOssiaAssign::SetLeftAdd(PageOssiaAssign&, PageOssiaAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [525](../../../source-files/525-PageOssiaAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:525` |
| `0x1008889b4` | `PageOssiaAssign::SetMwidth(PageOssiaAssign&, PageOssiaAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [525](../../../source-files/525-PageOssiaAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:525` |
| `0x1008889e8` | `PageOssiaAssign::SetHidden(PageOssiaAssign&, PageOssiaAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [525](../../../source-files/525-PageOssiaAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:525` |
| `0x100888a14` | `PageOssiaAssign::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [525](../../../source-files/525-PageOssiaAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:525` |
| `0x100888c4c` | `PageOssiaAssign::CreatePageOssiaAssign(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [525](../../../source-files/525-PageOssiaAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:525` |
| `0x100888e28` | `PageOssiaAssign::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [525](../../../source-files/525-PageOssiaAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:525` |
| `0x100888eb0` | `PageOssiaAssign::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [525](../../../source-files/525-PageOssiaAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:525` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102959a28` | `PageOssiaAssign::loadMask` | ≤ 8 | `__DATA,__data` |
| `0x102bc5bf0` | `PageOssiaAssign::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc5c38` | `PageOssiaAssign::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/P/PageOssiaAssign.h`.

<!-- header: global/P/PageOssiaAssign.h -->
```cpp
// Draft header for `PageOssiaAssign`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class PageOssiaAssign {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML arbnum
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML topAdd
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML leftAdd
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML mwidth
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML hidden[0x1]
    uint8_t unknown_0x000a[94];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    uint8_t unknown_0x006a[26];
    int16_t field_0x0084;  // +0x84, 2 bytes, observed accesses
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreatePageOssiaAssign(MarkupElement const& a1, void* a2);
    unknown_return_t Delete(short a1);
    unknown_return_t Delete(short a1, short a2);
    unknown_return_t Exists(short a1, short a2);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetLinkState(short a1, short a2);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, short a3, short a4) const;
    unknown_return_t GetPageOssiaAssignSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, bool a2);
    unknown_return_t LoadMask(PageOssiaAssign& a1, short a2, short a3, short a4);
    unknown_return_t LoadPageOssiaAssign(short a1, short a2);
    unknown_return_t LoadPageOssiaAssign(short a1, short a2, short a3);
    unknown_return_t SavePageOssiaAssign(short a1, short a2, bool a3, LINK_ITEMS_TYPE a4) const;
    unknown_return_t SetArbnum(PageOssiaAssign& a1, PageOssiaAssign& a2, MarkupElement const& a3);
    unknown_return_t SetHidden(PageOssiaAssign& a1, PageOssiaAssign& a2, MarkupElement const& a3);
    unknown_return_t SetLeftAdd(PageOssiaAssign& a1, PageOssiaAssign& a2, MarkupElement const& a3);
    unknown_return_t SetLinkState(SET_LINK_STATE a1, short a2, short a3, LINK_ITEMS_TYPE a4);
    unknown_return_t SetMwidth(PageOssiaAssign& a1, PageOssiaAssign& a2, MarkupElement const& a3);
    unknown_return_t SetTopAdd(PageOssiaAssign& a1, PageOssiaAssign& a2, MarkupElement const& a3);
    unknown_return_t Sweep(short& a1, short& a2);
    // Static members.
    static int64_t loadMask;  // 8 bytes at most, at `0x102959a28`
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc5bf0`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc5c38`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(PageOssiaAssign, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(PageOssiaAssign, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(PageOssiaAssign, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(PageOssiaAssign, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(PageOssiaAssign, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(PageOssiaAssign, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(PageOssiaAssign, field_0x0084) == 0x84, "");
#pragma clang diagnostic pop
```
