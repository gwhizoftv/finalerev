# `AcciAlterBase`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 31, operator 1, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 134 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 33 in 3 file ranges | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) (16), [433](../../../source-files/433-AcciAlter.cpp.md) (16), [127](../../../source-files/127-TGF.CPP.md) (1) |
| Declared in the header | 33 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 6 | data placement |
| Annotations applied | 4 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by AcciAlterBase::SetNoteID; see docs/enigmaxml-fields/AcciAlterBase.CreateMarkupMap.md
- field 0x0000 xml: `noteID` — Stored by AcciAlterBase::SetNoteID; see docs/enigmaxml-fields/AcciAlterBase.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by AcciAlterBase::SetPercent; see docs/enigmaxml-fields/AcciAlterBase.CreateMarkupMap.md
- field 0x0002 xml: `percent` — Stored by AcciAlterBase::SetPercent; see docs/enigmaxml-fields/AcciAlterBase.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×3; read 4×2; write 2×4; write 4×3; write 16×1 | 10 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `noteID` |
| `0x0002` | 2 | read 2×2; write 2×4 | 6 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `percent` |
| `0x0004` | 8 | read 2×2; write 2×1; write 8×4 | 7 | `int64_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x000c` | 8 | read 2×1; write 2×1; write 8×4 | 6 | `int64_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0078` | 4 | read 4×3 | 1 | `int32_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x0084` | 2 | read 2×2 | 1 | `int16_t` **slot** | `field_0x0084` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10017b804` | `AcciAlterBase::GetAcciAlterSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:85` |
| `0x10017b870` | `AcciAlterBase::SetNoteID(AcciAlterBase&, AcciAlterBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:85` |
| `0x10017b8a4` | `AcciAlterBase::SetPercent(AcciAlterBase&, AcciAlterBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:85` |
| `0x10017b8e8` | `AcciAlterBase::SetAyDisp(AcciAlterBase&, AcciAlterBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:85` |
| `0x10017b92c` | `AcciAlterBase::SetAxDisp(AcciAlterBase&, AcciAlterBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:85` |
| `0x10017b970` | `AcciAlterBase::SetAltChar(AcciAlterBase&, AcciAlterBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:85` |
| `0x10017b9c8` | `AcciAlterBase::SetFontID(AcciAlterBase&, AcciAlterBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:85` |
| `0x10017ba0c` | `AcciAlterBase::SetFontSize(AcciAlterBase&, AcciAlterBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:85` |
| `0x10017ba50` | `AcciAlterBase::SetEfx(AcciAlterBase&, AcciAlterBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:85` |
| `0x10017ba94` | `AcciAlterBase::SetUseOwnFont(AcciAlterBase&, AcciAlterBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:85` |
| `0x10017bae4` | `AcciAlterBase::SetAllowVertPos(AcciAlterBase&, AcciAlterBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:85` |
| `0x10017bb34` | `AcciAlterBase::LoadMask(AcciAlterBase&, int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:85` |
| `0x10017bbd8` | `AcciAlterBase::CreateAcciAlter(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:85` |
| `0x10017bdf4` | `AcciAlterBase::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:85` |
| `0x10017be94` | `AcciAlterBase::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, int, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:85` |
| `0x10017c194` | `AcciAlterBase::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:85` |
| `0x10022e2c8` | `AcciAlterBase::operator=(AcciAlterBase const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x1007435d0` | `AcciAlterBase::AcciAlterBase(int, short)` | constructor | none | `a1`, `a2` **slots** | [433](../../../source-files/433-AcciAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:433` |
| `0x100743618` | `AcciAlterBase::LoadAcciAlter(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [433](../../../source-files/433-AcciAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:433` |
| `0x10074362c` | `AcciAlterBase::LoadAcciAlterForPart(int, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [433](../../../source-files/433-AcciAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:433` |
| `0x1007436e4` | `AcciAlterBase::SetDefaultAcciAlter(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [433](../../../source-files/433-AcciAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:433` |
| `0x1007436fc` | `AcciAlterBase::LoadAcciAlterByIncident(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [433](../../../source-files/433-AcciAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:433` |
| `0x100743710` | `AcciAlterBase::LoadAcciAlterByIncidentForPart(int, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [433](../../../source-files/433-AcciAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:433` |
| `0x10074376c` | `AcciAlterBase::SaveAcciAlter(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [433](../../../source-files/433-AcciAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:433` |
| `0x10074377c` | `AcciAlterBase::SaveAcciAlterForPart(int, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [433](../../../source-files/433-AcciAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:433` |
| `0x1007437dc` | `AcciAlterBase::SaveAcciAlterByIncidentForPart(int, short, short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [433](../../../source-files/433-AcciAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:433` |
| `0x100743904` | `AcciAlterBase::SaveAcciAlterByIncident(int, short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [433](../../../source-files/433-AcciAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:433` |
| `0x1007439c0` | `AcciAlterBase::IsDefaultAcciAlter() const` | method | `unknown_return_t` **slot** | none | [433](../../../source-files/433-AcciAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:433` |
| `0x100743a1c` | `AcciAlterBase::Exist(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [433](../../../source-files/433-AcciAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:433` |
| `0x100743a2c` | `AcciAlterBase::Exist(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [433](../../../source-files/433-AcciAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:433` |
| `0x100743a70` | `AcciAlterBase::Sweep(int, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [433](../../../source-files/433-AcciAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:433` |
| `0x100743ad0` | `AcciAlterBase::SweepAll(int&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [433](../../../source-files/433-AcciAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:433` |
| `0x100743b6c` | `AcciAlterBase::SweepAllBack(int&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [433](../../../source-files/433-AcciAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:433` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102954730` | `AcciAlterBase::loadMask` | ≤ 8 | `__DATA,__data` |
| `0x102bbc620` | `AcciAlterBase::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bbc668` | `AcciAlterBase::m_markupMap` | ≤ 24 | `__DATA,__common` |
| `0x102bc4350` | `AcciAlterBase::LinkNoOpAllMask` | ≤ 20 | `__DATA,__common` |
| `0x102bc4364` | `AcciAlterBase::LinkAllMask` | ≤ 20 | `__DATA,__common` |
| `0x102bc4378` | `AcciAlterBase::LinkNoneMask` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/AcciAlterBase.h`.

<!-- header: global/A/AcciAlterBase.h -->
```cpp
// Draft header for `AcciAlterBase`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class AcciAlterBase {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML noteID
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML percent
    int64_t field_0x0004;  // +0x4, 8 bytes, observed accesses
    int64_t field_0x000c;  // +0xc, 8 bytes, observed accesses
    uint8_t unknown_0x0014[100];
    int32_t field_0x0078;  // +0x78, 4 bytes, observed accesses
    uint8_t unknown_0x007c[8];
    int16_t field_0x0084;  // +0x84, 2 bytes, observed accesses
    // Constructors and destructor.
    AcciAlterBase(int a1, short a2);
    // Methods.
    unknown_return_t CreateAcciAlter(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t Exist(int a1);
    unknown_return_t Exist(int a1, short a2);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eDetailKey const& a2);
    unknown_return_t GetAcciAlterSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, bool a2);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, int a2, short a3, short a4) const;
    unknown_return_t IsDefaultAcciAlter() const;
    unknown_return_t LoadAcciAlter(int a1, short a2);
    unknown_return_t LoadAcciAlterByIncident(int a1, short a2);
    unknown_return_t LoadAcciAlterByIncidentForPart(int a1, short a2, short a3);
    unknown_return_t LoadAcciAlterForPart(int a1, short a2, short a3);
    unknown_return_t LoadMask(AcciAlterBase& a1, int a2, short a3);
    unknown_return_t SaveAcciAlter(int a1) const;
    unknown_return_t SaveAcciAlterByIncident(int a1, short a2, bool a3) const;
    unknown_return_t SaveAcciAlterByIncidentForPart(int a1, short a2, short a3, bool a4) const;
    unknown_return_t SaveAcciAlterForPart(int a1, short a2) const;
    unknown_return_t SetAllowVertPos(AcciAlterBase& a1, AcciAlterBase& a2, MarkupElement const& a3);
    unknown_return_t SetAltChar(AcciAlterBase& a1, AcciAlterBase& a2, MarkupElement const& a3);
    unknown_return_t SetAxDisp(AcciAlterBase& a1, AcciAlterBase& a2, MarkupElement const& a3);
    unknown_return_t SetAyDisp(AcciAlterBase& a1, AcciAlterBase& a2, MarkupElement const& a3);
    unknown_return_t SetDefaultAcciAlter(short a1);
    unknown_return_t SetEfx(AcciAlterBase& a1, AcciAlterBase& a2, MarkupElement const& a3);
    unknown_return_t SetFontID(AcciAlterBase& a1, AcciAlterBase& a2, MarkupElement const& a3);
    unknown_return_t SetFontSize(AcciAlterBase& a1, AcciAlterBase& a2, MarkupElement const& a3);
    unknown_return_t SetNoteID(AcciAlterBase& a1, AcciAlterBase& a2, MarkupElement const& a3);
    unknown_return_t SetPercent(AcciAlterBase& a1, AcciAlterBase& a2, MarkupElement const& a3);
    unknown_return_t SetUseOwnFont(AcciAlterBase& a1, AcciAlterBase& a2, MarkupElement const& a3);
    unknown_return_t Sweep(int a1, short& a2);
    unknown_return_t SweepAll(int& a1, short& a2);
    unknown_return_t SweepAllBack(int& a1, short& a2);
    unknown_return_t operator=(AcciAlterBase const& a1);
    // Static members.
    static int64_t loadMask;  // 8 bytes at most, at `0x102954730`
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bbc620`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bbc668`
    static uint8_t LinkNoOpAllMask[20];  // 20 bytes at most, at `0x102bc4350`
    static uint8_t LinkAllMask[20];  // 20 bytes at most, at `0x102bc4364`
    static uint8_t LinkNoneMask[24];  // 24 bytes at most, at `0x102bc4378`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(AcciAlterBase, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(AcciAlterBase, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(AcciAlterBase, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(AcciAlterBase, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(AcciAlterBase, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(AcciAlterBase, field_0x0084) == 0x84, "");
#pragma clang diagnostic pop
```
