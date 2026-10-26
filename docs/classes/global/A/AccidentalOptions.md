# `AccidentalOptions`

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
| Functions | 21 in 1 file range | [284](../../../source-files/284-AccidentalOptions.cpp.md) (21) |
| Declared in the header | 21 functions; 0 commented out with a reason | |
| Fields | 8 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 5 | data placement |
| Annotations applied | 12 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by AccidentalOptions::SetOverlap; see docs/enigmaxml-fields/AccidentalOptions.CreateMarkupMap.md
- field 0x0000 xml: `overlap` — Stored by AccidentalOptions::SetOverlap; see docs/enigmaxml-fields/AccidentalOptions.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by AccidentalOptions::SetMultiSymAcciIntraSymGap; see docs/enigmaxml-fields/AccidentalOptions.CreateMarkupMap.md
- field 0x0002 xml: `bacciAdd` — Stored by AccidentalOptions::SetMultiSymAcciIntraSymGap; see docs/enigmaxml-fields/AccidentalOptions.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by AccidentalOptions::SetUseNewAcciPositioning; see docs/enigmaxml-fields/AccidentalOptions.CreateMarkupMap.md
- field 0x0004 xml: `useNewAcciPositioning` — Stored by AccidentalOptions::SetUseNewAcciPositioning; see docs/enigmaxml-fields/AccidentalOptions.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by AccidentalOptions::SetFrontAcciSepar; see docs/enigmaxml-fields/AccidentalOptions.CreateMarkupMap.md
- field 0x0006 xml: `frontAcciSepar` — Stored by AccidentalOptions::SetFrontAcciSepar; see docs/enigmaxml-fields/AccidentalOptions.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by AccidentalOptions::SetAcciNoteSpace; see docs/enigmaxml-fields/AccidentalOptions.CreateMarkupMap.md
- field 0x0008 xml: `acciNoteSpace` — Stored by AccidentalOptions::SetAcciNoteSpace; see docs/enigmaxml-fields/AccidentalOptions.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by AccidentalOptions::SetAcciAcciSpace; see docs/enigmaxml-fields/AccidentalOptions.CreateMarkupMap.md
- field 0x000a xml: `acciAcciSpace` — Stored by AccidentalOptions::SetAcciAcciSpace; see docs/enigmaxml-fields/AccidentalOptions.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; write 2×3; write 8×2 | 5 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `overlap` |
| `0x0002` | 2 | read 2×1; write 2×3 | 4 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `bacciAdd` |
| `0x0004` | 2 | read 2×1; write 2×3 | 4 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `useNewAcciPositioning` |
| `0x0006` | 2 | read 2×1; write 2×3 | 4 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `frontAcciSepar` |
| `0x0008` | 2 | read 2×1; write 2×3; write 4×2 | 5 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `acciNoteSpace` |
| `0x000a` | 2 | read 2×1; write 2×3 | 4 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `acciAcciSpace` |
| `0x0010` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x001f` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x001f` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004d5ccc` | `AccidentalOptions::AccidentalOptions(AccidentalOptions const&)` | constructor | none | `a1` **slots** | [284](../../../source-files/284-AccidentalOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:284` |
| `0x1004d5d10` | `AccidentalOptions::operator=(AccidentalOptions const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [284](../../../source-files/284-AccidentalOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:284` |
| `0x1004d5d4c` | `AccidentalOptions::GetAccidentalOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [284](../../../source-files/284-AccidentalOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:284` |
| `0x1004d5d90` | `AccidentalOptions::SetOverlap(AccidentalOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [284](../../../source-files/284-AccidentalOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:284` |
| `0x1004d5dbc` | `AccidentalOptions::SetMultiSymAcciIntraSymGap(AccidentalOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [284](../../../source-files/284-AccidentalOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:284` |
| `0x1004d5de8` | `AccidentalOptions::SetUseNewAcciPositioning(AccidentalOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [284](../../../source-files/284-AccidentalOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:284` |
| `0x1004d5df4` | `AccidentalOptions::SetFrontAcciSepar(AccidentalOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [284](../../../source-files/284-AccidentalOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:284` |
| `0x1004d5e20` | `AccidentalOptions::SetAcciNoteSpace(AccidentalOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [284](../../../source-files/284-AccidentalOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:284` |
| `0x1004d5e4c` | `AccidentalOptions::SetAcciAcciSpace(AccidentalOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [284](../../../source-files/284-AccidentalOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:284` |
| `0x1004d5e78` | `AccidentalOptions::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [284](../../../source-files/284-AccidentalOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:284` |
| `0x1004d6104` | `AccidentalOptions::CreateAccidentalOptions(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [284](../../../source-files/284-AccidentalOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:284` |
| `0x1004d62f8` | `AccidentalOptions::Load()` | method | `unknown_return_t` **slot** | none | [284](../../../source-files/284-AccidentalOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:284` |
| `0x1004d633c` | `AccidentalOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [284](../../../source-files/284-AccidentalOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:284` |
| `0x1004d640c` | `AccidentalOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [284](../../../source-files/284-AccidentalOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:284` |
| `0x1004d6608` | `AccidentalOptions::Reset()` | method | `unknown_return_t` **slot** | none | [284](../../../source-files/284-AccidentalOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:284` |
| `0x1004d6668` | `AccidentalOptions::Save() const` | method | `unknown_return_t` **slot** | none | [284](../../../source-files/284-AccidentalOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:284` |
| `0x1004d66b4` | `AccidentalOptions::InitializeLibIOList() const` | method | `unknown_return_t` **slot** | none | [284](../../../source-files/284-AccidentalOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:284` |
| `0x1004d6818` | `AccidentalOptions::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [284](../../../source-files/284-AccidentalOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:284` |
| `0x1004d68a4` | `AccidentalOptions::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [284](../../../source-files/284-AccidentalOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:284` |
| `0x1004d6930` | `AccidentalOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [284](../../../source-files/284-AccidentalOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:284` |
| `0x1004d6a38` | `AccidentalOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [284](../../../source-files/284-AccidentalOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:284` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102866de0` | `AccidentalOptions::s_kDefaultAcciNoteSpace` | ≤ 2 | `__TEXT,__const` |
| `0x102866de2` | `AccidentalOptions::s_kDefaultAcciAcciSpace` | ≤ 2 | `__TEXT,__const` |
| `0x102bc16c8` | `AccidentalOptions::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc1710` | `AccidentalOptions::m_markupMap` | ≤ 24 | `__DATA,__common` |
| `0x102bc1728` | `AccidentalOptions::s_libIOItems` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/AccidentalOptions.h`.

<!-- header: global/A/AccidentalOptions.h -->
```cpp
// Draft header for `AccidentalOptions`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class AccidentalOptions {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML overlap
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML bacciAdd
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML useNewAcciPositioning
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML frontAcciSepar
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML acciNoteSpace
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML acciAcciSpace
    uint8_t unknown_0x000c[4];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[7];
    uint8_t field_0x001f;  // +0x1f, 1 bytes, observed accesses
    // Constructors and destructor.
    AccidentalOptions(AccidentalOptions const& a1);
    // Methods.
    unknown_return_t CreateAccidentalOptions(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1);
    unknown_return_t GetAccidentalOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1) const;
    unknown_return_t InitializeLibIOList() const;
    unknown_return_t Load();
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t Reset();
    unknown_return_t Save() const;
    unknown_return_t SetAcciAcciSpace(AccidentalOptions& a1, MarkupElement const& a2);
    unknown_return_t SetAcciNoteSpace(AccidentalOptions& a1, MarkupElement const& a2);
    unknown_return_t SetFrontAcciSepar(AccidentalOptions& a1, MarkupElement const& a2);
    unknown_return_t SetMultiSymAcciIntraSymGap(AccidentalOptions& a1, MarkupElement const& a2);
    unknown_return_t SetOverlap(AccidentalOptions& a1, MarkupElement const& a2);
    unknown_return_t SetUseNewAcciPositioning(AccidentalOptions& a1, MarkupElement const& a2);
    unknown_return_t WriteLibRecord(LIBFILE& a1) const;
    unknown_return_t operator=(AccidentalOptions const& a1);
    // Static members.
    static int16_t s_kDefaultAcciNoteSpace;  // 2 bytes at most, at `0x102866de0`
    static int16_t s_kDefaultAcciAcciSpace;  // 2 bytes at most, at `0x102866de2`
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc16c8`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc1710`
    static uint8_t s_libIOItems[24];  // 24 bytes at most, at `0x102bc1728`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(AccidentalOptions, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(AccidentalOptions, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(AccidentalOptions, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(AccidentalOptions, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(AccidentalOptions, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(AccidentalOptions, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(AccidentalOptions, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(AccidentalOptions, field_0x001f) == 0x1f, "");
#pragma clang diagnostic pop
```
