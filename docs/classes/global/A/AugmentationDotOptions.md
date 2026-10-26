# `AugmentationDotOptions`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 19, constructor 1, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 32 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 21 in 1 file range | [622](../../../source-files/622-AugmentationDotOptions.cpp.md) (21) |
| Declared in the header | 21 functions; 0 commented out with a reason | |
| Fields | 8 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 8 | data placement |
| Annotations applied | 12 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by AugmentationDotOptions::SetDotUpFlagOffset; see docs/enigmaxml-fields/AugmentationDotOptions.CreateMarkupMap.md
- field 0x0000 xml: `dotUpFlagOffset` — Stored by AugmentationDotOptions::SetDotUpFlagOffset; see docs/enigmaxml-fields/AugmentationDotOptions.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by AugmentationDotOptions::SetDotOffset; see docs/enigmaxml-fields/AugmentationDotOptions.CreateMarkupMap.md
- field 0x0002 xml: `dotOffset` — Stored by AugmentationDotOptions::SetDotOffset; see docs/enigmaxml-fields/AugmentationDotOptions.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by AugmentationDotOptions::SetDoDotDownAdjust; see docs/enigmaxml-fields/AugmentationDotOptions.CreateMarkupMap.md
- field 0x0004 xml: `doDotDownAdjust` — Stored by AugmentationDotOptions::SetDoDotDownAdjust; see docs/enigmaxml-fields/AugmentationDotOptions.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by AugmentationDotOptions::SetDotFirstOffset; see docs/enigmaxml-fields/AugmentationDotOptions.CreateMarkupMap.md
- field 0x0006 xml: `dotFirstOffset` — Stored by AugmentationDotOptions::SetDotFirstOffset; see docs/enigmaxml-fields/AugmentationDotOptions.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by AugmentationDotOptions::SetDotLift; see docs/enigmaxml-fields/AugmentationDotOptions.CreateMarkupMap.md
- field 0x0008 xml: `dotLift` — Stored by AugmentationDotOptions::SetDotLift; see docs/enigmaxml-fields/AugmentationDotOptions.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by AugmentationDotOptions::SetSkip27_4DotDownAdjust; see docs/enigmaxml-fields/AugmentationDotOptions.CreateMarkupMap.md
- field 0x000a xml: `skip27_4DotAdjust` — Stored by AugmentationDotOptions::SetSkip27_4DotDownAdjust; see docs/enigmaxml-fields/AugmentationDotOptions.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; write 2×4; write 8×1 | 5 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `dotUpFlagOffset` |
| `0x0002` | 2 | read 2×1; write 2×4 | 5 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `dotOffset` |
| `0x0004` | 2 | read 2×1; write 2×4 | 5 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `doDotDownAdjust` |
| `0x0006` | 2 | read 2×1; write 2×4 | 5 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `dotFirstOffset` |
| `0x0008` | 2 | read 2×1; write 2×3; write 4×2 | 5 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `dotLift` |
| `0x000a` | 2 | read 2×1; write 2×4 | 5 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `skip27_4DotAdjust` |
| `0x0010` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x001f` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x001f` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100ab60d4` | `AugmentationDotOptions::AugmentationDotOptions(AugmentationDotOptions const&)` | constructor | none | `a1` **slots** | [622](../../../source-files/622-AugmentationDotOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:622` |
| `0x100ab6120` | `AugmentationDotOptions::operator=(AugmentationDotOptions const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [622](../../../source-files/622-AugmentationDotOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:622` |
| `0x100ab6164` | `AugmentationDotOptions::Load()` | method | `unknown_return_t` **slot** | none | [622](../../../source-files/622-AugmentationDotOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:622` |
| `0x100ab61a8` | `AugmentationDotOptions::Reset()` | method | `unknown_return_t` **slot** | none | [622](../../../source-files/622-AugmentationDotOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:622` |
| `0x100ab6228` | `AugmentationDotOptions::Save() const` | method | `unknown_return_t` **slot** | none | [622](../../../source-files/622-AugmentationDotOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:622` |
| `0x100ab6274` | `AugmentationDotOptions::GetAugmentationDotOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [622](../../../source-files/622-AugmentationDotOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:622` |
| `0x100ab62b8` | `AugmentationDotOptions::SetDotUpFlagOffset(AugmentationDotOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [622](../../../source-files/622-AugmentationDotOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:622` |
| `0x100ab62e4` | `AugmentationDotOptions::SetDotOffset(AugmentationDotOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [622](../../../source-files/622-AugmentationDotOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:622` |
| `0x100ab6310` | `AugmentationDotOptions::SetDoDotDownAdjust(AugmentationDotOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [622](../../../source-files/622-AugmentationDotOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:622` |
| `0x100ab631c` | `AugmentationDotOptions::SetDotFirstOffset(AugmentationDotOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [622](../../../source-files/622-AugmentationDotOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:622` |
| `0x100ab6348` | `AugmentationDotOptions::SetDotLift(AugmentationDotOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [622](../../../source-files/622-AugmentationDotOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:622` |
| `0x100ab6374` | `AugmentationDotOptions::SetSkip27_4DotDownAdjust(AugmentationDotOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [622](../../../source-files/622-AugmentationDotOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:622` |
| `0x100ab6380` | `AugmentationDotOptions::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [622](../../../source-files/622-AugmentationDotOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:622` |
| `0x100ab660c` | `AugmentationDotOptions::CreateAugmentationDotOptions(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [622](../../../source-files/622-AugmentationDotOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:622` |
| `0x100ab6808` | `AugmentationDotOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [622](../../../source-files/622-AugmentationDotOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:622` |
| `0x100ab68cc` | `AugmentationDotOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [622](../../../source-files/622-AugmentationDotOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:622` |
| `0x100ab6af8` | `AugmentationDotOptions::InitializeLibIOList() const` | method | `unknown_return_t` **slot** | none | [622](../../../source-files/622-AugmentationDotOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:622` |
| `0x100ab6c40` | `AugmentationDotOptions::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [622](../../../source-files/622-AugmentationDotOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:622` |
| `0x100ab6db8` | `AugmentationDotOptions::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [622](../../../source-files/622-AugmentationDotOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:622` |
| `0x100ab6e44` | `AugmentationDotOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [622](../../../source-files/622-AugmentationDotOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:622` |
| `0x100ab6f40` | `AugmentationDotOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [622](../../../source-files/622-AugmentationDotOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:622` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x10287aaf4` | `AugmentationDotOptions::s_kDefaultDotLift` | ≤ 2 | `__TEXT,__const` |
| `0x10287aaf6` | `AugmentationDotOptions::s_kSMuFLDotLift` | ≤ 2 | `__TEXT,__const` |
| `0x102bc7f30` | `AugmentationDotOptions::s_kDefaultDotUpFlagOffset` | ≤ 2 | `__DATA,__common` |
| `0x102bc7f32` | `AugmentationDotOptions::s_kDefaultDotOffset` | ≤ 2 | `__DATA,__common` |
| `0x102bc7f34` | `AugmentationDotOptions::s_kDefaultDotFirstOffset` | ≤ 4 | `__DATA,__common` |
| `0x102bc7f38` | `AugmentationDotOptions::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc7f80` | `AugmentationDotOptions::m_markupMap` | ≤ 24 | `__DATA,__common` |
| `0x102bc7f98` | `AugmentationDotOptions::s_libIOItems` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/AugmentationDotOptions.h`.

<!-- header: global/A/AugmentationDotOptions.h -->
```cpp
// Draft header for `AugmentationDotOptions`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class AugmentationDotOptions {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML dotUpFlagOffset
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML dotOffset
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML doDotDownAdjust
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML dotFirstOffset
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML dotLift
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML skip27_4DotAdjust
    uint8_t unknown_0x000c[4];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[7];
    uint8_t field_0x001f;  // +0x1f, 1 bytes, observed accesses
    // Constructors and destructor.
    AugmentationDotOptions(AugmentationDotOptions const& a1);
    // Methods.
    unknown_return_t CreateAugmentationDotOptions(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1);
    unknown_return_t GetAugmentationDotOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1) const;
    unknown_return_t InitializeLibIOList() const;
    unknown_return_t Load();
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t Reset();
    unknown_return_t Save() const;
    unknown_return_t SetDoDotDownAdjust(AugmentationDotOptions& a1, MarkupElement const& a2);
    unknown_return_t SetDotFirstOffset(AugmentationDotOptions& a1, MarkupElement const& a2);
    unknown_return_t SetDotLift(AugmentationDotOptions& a1, MarkupElement const& a2);
    unknown_return_t SetDotOffset(AugmentationDotOptions& a1, MarkupElement const& a2);
    unknown_return_t SetDotUpFlagOffset(AugmentationDotOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSkip27_4DotDownAdjust(AugmentationDotOptions& a1, MarkupElement const& a2);
    unknown_return_t WriteLibRecord(LIBFILE& a1) const;
    unknown_return_t operator=(AugmentationDotOptions const& a1);
    // Static members.
    static int16_t s_kDefaultDotLift;  // 2 bytes at most, at `0x10287aaf4`
    static int16_t s_kSMuFLDotLift;  // 2 bytes at most, at `0x10287aaf6`
    static int16_t s_kDefaultDotUpFlagOffset;  // 2 bytes at most, at `0x102bc7f30`
    static int16_t s_kDefaultDotOffset;  // 2 bytes at most, at `0x102bc7f32`
    static int32_t s_kDefaultDotFirstOffset;  // 4 bytes at most, at `0x102bc7f34`
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc7f38`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc7f80`
    static uint8_t s_libIOItems[24];  // 24 bytes at most, at `0x102bc7f98`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(AugmentationDotOptions, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(AugmentationDotOptions, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(AugmentationDotOptions, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(AugmentationDotOptions, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(AugmentationDotOptions, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(AugmentationDotOptions, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(AugmentationDotOptions, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(AugmentationDotOptions, field_0x001f) == 0x1f, "");
#pragma clang diagnostic pop
```
