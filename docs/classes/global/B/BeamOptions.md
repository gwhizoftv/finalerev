# `BeamOptions`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 28, constructor 1, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 32 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 30 in 1 file range | [479](../../../source-files/479-BeamOptions.cpp.md) (30) |
| Declared in the header | 30 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 3 | data placement |
| Annotations applied | 6 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0008 type: `int16_t` — Stored by BeamOptions::SetBeamingStyle; see docs/enigmaxml-fields/BeamOptions.CreateMarkupMap.md
- field 0x0008 xml: `beamingStyle` — Stored by BeamOptions::SetBeamingStyle; see docs/enigmaxml-fields/BeamOptions.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by BeamOptions::SetBeamFourEighthsInCommonTime, BeamOptions::SetBeamThreeEighthsInCommonTime, BeamOptions::SetDoStemStubs …; see docs/enigmaxml-fields/BeamOptions.CreateMarkupMap.md
- field 0x000a xml: `beamFourEighthsInCommonTime[0x8], beamThreeEighthsInCommonTime[0x10], doStemStubs[0x40], extendSecBeamsOverRests[0x100], incEdgeRestsInBeamGroups[0x1], incRestsInClassicBeams[0x2], oldFinaleRestBeams[0x20], spanSpace[0x80]` — Stored by BeamOptions::SetBeamFourEighthsInCommonTime, BeamOptions::SetBeamThreeEighthsInCommonTime, BeamOptions::SetDoStemStubs …; see docs/enigmaxml-fields/BeamOptions.CreateMarkupMap.md
- field 0x000c type: `int32_t` — Stored by BeamOptions::SetBeamWidth; see docs/enigmaxml-fields/BeamOptions.CreateMarkupMap.md
- field 0x000c xml: `beamWidth` — Stored by BeamOptions::SetBeamWidth; see docs/enigmaxml-fields/BeamOptions.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 2×1; write 2×1; write 8×3; write 16×1 | 5 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 2 | read 2×1; write 2×3; write 8×1 | 5 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `beamingStyle` |
| `0x000a` | 2 | read 2×16; write 2×10 | 11 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `beamFourEighthsInCommonTime[0x8], beamThreeEighthsInCommonTime[0x10], doStemStubs[0x40], extendSecBeamsOverRests[0x100], incEdgeRestsInBeamGroups[0x1], incRestsInClassicBeams[0x2], oldFinaleRestBeams[0x20], spanSpace[0x80]` |
| `0x000c` | 4 | read 4×1; write 4×3 | 4 | `int32_t` | `field_0x000c` **slot** | observed accesses; EnigmaXML `beamWidth` |
| `0x0010` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x001f` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x001f` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1007e7cb0` | `BeamOptions::BeamOptions(BeamOptions const&)` | constructor | none | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7cdc` | `BeamOptions::operator=(BeamOptions const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7d00` | `BeamOptions::GetBeamOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7d44` | `BeamOptions::SetBeamStubLength(BeamOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7d70` | `BeamOptions::SetMaxSlope(BeamOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7d9c` | `BeamOptions::SetBeamSeparation(BeamOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7dc8` | `BeamOptions::SetHmBeamTip(BeamOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7df4` | `BeamOptions::SetBeamingStyle(BeamOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7e64` | `BeamOptions::SetIncEdgeRestsInBeamGroups(BeamOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7e74` | `BeamOptions::SetIncRestsInClassicBeams(BeamOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7e84` | `BeamOptions::SetBeamFourEighthsInCommonTime(BeamOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7e94` | `BeamOptions::SetBeamThreeEighthsInCommonTime(BeamOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7ea4` | `BeamOptions::SetOldFinaleRestBeams(BeamOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7eb4` | `BeamOptions::SetDoStemStubs(BeamOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7ec4` | `BeamOptions::SetSpanSpace(BeamOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7ed4` | `BeamOptions::SetExtendSecBeamsOverRests(BeamOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7ee4` | `BeamOptions::SetBeamWidth(BeamOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7f10` | `BeamOptions::GetDefaultBeamSettings()` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e7f18` | `BeamOptions::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e8444` | `BeamOptions::CreateBeamOptions(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e8620` | `BeamOptions::Load()` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e8668` | `BeamOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e8738` | `BeamOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e8b24` | `BeamOptions::Reset()` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e8b90` | `BeamOptions::Save() const` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e8be0` | `BeamOptions::InitializeLibIOList() const` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e8d54` | `BeamOptions::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e8de0` | `BeamOptions::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e8e6c` | `BeamOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e8f5c` | `BeamOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc50b8` | `BeamOptions::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc5100` | `BeamOptions::m_markupMap` | ≤ 24 | `__DATA,__common` |
| `0x102bc5118` | `BeamOptions::s_libIOItems` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/B/BeamOptions.h`.

<!-- header: global/B/BeamOptions.h -->
```cpp
// Draft header for `BeamOptions`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class BeamOptions {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML beamingStyle
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML beamFourEighthsInCommonTime[0x8], beamThreeEighthsInCommonTime[0x10], doStemStubs[0x40], extendSecBeamsOverRests[0x100], incEdgeRestsInBeamGroups[0x1], incRestsInClassicBeams[0x2], oldFinaleRestBeams[0x20], spanSpace[0x80]
    int32_t field_0x000c;  // +0xc, 4 bytes, observed accesses; EnigmaXML beamWidth
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[7];
    uint8_t field_0x001f;  // +0x1f, 1 bytes, observed accesses
    // Constructors and destructor.
    BeamOptions(BeamOptions const& a1);
    // Methods.
    unknown_return_t CreateBeamOptions(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1);
    unknown_return_t GetBeamOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetDefaultBeamSettings();
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1) const;
    unknown_return_t InitializeLibIOList() const;
    unknown_return_t Load();
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t Reset();
    unknown_return_t Save() const;
    unknown_return_t SetBeamFourEighthsInCommonTime(BeamOptions& a1, MarkupElement const& a2);
    unknown_return_t SetBeamSeparation(BeamOptions& a1, MarkupElement const& a2);
    unknown_return_t SetBeamStubLength(BeamOptions& a1, MarkupElement const& a2);
    unknown_return_t SetBeamThreeEighthsInCommonTime(BeamOptions& a1, MarkupElement const& a2);
    unknown_return_t SetBeamWidth(BeamOptions& a1, MarkupElement const& a2);
    unknown_return_t SetBeamingStyle(BeamOptions& a1, MarkupElement const& a2);
    unknown_return_t SetDoStemStubs(BeamOptions& a1, MarkupElement const& a2);
    unknown_return_t SetExtendSecBeamsOverRests(BeamOptions& a1, MarkupElement const& a2);
    unknown_return_t SetHmBeamTip(BeamOptions& a1, MarkupElement const& a2);
    unknown_return_t SetIncEdgeRestsInBeamGroups(BeamOptions& a1, MarkupElement const& a2);
    unknown_return_t SetIncRestsInClassicBeams(BeamOptions& a1, MarkupElement const& a2);
    unknown_return_t SetMaxSlope(BeamOptions& a1, MarkupElement const& a2);
    unknown_return_t SetOldFinaleRestBeams(BeamOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSpanSpace(BeamOptions& a1, MarkupElement const& a2);
    unknown_return_t WriteLibRecord(LIBFILE& a1) const;
    unknown_return_t operator=(BeamOptions const& a1);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc50b8`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc5100`
    static uint8_t s_libIOItems[24];  // 24 bytes at most, at `0x102bc5118`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(BeamOptions, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(BeamOptions, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(BeamOptions, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(BeamOptions, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(BeamOptions, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(BeamOptions, field_0x001f) == 0x1f, "");
#pragma clang diagnostic pop
```
