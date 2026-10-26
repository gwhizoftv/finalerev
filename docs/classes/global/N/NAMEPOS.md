# `NAMEPOS`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 56, constructor 5, operator 2, destructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 16 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 63 in 2 file ranges | [575](../../../source-files/575-BypassFxValueMarkup.cpp.md) (45), [592](../../../source-files/592-NamePosMarkup.cpp.md) (18) |
| Declared in the header | 63 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 6 | data placement |
| Annotations applied | 4 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by NAMEPOS::SetHorzOff; see docs/enigmaxml-fields/NAMEPOS.CreateMarkupMap.md
- field 0x0000 xml: `horzOff` — Stored by NAMEPOS::SetHorzOff; see docs/enigmaxml-fields/NAMEPOS.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by NAMEPOS::SetVertOff; see docs/enigmaxml-fields/NAMEPOS.CreateMarkupMap.md
- field 0x0002 xml: `vertOff` — Stored by NAMEPOS::SetVertOff; see docs/enigmaxml-fields/NAMEPOS.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×4; write 2×4; write 8×2; write 16×1 | 11 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `horzOff` |
| `0x0002` | 2 | read 2×4; write 2×4 | 8 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `vertOff` |
| `0x0008` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000c` | 2 | read 2×1; write 2×8; write 4×2 | 11 | `int16_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x000e` | 2 | write 2×8 | 8 | `int16_t` **slot** | `field_0x000e` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100999380` | `NAMEPOS::NAMEPOS()` | constructor | none | none | [575](../../../source-files/575-BypassFxValueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999388` | `NAMEPOS::LoadNamePos(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [575](../../../source-files/575-BypassFxValueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x1009993bc` | `NAMEPOS::NAMEPOS(short, short)` | constructor | none | `a1`, `a2` **slots** | [575](../../../source-files/575-BypassFxValueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999418` | `NAMEPOS::SetOffsets(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [575](../../../source-files/575-BypassFxValueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999424` | `NAMEPOS::SetIndivPos(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [575](../../../source-files/575-BypassFxValueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999444` | `NAMEPOS::SetJustify(JUSTIFY)` | method | `unknown_return_t` **slot** | `a1` **slots** | [575](../../../source-files/575-BypassFxValueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999454` | `NAMEPOS::SetAlign(HRZALIGN)` | method | `unknown_return_t` **slot** | `a1` **slots** | [575](../../../source-files/575-BypassFxValueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x10099946c` | `NAMEPOS::SetExpandSingleWord(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [575](../../../source-files/575-BypassFxValueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999488` | `NAMEPOS::LoadNamePos(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [575](../../../source-files/575-BypassFxValueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x1009994b0` | `NAMEPOS::NAMEPOS(short, short, short)` | constructor | none | `a1`, `a2`, `a3` **slots** | [575](../../../source-files/575-BypassFxValueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999500` | `NAMEPOS::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [575](../../../source-files/575-BypassFxValueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999544` | `NAMEPOS::~NAMEPOS()` | destructor | none | none | [575](../../../source-files/575-BypassFxValueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999548` | `NAMEPOS::Reset(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [575](../../../source-files/575-BypassFxValueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x1009996d4` | `NAMEPOS::operator=(DefStaffOrGroupNamePos const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [575](../../../source-files/575-BypassFxValueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999760` | `NAMEPOS::operator!=(NAMEPOS const&) const` | operator | `unknown_return_t` **slot** | `a1` **slots** | [575](../../../source-files/575-BypassFxValueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x10099979c` | `NAMEPOS::NAMEPOS(DefStaffOrGroupNamePos const&)` | constructor | none | `a1` **slots** | [575](../../../source-files/575-BypassFxValueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x10099982c` | `NAMEPOS::SaveNamePos(short, short, bool, LINK_ITEMS_TYPE) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [575](../../../source-files/575-BypassFxValueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999844` | `NAMEPOS::SaveNamePos(short, short, short, bool, LINK_ITEMS_TYPE) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [575](../../../source-files/575-BypassFxValueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999a9c` | `NAMEPOS::Exist(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [575](../../../source-files/575-BypassFxValueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999aa8` | `NAMEPOS::GetIndivPos() const` | method | `unknown_return_t` **slot** | none | [575](../../../source-files/575-BypassFxValueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999ab4` | `NAMEPOS::GetHidden() const` | method | `unknown_return_t` **slot** | none | [575](../../../source-files/575-BypassFxValueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999ac0` | `NAMEPOS::SetHidden(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [575](../../../source-files/575-BypassFxValueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999ae0` | `NAMEPOS::SetLinkState(SET_LINK_STATE, short, unsigned short, LINK_ITEMS_TYPE)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [575](../../../source-files/575-BypassFxValueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999c08` | `NAMEPOS::LoadNamePosFull(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [575](../../../source-files/575-BypassFxValueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999c38` | `NAMEPOS::SaveNamePosFull(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [575](../../../source-files/575-BypassFxValueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999c58` | `NAMEPOS::LoadNamePosAbbrv(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [575](../../../source-files/575-BypassFxValueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999c88` | `NAMEPOS::SaveNamePosAbbrv(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [575](../../../source-files/575-BypassFxValueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999ca8` | `NAMEPOS::LoadNamePosFullStyle(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [575](../../../source-files/575-BypassFxValueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999cd8` | `NAMEPOS::SaveNamePosFullStyle(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [575](../../../source-files/575-BypassFxValueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999cf8` | `NAMEPOS::LoadNamePosAbbrvStyle(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [575](../../../source-files/575-BypassFxValueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999d28` | `NAMEPOS::SaveNamePosAbbrvStyle(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [575](../../../source-files/575-BypassFxValueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999d48` | `NAMEPOS::GetOffsets(short&, short&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [575](../../../source-files/575-BypassFxValueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999d5c` | `NAMEPOS::GetJustify() const` | method | `unknown_return_t` **slot** | none | [575](../../../source-files/575-BypassFxValueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999d68` | `NAMEPOS::GetAlign() const` | method | `unknown_return_t` **slot** | none | [575](../../../source-files/575-BypassFxValueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999d74` | `NAMEPOS::GetExpandSingleWord() const` | method | `unknown_return_t` **slot** | none | [575](../../../source-files/575-BypassFxValueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999d80` | `NAMEPOS::DeleteNamePos(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [575](../../../source-files/575-BypassFxValueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999d8c` | `NAMEPOS::SweepAllNamePos(short, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [575](../../../source-files/575-BypassFxValueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999dec` | `NAMEPOS::SweepBackNamePos(short, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [575](../../../source-files/575-BypassFxValueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999e4c` | `NAMEPOS::GetLinkState(short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [575](../../../source-files/575-BypassFxValueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999edc` | `NAMEPOS::FX_LoadEData(unsigned int, EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [575](../../../source-files/575-BypassFxValueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x100999fc4` | `NAMEPOS::FX_SaveEData(unsigned int, EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [575](../../../source-files/575-BypassFxValueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x10099a08c` | `NAMEPOS::FX_CreateEData(unsigned int, EDataID&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [575](../../../source-files/575-BypassFxValueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x10099a0a4` | `NAMEPOS::FX_DeleteEData(unsigned int, EDataID const&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [575](../../../source-files/575-BypassFxValueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x10099a128` | `NAMEPOS::FX_PreviousEData(unsigned int, EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [575](../../../source-files/575-BypassFxValueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x10099a1e8` | `NAMEPOS::FX_NextEData(unsigned int, EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [575](../../../source-files/575-BypassFxValueMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:575` |
| `0x1009faa74` | `NAMEPOS::LoadMask(NAMEPOS&, short, unsigned short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [592](../../../source-files/592-NamePosMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:592` |
| `0x1009fab20` | `NAMEPOS::GetNamePosSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [592](../../../source-files/592-NamePosMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:592` |
| `0x1009fab8c` | `NAMEPOS::SetHorzOff(NAMEPOS&, NAMEPOS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [592](../../../source-files/592-NamePosMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:592` |
| `0x1009fabd4` | `NAMEPOS::SetVertOff(NAMEPOS&, NAMEPOS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [592](../../../source-files/592-NamePosMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:592` |
| `0x1009fac1c` | `NAMEPOS::SetJustify(NAMEPOS&, NAMEPOS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [592](../../../source-files/592-NamePosMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:592` |
| `0x1009fac8c` | `NAMEPOS::SetIndivPos(NAMEPOS&, NAMEPOS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [592](../../../source-files/592-NamePosMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:592` |
| `0x1009facd0` | `NAMEPOS::SetHalign(NAMEPOS&, NAMEPOS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [592](../../../source-files/592-NamePosMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:592` |
| `0x1009fad40` | `NAMEPOS::SetHidden(NAMEPOS&, NAMEPOS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [592](../../../source-files/592-NamePosMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:592` |
| `0x1009fad7c` | `NAMEPOS::SetExpand(NAMEPOS&, NAMEPOS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [592](../../../source-files/592-NamePosMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:592` |
| `0x1009fadb8` | `NAMEPOS::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [592](../../../source-files/592-NamePosMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:592` |
| `0x1009fb098` | `NAMEPOS::CreateNamePos(short, MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [592](../../../source-files/592-NamePosMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:592` |
| `0x1009fb1c0` | `NAMEPOS::ProcessMarkup(short, MarkupElement const&, bool, NAMEPOS&, NAMEPOS&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [592](../../../source-files/592-NamePosMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:592` |
| `0x1009fb1fc` | `NAMEPOS::CreateNamePosFull(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [592](../../../source-files/592-NamePosMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:592` |
| `0x1009fb29c` | `NAMEPOS::CreateNamePosAbbrv(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [592](../../../source-files/592-NamePosMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:592` |
| `0x1009fb33c` | `NAMEPOS::CreateNamePosFullStyle(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [592](../../../source-files/592-NamePosMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:592` |
| `0x1009fb3dc` | `NAMEPOS::CreateNamePosAbbrvStyle(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [592](../../../source-files/592-NamePosMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:592` |
| `0x1009fb47c` | `NAMEPOS::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [592](../../../source-files/592-NamePosMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:592` |
| `0x1009fb4e8` | `NAMEPOS::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [592](../../../source-files/592-NamePosMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:592` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x10295ac48` | `NAMEPOS::loadMask` | ≤ 8 | `__DATA,__data` |
| `0x102bc7520` | `NAMEPOS::markupReaderFull` | ≤ 72 | `__DATA,__common` |
| `0x102bc7568` | `NAMEPOS::markupReaderAbbrv` | ≤ 72 | `__DATA,__common` |
| `0x102bc75b0` | `NAMEPOS::markupReaderFullStyle` | ≤ 72 | `__DATA,__common` |
| `0x102bc75f8` | `NAMEPOS::markupReaderAbbrvStyle` | ≤ 72 | `__DATA,__common` |
| `0x102bc7640` | `NAMEPOS::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/N/NAMEPOS.h`.

<!-- header: global/N/NAMEPOS.h -->
```cpp
// Draft header for `NAMEPOS`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class NAMEPOS {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML horzOff
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML vertOff
    uint8_t unknown_0x0004[4];
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses
    // Constructors and destructor.
    NAMEPOS();
    NAMEPOS(short a1, short a2);
    NAMEPOS(short a1, short a2, short a3);
    ~NAMEPOS();
    NAMEPOS(DefStaffOrGroupNamePos const& a1);
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateNamePos(short a1, MarkupElement const& a2, void* a3);
    unknown_return_t CreateNamePosAbbrv(MarkupElement const& a1, void* a2);
    unknown_return_t CreateNamePosAbbrvStyle(MarkupElement const& a1, void* a2);
    unknown_return_t CreateNamePosFull(MarkupElement const& a1, void* a2);
    unknown_return_t CreateNamePosFullStyle(MarkupElement const& a1, void* a2);
    unknown_return_t DeleteNamePos(short a1, short a2);
    unknown_return_t Exist(short a1, short a2);
    unknown_return_t FX_CreateEData(unsigned int a1, EDataID& a2, void const* a3, int a4, FinVersion const& a5);
    unknown_return_t FX_DeleteEData(unsigned int a1, EDataID const& a2, FinVersion const& a3);
    unknown_return_t FX_LoadEData(unsigned int a1, EDataID const& a2, void* a3, int& a4, FinVersion const& a5);
    unknown_return_t FX_NextEData(unsigned int a1, EDataID& a2, void* a3, int a4, FinVersion const& a5);
    unknown_return_t FX_PreviousEData(unsigned int a1, EDataID& a2, void* a3, int a4, FinVersion const& a5);
    unknown_return_t FX_SaveEData(unsigned int a1, EDataID const& a2, void const* a3, int a4, FinVersion const& a5);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetAlign() const;
    unknown_return_t GetExpandSingleWord() const;
    unknown_return_t GetHidden() const;
    unknown_return_t GetIndivPos() const;
    unknown_return_t GetJustify() const;
    unknown_return_t GetLinkState(short a1, unsigned short a2);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2, short a3) const;
    unknown_return_t GetNamePosSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, bool a2);
    unknown_return_t GetOffsets(short& a1, short& a2) const;
    unknown_return_t LoadMask(NAMEPOS& a1, short a2, unsigned short a3, short a4);
    unknown_return_t LoadNamePos(short a1, short a2);
    unknown_return_t LoadNamePos(short a1, short a2, short a3);
    unknown_return_t LoadNamePosAbbrv(short a1);
    unknown_return_t LoadNamePosAbbrvStyle(short a1);
    unknown_return_t LoadNamePosFull(short a1);
    unknown_return_t LoadNamePosFullStyle(short a1);
    unknown_return_t ProcessMarkup(short a1, MarkupElement const& a2, bool a3, NAMEPOS& a4, NAMEPOS& a5);
    unknown_return_t Reset(short a1);
    unknown_return_t ReverseBytes();
    unknown_return_t SaveNamePos(short a1, short a2, bool a3, LINK_ITEMS_TYPE a4) const;
    unknown_return_t SaveNamePos(short a1, short a2, short a3, bool a4, LINK_ITEMS_TYPE a5) const;
    unknown_return_t SaveNamePosAbbrv(short a1) const;
    unknown_return_t SaveNamePosAbbrvStyle(short a1) const;
    unknown_return_t SaveNamePosFull(short a1) const;
    unknown_return_t SaveNamePosFullStyle(short a1) const;
    unknown_return_t SetAlign(HRZALIGN a1);
    unknown_return_t SetExpand(NAMEPOS& a1, NAMEPOS& a2, MarkupElement const& a3);
    unknown_return_t SetExpandSingleWord(bool a1);
    unknown_return_t SetHalign(NAMEPOS& a1, NAMEPOS& a2, MarkupElement const& a3);
    unknown_return_t SetHidden(NAMEPOS& a1, NAMEPOS& a2, MarkupElement const& a3);
    unknown_return_t SetHidden(bool a1);
    unknown_return_t SetHorzOff(NAMEPOS& a1, NAMEPOS& a2, MarkupElement const& a3);
    unknown_return_t SetIndivPos(NAMEPOS& a1, NAMEPOS& a2, MarkupElement const& a3);
    unknown_return_t SetIndivPos(bool a1);
    unknown_return_t SetJustify(JUSTIFY a1);
    unknown_return_t SetJustify(NAMEPOS& a1, NAMEPOS& a2, MarkupElement const& a3);
    unknown_return_t SetLinkState(SET_LINK_STATE a1, short a2, unsigned short a3, LINK_ITEMS_TYPE a4);
    unknown_return_t SetOffsets(short a1, short a2);
    unknown_return_t SetVertOff(NAMEPOS& a1, NAMEPOS& a2, MarkupElement const& a3);
    unknown_return_t SweepAllNamePos(short a1, short& a2);
    unknown_return_t SweepBackNamePos(short a1, short& a2);
    unknown_return_t operator!=(NAMEPOS const& a1) const;
    unknown_return_t operator=(DefStaffOrGroupNamePos const& a1);
    // Static members.
    static int64_t loadMask;  // 8 bytes at most, at `0x10295ac48`
    static uint8_t markupReaderFull[72];  // 72 bytes at most, at `0x102bc7520`
    static uint8_t markupReaderAbbrv[72];  // 72 bytes at most, at `0x102bc7568`
    static uint8_t markupReaderFullStyle[72];  // 72 bytes at most, at `0x102bc75b0`
    static uint8_t markupReaderAbbrvStyle[72];  // 72 bytes at most, at `0x102bc75f8`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc7640`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(NAMEPOS, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(NAMEPOS, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(NAMEPOS, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(NAMEPOS, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(NAMEPOS, field_0x000e) == 0xe, "");
#pragma clang diagnostic pop
```
