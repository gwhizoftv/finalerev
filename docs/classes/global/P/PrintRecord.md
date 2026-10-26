# `PrintRecord`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 9 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 36 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 9 in 1 file range | [441](../../../source-files/441-PrintRecordMarkup.cpp.md) (9) |
| Declared in the header | 9 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 2 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `uint32_t` — Stored by PrintRecord::SetLength; see docs/enigmaxml-fields/PrintRecord.CreateMarkupMap.md
- field 0x0000 xml: `length` — Stored by PrintRecord::SetLength; see docs/enigmaxml-fields/PrintRecord.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×5; write 4×2 | 4 | `uint32_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `length` |
| `0x0020` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0020` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100759ba0` | `PrintRecord::GetPrintRecordSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [441](../../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x100759be4` | `PrintRecord::SetLength(PrintRecord&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [441](../../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x100759c1c` | `PrintRecord::SetData(PrintRecord&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [441](../../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x100759c80` | `PrintRecord::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [441](../../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x100759dbc` | `PrintRecord::CreatePrintRecord(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [441](../../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x100759f00` | `PrintRecord::SavePrintRecord()` | method | `unknown_return_t` **slot** | none | [441](../../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x10075a034` | `PrintRecord::LoadPrintRecord()` | method | `unknown_return_t` **slot** | none | [441](../../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x10075a180` | `PrintRecord::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [441](../../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x10075a1f8` | `PrintRecord::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [441](../../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:441` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc4578` | `PrintRecord::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc45c0` | `PrintRecord::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/P/PrintRecord.h`.

<!-- header: global/P/PrintRecord.h -->
```cpp
// Draft header for `PrintRecord`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class PrintRecord {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint32_t field_0x0000;  // +0x0, 4 bytes, observed accesses; EnigmaXML length
    uint8_t unknown_0x0004[28];
    int32_t field_0x0020;  // +0x20, 4 bytes, observed accesses
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreatePrintRecord(MarkupElement const& a1, void* a2);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1) const;
    unknown_return_t GetPrintRecordSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t LoadPrintRecord();
    unknown_return_t SavePrintRecord();
    unknown_return_t SetData(PrintRecord& a1, MarkupElement const& a2);
    unknown_return_t SetLength(PrintRecord& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc4578`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc45c0`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(PrintRecord, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(PrintRecord, field_0x0020) == 0x20, "");
#pragma clang diagnostic pop
```
