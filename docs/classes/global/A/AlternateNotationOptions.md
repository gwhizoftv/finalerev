# `AlternateNotationOptions`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 34, constructor 2, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 32 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 37 in 1 file range | [108](../../../source-files/108-AlternateNotationOptions.cpp.md) (37) |
| Declared in the header | 37 functions; 0 commented out with a reason | |
| Fields | 9 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 11 | data placement |
| Annotations applied | 14 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by AlternateNotationOptions::SetQuartSlashLift; see docs/enigmaxml-fields/AlternateNotationOptions.CreateMarkupMap.md
- field 0x0000 xml: `quartSlashLift` — Stored by AlternateNotationOptions::SetQuartSlashLift; see docs/enigmaxml-fields/AlternateNotationOptions.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by AlternateNotationOptions::SetHalfSlashLift; see docs/enigmaxml-fields/AlternateNotationOptions.CreateMarkupMap.md
- field 0x0002 xml: `halfSlashLift` — Stored by AlternateNotationOptions::SetHalfSlashLift; see docs/enigmaxml-fields/AlternateNotationOptions.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by AlternateNotationOptions::SetWholeSlashLift; see docs/enigmaxml-fields/AlternateNotationOptions.CreateMarkupMap.md
- field 0x0004 xml: `wholeSlashLift` — Stored by AlternateNotationOptions::SetWholeSlashLift; see docs/enigmaxml-fields/AlternateNotationOptions.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by AlternateNotationOptions::SetDblWholeSlashLift; see docs/enigmaxml-fields/AlternateNotationOptions.CreateMarkupMap.md
- field 0x0006 xml: `dWholeSlashLift` — Stored by AlternateNotationOptions::SetDblWholeSlashLift; see docs/enigmaxml-fields/AlternateNotationOptions.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by AlternateNotationOptions::SetHalfSlashStemLift; see docs/enigmaxml-fields/AlternateNotationOptions.CreateMarkupMap.md
- field 0x0008 xml: `halfSlashStemLift` — Stored by AlternateNotationOptions::SetHalfSlashStemLift; see docs/enigmaxml-fields/AlternateNotationOptions.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by AlternateNotationOptions::SetQuartSlashStemLift; see docs/enigmaxml-fields/AlternateNotationOptions.CreateMarkupMap.md
- field 0x000a xml: `quartSlashStemLift` — Stored by AlternateNotationOptions::SetQuartSlashStemLift; see docs/enigmaxml-fields/AlternateNotationOptions.CreateMarkupMap.md
- field 0x000c type: `int16_t` — Stored by AlternateNotationOptions::SetTwoMeasNumLift; see docs/enigmaxml-fields/AlternateNotationOptions.CreateMarkupMap.md
- field 0x000c xml: `twoMeasNumLift` — Stored by AlternateNotationOptions::SetTwoMeasNumLift; see docs/enigmaxml-fields/AlternateNotationOptions.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×2; write 2×2; write 8×3; write 16×1 | 8 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `quartSlashLift` |
| `0x0002` | 2 | read 2×2; write 2×2 | 4 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `halfSlashLift` |
| `0x0004` | 2 | read 2×2; write 2×2 | 4 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `wholeSlashLift` |
| `0x0006` | 2 | read 2×2; write 2×2 | 4 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `dWholeSlashLift` |
| `0x0008` | 2 | read 2×2; write 2×4; write 4×1 | 7 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `halfSlashStemLift` |
| `0x000a` | 2 | read 2×2; write 2×4 | 6 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `quartSlashStemLift` |
| `0x000c` | 2 | read 2×2; write 2×5 | 7 | `int16_t` | `field_0x000c` **slot** | observed accesses; EnigmaXML `twoMeasNumLift` |
| `0x0010` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x001f` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x001f` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001e4e50` | `AlternateNotationOptions::AlternateNotationOptions()` | constructor | none | none | [108](../../../source-files/108-AlternateNotationOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:108` |
| `0x1001e4e5c` | `AlternateNotationOptions::Load()` | method | `unknown_return_t` **slot** | none | [108](../../../source-files/108-AlternateNotationOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:108` |
| `0x1001e4ea4` | `AlternateNotationOptions::Reset()` | method | `unknown_return_t` **slot** | none | [108](../../../source-files/108-AlternateNotationOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:108` |
| `0x1001e4f0c` | `AlternateNotationOptions::Save() const` | method | `unknown_return_t` **slot** | none | [108](../../../source-files/108-AlternateNotationOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:108` |
| `0x1001e4f5c` | `AlternateNotationOptions::SetHalfSlashLift(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [108](../../../source-files/108-AlternateNotationOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:108` |
| `0x1001e4f64` | `AlternateNotationOptions::SetWholeSlashLift(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [108](../../../source-files/108-AlternateNotationOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:108` |
| `0x1001e4f6c` | `AlternateNotationOptions::SetDblWholeSlashLift(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [108](../../../source-files/108-AlternateNotationOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:108` |
| `0x1001e4f74` | `AlternateNotationOptions::SetHalfSlashStemLift(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [108](../../../source-files/108-AlternateNotationOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:108` |
| `0x1001e4f7c` | `AlternateNotationOptions::SetQuartSlashStemLift(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [108](../../../source-files/108-AlternateNotationOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:108` |
| `0x1001e4f84` | `AlternateNotationOptions::SetQuartSlashLift(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [108](../../../source-files/108-AlternateNotationOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:108` |
| `0x1001e4f8c` | `AlternateNotationOptions::SetTwoMeasNumLift(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [108](../../../source-files/108-AlternateNotationOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:108` |
| `0x1001e4f94` | `AlternateNotationOptions::GetHalfSlashLift() const` | method | `unknown_return_t` **slot** | none | [108](../../../source-files/108-AlternateNotationOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:108` |
| `0x1001e4f9c` | `AlternateNotationOptions::GetWholeSlashLift() const` | method | `unknown_return_t` **slot** | none | [108](../../../source-files/108-AlternateNotationOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:108` |
| `0x1001e4fa4` | `AlternateNotationOptions::GetDblWholeSlashLift() const` | method | `unknown_return_t` **slot** | none | [108](../../../source-files/108-AlternateNotationOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:108` |
| `0x1001e4fac` | `AlternateNotationOptions::GetHalfSlashStemLift() const` | method | `unknown_return_t` **slot** | none | [108](../../../source-files/108-AlternateNotationOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:108` |
| `0x1001e4fb4` | `AlternateNotationOptions::GetQuartSlashStemLift() const` | method | `unknown_return_t` **slot** | none | [108](../../../source-files/108-AlternateNotationOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:108` |
| `0x1001e4fbc` | `AlternateNotationOptions::GetQuartSlashLift() const` | method | `unknown_return_t` **slot** | none | [108](../../../source-files/108-AlternateNotationOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:108` |
| `0x1001e4fc4` | `AlternateNotationOptions::GetTwoMeasNumLift() const` | method | `unknown_return_t` **slot** | none | [108](../../../source-files/108-AlternateNotationOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:108` |
| `0x1001e4fcc` | `AlternateNotationOptions::AlternateNotationOptions(AlternateNotationOptions const&)` | constructor | none | `a1` **slots** | [108](../../../source-files/108-AlternateNotationOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:108` |
| `0x1001e4ff0` | `AlternateNotationOptions::operator=(AlternateNotationOptions const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [108](../../../source-files/108-AlternateNotationOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:108` |
| `0x1001e5014` | `AlternateNotationOptions::GetAlternateNotationOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [108](../../../source-files/108-AlternateNotationOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:108` |
| `0x1001e5058` | `AlternateNotationOptions::SetHalfSlashLift(AlternateNotationOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [108](../../../source-files/108-AlternateNotationOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:108` |
| `0x1001e5084` | `AlternateNotationOptions::SetWholeSlashLift(AlternateNotationOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [108](../../../source-files/108-AlternateNotationOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:108` |
| `0x1001e50b0` | `AlternateNotationOptions::SetDblWholeSlashLift(AlternateNotationOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [108](../../../source-files/108-AlternateNotationOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:108` |
| `0x1001e50dc` | `AlternateNotationOptions::SetHalfSlashStemLift(AlternateNotationOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [108](../../../source-files/108-AlternateNotationOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:108` |
| `0x1001e5108` | `AlternateNotationOptions::SetQuartSlashStemLift(AlternateNotationOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [108](../../../source-files/108-AlternateNotationOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:108` |
| `0x1001e5134` | `AlternateNotationOptions::SetQuartSlashLift(AlternateNotationOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [108](../../../source-files/108-AlternateNotationOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:108` |
| `0x1001e5160` | `AlternateNotationOptions::SetTwoMeasNumLift(AlternateNotationOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [108](../../../source-files/108-AlternateNotationOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:108` |
| `0x1001e518c` | `AlternateNotationOptions::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [108](../../../source-files/108-AlternateNotationOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:108` |
| `0x1001e546c` | `AlternateNotationOptions::CreateAlternateNotationOptions(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [108](../../../source-files/108-AlternateNotationOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:108` |
| `0x1001e5674` | `AlternateNotationOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [108](../../../source-files/108-AlternateNotationOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:108` |
| `0x1001e5744` | `AlternateNotationOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [108](../../../source-files/108-AlternateNotationOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:108` |
| `0x1001e596c` | `AlternateNotationOptions::InitializeLibIOList() const` | method | `unknown_return_t` **slot** | none | [108](../../../source-files/108-AlternateNotationOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:108` |
| `0x1001e5ae0` | `AlternateNotationOptions::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [108](../../../source-files/108-AlternateNotationOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:108` |
| `0x1001e5b6c` | `AlternateNotationOptions::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [108](../../../source-files/108-AlternateNotationOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:108` |
| `0x1001e5bf8` | `AlternateNotationOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [108](../../../source-files/108-AlternateNotationOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:108` |
| `0x1001e5ce8` | `AlternateNotationOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [108](../../../source-files/108-AlternateNotationOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:108` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x10285a9b0` | `AlternateNotationOptions::s_kDefaultQuartSlashLift` | ≤ 2 | `__TEXT,__const` |
| `0x10285a9b2` | `AlternateNotationOptions::s_kDefaultHalfSlashLift` | ≤ 2 | `__TEXT,__const` |
| `0x10285a9b4` | `AlternateNotationOptions::s_kDefaultWholeSlashLift` | ≤ 2 | `__TEXT,__const` |
| `0x10285a9b6` | `AlternateNotationOptions::s_kDefaultDoubleWholeSlashLift` | ≤ 2 | `__TEXT,__const` |
| `0x10285a9b8` | `AlternateNotationOptions::s_kSMuFLQuartSlashLift` | ≤ 2 | `__TEXT,__const` |
| `0x10285a9ba` | `AlternateNotationOptions::s_kSMuFLHalfSlashLift` | ≤ 2 | `__TEXT,__const` |
| `0x10285a9bc` | `AlternateNotationOptions::s_kSMuFLWholeSlashLift` | ≤ 2 | `__TEXT,__const` |
| `0x10285a9be` | `AlternateNotationOptions::s_kSMuFLDoubleWholeSlashLift` | ≤ 2 | `__TEXT,__const` |
| `0x102bbd5d8` | `AlternateNotationOptions::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bbd620` | `AlternateNotationOptions::m_markupMap` | ≤ 24 | `__DATA,__common` |
| `0x102bbd638` | `AlternateNotationOptions::s_libIOItems` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/AlternateNotationOptions.h`.

<!-- header: global/A/AlternateNotationOptions.h -->
```cpp
// Draft header for `AlternateNotationOptions`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class AlternateNotationOptions {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML quartSlashLift
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML halfSlashLift
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML wholeSlashLift
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML dWholeSlashLift
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML halfSlashStemLift
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML quartSlashStemLift
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses; EnigmaXML twoMeasNumLift
    uint8_t unknown_0x000e[2];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[7];
    uint8_t field_0x001f;  // +0x1f, 1 bytes, observed accesses
    // Constructors and destructor.
    AlternateNotationOptions();
    AlternateNotationOptions(AlternateNotationOptions const& a1);
    // Methods.
    unknown_return_t CreateAlternateNotationOptions(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1);
    unknown_return_t GetAlternateNotationOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetDblWholeSlashLift() const;
    unknown_return_t GetHalfSlashLift() const;
    unknown_return_t GetHalfSlashStemLift() const;
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1) const;
    unknown_return_t GetQuartSlashLift() const;
    unknown_return_t GetQuartSlashStemLift() const;
    unknown_return_t GetTwoMeasNumLift() const;
    unknown_return_t GetWholeSlashLift() const;
    unknown_return_t InitializeLibIOList() const;
    unknown_return_t Load();
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t Reset();
    unknown_return_t Save() const;
    unknown_return_t SetDblWholeSlashLift(AlternateNotationOptions& a1, MarkupElement const& a2);
    unknown_return_t SetDblWholeSlashLift(short a1);
    unknown_return_t SetHalfSlashLift(AlternateNotationOptions& a1, MarkupElement const& a2);
    unknown_return_t SetHalfSlashLift(short a1);
    unknown_return_t SetHalfSlashStemLift(AlternateNotationOptions& a1, MarkupElement const& a2);
    unknown_return_t SetHalfSlashStemLift(short a1);
    unknown_return_t SetQuartSlashLift(AlternateNotationOptions& a1, MarkupElement const& a2);
    unknown_return_t SetQuartSlashLift(short a1);
    unknown_return_t SetQuartSlashStemLift(AlternateNotationOptions& a1, MarkupElement const& a2);
    unknown_return_t SetQuartSlashStemLift(short a1);
    unknown_return_t SetTwoMeasNumLift(AlternateNotationOptions& a1, MarkupElement const& a2);
    unknown_return_t SetTwoMeasNumLift(short a1);
    unknown_return_t SetWholeSlashLift(AlternateNotationOptions& a1, MarkupElement const& a2);
    unknown_return_t SetWholeSlashLift(short a1);
    unknown_return_t WriteLibRecord(LIBFILE& a1) const;
    unknown_return_t operator=(AlternateNotationOptions const& a1);
    // Static members.
    static int16_t s_kDefaultQuartSlashLift;  // 2 bytes at most, at `0x10285a9b0`
    static int16_t s_kDefaultHalfSlashLift;  // 2 bytes at most, at `0x10285a9b2`
    static int16_t s_kDefaultWholeSlashLift;  // 2 bytes at most, at `0x10285a9b4`
    static int16_t s_kDefaultDoubleWholeSlashLift;  // 2 bytes at most, at `0x10285a9b6`
    static int16_t s_kSMuFLQuartSlashLift;  // 2 bytes at most, at `0x10285a9b8`
    static int16_t s_kSMuFLHalfSlashLift;  // 2 bytes at most, at `0x10285a9ba`
    static int16_t s_kSMuFLWholeSlashLift;  // 2 bytes at most, at `0x10285a9bc`
    static int16_t s_kSMuFLDoubleWholeSlashLift;  // 2 bytes at most, at `0x10285a9be`
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bbd5d8`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bbd620`
    static uint8_t s_libIOItems[24];  // 24 bytes at most, at `0x102bbd638`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(AlternateNotationOptions, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(AlternateNotationOptions, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(AlternateNotationOptions, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(AlternateNotationOptions, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(AlternateNotationOptions, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(AlternateNotationOptions, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(AlternateNotationOptions, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(AlternateNotationOptions, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(AlternateNotationOptions, field_0x001f) == 0x1f, "");
#pragma clang diagnostic pop
```
