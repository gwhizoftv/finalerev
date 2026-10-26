# `MiscOptions`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 25, constructor 2, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 32 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 27 in 1 file range | [348](../../../source-files/348-MiscOptions.cpp.md) (27) |
| Declared in the header | 27 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 21 | data placement |
| Annotations applied | 8 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int32_t` — Stored by MiscOptions::SetPickupValue; see docs/enigmaxml-fields/MiscOptions.CreateMarkupMap.md
- field 0x0000 xml: `pickupValue` — Stored by MiscOptions::SetPickupValue; see docs/enigmaxml-fields/MiscOptions.CreateMarkupMap.md
- field 0x0014 type: `int16_t` — Stored by MiscOptions::SetRestWidthAdjust; see docs/enigmaxml-fields/MiscOptions.CreateMarkupMap.md
- field 0x0014 xml: `restWidthAdjust` — Stored by MiscOptions::SetRestWidthAdjust; see docs/enigmaxml-fields/MiscOptions.CreateMarkupMap.md
- field 0x0016 type: `int16_t` — Stored by MiscOptions::SetDblWholeVertAdjust; see docs/enigmaxml-fields/MiscOptions.CreateMarkupMap.md
- field 0x0016 xml: `dblWholeVertAdjust` — Stored by MiscOptions::SetDblWholeVertAdjust; see docs/enigmaxml-fields/MiscOptions.CreateMarkupMap.md
- field 0x0018 type: `int16_t` — Stored by MiscOptions::SetDrawMeasureNumbersOverBarlines; see docs/enigmaxml-fields/MiscOptions.CreateMarkupMap.md
- field 0x0018 xml: `drawMeasureNumbersOverBarlines` — Stored by MiscOptions::SetDrawMeasureNumbersOverBarlines; see docs/enigmaxml-fields/MiscOptions.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×1; write 4×5; write 16×1 | 6 | `int32_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `pickupValue` |
| `0x0004` | 8 | read 2×1; write 2×1; write 8×3 | 5 | `int64_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x000c` | 8 | read 4×1; write 4×1; write 8×3 | 5 | `int64_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0014` | 2 | read 2×1; write 2×4 | 5 | `int16_t` | `field_0x0014` **slot** | observed accesses; EnigmaXML `restWidthAdjust` |
| `0x0016` | 2 | read 2×1; write 2×4 | 5 | `int16_t` | `field_0x0016` **slot** | observed accesses; EnigmaXML `dblWholeVertAdjust` |
| `0x0018` | 2 | read 2×1; write 2×5 | 5 | `int16_t` | `field_0x0018` **slot** | observed accesses; EnigmaXML `drawMeasureNumbersOverBarlines` |
| `0x001f` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x001f` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10060a03c` | `MiscOptions::MiscOptions(MiscOptions const&)` | constructor | none | `a1` **slots** | [348](../../../source-files/348-MiscOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:348` |
| `0x10060a0a4` | `MiscOptions::operator=(MiscOptions const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [348](../../../source-files/348-MiscOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:348` |
| `0x10060a0fc` | `MiscOptions::Load()` | method | `unknown_return_t` **slot** | none | [348](../../../source-files/348-MiscOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:348` |
| `0x10060a144` | `MiscOptions::Reset()` | method | `unknown_return_t` **slot** | none | [348](../../../source-files/348-MiscOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:348` |
| `0x10060a1c8` | `MiscOptions::Save() const` | method | `unknown_return_t` **slot** | none | [348](../../../source-files/348-MiscOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:348` |
| `0x10060a218` | `MiscOptions::GetMiscOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [348](../../../source-files/348-MiscOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:348` |
| `0x10060a25c` | `MiscOptions::SetShowRepeatsForParts(MiscOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [348](../../../source-files/348-MiscOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:348` |
| `0x10060a268` | `MiscOptions::SetPickupValue(MiscOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [348](../../../source-files/348-MiscOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:348` |
| `0x10060a2a4` | `MiscOptions::SetRetainOctaveTransInConcertPitch(MiscOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [348](../../../source-files/348-MiscOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:348` |
| `0x10060a2b0` | `MiscOptions::SetShowCurrentLayerOnly(MiscOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [348](../../../source-files/348-MiscOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:348` |
| `0x10060a2bc` | `MiscOptions::SetCombineRestsAcrossLayers(MiscOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [348](../../../source-files/348-MiscOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:348` |
| `0x10060a2c8` | `MiscOptions::SetSdDashOn(MiscOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [348](../../../source-files/348-MiscOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:348` |
| `0x10060a2f4` | `MiscOptions::SetSdDashOff(MiscOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [348](../../../source-files/348-MiscOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:348` |
| `0x10060a320` | `MiscOptions::SetRestWidthAdjust(MiscOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [348](../../../source-files/348-MiscOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:348` |
| `0x10060a34c` | `MiscOptions::SetDblWholeVertAdjust(MiscOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [348](../../../source-files/348-MiscOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:348` |
| `0x10060a378` | `MiscOptions::SetDrawMeasureNumbersOverBarlines(MiscOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [348](../../../source-files/348-MiscOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:348` |
| `0x10060a384` | `MiscOptions::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [348](../../../source-files/348-MiscOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:348` |
| `0x10060a760` | `MiscOptions::CreateMiscOptions(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [348](../../../source-files/348-MiscOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:348` |
| `0x10060a95c` | `MiscOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [348](../../../source-files/348-MiscOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:348` |
| `0x10060aa2c` | `MiscOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [348](../../../source-files/348-MiscOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:348` |
| `0x10060ad18` | `MiscOptions::InitializeLibIOLists() const` | method | `unknown_return_t` **slot** | none | [348](../../../source-files/348-MiscOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:348` |
| `0x10060b04c` | `MiscOptions::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [348](../../../source-files/348-MiscOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:348` |
| `0x10060b1e0` | `MiscOptions::GetLibIOList(FinVersion) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [348](../../../source-files/348-MiscOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:348` |
| `0x10060b290` | `MiscOptions::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [348](../../../source-files/348-MiscOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:348` |
| `0x10060b320` | `MiscOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [348](../../../source-files/348-MiscOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:348` |
| `0x10060b420` | `MiscOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [348](../../../source-files/348-MiscOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:348` |
| `0x10060b564` | `MiscOptions::ToggleRetainOctaveTransInConcertPitch()` | method | `unknown_return_t` **slot** | none | [348](../../../source-files/348-MiscOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:348` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x10286b5c0` | `MiscOptions::s_kDefaultSdDashOn` | ≤ 4 | `__TEXT,__const` |
| `0x10286b5c4` | `MiscOptions::s_kDefaultSdDashOff` | ≤ 4 | `__TEXT,__const` |
| `0x10286b5c8` | `MiscOptions::s_kMaestroRestWidthAdjust` | ≤ 2 | `__TEXT,__const` |
| `0x10286b5ca` | `MiscOptions::s_kMaestroDblWholeVertAdjust` | ≤ 4 | `__TEXT,__const` |
| `0x10286b5ce` | `MiscOptions::s_kSMuFLRestWidthAdjust` | ≤ 2 | `__TEXT,__const` |
| `0x10286b5d0` | `MiscOptions::s_kSMuFLDblWholeVertAdjust` | ≤ 2 | `__TEXT,__const` |
| `0x10286b5d2` | `MiscOptions::s_kPetrucciRestWidthAdjust` | ≤ 2 | `__TEXT,__const` |
| `0x10286b5d4` | `MiscOptions::s_kPetrucciDblWholeVertAdjust` | ≤ 2 | `__TEXT,__const` |
| `0x10286b5d6` | `MiscOptions::s_kSonataRestWidthAdjust` | ≤ 2 | `__TEXT,__const` |
| `0x10286b5d8` | `MiscOptions::s_kSonataDblWholeVertAdjust` | ≤ 2 | `__TEXT,__const` |
| `0x10286b5da` | `MiscOptions::s_kJazzRestWidthAdjust` | ≤ 2 | `__TEXT,__const` |
| `0x10286b5dc` | `MiscOptions::s_kJazzDblWholeVertAdjust` | ≤ 2 | `__TEXT,__const` |
| `0x10286b5de` | `MiscOptions::s_kBroadwayCopyistRestWidthAdjust` | ≤ 2 | `__TEXT,__const` |
| `0x10286b5e0` | `MiscOptions::s_kBroadwayCopyistDblWholeVertAdjust` | ≤ 4 | `__TEXT,__const` |
| `0x10286b5e4` | `MiscOptions::s_kMaxPickupValue` | ≤ 4 | `__TEXT,__const` |
| `0x102bc2ce8` | `MiscOptions::s_kDefaultRestWidthAdjust` | ≤ 2 | `__DATA,__common` |
| `0x102bc2cea` | `MiscOptions::s_kDefaultDblWholeVertAdjust` | ≤ 6 | `__DATA,__common` |
| `0x102bc2cf0` | `MiscOptions::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc2d38` | `MiscOptions::m_markupMap` | ≤ 24 | `__DATA,__common` |
| `0x102bc2d50` | `MiscOptions::s_libIOItems` | ≤ 24 | `__DATA,__common` |
| `0x102bc2d68` | `MiscOptions::s_libIOItemsPre27_4` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MiscOptions.h`.

<!-- header: global/M/MiscOptions.h -->
```cpp
// Draft header for `MiscOptions`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MiscOptions {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses; EnigmaXML pickupValue
    int64_t field_0x0004;  // +0x4, 8 bytes, observed accesses
    int64_t field_0x000c;  // +0xc, 8 bytes, observed accesses
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses; EnigmaXML restWidthAdjust
    int16_t field_0x0016;  // +0x16, 2 bytes, observed accesses; EnigmaXML dblWholeVertAdjust
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses; EnigmaXML drawMeasureNumbersOverBarlines
    uint8_t unknown_0x001a[5];
    uint8_t field_0x001f;  // +0x1f, 1 bytes, observed accesses
    // Constructors and destructor.
    MiscOptions(MiscOptions const& a1);
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateMiscOptions(MarkupElement const& a1, void* a2);
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1);
    unknown_return_t GetLibIOList(FinVersion a1) const;
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1) const;
    unknown_return_t GetMiscOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t InitializeLibIOLists() const;
    unknown_return_t Load();
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t Reset();
    unknown_return_t Save() const;
    unknown_return_t SetCombineRestsAcrossLayers(MiscOptions& a1, MarkupElement const& a2);
    unknown_return_t SetDblWholeVertAdjust(MiscOptions& a1, MarkupElement const& a2);
    unknown_return_t SetDrawMeasureNumbersOverBarlines(MiscOptions& a1, MarkupElement const& a2);
    unknown_return_t SetPickupValue(MiscOptions& a1, MarkupElement const& a2);
    unknown_return_t SetRestWidthAdjust(MiscOptions& a1, MarkupElement const& a2);
    unknown_return_t SetRetainOctaveTransInConcertPitch(MiscOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSdDashOff(MiscOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSdDashOn(MiscOptions& a1, MarkupElement const& a2);
    unknown_return_t SetShowCurrentLayerOnly(MiscOptions& a1, MarkupElement const& a2);
    unknown_return_t SetShowRepeatsForParts(MiscOptions& a1, MarkupElement const& a2);
    unknown_return_t ToggleRetainOctaveTransInConcertPitch();
    unknown_return_t WriteLibRecord(LIBFILE& a1) const;
    unknown_return_t operator=(MiscOptions const& a1);
    // Static members.
    static int32_t s_kDefaultSdDashOn;  // 4 bytes at most, at `0x10286b5c0`
    static int32_t s_kDefaultSdDashOff;  // 4 bytes at most, at `0x10286b5c4`
    static int16_t s_kMaestroRestWidthAdjust;  // 2 bytes at most, at `0x10286b5c8`
    static int32_t s_kMaestroDblWholeVertAdjust;  // 4 bytes at most, at `0x10286b5ca`
    static int16_t s_kSMuFLRestWidthAdjust;  // 2 bytes at most, at `0x10286b5ce`
    static int16_t s_kSMuFLDblWholeVertAdjust;  // 2 bytes at most, at `0x10286b5d0`
    static int16_t s_kPetrucciRestWidthAdjust;  // 2 bytes at most, at `0x10286b5d2`
    static int16_t s_kPetrucciDblWholeVertAdjust;  // 2 bytes at most, at `0x10286b5d4`
    static int16_t s_kSonataRestWidthAdjust;  // 2 bytes at most, at `0x10286b5d6`
    static int16_t s_kSonataDblWholeVertAdjust;  // 2 bytes at most, at `0x10286b5d8`
    static int16_t s_kJazzRestWidthAdjust;  // 2 bytes at most, at `0x10286b5da`
    static int16_t s_kJazzDblWholeVertAdjust;  // 2 bytes at most, at `0x10286b5dc`
    static int16_t s_kBroadwayCopyistRestWidthAdjust;  // 2 bytes at most, at `0x10286b5de`
    static int32_t s_kBroadwayCopyistDblWholeVertAdjust;  // 4 bytes at most, at `0x10286b5e0`
    static int32_t s_kMaxPickupValue;  // 4 bytes at most, at `0x10286b5e4`
    static int16_t s_kDefaultRestWidthAdjust;  // 2 bytes at most, at `0x102bc2ce8`
    static uint8_t s_kDefaultDblWholeVertAdjust[6];  // 6 bytes at most, at `0x102bc2cea`
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc2cf0`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc2d38`
    static uint8_t s_libIOItems[24];  // 24 bytes at most, at `0x102bc2d50`
    static uint8_t s_libIOItemsPre27_4[24];  // 24 bytes at most, at `0x102bc2d68`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MiscOptions, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(MiscOptions, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(MiscOptions, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(MiscOptions, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(MiscOptions, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(MiscOptions, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(MiscOptions, field_0x001f) == 0x1f, "");
#pragma clang diagnostic pop
```
