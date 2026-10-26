# `ClefOptions`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 26, constructor 2, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 456 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 28 in 1 file range | [401](../../../source-files/401-ClefOptions.cpp.md) (28) |
| Declared in the header | 28 functions; 0 commented out with a reason | |
| Fields | 8 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 5 | data placement |
| Annotations applied | 10 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0008 type: `int16_t` — Stored by ClefOptions::SetClefBack; see docs/enigmaxml-fields/ClefOptions.CreateMarkupMap.md
- field 0x0008 xml: `clefBack` — Stored by ClefOptions::SetClefBack; see docs/enigmaxml-fields/ClefOptions.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by ClefOptions::SetShowClefFirstSystemOnly; see docs/enigmaxml-fields/ClefOptions.CreateMarkupMap.md
- field 0x000a xml: `showClefFirstSystemOnly` — Stored by ClefOptions::SetShowClefFirstSystemOnly; see docs/enigmaxml-fields/ClefOptions.CreateMarkupMap.md
- field 0x000c type: `int16_t` — Stored by ClefOptions::SetClefKey; see docs/enigmaxml-fields/ClefOptions.CreateMarkupMap.md
- field 0x000c xml: `clefKey` — Stored by ClefOptions::SetClefKey; see docs/enigmaxml-fields/ClefOptions.CreateMarkupMap.md
- field 0x000e type: `int16_t` — Stored by ClefOptions::SetClefTime; see docs/enigmaxml-fields/ClefOptions.CreateMarkupMap.md
- field 0x000e xml: `clefTime` — Stored by ClefOptions::SetClefTime; see docs/enigmaxml-fields/ClefOptions.CreateMarkupMap.md
- field 0x0010 type: `int16_t` — Stored by ClefOptions::SetCautionaryClefChanges; see docs/enigmaxml-fields/ClefOptions.CreateMarkupMap.md
- field 0x0010 xml: `cautionaryClefChanges` — Stored by ClefOptions::SetCautionaryClefChanges; see docs/enigmaxml-fields/ClefOptions.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 2×1; write 2×1; write 8×3; write 32×1 | 5 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 2 | read 2×1; write 2×3; write 8×1 | 5 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `clefBack` |
| `0x000a` | 2 | read 2×1; write 2×3 | 4 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `showClefFirstSystemOnly` |
| `0x000c` | 2 | read 2×1; write 2×3 | 4 | `int16_t` | `field_0x000c` **slot** | observed accesses; EnigmaXML `clefKey` |
| `0x000e` | 2 | read 2×1; write 2×3 | 4 | `int16_t` | `field_0x000e` **slot** | observed accesses; EnigmaXML `clefTime` |
| `0x0010` | 2 | read 2×1; read 8×1; write 2×4 | 6 | `int16_t` | `field_0x0010` **slot** | observed accesses; EnigmaXML `cautionaryClefChanges` |
| `0x001f` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x001f` **slot** | observed accesses |
| `0x01c0` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x01c0` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1006bf784` | `ClefOptions::ClefOptions(ClefOptions const&)` | constructor | none | `a1` **slots** | [401](../../../source-files/401-ClefOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:401` |
| `0x1006bf864` | `ClefOptions::operator=(ClefOptions const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [401](../../../source-files/401-ClefOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:401` |
| `0x1006bf900` | `ClefOptions::Load()` | method | `unknown_return_t` **slot** | none | [401](../../../source-files/401-ClefOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:401` |
| `0x1006bf994` | `ClefOptions::ResetOptionsOnly()` | method | `unknown_return_t` **slot** | none | [401](../../../source-files/401-ClefOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:401` |
| `0x1006bf9fc` | `ClefOptions::SaveOptionsOnly() const` | method | `unknown_return_t` **slot** | none | [401](../../../source-files/401-ClefOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:401` |
| `0x1006bfa4c` | `ClefOptions::Save() const` | method | `unknown_return_t` **slot** | none | [401](../../../source-files/401-ClefOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:401` |
| `0x1006bfacc` | `ClefOptions::Reset()` | method | `unknown_return_t` **slot** | none | [401](../../../source-files/401-ClefOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:401` |
| `0x1006bfb28` | `ClefOptions::SaveClefDef(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [401](../../../source-files/401-ClefOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:401` |
| `0x1006bfb80` | `ClefOptions::GetClefOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [401](../../../source-files/401-ClefOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:401` |
| `0x1006bfbc4` | `ClefOptions::SetDefaultClef(ClefOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [401](../../../source-files/401-ClefOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:401` |
| `0x1006bfbf0` | `ClefOptions::SetEndMeasClefPercent(ClefOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [401](../../../source-files/401-ClefOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:401` |
| `0x1006bfc1c` | `ClefOptions::SetEndMeasClefPosAdd(ClefOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [401](../../../source-files/401-ClefOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:401` |
| `0x1006bfc48` | `ClefOptions::SetClefFront(ClefOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [401](../../../source-files/401-ClefOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:401` |
| `0x1006bfc74` | `ClefOptions::SetClefBack(ClefOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [401](../../../source-files/401-ClefOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:401` |
| `0x1006bfca0` | `ClefOptions::SetShowClefFirstSystemOnly(ClefOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [401](../../../source-files/401-ClefOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:401` |
| `0x1006bfcac` | `ClefOptions::SetClefKey(ClefOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [401](../../../source-files/401-ClefOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:401` |
| `0x1006bfcd8` | `ClefOptions::SetClefTime(ClefOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [401](../../../source-files/401-ClefOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:401` |
| `0x1006bfd04` | `ClefOptions::SetCautionaryClefChanges(ClefOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [401](../../../source-files/401-ClefOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:401` |
| `0x1006bfd10` | `ClefOptions::SetClefDef(ClefOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [401](../../../source-files/401-ClefOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:401` |
| `0x1006bfd50` | `ClefOptions::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [401](../../../source-files/401-ClefOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:401` |
| `0x1006c012c` | `ClefOptions::CreateClefOptions(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [401](../../../source-files/401-ClefOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:401` |
| `0x1006c0334` | `ClefOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [401](../../../source-files/401-ClefOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:401` |
| `0x1006c0670` | `ClefOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [401](../../../source-files/401-ClefOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:401` |
| `0x1006c0740` | `ClefOptions::InitializeLibIOList() const` | method | `unknown_return_t` **slot** | none | [401](../../../source-files/401-ClefOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:401` |
| `0x1006c08e0` | `ClefOptions::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [401](../../../source-files/401-ClefOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:401` |
| `0x1006c096c` | `ClefOptions::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [401](../../../source-files/401-ClefOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:401` |
| `0x1006c09f8` | `ClefOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [401](../../../source-files/401-ClefOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:401` |
| `0x1006c0b04` | `ClefOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [401](../../../source-files/401-ClefOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:401` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x10286da10` | `ClefOptions::s_kDefaultClefFrontSepar` | ≤ 2 | `__TEXT,__const` |
| `0x10286da12` | `ClefOptions::s_kDefaultClefBackSepar` | ≤ 3 | `__TEXT,__const` |
| `0x102bc3ab8` | `ClefOptions::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc3b00` | `ClefOptions::m_markupMap` | ≤ 24 | `__DATA,__common` |
| `0x102bc3b18` | `ClefOptions::s_libIOItems` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/ClefOptions.h`.

<!-- header: global/C/ClefOptions.h -->
```cpp
// Draft header for `ClefOptions`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class ClefOptions {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML clefBack
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML showClefFirstSystemOnly
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses; EnigmaXML clefKey
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses; EnigmaXML clefTime
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses; EnigmaXML cautionaryClefChanges
    uint8_t unknown_0x0012[13];
    uint8_t field_0x001f;  // +0x1f, 1 bytes, observed accesses
    uint8_t unknown_0x0020[416];
    int64_t field_0x01c0;  // +0x1c0, 8 bytes, observed accesses
    // Constructors and destructor.
    ClefOptions(ClefOptions const& a1);
    // Methods.
    unknown_return_t CreateClefOptions(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1);
    unknown_return_t GetClefOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1) const;
    unknown_return_t InitializeLibIOList() const;
    unknown_return_t Load();
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t Reset();
    unknown_return_t ResetOptionsOnly();
    unknown_return_t Save() const;
    unknown_return_t SaveClefDef(short a1) const;
    unknown_return_t SaveOptionsOnly() const;
    unknown_return_t SetCautionaryClefChanges(ClefOptions& a1, MarkupElement const& a2);
    unknown_return_t SetClefBack(ClefOptions& a1, MarkupElement const& a2);
    unknown_return_t SetClefDef(ClefOptions& a1, MarkupElement const& a2);
    unknown_return_t SetClefFront(ClefOptions& a1, MarkupElement const& a2);
    unknown_return_t SetClefKey(ClefOptions& a1, MarkupElement const& a2);
    unknown_return_t SetClefTime(ClefOptions& a1, MarkupElement const& a2);
    unknown_return_t SetDefaultClef(ClefOptions& a1, MarkupElement const& a2);
    unknown_return_t SetEndMeasClefPercent(ClefOptions& a1, MarkupElement const& a2);
    unknown_return_t SetEndMeasClefPosAdd(ClefOptions& a1, MarkupElement const& a2);
    unknown_return_t SetShowClefFirstSystemOnly(ClefOptions& a1, MarkupElement const& a2);
    unknown_return_t WriteLibRecord(LIBFILE& a1) const;
    unknown_return_t operator=(ClefOptions const& a1);
    // Static members.
    static int16_t s_kDefaultClefFrontSepar;  // 2 bytes at most, at `0x10286da10`
    static uint8_t s_kDefaultClefBackSepar[3];  // 3 bytes at most, at `0x10286da12`
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc3ab8`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc3b00`
    static uint8_t s_libIOItems[24];  // 24 bytes at most, at `0x102bc3b18`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ClefOptions, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(ClefOptions, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(ClefOptions, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(ClefOptions, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(ClefOptions, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(ClefOptions, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(ClefOptions, field_0x001f) == 0x1f, "");
static_assert(__builtin_offsetof(ClefOptions, field_0x01c0) == 0x1c0, "");
#pragma clang diagnostic pop
```
