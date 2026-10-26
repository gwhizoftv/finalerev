# `HPPrefName`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 7, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 106 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 8 in 2 file ranges | [565](../../../source-files/565-HPPrefNameMarkup.cpp.md) (6), [206](../../../source-files/206-HPPreferences.cpp.md) (2) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0068` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1003744c0` | `HPPrefName::SaveHPPrefName(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [206](../../../source-files/206-HPPreferences.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374738` | `HPPrefName::HPPrefName(unsigned short)` | constructor | none | `a1` **slots** | [206](../../../source-files/206-HPPreferences.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x10097677c` | `HPPrefName::GetHPPrefNameSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [565](../../../source-files/565-HPPrefNameMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:565` |
| `0x1009767c0` | `HPPrefName::SetName(HPPrefName&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [565](../../../source-files/565-HPPrefNameMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:565` |
| `0x100976824` | `HPPrefName::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [565](../../../source-files/565-HPPrefNameMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:565` |
| `0x100976900` | `HPPrefName::CreateHPPrefName(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [565](../../../source-files/565-HPPrefNameMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:565` |
| `0x1009769f8` | `HPPrefName::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [565](../../../source-files/565-HPPrefNameMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:565` |
| `0x100976a58` | `HPPrefName::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [565](../../../source-files/565-HPPrefNameMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:565` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc6f60` | `HPPrefName::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc6fa8` | `HPPrefName::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/H/HPPrefName.h`.

<!-- header: global/H/HPPrefName.h -->
```cpp
// Draft header for `HPPrefName`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class HPPrefName {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[104];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    // Constructors and destructor.
    HPPrefName(unsigned short a1);
    // Methods.
    unknown_return_t CreateHPPrefName(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetHPPrefNameSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2) const;
    unknown_return_t SaveHPPrefName(unsigned short a1);
    unknown_return_t SetName(HPPrefName& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc6f60`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc6fa8`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(HPPrefName, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
