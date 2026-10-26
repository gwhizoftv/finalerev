# `PrintRecordCocoa`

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
| Functions | 9 in 1 file range | [396](../../../source-files/396-PrintRecordCocoaMarkup.cpp.md) (9) |
| Declared in the header | 9 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 2 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `uint32_t` — Stored by PrintRecordCocoa::SetLength; see docs/enigmaxml-fields/PrintRecordCocoa.CreateMarkupMap.md
- field 0x0000 xml: `length` — Stored by PrintRecordCocoa::SetLength; see docs/enigmaxml-fields/PrintRecordCocoa.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×5; write 4×2 | 4 | `uint32_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `length` |
| `0x0020` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0020` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1006b6c10` | `PrintRecordCocoa::GetPrintRecordCocoaSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [396](../../../source-files/396-PrintRecordCocoaMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:396` |
| `0x1006b6c54` | `PrintRecordCocoa::SetLength(PrintRecordCocoa&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [396](../../../source-files/396-PrintRecordCocoaMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:396` |
| `0x1006b6c8c` | `PrintRecordCocoa::SetData(PrintRecordCocoa&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [396](../../../source-files/396-PrintRecordCocoaMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:396` |
| `0x1006b6cf0` | `PrintRecordCocoa::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [396](../../../source-files/396-PrintRecordCocoaMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:396` |
| `0x1006b6e2c` | `PrintRecordCocoa::CreatePrintRecordCocoa(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [396](../../../source-files/396-PrintRecordCocoaMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:396` |
| `0x1006b6f70` | `PrintRecordCocoa::SavePrintRecordCocoa()` | method | `unknown_return_t` **slot** | none | [396](../../../source-files/396-PrintRecordCocoaMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:396` |
| `0x1006b70a4` | `PrintRecordCocoa::LoadPrintRecordCocoa()` | method | `unknown_return_t` **slot** | none | [396](../../../source-files/396-PrintRecordCocoaMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:396` |
| `0x1006b71f0` | `PrintRecordCocoa::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [396](../../../source-files/396-PrintRecordCocoaMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:396` |
| `0x1006b7268` | `PrintRecordCocoa::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [396](../../../source-files/396-PrintRecordCocoaMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:396` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc3938` | `PrintRecordCocoa::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc3980` | `PrintRecordCocoa::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/P/PrintRecordCocoa.h`.

<!-- header: global/P/PrintRecordCocoa.h -->
```cpp
// Draft header for `PrintRecordCocoa`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class PrintRecordCocoa {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint32_t field_0x0000;  // +0x0, 4 bytes, observed accesses; EnigmaXML length
    uint8_t unknown_0x0004[28];
    int32_t field_0x0020;  // +0x20, 4 bytes, observed accesses
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreatePrintRecordCocoa(MarkupElement const& a1, void* a2);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1) const;
    unknown_return_t GetPrintRecordCocoaSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t LoadPrintRecordCocoa();
    unknown_return_t SavePrintRecordCocoa();
    unknown_return_t SetData(PrintRecordCocoa& a1, MarkupElement const& a2);
    unknown_return_t SetLength(PrintRecordCocoa& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc3938`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc3980`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(PrintRecordCocoa, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(PrintRecordCocoa, field_0x0020) == 0x20, "");
#pragma clang diagnostic pop
```
