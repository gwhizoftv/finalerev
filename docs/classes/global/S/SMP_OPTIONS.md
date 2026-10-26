# `SMP_OPTIONS`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 26, constructor 2, destructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 152 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 29 in 1 file range | [379](../../../source-files/379-SMPOptionsMarkup.cpp.md) (29) |
| Declared in the header | 29 functions; 0 commented out with a reason | |
| Fields | 10 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 12 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0008 type: `int64_t` — Stored by SMP_OPTIONS::SetAccomp; see docs/enigmaxml-fields/SMP_OPTIONS.CreateMarkupMap.md
- field 0x0008 xml: `accomp` — Stored by SMP_OPTIONS::SetAccomp; see docs/enigmaxml-fields/SMP_OPTIONS.CreateMarkupMap.md
- field 0x0010 type: `int64_t` — Stored by SMP_OPTIONS::SetAccomp; see docs/enigmaxml-fields/SMP_OPTIONS.CreateMarkupMap.md
- field 0x0010 xml: `accomp` — Stored by SMP_OPTIONS::SetAccomp; see docs/enigmaxml-fields/SMP_OPTIONS.CreateMarkupMap.md
- field 0x0082 type: `int16_t` — Stored by SMP_OPTIONS::SetSoloStaff; see docs/enigmaxml-fields/SMP_OPTIONS.CreateMarkupMap.md
- field 0x0082 xml: `soloStaff` — Stored by SMP_OPTIONS::SetSoloStaff; see docs/enigmaxml-fields/SMP_OPTIONS.CreateMarkupMap.md
- field 0x0084 type: `int16_t` — Stored by SMP_OPTIONS::SetSoloInst; see docs/enigmaxml-fields/SMP_OPTIONS.CreateMarkupMap.md
- field 0x0084 xml: `soloInst` — Stored by SMP_OPTIONS::SetSoloInst; see docs/enigmaxml-fields/SMP_OPTIONS.CreateMarkupMap.md
- field 0x0088 type: `int16_t` — Stored by SMP_OPTIONS::SetIaEnabled; see docs/enigmaxml-fields/SMP_OPTIONS.CreateMarkupMap.md
- field 0x0088 xml: `iaEnabled` — Stored by SMP_OPTIONS::SetIaEnabled; see docs/enigmaxml-fields/SMP_OPTIONS.CreateMarkupMap.md
- field 0x008c type: `int16_t` — Stored by SMP_OPTIONS::SetIncludeMusFile; see docs/enigmaxml-fields/SMP_OPTIONS.CreateMarkupMap.md
- field 0x008c xml: `includeMusFile` — Stored by SMP_OPTIONS::SetIncludeMusFile; see docs/enigmaxml-fields/SMP_OPTIONS.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×3; write 8×3; write 16×2 | 6 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×3; read 16×5 | 6 | `int64_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `accomp` |
| `0x0010` | 8 | read 8×1; write 8×3; write 16×2 | 4 | `int64_t` | `field_0x0010` **slot** | observed accesses; EnigmaXML `accomp` |
| `0x001f` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x001f` **slot** | observed accesses |
| `0x0080` | 2 | read 2×2; write 2×3; write 4×1; write 16×2 | 5 | `int16_t` **slot** | `field_0x0080` **slot** | observed accesses |
| `0x0082` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0082` **slot** | observed accesses; EnigmaXML `soloStaff` |
| `0x0084` | 2 | read 2×1; write 2×2 | 3 | `int16_t` | `field_0x0084` **slot** | observed accesses; EnigmaXML `soloInst` |
| `0x0088` | 2 | read 2×1; write 2×2 | 3 | `int16_t` | `field_0x0088` **slot** | observed accesses; EnigmaXML `iaEnabled` |
| `0x008c` | 2 | read 2×1; write 2×2 | 3 | `int16_t` | `field_0x008c` **slot** | observed accesses; EnigmaXML `includeMusFile` |
| `0x0090` | 8 | read 2×1; write 2×1; write 8×3 | 5 | `int64_t` **slot** | `field_0x0090` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10066e5d8` | `SMP_OPTIONS::GetSMPOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [379](../../../source-files/379-SMPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066e61c` | `SMP_OPTIONS::SetSoloStaff(SMP_OPTIONS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [379](../../../source-files/379-SMPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066e648` | `SMP_OPTIONS::SetSoloInst(SMP_OPTIONS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [379](../../../source-files/379-SMPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066e674` | `SMP_OPTIONS::SetIaEnabled(SMP_OPTIONS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [379](../../../source-files/379-SMPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066e680` | `SMP_OPTIONS::SetIncludeMusFile(SMP_OPTIONS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [379](../../../source-files/379-SMPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066e68c` | `SMP_OPTIONS::SetIsAssessable(SMP_OPTIONS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [379](../../../source-files/379-SMPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066e698` | `SMP_OPTIONS::SetIncludeAudio(SMP_OPTIONS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [379](../../../source-files/379-SMPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066e6a4` | `SMP_OPTIONS::SetUseLinkedPartsForSmInsts(SMP_OPTIONS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [379](../../../source-files/379-SMPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066e6b0` | `SMP_OPTIONS::SetPartIDForDisplay(SMP_OPTIONS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [379](../../../source-files/379-SMPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066e6dc` | `SMP_OPTIONS::SetAccomp(SMP_OPTIONS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [379](../../../source-files/379-SMPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066e71c` | `SMP_OPTIONS::SetSmInstName(SMP_OPTIONS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [379](../../../source-files/379-SMPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066e774` | `SMP_OPTIONS::SetTitle(SMP_OPTIONS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [379](../../../source-files/379-SMPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066e7cc` | `SMP_OPTIONS::SetComposer(SMP_OPTIONS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [379](../../../source-files/379-SMPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066e824` | `SMP_OPTIONS::SetCopyright(SMP_OPTIONS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [379](../../../source-files/379-SMPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066e87c` | `SMP_OPTIONS::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [379](../../../source-files/379-SMPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066ed54` | `SMP_OPTIONS::CreateSMPOptions(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [379](../../../source-files/379-SMPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066ef34` | `SMP_OPTIONS::Exist()` | method | `unknown_return_t` **slot** | none | [379](../../../source-files/379-SMPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066efc0` | `SMP_OPTIONS::Load()` | method | `unknown_return_t` **slot** | none | [379](../../../source-files/379-SMPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066f088` | `SMP_OPTIONS::Save()` | method | `unknown_return_t` **slot** | none | [379](../../../source-files/379-SMPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066f164` | `SMP_OPTIONS::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [379](../../../source-files/379-SMPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066f1c0` | `SMP_OPTIONS::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [379](../../../source-files/379-SMPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066f5b4` | `SMP_OPTIONS::ResetDefaults()` | method | `unknown_return_t` **slot** | none | [379](../../../source-files/379-SMPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066f6a0` | `SMP_OPTIONS::LoadSMStrings()` | method | `unknown_return_t` **slot** | none | [379](../../../source-files/379-SMPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066f6e8` | `SMP_OPTIONS::LoadSMString(short, FinUString&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [379](../../../source-files/379-SMPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066f830` | `SMP_OPTIONS::SaveSMStrings()` | method | `unknown_return_t` **slot** | none | [379](../../../source-files/379-SMPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066f878` | `SMP_OPTIONS::SaveSMString(short, FinUString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [379](../../../source-files/379-SMPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066f940` | `SMP_OPTIONS::SMP_OPTIONS(char const*)` | constructor | none | `a1` **slots** | [379](../../../source-files/379-SMPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066fa10` | `SMP_OPTIONS::~SMP_OPTIONS()` | destructor | none | none | [379](../../../source-files/379-SMPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:379` |
| `0x10066fa70` | `SMP_OPTIONS::SMP_OPTIONS()` | constructor | none | none | [379](../../../source-files/379-SMPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:379` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc35e0` | `SMP_OPTIONS::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc3628` | `SMP_OPTIONS::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SMP_OPTIONS.h`.

<!-- header: global/S/SMP_OPTIONS.h -->
```cpp
// Draft header for `SMP_OPTIONS`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class SMP_OPTIONS {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses; EnigmaXML accomp
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses; EnigmaXML accomp
    uint8_t unknown_0x0018[7];
    uint8_t field_0x001f;  // +0x1f, 1 bytes, observed accesses
    uint8_t unknown_0x0020[96];
    int16_t field_0x0080;  // +0x80, 2 bytes, observed accesses
    int16_t field_0x0082;  // +0x82, 2 bytes, observed accesses; EnigmaXML soloStaff
    int16_t field_0x0084;  // +0x84, 2 bytes, observed accesses; EnigmaXML soloInst
    uint8_t unknown_0x0086[2];
    int16_t field_0x0088;  // +0x88, 2 bytes, observed accesses; EnigmaXML iaEnabled
    uint8_t unknown_0x008a[2];
    int16_t field_0x008c;  // +0x8c, 2 bytes, observed accesses; EnigmaXML includeMusFile
    uint8_t unknown_0x008e[2];
    int64_t field_0x0090;  // +0x90, 8 bytes, observed accesses
    // Constructors and destructor.
    SMP_OPTIONS(char const* a1);
    ~SMP_OPTIONS();
    SMP_OPTIONS();
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateSMPOptions(MarkupElement const& a1, void* a2);
    unknown_return_t Exist();
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1) const;
    unknown_return_t GetSMPOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t Load();
    unknown_return_t LoadSMString(short a1, FinUString& a2);
    unknown_return_t LoadSMStrings();
    unknown_return_t ResetDefaults();
    unknown_return_t Save();
    unknown_return_t SaveSMString(short a1, FinUString const& a2);
    unknown_return_t SaveSMStrings();
    unknown_return_t SetAccomp(SMP_OPTIONS& a1, MarkupElement const& a2);
    unknown_return_t SetComposer(SMP_OPTIONS& a1, MarkupElement const& a2);
    unknown_return_t SetCopyright(SMP_OPTIONS& a1, MarkupElement const& a2);
    unknown_return_t SetIaEnabled(SMP_OPTIONS& a1, MarkupElement const& a2);
    unknown_return_t SetIncludeAudio(SMP_OPTIONS& a1, MarkupElement const& a2);
    unknown_return_t SetIncludeMusFile(SMP_OPTIONS& a1, MarkupElement const& a2);
    unknown_return_t SetIsAssessable(SMP_OPTIONS& a1, MarkupElement const& a2);
    unknown_return_t SetPartIDForDisplay(SMP_OPTIONS& a1, MarkupElement const& a2);
    unknown_return_t SetSmInstName(SMP_OPTIONS& a1, MarkupElement const& a2);
    unknown_return_t SetSoloInst(SMP_OPTIONS& a1, MarkupElement const& a2);
    unknown_return_t SetSoloStaff(SMP_OPTIONS& a1, MarkupElement const& a2);
    unknown_return_t SetTitle(SMP_OPTIONS& a1, MarkupElement const& a2);
    unknown_return_t SetUseLinkedPartsForSmInsts(SMP_OPTIONS& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc35e0`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc3628`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(SMP_OPTIONS, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(SMP_OPTIONS, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(SMP_OPTIONS, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(SMP_OPTIONS, field_0x001f) == 0x1f, "");
static_assert(__builtin_offsetof(SMP_OPTIONS, field_0x0080) == 0x80, "");
static_assert(__builtin_offsetof(SMP_OPTIONS, field_0x0082) == 0x82, "");
static_assert(__builtin_offsetof(SMP_OPTIONS, field_0x0084) == 0x84, "");
static_assert(__builtin_offsetof(SMP_OPTIONS, field_0x0088) == 0x88, "");
static_assert(__builtin_offsetof(SMP_OPTIONS, field_0x008c) == 0x8c, "");
static_assert(__builtin_offsetof(SMP_OPTIONS, field_0x0090) == 0x90, "");
#pragma clang diagnostic pop
```
