# `NoteAlterBase`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 36, constructor 2, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 136 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 39 in 3 file ranges | [233](../../../source-files/233-NoteAlter.cpp.md) (21), [266](../../../source-files/266-NoteAlterMarkup.cpp.md) (17), [127](../../../source-files/127-TGF.CPP.md) (1) |
| Declared in the header | 39 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 6 | data placement |
| Annotations applied | 4 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by NoteAlterBase::SetNoteID; see docs/enigmaxml-fields/NoteAlterBase.CreateMarkupMap.md
- field 0x0000 xml: `noteID` — Stored by NoteAlterBase::SetNoteID; see docs/enigmaxml-fields/NoteAlterBase.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by NoteAlterBase::SetPercent; see docs/enigmaxml-fields/NoteAlterBase.CreateMarkupMap.md
- field 0x0002 xml: `percent` — Stored by NoteAlterBase::SetPercent; see docs/enigmaxml-fields/NoteAlterBase.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×4; read 4×2; write 2×5; write 4×3 | 11 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `noteID` |
| `0x0002` | 2 | read 2×2; read 16×1; write 2×5 | 8 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `percent` |
| `0x0004` | 8 | read 2×2; write 2×1; write 8×5 | 8 | `int64_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x000c` | 8 | read 2×1; write 2×1; write 8×5 | 7 | `int64_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0078` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x0084` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0084` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10022e2c8` | `NoteAlterBase::operator=(NoteAlterBase const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x100407d04` | `NoteAlterBase::NoteAlterBase(int, short)` | constructor | none | `a1`, `a2` **slots** | [233](../../../source-files/233-NoteAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:233` |
| `0x100407d4c` | `NoteAlterBase::LoadNoteAlter(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [233](../../../source-files/233-NoteAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:233` |
| `0x100407d60` | `NoteAlterBase::NoteAlterBase(short)` | constructor | none | `a1` **slots** | [233](../../../source-files/233-NoteAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:233` |
| `0x100407d78` | `NoteAlterBase::LoadNoteAlterForPart(int, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [233](../../../source-files/233-NoteAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:233` |
| `0x100407e5c` | `NoteAlterBase::SetDefaultNoteAlter(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [233](../../../source-files/233-NoteAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:233` |
| `0x100407e74` | `NoteAlterBase::LoadNoteAlterByIncident(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [233](../../../source-files/233-NoteAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:233` |
| `0x100407e88` | `NoteAlterBase::LoadNoteAlterByIncidentForPart(int, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [233](../../../source-files/233-NoteAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:233` |
| `0x100407ee4` | `NoteAlterBase::LogInciToPhysInci(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [233](../../../source-files/233-NoteAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:233` |
| `0x100407ef8` | `NoteAlterBase::IsDefaultNoteAlter() const` | method | `unknown_return_t` **slot** | none | [233](../../../source-files/233-NoteAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:233` |
| `0x100407f54` | `NoteAlterBase::IsDefaultNoteAlter(int, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [233](../../../source-files/233-NoteAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:233` |
| `0x10040805c` | `NoteAlterBase::SaveNoteAlter(int, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [233](../../../source-files/233-NoteAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:233` |
| `0x100408070` | `NoteAlterBase::ExistIncident(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [233](../../../source-files/233-NoteAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:233` |
| `0x100408090` | `NoteAlterBase::Sweep(int, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [233](../../../source-files/233-NoteAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:233` |
| `0x1004080f0` | `NoteAlterBase::SweepAll(int&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [233](../../../source-files/233-NoteAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:233` |
| `0x10040818c` | `NoteAlterBase::SweepAllBack(int&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [233](../../../source-files/233-NoteAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:233` |
| `0x100408234` | `NoteAlterBase::GetLinkState(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [233](../../../source-files/233-NoteAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:233` |
| `0x1004082f0` | `NoteAlterBase::SetLinkState(SET_LINK_STATE, int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [233](../../../source-files/233-NoteAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:233` |
| `0x1004083d4` | `NoteAlterBase::CreateDetailKey(int, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [233](../../../source-files/233-NoteAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:233` |
| `0x1004083ec` | `NoteAlterBase::SaveNoteAlterForPart(int, short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [233](../../../source-files/233-NoteAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:233` |
| `0x100408474` | `NoteAlterBase::SaveNoteAlterByIncidentForPart(int, short, short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [233](../../../source-files/233-NoteAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:233` |
| `0x100408704` | `NoteAlterBase::SaveNoteAlterByIncident(int, short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [233](../../../source-files/233-NoteAlter.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:233` |
| `0x10047f098` | `NoteAlterBase::LoadMask(NoteAlterBase&, int, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [266](../../../source-files/266-NoteAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:266` |
| `0x10047f14c` | `NoteAlterBase::GetNoteAlterSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [266](../../../source-files/266-NoteAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:266` |
| `0x10047f1b8` | `NoteAlterBase::SetNoteID(NoteAlterBase&, NoteAlterBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [266](../../../source-files/266-NoteAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:266` |
| `0x10047f1fc` | `NoteAlterBase::SetPercent(NoteAlterBase&, NoteAlterBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [266](../../../source-files/266-NoteAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:266` |
| `0x10047f240` | `NoteAlterBase::SetNxdisp(NoteAlterBase&, NoteAlterBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [266](../../../source-files/266-NoteAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:266` |
| `0x10047f284` | `NoteAlterBase::SetAltNhead(NoteAlterBase&, NoteAlterBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [266](../../../source-files/266-NoteAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:266` |
| `0x10047f2dc` | `NoteAlterBase::SetUseOwnFont(NoteAlterBase&, NoteAlterBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [266](../../../source-files/266-NoteAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:266` |
| `0x10047f32c` | `NoteAlterBase::SetAllowVertPos(NoteAlterBase&, NoteAlterBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [266](../../../source-files/266-NoteAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:266` |
| `0x10047f37c` | `NoteAlterBase::SetEnharmonic(NoteAlterBase&, NoteAlterBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [266](../../../source-files/266-NoteAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:266` |
| `0x10047f3cc` | `NoteAlterBase::SetFontID(NoteAlterBase&, NoteAlterBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [266](../../../source-files/266-NoteAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:266` |
| `0x10047f410` | `NoteAlterBase::SetFontSize(NoteAlterBase&, NoteAlterBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [266](../../../source-files/266-NoteAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:266` |
| `0x10047f454` | `NoteAlterBase::SetEfx(NoteAlterBase&, NoteAlterBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [266](../../../source-files/266-NoteAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:266` |
| `0x10047f498` | `NoteAlterBase::SetNydisp(NoteAlterBase&, NoteAlterBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [266](../../../source-files/266-NoteAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:266` |
| `0x10047f4dc` | `NoteAlterBase::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [266](../../../source-files/266-NoteAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:266` |
| `0x10047f90c` | `NoteAlterBase::CreateNoteAlter(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [266](../../../source-files/266-NoteAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:266` |
| `0x10047fa8c` | `NoteAlterBase::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [266](../../../source-files/266-NoteAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:266` |
| `0x10047fb2c` | `NoteAlterBase::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, int, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [266](../../../source-files/266-NoteAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:266` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102957f38` | `NoteAlterBase::loadMask` | ≤ 8 | `__DATA,__data` |
| `0x102bc0400` | `NoteAlterBase::LinkNoOpAllMask` | ≤ 20 | `__DATA,__common` |
| `0x102bc0414` | `NoteAlterBase::LinkAllMask` | ≤ 20 | `__DATA,__common` |
| `0x102bc0428` | `NoteAlterBase::LinkNoneMask` | ≤ 24 | `__DATA,__common` |
| `0x102bc1020` | `NoteAlterBase::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc1068` | `NoteAlterBase::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/N/NoteAlterBase.h`.

<!-- header: global/N/NoteAlterBase.h -->
```cpp
// Draft header for `NoteAlterBase`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class NoteAlterBase {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML noteID
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML percent
    int64_t field_0x0004;  // +0x4, 8 bytes, observed accesses
    int64_t field_0x000c;  // +0xc, 8 bytes, observed accesses
    uint8_t unknown_0x0014[100];
    int32_t field_0x0078;  // +0x78, 4 bytes, observed accesses
    uint8_t unknown_0x007c[8];
    int32_t field_0x0084;  // +0x84, 4 bytes, observed accesses
    // Constructors and destructor.
    NoteAlterBase(int a1, short a2);
    NoteAlterBase(short a1);
    // Methods.
    unknown_return_t CreateDetailKey(int a1, short a2, short a3);
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateNoteAlter(MarkupElement const& a1, void* a2);
    unknown_return_t ExistIncident(int a1, short a2);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eDetailKey const& a2);
    unknown_return_t GetLinkState(int a1, short a2);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, int a2, short a3, short a4) const;
    unknown_return_t GetNoteAlterSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, bool a2);
    unknown_return_t IsDefaultNoteAlter() const;
    unknown_return_t IsDefaultNoteAlter(int a1, short a2) const;
    unknown_return_t LoadMask(NoteAlterBase& a1, int a2, short a3, short a4);
    unknown_return_t LoadNoteAlter(int a1, short a2);
    unknown_return_t LoadNoteAlterByIncident(int a1, short a2);
    unknown_return_t LoadNoteAlterByIncidentForPart(int a1, short a2, short a3);
    unknown_return_t LoadNoteAlterForPart(int a1, short a2, short a3);
    unknown_return_t LogInciToPhysInci(short a1);
    unknown_return_t SaveNoteAlter(int a1, bool a2) const;
    unknown_return_t SaveNoteAlterByIncident(int a1, short a2, bool a3) const;
    unknown_return_t SaveNoteAlterByIncidentForPart(int a1, short a2, short a3, bool a4) const;
    unknown_return_t SaveNoteAlterForPart(int a1, short a2, bool a3) const;
    unknown_return_t SetAllowVertPos(NoteAlterBase& a1, NoteAlterBase& a2, MarkupElement const& a3);
    unknown_return_t SetAltNhead(NoteAlterBase& a1, NoteAlterBase& a2, MarkupElement const& a3);
    unknown_return_t SetDefaultNoteAlter(short a1);
    unknown_return_t SetEfx(NoteAlterBase& a1, NoteAlterBase& a2, MarkupElement const& a3);
    unknown_return_t SetEnharmonic(NoteAlterBase& a1, NoteAlterBase& a2, MarkupElement const& a3);
    unknown_return_t SetFontID(NoteAlterBase& a1, NoteAlterBase& a2, MarkupElement const& a3);
    unknown_return_t SetFontSize(NoteAlterBase& a1, NoteAlterBase& a2, MarkupElement const& a3);
    unknown_return_t SetLinkState(SET_LINK_STATE a1, int a2, short a3);
    unknown_return_t SetNoteID(NoteAlterBase& a1, NoteAlterBase& a2, MarkupElement const& a3);
    unknown_return_t SetNxdisp(NoteAlterBase& a1, NoteAlterBase& a2, MarkupElement const& a3);
    unknown_return_t SetNydisp(NoteAlterBase& a1, NoteAlterBase& a2, MarkupElement const& a3);
    unknown_return_t SetPercent(NoteAlterBase& a1, NoteAlterBase& a2, MarkupElement const& a3);
    unknown_return_t SetUseOwnFont(NoteAlterBase& a1, NoteAlterBase& a2, MarkupElement const& a3);
    unknown_return_t Sweep(int a1, short& a2);
    unknown_return_t SweepAll(int& a1, short& a2);
    unknown_return_t SweepAllBack(int& a1, short& a2);
    unknown_return_t operator=(NoteAlterBase const& a1);
    // Static members.
    static int64_t loadMask;  // 8 bytes at most, at `0x102957f38`
    static uint8_t LinkNoOpAllMask[20];  // 20 bytes at most, at `0x102bc0400`
    static uint8_t LinkAllMask[20];  // 20 bytes at most, at `0x102bc0414`
    static uint8_t LinkNoneMask[24];  // 24 bytes at most, at `0x102bc0428`
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc1020`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc1068`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(NoteAlterBase, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(NoteAlterBase, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(NoteAlterBase, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(NoteAlterBase, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(NoteAlterBase, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(NoteAlterBase, field_0x0084) == 0x84, "");
#pragma clang diagnostic pop
```
