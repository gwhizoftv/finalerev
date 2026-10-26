# `TIMELOWER`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 11 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 108 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 11 in 2 file ranges | [365](../../../source-files/365-TimeLowerMarkup.cpp.md) (9), [558](../../../source-files/558-ChordKeydown.cpp.md) (2) |
| Declared in the header | 11 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0068` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10064214c` | `TIMELOWER::GetTimeLowerSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [365](../../../source-files/365-TimeLowerMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100642190` | `TIMELOWER::SetTldata(TLDATA*, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [365](../../../source-files/365-TimeLowerMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x1006421ec` | `TIMELOWER::SetInteger(TLDATA*, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [365](../../../source-files/365-TimeLowerMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100642240` | `TIMELOWER::SetStartGroup(TLDATA*, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [365](../../../source-files/365-TimeLowerMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100642264` | `TIMELOWER::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [365](../../../source-files/365-TimeLowerMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x1006423f4` | `TIMELOWER::CreateTimeLower(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [365](../../../source-files/365-TimeLowerMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100642584` | `TIMELOWER::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [365](../../../source-files/365-TimeLowerMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100642634` | `TIMELOWER::SetupBaseMarkupElement(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [365](../../../source-files/365-TimeLowerMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x1006426c4` | `TIMELOWER::AddToMarkup(MarkupElement&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [365](../../../source-files/365-TimeLowerMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x1009256b8` | `TIMELOWER::GetNewCmper()` | method | `unknown_return_t` **slot** | none | [558](../../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x1009256cc` | `TIMELOWER::Delete(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [558](../../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:558` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc31b0` | `TIMELOWER::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc31f8` | `TIMELOWER::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TIMELOWER.h`.

<!-- header: global/T/TIMELOWER.h -->
```cpp
// Draft header for `TIMELOWER`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class TIMELOWER {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[104];
    int32_t field_0x0068;  // +0x68, 4 bytes, observed accesses
    // Methods.
    unknown_return_t AddToMarkup(MarkupElement& a1) const;
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateTimeLower(MarkupElement const& a1, void* a2);
    unknown_return_t Delete(unsigned short a1);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetNewCmper();
    unknown_return_t GetTimeLowerSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t SetInteger(TLDATA* a1, MarkupElement const& a2);
    unknown_return_t SetStartGroup(TLDATA* a1, MarkupElement const& a2);
    unknown_return_t SetTldata(TLDATA* a1, MarkupElement const& a2);
    unknown_return_t SetupBaseMarkupElement(unsigned short a1);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc31b0`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc31f8`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TIMELOWER, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
