# `BASELINES`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 46 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 6 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 46 in 2 file ranges | [101](../../../source-files/101-BaselinesMarkup.cpp.md) (23), [432](../../../source-files/432-EMROTS.CPP.md) (23) |
| Declared in the header | 46 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 16 | data placement |
| Annotations applied | 4 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int32_t` — Stored by BASELINES::SetBasedisp; see docs/enigmaxml-fields/BASELINES.CreateMarkupMap.md
- field 0x0000 xml: `basedisp` — Stored by BASELINES::SetBasedisp; see docs/enigmaxml-fields/BASELINES.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by BASELINES::SetLyricNumber; see docs/enigmaxml-fields/BASELINES.CreateMarkupMap.md
- field 0x0004 xml: `lyricNumber` — Stored by BASELINES::SetLyricNumber; see docs/enigmaxml-fields/BASELINES.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×4; write 4×1 | 4 | `int32_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `basedisp` |
| `0x0004` | 2 | read 2×3; write 2×1 | 3 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `lyricNumber` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001c67bc` | `BASELINES::LoadMask(BASELINES&, short, unsigned short, unsigned short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [101](../../../source-files/101-BaselinesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:101` |
| `0x1001c6874` | `BASELINES::GetBaselinesSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [101](../../../source-files/101-BaselinesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:101` |
| `0x1001c68e0` | `BASELINES::SetBasedisp(BASELINES&, BASELINES&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [101](../../../source-files/101-BaselinesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:101` |
| `0x1001c6914` | `BASELINES::SetLyricNumber(BASELINES&, BASELINES&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [101](../../../source-files/101-BaselinesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:101` |
| `0x1001c6948` | `BASELINES::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [101](../../../source-files/101-BaselinesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:101` |
| `0x1001c6a84` | `BASELINES::CreateChordBaselinesRecord(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [101](../../../source-files/101-BaselinesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:101` |
| `0x1001c6b24` | `BASELINES::CreateBaselinesRecord(short, MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [101](../../../source-files/101-BaselinesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:101` |
| `0x1001c6e20` | `BASELINES::CreateFingerboardBaselinesRecord(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [101](../../../source-files/101-BaselinesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:101` |
| `0x1001c6ec0` | `BASELINES::CreateExprAboveBaselinesRecord(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [101](../../../source-files/101-BaselinesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:101` |
| `0x1001c6f60` | `BASELINES::CreateExprBelowBaselinesRecord(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [101](../../../source-files/101-BaselinesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:101` |
| `0x1001c7000` | `BASELINES::CreateLyricsChorusBaselinesRecord(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [101](../../../source-files/101-BaselinesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:101` |
| `0x1001c70a0` | `BASELINES::CreateLyricsSectionBaselinesRecord(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [101](../../../source-files/101-BaselinesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:101` |
| `0x1001c7140` | `BASELINES::CreateLyricsVerseBaselinesRecord(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [101](../../../source-files/101-BaselinesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:101` |
| `0x1001c71e0` | `BASELINES::CreateSysChordBaselinesRecord(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [101](../../../source-files/101-BaselinesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:101` |
| `0x1001c7280` | `BASELINES::CreateSysFingerboardBaselinesRecord(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [101](../../../source-files/101-BaselinesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:101` |
| `0x1001c7320` | `BASELINES::CreateSysExprAboveBaselinesRecord(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [101](../../../source-files/101-BaselinesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:101` |
| `0x1001c73c0` | `BASELINES::CreateSysExprBelowBaselinesRecord(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [101](../../../source-files/101-BaselinesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:101` |
| `0x1001c7460` | `BASELINES::CreateSysLyricsChorusBaselinesRecord(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [101](../../../source-files/101-BaselinesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:101` |
| `0x1001c7500` | `BASELINES::CreateSysLyricsSectionBaselinesRecord(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [101](../../../source-files/101-BaselinesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:101` |
| `0x1001c75a0` | `BASELINES::CreateSysLyricsVerseBaselinesRecord(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [101](../../../source-files/101-BaselinesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:101` |
| `0x1001c7640` | `BASELINES::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [101](../../../source-files/101-BaselinesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:101` |
| `0x1001c771c` | `BASELINES::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, unsigned short, unsigned short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [101](../../../source-files/101-BaselinesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:101` |
| `0x1001c79b0` | `BASELINES::GetMarkupTagFromEnigmaTag(short, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [101](../../../source-files/101-BaselinesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:101` |
| `0x10073cd50` | `BASELINES::LoadLyricBaselinesRecord(short, short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [432](../../../source-files/432-EMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073cdf8` | `BASELINES::LoadBaselinesRecord(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [432](../../../source-files/432-EMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073d46c` | `BASELINES::SaveLyricBaselinesRecord(short, short, short, short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [432](../../../source-files/432-EMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073d508` | `BASELINES::SaveBaselinesRecord(short, short, short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [432](../../../source-files/432-EMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073e870` | `BASELINES::GetLyricBaselinesInci(short, short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [432](../../../source-files/432-EMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073e8a8` | `BASELINES::GetLinkState(short, short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [432](../../../source-files/432-EMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073e964` | `BASELINES::SetLinkState(SET_LINK_STATE, short, short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [432](../../../source-files/432-EMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073ea44` | `BASELINES::GetTagToUse(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [432](../../../source-files/432-EMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073eb08` | `BASELINES::SaveLyricBaselinesRecordInci(short, short, short, short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [432](../../../source-files/432-EMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073ed54` | `BASELINES::DeleteLyricBaselinesRecord(short, short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [432](../../../source-files/432-EMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073edcc` | `BASELINES::ExistLyricBaselinesRecord(short, short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [432](../../../source-files/432-EMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073ee0c` | `BASELINES::SweepAllBaselinesRecords(short, short&, short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [432](../../../source-files/432-EMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073eea4` | `BASELINES::SweepBackAllBaselinesRecords(short, short&, short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [432](../../../source-files/432-EMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073ef3c` | `BASELINES::IsLyricTag(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [432](../../../source-files/432-EMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073ef64` | `BASELINES::IsStaffSystemTag(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [432](../../../source-files/432-EMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073f07c` | `BASELINES::IsValidExTag(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [432](../../../source-files/432-EMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073f168` | `BASELINES::IsLyricExTag(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [432](../../../source-files/432-EMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073f1b8` | `BASELINES::FX_LoadEData(unsigned int, EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [432](../../../source-files/432-EMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073f258` | `BASELINES::FX_SaveEData(unsigned int, EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [432](../../../source-files/432-EMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073f31c` | `BASELINES::FX_CreateEData(unsigned int, EDataID&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [432](../../../source-files/432-EMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073f3b0` | `BASELINES::FX_DeleteEData(unsigned int, EDataID const&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [432](../../../source-files/432-EMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073f3f8` | `BASELINES::FX_PreviousEData(unsigned int, EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [432](../../../source-files/432-EMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073f4a8` | `BASELINES::FX_NextEData(unsigned int, EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [432](../../../source-files/432-EMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:432` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x1029548c8` | `BASELINES::loadMask` | ≤ 8 | `__DATA,__data` |
| `0x102bbcf38` | `BASELINES::markupReaderChords` | ≤ 72 | `__DATA,__common` |
| `0x102bbcf80` | `BASELINES::markupReaderExprAboveStaff` | ≤ 72 | `__DATA,__common` |
| `0x102bbcfc8` | `BASELINES::markupReaderExprBelowStaff` | ≤ 72 | `__DATA,__common` |
| `0x102bbd010` | `BASELINES::markupReaderFingerboards` | ≤ 72 | `__DATA,__common` |
| `0x102bbd058` | `BASELINES::markupReaderLyricChorus` | ≤ 72 | `__DATA,__common` |
| `0x102bbd0a0` | `BASELINES::markupReaderLyricSection` | ≤ 72 | `__DATA,__common` |
| `0x102bbd0e8` | `BASELINES::markupReaderLyricVerse` | ≤ 72 | `__DATA,__common` |
| `0x102bbd130` | `BASELINES::markupReaderSysChords` | ≤ 72 | `__DATA,__common` |
| `0x102bbd178` | `BASELINES::markupReaderSysExprAboveStaff` | ≤ 72 | `__DATA,__common` |
| `0x102bbd1c0` | `BASELINES::markupReaderSysExprBelowStaff` | ≤ 72 | `__DATA,__common` |
| `0x102bbd208` | `BASELINES::markupReaderSysFingerboards` | ≤ 72 | `__DATA,__common` |
| `0x102bbd250` | `BASELINES::markupReaderSysLyricChorus` | ≤ 72 | `__DATA,__common` |
| `0x102bbd298` | `BASELINES::markupReaderSysLyricSection` | ≤ 72 | `__DATA,__common` |
| `0x102bbd2e0` | `BASELINES::markupReaderSysLyricVerse` | ≤ 72 | `__DATA,__common` |
| `0x102bbd328` | `BASELINES::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/B/BASELINES.h`.

<!-- header: global/B/BASELINES.h -->
```cpp
// Draft header for `BASELINES`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class BASELINES {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses; EnigmaXML basedisp
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML lyricNumber
    // Methods.
    unknown_return_t CreateBaselinesRecord(short a1, MarkupElement const& a2, void* a3);
    unknown_return_t CreateChordBaselinesRecord(MarkupElement const& a1, void* a2);
    unknown_return_t CreateExprAboveBaselinesRecord(MarkupElement const& a1, void* a2);
    unknown_return_t CreateExprBelowBaselinesRecord(MarkupElement const& a1, void* a2);
    unknown_return_t CreateFingerboardBaselinesRecord(MarkupElement const& a1, void* a2);
    unknown_return_t CreateLyricsChorusBaselinesRecord(MarkupElement const& a1, void* a2);
    unknown_return_t CreateLyricsSectionBaselinesRecord(MarkupElement const& a1, void* a2);
    unknown_return_t CreateLyricsVerseBaselinesRecord(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateSysChordBaselinesRecord(MarkupElement const& a1, void* a2);
    unknown_return_t CreateSysExprAboveBaselinesRecord(MarkupElement const& a1, void* a2);
    unknown_return_t CreateSysExprBelowBaselinesRecord(MarkupElement const& a1, void* a2);
    unknown_return_t CreateSysFingerboardBaselinesRecord(MarkupElement const& a1, void* a2);
    unknown_return_t CreateSysLyricsChorusBaselinesRecord(MarkupElement const& a1, void* a2);
    unknown_return_t CreateSysLyricsSectionBaselinesRecord(MarkupElement const& a1, void* a2);
    unknown_return_t CreateSysLyricsVerseBaselinesRecord(MarkupElement const& a1, void* a2);
    unknown_return_t DeleteLyricBaselinesRecord(short a1, short a2, short a3, short a4);
    unknown_return_t ExistLyricBaselinesRecord(short a1, short a2, short a3, short a4);
    unknown_return_t FX_CreateEData(unsigned int a1, EDataID& a2, void const* a3, int a4, FinVersion const& a5);
    unknown_return_t FX_DeleteEData(unsigned int a1, EDataID const& a2, FinVersion const& a3);
    unknown_return_t FX_LoadEData(unsigned int a1, EDataID const& a2, void* a3, int& a4, FinVersion const& a5);
    unknown_return_t FX_NextEData(unsigned int a1, EDataID& a2, void* a3, int a4, FinVersion const& a5);
    unknown_return_t FX_PreviousEData(unsigned int a1, EDataID& a2, void* a3, int a4, FinVersion const& a5);
    unknown_return_t FX_SaveEData(unsigned int a1, EDataID const& a2, void const* a3, int a4, FinVersion const& a5);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eDetailKey const& a2);
    unknown_return_t GetBaselinesSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, bool a2);
    unknown_return_t GetLinkState(short a1, short a2, short a3, short a4);
    unknown_return_t GetLyricBaselinesInci(short a1, short a2, short a3, short a4);
    unknown_return_t GetMarkupTagFromEnigmaTag(short a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>& a2);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, unsigned short a3, unsigned short a4, short a5, short a6) const;
    unknown_return_t GetTagToUse(short a1, short a2);
    unknown_return_t IsLyricExTag(unsigned int a1);
    unknown_return_t IsLyricTag(short a1);
    unknown_return_t IsStaffSystemTag(short a1);
    unknown_return_t IsValidExTag(unsigned int a1);
    unknown_return_t LoadBaselinesRecord(short a1, short a2, short a3);
    unknown_return_t LoadLyricBaselinesRecord(short a1, short a2, short a3, short a4);
    unknown_return_t LoadMask(BASELINES& a1, short a2, unsigned short a3, unsigned short a4, short a5, short a6);
    unknown_return_t SaveBaselinesRecord(short a1, short a2, short a3, bool a4) const;
    unknown_return_t SaveLyricBaselinesRecord(short a1, short a2, short a3, short a4, bool a5) const;
    unknown_return_t SaveLyricBaselinesRecordInci(short a1, short a2, short a3, short a4, bool a5) const;
    unknown_return_t SetBasedisp(BASELINES& a1, BASELINES& a2, MarkupElement const& a3);
    unknown_return_t SetLinkState(SET_LINK_STATE a1, short a2, short a3, short a4, short a5);
    unknown_return_t SetLyricNumber(BASELINES& a1, BASELINES& a2, MarkupElement const& a3);
    unknown_return_t SweepAllBaselinesRecords(short a1, short& a2, short& a3, short& a4);
    unknown_return_t SweepBackAllBaselinesRecords(short a1, short& a2, short& a3, short& a4);
    // Static members.
    static int64_t loadMask;  // 8 bytes at most, at `0x1029548c8`
    static uint8_t markupReaderChords[72];  // 72 bytes at most, at `0x102bbcf38`
    static uint8_t markupReaderExprAboveStaff[72];  // 72 bytes at most, at `0x102bbcf80`
    static uint8_t markupReaderExprBelowStaff[72];  // 72 bytes at most, at `0x102bbcfc8`
    static uint8_t markupReaderFingerboards[72];  // 72 bytes at most, at `0x102bbd010`
    static uint8_t markupReaderLyricChorus[72];  // 72 bytes at most, at `0x102bbd058`
    static uint8_t markupReaderLyricSection[72];  // 72 bytes at most, at `0x102bbd0a0`
    static uint8_t markupReaderLyricVerse[72];  // 72 bytes at most, at `0x102bbd0e8`
    static uint8_t markupReaderSysChords[72];  // 72 bytes at most, at `0x102bbd130`
    static uint8_t markupReaderSysExprAboveStaff[72];  // 72 bytes at most, at `0x102bbd178`
    static uint8_t markupReaderSysExprBelowStaff[72];  // 72 bytes at most, at `0x102bbd1c0`
    static uint8_t markupReaderSysFingerboards[72];  // 72 bytes at most, at `0x102bbd208`
    static uint8_t markupReaderSysLyricChorus[72];  // 72 bytes at most, at `0x102bbd250`
    static uint8_t markupReaderSysLyricSection[72];  // 72 bytes at most, at `0x102bbd298`
    static uint8_t markupReaderSysLyricVerse[72];  // 72 bytes at most, at `0x102bbd2e0`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bbd328`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(BASELINES, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(BASELINES, field_0x0004) == 0x4, "");
#pragma clang diagnostic pop
```
