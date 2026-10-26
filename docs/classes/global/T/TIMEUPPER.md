# `TIMEUPPER`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 12 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 108 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 12 in 2 file ranges | [570](../../../source-files/570-TimeUpperMarkup.cpp.md) (10), [558](../../../source-files/558-ChordKeydown.cpp.md) (2) |
| Declared in the header | 12 functions; 0 commented out with a reason | |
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
| `0x100925690` | `TIMEUPPER::GetNewCmper()` | method | `unknown_return_t` **slot** | none | [558](../../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x1009256a4` | `TIMEUPPER::Delete(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [558](../../../source-files/558-ChordKeydown.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100984730` | `TIMEUPPER::GetTimeUpperSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [570](../../../source-files/570-TimeUpperMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:570` |
| `0x100984774` | `TIMEUPPER::SetTudata(TUDATA*, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [570](../../../source-files/570-TimeUpperMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:570` |
| `0x1009847d0` | `TIMEUPPER::SetInteger(TUDATA*, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [570](../../../source-files/570-TimeUpperMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:570` |
| `0x100984828` | `TIMEUPPER::SetFrac(TUDATA*, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [570](../../../source-files/570-TimeUpperMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:570` |
| `0x100984874` | `TIMEUPPER::SetStartGroup(TUDATA*, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [570](../../../source-files/570-TimeUpperMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:570` |
| `0x10098489c` | `TIMEUPPER::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [570](../../../source-files/570-TimeUpperMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:570` |
| `0x100984a80` | `TIMEUPPER::CreateTimeUpper(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [570](../../../source-files/570-TimeUpperMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:570` |
| `0x100984c4c` | `TIMEUPPER::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [570](../../../source-files/570-TimeUpperMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:570` |
| `0x100984cfc` | `TIMEUPPER::SetupBaseMarkupElement(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [570](../../../source-files/570-TimeUpperMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:570` |
| `0x100984d8c` | `TIMEUPPER::AddToMarkup(MarkupElement&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [570](../../../source-files/570-TimeUpperMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:570` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc6fe0` | `TIMEUPPER::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc7028` | `TIMEUPPER::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TIMEUPPER.h`.

<!-- header: global/T/TIMEUPPER.h -->
```cpp
// Draft header for `TIMEUPPER`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class TIMEUPPER {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[104];
    int32_t field_0x0068;  // +0x68, 4 bytes, observed accesses
    // Methods.
    unknown_return_t AddToMarkup(MarkupElement& a1) const;
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateTimeUpper(MarkupElement const& a1, void* a2);
    unknown_return_t Delete(unsigned short a1);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetNewCmper();
    unknown_return_t GetTimeUpperSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t SetFrac(TUDATA* a1, MarkupElement const& a2);
    unknown_return_t SetInteger(TUDATA* a1, MarkupElement const& a2);
    unknown_return_t SetStartGroup(TUDATA* a1, MarkupElement const& a2);
    unknown_return_t SetTudata(TUDATA* a1, MarkupElement const& a2);
    unknown_return_t SetupBaseMarkupElement(unsigned short a1);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc6fe0`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc7028`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TIMEUPPER, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
