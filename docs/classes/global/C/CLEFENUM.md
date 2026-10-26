# `CLEFENUM`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 17 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 12 bytes (exact) | `std::vector<CLEFENUM>` holds `SIZE_MAX / 12` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 17 in 2 file ranges | [94](../../../source-files/094-ClefEnumMarkup.cpp.md) (13), [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) (4) |
| Declared in the header | 17 functions; 0 commented out with a reason | |
| Fields | 8 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 12 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by CLEFENUM::SetClef; see docs/enigmaxml-fields/CLEFENUM.CreateMarkupMap.md
- field 0x0000 xml: `clef` — Stored by CLEFENUM::SetClef; see docs/enigmaxml-fields/CLEFENUM.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by CLEFENUM::SetXEduPos; see docs/enigmaxml-fields/CLEFENUM.CreateMarkupMap.md
- field 0x0002 xml: `xEduPos` — Stored by CLEFENUM::SetXEduPos; see docs/enigmaxml-fields/CLEFENUM.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by CLEFENUM::SetYEvpuPos; see docs/enigmaxml-fields/CLEFENUM.CreateMarkupMap.md
- field 0x0004 xml: `yEvpuPos` — Stored by CLEFENUM::SetYEvpuPos; see docs/enigmaxml-fields/CLEFENUM.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by CLEFENUM::SetPercent; see docs/enigmaxml-fields/CLEFENUM.CreateMarkupMap.md
- field 0x0006 xml: `percent` — Stored by CLEFENUM::SetPercent; see docs/enigmaxml-fields/CLEFENUM.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by CLEFENUM::SetXEvpuOffset; see docs/enigmaxml-fields/CLEFENUM.CreateMarkupMap.md
- field 0x0008 xml: `xEvpuOffset` — Stored by CLEFENUM::SetXEvpuOffset; see docs/enigmaxml-fields/CLEFENUM.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by CLEFENUM::SetAfterBarline, CLEFENUM::SetClefMode, CLEFENUM::SetUnlockVert; see docs/enigmaxml-fields/CLEFENUM.CreateMarkupMap.md
- field 0x000a xml: `clefMode[0xa], unlockVert[0x4], afterBarline` — Stored by CLEFENUM::SetAfterBarline, CLEFENUM::SetClefMode, CLEFENUM::SetUnlockVert; see docs/enigmaxml-fields/CLEFENUM.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `clef` |
| `0x0002` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `xEduPos` |
| `0x0004` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `yEvpuPos` |
| `0x0006` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `percent` |
| `0x0008` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `xEvpuOffset` |
| `0x000a` | 2 | read 2×6; write 2×4 | 5 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `clefMode[0xa], unlockVert[0x4], afterBarline` |
| `0x0068` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0084` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0084` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001b8538` | `CLEFENUM::GetClefEnumSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [94](../../../source-files/094-ClefEnumMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:94` |
| `0x1001b857c` | `CLEFENUM::SetClef(CLEFENUM&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [94](../../../source-files/094-ClefEnumMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:94` |
| `0x1001b85b4` | `CLEFENUM::SetXEduPos(CLEFENUM&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [94](../../../source-files/094-ClefEnumMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:94` |
| `0x1001b85e0` | `CLEFENUM::SetYEvpuPos(CLEFENUM&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [94](../../../source-files/094-ClefEnumMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:94` |
| `0x1001b860c` | `CLEFENUM::SetPercent(CLEFENUM&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [94](../../../source-files/094-ClefEnumMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:94` |
| `0x1001b8638` | `CLEFENUM::SetXEvpuOffset(CLEFENUM&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [94](../../../source-files/094-ClefEnumMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:94` |
| `0x1001b8664` | `CLEFENUM::SetClefMode(CLEFENUM&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [94](../../../source-files/094-ClefEnumMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:94` |
| `0x1001b86c4` | `CLEFENUM::SetUnlockVert(CLEFENUM&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [94](../../../source-files/094-ClefEnumMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:94` |
| `0x1001b86d4` | `CLEFENUM::SetAfterBarline(CLEFENUM&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [94](../../../source-files/094-ClefEnumMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:94` |
| `0x1001b86f4` | `CLEFENUM::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [94](../../../source-files/094-ClefEnumMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:94` |
| `0x1001b8a28` | `CLEFENUM::CreateCLEFENUM(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [94](../../../source-files/094-ClefEnumMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:94` |
| `0x1001b8b48` | `CLEFENUM::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [94](../../../source-files/094-ClefEnumMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:94` |
| `0x1001b8bd4` | `CLEFENUM::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [94](../../../source-files/094-ClefEnumMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:94` |
| `0x10080055c` | `CLEFENUM::GetClefMode() const` | method | `unknown_return_t` **slot** | none | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x100800580` | `CLEFENUM::SetClefMode(CLEFMODE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x1008005b8` | `CLEFENUM::LoadCLEFENUM(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x1008005cc` | `CLEFENUM::SaveCLEFENUM(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbcbe0` | `CLEFENUM::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bbcc28` | `CLEFENUM::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/CLEFENUM.h`.

<!-- header: global/C/CLEFENUM.h -->
```cpp
// Draft header for `CLEFENUM`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class CLEFENUM {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML clef
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML xEduPos
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML yEvpuPos
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML percent
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML xEvpuOffset
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML clefMode[0xa], unlockVert[0x4], afterBarline
    uint8_t unknown_0x000c[92];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    uint8_t unknown_0x006a[26];
    int16_t field_0x0084;  // +0x84, 2 bytes, observed accesses
    // Methods.
    unknown_return_t CreateCLEFENUM(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetClefEnumSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetClefMode() const;
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2, short a3) const;
    unknown_return_t LoadCLEFENUM(short a1, short a2);
    unknown_return_t SaveCLEFENUM(short a1, short a2) const;
    unknown_return_t SetAfterBarline(CLEFENUM& a1, MarkupElement const& a2);
    unknown_return_t SetClef(CLEFENUM& a1, MarkupElement const& a2);
    unknown_return_t SetClefMode(CLEFENUM& a1, MarkupElement const& a2);
    unknown_return_t SetClefMode(CLEFMODE a1);
    unknown_return_t SetPercent(CLEFENUM& a1, MarkupElement const& a2);
    unknown_return_t SetUnlockVert(CLEFENUM& a1, MarkupElement const& a2);
    unknown_return_t SetXEduPos(CLEFENUM& a1, MarkupElement const& a2);
    unknown_return_t SetXEvpuOffset(CLEFENUM& a1, MarkupElement const& a2);
    unknown_return_t SetYEvpuPos(CLEFENUM& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bbcbe0`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bbcc28`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(CLEFENUM, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(CLEFENUM, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(CLEFENUM, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(CLEFENUM, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(CLEFENUM, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(CLEFENUM, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(CLEFENUM, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(CLEFENUM, field_0x0084) == 0x84, "");
#pragma clang diagnostic pop
```
