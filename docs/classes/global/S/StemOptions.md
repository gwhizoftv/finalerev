# `StemOptions`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 22, constructor 2, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 32 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 24 in 1 file range | [360](../../../source-files/360-StemOptions.cpp.md) (24) |
| Declared in the header | 24 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 11 | data placement |
| Annotations applied | 8 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0008 type: `int16_t` — Stored by StemOptions::SetNoReverseStems; see docs/enigmaxml-fields/StemOptions.CreateMarkupMap.md
- field 0x0008 xml: `noReverseStems` — Stored by StemOptions::SetNoReverseStems; see docs/enigmaxml-fields/StemOptions.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by StemOptions::SetStemWidth; see docs/enigmaxml-fields/StemOptions.CreateMarkupMap.md
- field 0x000a xml: `stemWidth` — Stored by StemOptions::SetStemWidth; see docs/enigmaxml-fields/StemOptions.CreateMarkupMap.md
- field 0x000c type: `int32_t` — Stored by StemOptions::SetStemLift; see docs/enigmaxml-fields/StemOptions.CreateMarkupMap.md
- field 0x000c xml: `stemLift` — Stored by StemOptions::SetStemLift; see docs/enigmaxml-fields/StemOptions.CreateMarkupMap.md
- field 0x0010 type: `int16_t` — Stored by StemOptions::SetUseStemConnections; see docs/enigmaxml-fields/StemOptions.CreateMarkupMap.md
- field 0x0010 xml: `useStemConnections` — Stored by StemOptions::SetUseStemConnections; see docs/enigmaxml-fields/StemOptions.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 2×1; write 2×1; write 8×3 | 5 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 2 | read 2×1; write 2×4 | 5 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `noReverseStems` |
| `0x000a` | 2 | read 2×1; write 2×4 | 5 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `stemWidth` |
| `0x000c` | 4 | read 4×1; write 4×4 | 5 | `int32_t` | `field_0x000c` **slot** | observed accesses; EnigmaXML `stemLift` |
| `0x0010` | 2 | read 2×1; read 8×1; write 2×4 | 6 | `int16_t` | `field_0x0010` **slot** | observed accesses; EnigmaXML `useStemConnections` |
| `0x001f` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x001f` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10062a5a4` | `StemOptions::GetStemOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [360](../../../source-files/360-StemOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062a5e8` | `StemOptions::SetHalfStemLength(StemOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [360](../../../source-files/360-StemOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062a614` | `StemOptions::SetStemLength(StemOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [360](../../../source-files/360-StemOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062a640` | `StemOptions::SetSecondaryStemLength(StemOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [360](../../../source-files/360-StemOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062a66c` | `StemOptions::SetRevStemAdj(StemOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [360](../../../source-files/360-StemOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062a698` | `StemOptions::SetNoReverseStems(StemOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [360](../../../source-files/360-StemOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062a6a4` | `StemOptions::SetStemWidth(StemOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [360](../../../source-files/360-StemOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062a6d0` | `StemOptions::SetStemLift(StemOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [360](../../../source-files/360-StemOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062a6fc` | `StemOptions::SetUseStemConnections(StemOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [360](../../../source-files/360-StemOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062a708` | `StemOptions::SetStemConnect(StemOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [360](../../../source-files/360-StemOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062a78c` | `StemOptions::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [360](../../../source-files/360-StemOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062ab18` | `StemOptions::StemOptions(StemOptions const&)` | constructor | none | `a1` **slots** | [360](../../../source-files/360-StemOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062ab94` | `StemOptions::operator=(StemOptions const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [360](../../../source-files/360-StemOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062ac04` | `StemOptions::CreateStemOptions(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [360](../../../source-files/360-StemOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062add8` | `StemOptions::Load()` | method | `unknown_return_t` **slot** | none | [360](../../../source-files/360-StemOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062ae20` | `StemOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [360](../../../source-files/360-StemOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062aef0` | `StemOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [360](../../../source-files/360-StemOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062b3b4` | `StemOptions::InitializeLibIOList() const` | method | `unknown_return_t` **slot** | none | [360](../../../source-files/360-StemOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062b92c` | `StemOptions::Reset()` | method | `unknown_return_t` **slot** | none | [360](../../../source-files/360-StemOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062b9c0` | `StemOptions::Save() const` | method | `unknown_return_t` **slot** | none | [360](../../../source-files/360-StemOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062ba10` | `StemOptions::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [360](../../../source-files/360-StemOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062ba9c` | `StemOptions::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [360](../../../source-files/360-StemOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062bb28` | `StemOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [360](../../../source-files/360-StemOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062bc74` | `StemOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [360](../../../source-files/360-StemOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:360` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x10286bf08` | `StemOptions::s_kMaestro_StemLift` | ≤ 4 | `__TEXT,__const` |
| `0x10286bf0c` | `StemOptions::s_kSMuFL_StemLift` | ≤ 4 | `__TEXT,__const` |
| `0x10286bf10` | `StemOptions::s_kPetrucci_StemLift` | ≤ 4 | `__TEXT,__const` |
| `0x10286bf14` | `StemOptions::s_kSonata_StemLift` | ≤ 4 | `__TEXT,__const` |
| `0x10286bf18` | `StemOptions::s_kJazz_StemLift` | ≤ 4 | `__TEXT,__const` |
| `0x10286bf1c` | `StemOptions::s_kBroadwayCopyist_StemLift` | ≤ 4 | `__TEXT,__const` |
| `0x102bc3060` | `StemOptions::s_kDefaultStemWidth` | ≤ 2 | `__DATA,__common` |
| `0x102bc3062` | `StemOptions::s_kStemLift` | ≤ 6 | `__DATA,__common` |
| `0x102bc3068` | `StemOptions::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc30b0` | `StemOptions::m_markupMap` | ≤ 24 | `__DATA,__common` |
| `0x102bc30c8` | `StemOptions::s_libIOItems` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/StemOptions.h`.

<!-- header: global/S/StemOptions.h -->
```cpp
// Draft header for `StemOptions`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class StemOptions {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML noReverseStems
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML stemWidth
    int32_t field_0x000c;  // +0xc, 4 bytes, observed accesses; EnigmaXML stemLift
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses; EnigmaXML useStemConnections
    uint8_t unknown_0x0012[13];
    uint8_t field_0x001f;  // +0x1f, 1 bytes, observed accesses
    // Constructors and destructor.
    StemOptions(StemOptions const& a1);
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateStemOptions(MarkupElement const& a1, void* a2);
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1) const;
    unknown_return_t GetStemOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t InitializeLibIOList() const;
    unknown_return_t Load();
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t Reset();
    unknown_return_t Save() const;
    unknown_return_t SetHalfStemLength(StemOptions& a1, MarkupElement const& a2);
    unknown_return_t SetNoReverseStems(StemOptions& a1, MarkupElement const& a2);
    unknown_return_t SetRevStemAdj(StemOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSecondaryStemLength(StemOptions& a1, MarkupElement const& a2);
    unknown_return_t SetStemConnect(StemOptions& a1, MarkupElement const& a2);
    unknown_return_t SetStemLength(StemOptions& a1, MarkupElement const& a2);
    unknown_return_t SetStemLift(StemOptions& a1, MarkupElement const& a2);
    unknown_return_t SetStemWidth(StemOptions& a1, MarkupElement const& a2);
    unknown_return_t SetUseStemConnections(StemOptions& a1, MarkupElement const& a2);
    unknown_return_t WriteLibRecord(LIBFILE& a1) const;
    unknown_return_t operator=(StemOptions const& a1);
    // Static members.
    static int32_t s_kMaestro_StemLift;  // 4 bytes at most, at `0x10286bf08`
    static int32_t s_kSMuFL_StemLift;  // 4 bytes at most, at `0x10286bf0c`
    static int32_t s_kPetrucci_StemLift;  // 4 bytes at most, at `0x10286bf10`
    static int32_t s_kSonata_StemLift;  // 4 bytes at most, at `0x10286bf14`
    static int32_t s_kJazz_StemLift;  // 4 bytes at most, at `0x10286bf18`
    static int32_t s_kBroadwayCopyist_StemLift;  // 4 bytes at most, at `0x10286bf1c`
    static int16_t s_kDefaultStemWidth;  // 2 bytes at most, at `0x102bc3060`
    static uint8_t s_kStemLift[6];  // 6 bytes at most, at `0x102bc3062`
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc3068`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc30b0`
    static uint8_t s_libIOItems[24];  // 24 bytes at most, at `0x102bc30c8`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(StemOptions, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(StemOptions, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(StemOptions, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(StemOptions, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(StemOptions, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(StemOptions, field_0x001f) == 0x1f, "");
#pragma clang diagnostic pop
```
