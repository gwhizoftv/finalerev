# `GraceNoteOptions`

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
| Functions | 21 in 1 file range | [325](../../../source-files/325-GraceNoteOptions.cpp.md) (21) |
| Declared in the header | 21 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 6 | data placement |
| Annotations applied | 4 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0008 type: `int16_t` — Stored by GraceNoteOptions::SetSlashFlaggedGraceNotes; see docs/enigmaxml-fields/GraceNoteOptions.CreateMarkupMap.md
- field 0x0008 xml: `slashFlaggedGraceNotes` — Stored by GraceNoteOptions::SetSlashFlaggedGraceNotes; see docs/enigmaxml-fields/GraceNoteOptions.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by GraceNoteOptions::SetGraceSlashWidth; see docs/enigmaxml-fields/GraceNoteOptions.CreateMarkupMap.md
- field 0x000a xml: `graceSlashWidth` — Stored by GraceNoteOptions::SetGraceSlashWidth; see docs/enigmaxml-fields/GraceNoteOptions.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 2×1; write 2×1; write 8×4 | 5 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 2 | read 2×1; write 2×4; write 4×1 | 5 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `slashFlaggedGraceNotes` |
| `0x000a` | 2 | read 2×1; write 2×4 | 5 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `graceSlashWidth` |
| `0x0010` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x001f` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x001f` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1005abdcc` | `GraceNoteOptions::GraceNoteOptions(GraceNoteOptions const&)` | constructor | none | `a1` **slots** | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |
| `0x1005abdf8` | `GraceNoteOptions::operator=(GraceNoteOptions const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |
| `0x1005abe1c` | `GraceNoteOptions::GetGraceNoteOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |
| `0x1005abe60` | `GraceNoteOptions::SetTabGracePerc(GraceNoteOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |
| `0x1005abe8c` | `GraceNoteOptions::SetGracePerc(GraceNoteOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |
| `0x1005abeb8` | `GraceNoteOptions::SetPlaybackDuration(GraceNoteOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |
| `0x1005abee4` | `GraceNoteOptions::SetGraceBackup(GraceNoteOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |
| `0x1005abf10` | `GraceNoteOptions::SetSlashFlaggedGraceNotes(GraceNoteOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |
| `0x1005abf1c` | `GraceNoteOptions::SetGraceSlashWidth(GraceNoteOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |
| `0x1005abf48` | `GraceNoteOptions::Load()` | method | `unknown_return_t` **slot** | none | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |
| `0x1005abf8c` | `GraceNoteOptions::Reset()` | method | `unknown_return_t` **slot** | none | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |
| `0x1005abff8` | `GraceNoteOptions::Save() const` | method | `unknown_return_t` **slot** | none | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |
| `0x1005ac044` | `GraceNoteOptions::InitializeLibIOList() const` | method | `unknown_return_t` **slot** | none | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |
| `0x1005ac1a8` | `GraceNoteOptions::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |
| `0x1005ac234` | `GraceNoteOptions::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |
| `0x1005ac2c0` | `GraceNoteOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |
| `0x1005ac3ac` | `GraceNoteOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |
| `0x1005ac4d4` | `GraceNoteOptions::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |
| `0x1005ac760` | `GraceNoteOptions::CreateGraceNoteOptions(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |
| `0x1005ac93c` | `GraceNoteOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |
| `0x1005aca0c` | `GraceNoteOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x10286ade0` | `GraceNoteOptions::s_kDefaultGraceNoteDuration` | ≤ 2 | `__TEXT,__const` |
| `0x10286ade2` | `GraceNoteOptions::s_kDefaultGraceNotePositionOffset` | ≤ 3 | `__TEXT,__const` |
| `0x102bc2620` | `GraceNoteOptions::s_kDefaultSlashGraceLineWidth` | ≤ 8 | `__DATA,__common` |
| `0x102bc2628` | `GraceNoteOptions::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc2670` | `GraceNoteOptions::s_libIOItems` | ≤ 24 | `__DATA,__common` |
| `0x102bc2688` | `GraceNoteOptions::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/G/GraceNoteOptions.h`.

<!-- header: global/G/GraceNoteOptions.h -->
```cpp
// Draft header for `GraceNoteOptions`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class GraceNoteOptions {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML slashFlaggedGraceNotes
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML graceSlashWidth
    uint8_t unknown_0x000c[4];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[7];
    uint8_t field_0x001f;  // +0x1f, 1 bytes, observed accesses
    // Constructors and destructor.
    GraceNoteOptions(GraceNoteOptions const& a1);
    // Methods.
    unknown_return_t CreateGraceNoteOptions(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1);
    unknown_return_t GetGraceNoteOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1) const;
    unknown_return_t InitializeLibIOList() const;
    unknown_return_t Load();
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t Reset();
    unknown_return_t Save() const;
    unknown_return_t SetGraceBackup(GraceNoteOptions& a1, MarkupElement const& a2);
    unknown_return_t SetGracePerc(GraceNoteOptions& a1, MarkupElement const& a2);
    unknown_return_t SetGraceSlashWidth(GraceNoteOptions& a1, MarkupElement const& a2);
    unknown_return_t SetPlaybackDuration(GraceNoteOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSlashFlaggedGraceNotes(GraceNoteOptions& a1, MarkupElement const& a2);
    unknown_return_t SetTabGracePerc(GraceNoteOptions& a1, MarkupElement const& a2);
    unknown_return_t WriteLibRecord(LIBFILE& a1) const;
    unknown_return_t operator=(GraceNoteOptions const& a1);
    // Static members.
    static int16_t s_kDefaultGraceNoteDuration;  // 2 bytes at most, at `0x10286ade0`
    static uint8_t s_kDefaultGraceNotePositionOffset[3];  // 3 bytes at most, at `0x10286ade2`
    static int64_t s_kDefaultSlashGraceLineWidth;  // 8 bytes at most, at `0x102bc2620`
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc2628`
    static uint8_t s_libIOItems[24];  // 24 bytes at most, at `0x102bc2670`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc2688`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(GraceNoteOptions, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(GraceNoteOptions, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(GraceNoteOptions, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(GraceNoteOptions, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(GraceNoteOptions, field_0x001f) == 0x1f, "");
#pragma clang diagnostic pop
```
