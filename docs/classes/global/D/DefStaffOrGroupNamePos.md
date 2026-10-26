# `DefStaffOrGroupNamePos`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 17, constructor 3 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 6 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 19 in 2 file ranges | [474](../../../source-files/474-StaffGroup.cpp.md) (11), [96](../../../source-files/096-StaffOptions.cpp.md) (8) |
| Declared in the header | 19 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 6 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by DefStaffOrGroupNamePos::SetHorzOff; see docs/enigmaxml-fields/DefStaffOrGroupNamePos.CreateMarkupMap.md
- field 0x0000 xml: `horzOff` — Stored by DefStaffOrGroupNamePos::SetHorzOff; see docs/enigmaxml-fields/DefStaffOrGroupNamePos.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by DefStaffOrGroupNamePos::SetVertOff; see docs/enigmaxml-fields/DefStaffOrGroupNamePos.CreateMarkupMap.md
- field 0x0002 xml: `vertOff` — Stored by DefStaffOrGroupNamePos::SetVertOff; see docs/enigmaxml-fields/DefStaffOrGroupNamePos.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by DefStaffOrGroupNamePos::SetExpand, DefStaffOrGroupNamePos::SetHalign, DefStaffOrGroupNamePos::SetJustify; see docs/enigmaxml-fields/DefStaffOrGroupNamePos.CreateMarkupMap.md
- field 0x0004 xml: `expand[0x7fff], halign[0x18], justify[0x7]` — Stored by DefStaffOrGroupNamePos::SetExpand, DefStaffOrGroupNamePos::SetHalign, DefStaffOrGroupNamePos::SetJustify; see docs/enigmaxml-fields/DefStaffOrGroupNamePos.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×2; write 2×2; write 4×2 | 6 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `horzOff` |
| `0x0002` | 2 | read 2×2; write 2×2 | 4 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `vertOff` |
| `0x0004` | 2 | read 2×9; write 2×9 | 9 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `expand[0x7fff], halign[0x18], justify[0x7]` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001bdb44` | `DefStaffOrGroupNamePos::GetDefGroupPosSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [96](../../../source-files/096-StaffOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:96` |
| `0x1001bdb88` | `DefStaffOrGroupNamePos::SetHorzOff(DefStaffOrGroupNamePos&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [96](../../../source-files/096-StaffOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:96` |
| `0x1001bdbb4` | `DefStaffOrGroupNamePos::SetVertOff(DefStaffOrGroupNamePos&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [96](../../../source-files/096-StaffOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:96` |
| `0x1001bdbe0` | `DefStaffOrGroupNamePos::SetJustify(DefStaffOrGroupNamePos&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [96](../../../source-files/096-StaffOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:96` |
| `0x1001bdc40` | `DefStaffOrGroupNamePos::SetHalign(DefStaffOrGroupNamePos&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [96](../../../source-files/096-StaffOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:96` |
| `0x1001bdca0` | `DefStaffOrGroupNamePos::SetExpand(DefStaffOrGroupNamePos&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [96](../../../source-files/096-StaffOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:96` |
| `0x1001bdca8` | `DefStaffOrGroupNamePos::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [96](../../../source-files/096-StaffOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:96` |
| `0x1001bdee0` | `DefStaffOrGroupNamePos::AddToMarkup(MarkupElement&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [96](../../../source-files/096-StaffOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:96` |
| `0x1007cfac0` | `DefStaffOrGroupNamePos::GetOffsets(short&, short&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cfad4` | `DefStaffOrGroupNamePos::GetJustify() const` | method | `unknown_return_t` **slot** | none | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cfae0` | `DefStaffOrGroupNamePos::GetAlign() const` | method | `unknown_return_t` **slot** | none | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cfaec` | `DefStaffOrGroupNamePos::GetExpandSingleWord() const` | method | `unknown_return_t` **slot** | none | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cfaf8` | `DefStaffOrGroupNamePos::DefStaffOrGroupNamePos()` | constructor | none | none | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cfb04` | `DefStaffOrGroupNamePos::SetJustify(JUSTIFY)` | method | `unknown_return_t` **slot** | `a1` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cfb14` | `DefStaffOrGroupNamePos::SetAlign(HRZALIGN)` | method | `unknown_return_t` **slot** | `a1` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cfb2c` | `DefStaffOrGroupNamePos::SetExpandSingleWord(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cfb48` | `DefStaffOrGroupNamePos::DefStaffOrGroupNamePos(NAMEPOS const&)` | constructor | none | `a1` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cfbd4` | `DefStaffOrGroupNamePos::ResetToDefaults()` | method | `unknown_return_t` **slot** | none | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cfbe8` | `DefStaffOrGroupNamePos::SetOffsets(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbcc48` | `DefStaffOrGroupNamePos::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bbcc90` | `DefStaffOrGroupNamePos::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/D/DefStaffOrGroupNamePos.h`.

<!-- header: global/D/DefStaffOrGroupNamePos.h -->
```cpp
// Draft header for `DefStaffOrGroupNamePos`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class DefStaffOrGroupNamePos {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML horzOff
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML vertOff
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML expand[0x7fff], halign[0x18], justify[0x7]
    // Constructors and destructor.
    DefStaffOrGroupNamePos();
    DefStaffOrGroupNamePos(NAMEPOS const& a1);
    // Methods.
    unknown_return_t AddToMarkup(MarkupElement& a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> a2) const;
    unknown_return_t CreateMarkupMap();
    unknown_return_t GetAlign() const;
    unknown_return_t GetDefGroupPosSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetExpandSingleWord() const;
    unknown_return_t GetJustify() const;
    unknown_return_t GetOffsets(short& a1, short& a2) const;
    unknown_return_t ResetToDefaults();
    unknown_return_t SetAlign(HRZALIGN a1);
    unknown_return_t SetExpand(DefStaffOrGroupNamePos& a1, MarkupElement const& a2);
    unknown_return_t SetExpandSingleWord(bool a1);
    unknown_return_t SetHalign(DefStaffOrGroupNamePos& a1, MarkupElement const& a2);
    unknown_return_t SetHorzOff(DefStaffOrGroupNamePos& a1, MarkupElement const& a2);
    unknown_return_t SetJustify(DefStaffOrGroupNamePos& a1, MarkupElement const& a2);
    unknown_return_t SetJustify(JUSTIFY a1);
    unknown_return_t SetOffsets(short a1, short a2);
    unknown_return_t SetVertOff(DefStaffOrGroupNamePos& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bbcc48`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bbcc90`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(DefStaffOrGroupNamePos, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(DefStaffOrGroupNamePos, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(DefStaffOrGroupNamePos, field_0x0004) == 0x4, "");
#pragma clang diagnostic pop
```
