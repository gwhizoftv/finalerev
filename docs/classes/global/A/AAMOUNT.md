# `AAMOUNT`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 9 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 9 in 1 file range | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) (9) |
| Declared in the header | 9 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 3 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100916e00` | `AAMOUNT::GetAcciAmountSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100916e44` | `AAMOUNT::SetAmount(short*, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100916e8c` | `AAMOUNT::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100916f68` | `AAMOUNT::CreateFlatsAcciAmount(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100917008` | `AAMOUNT::CreateAcciAmount(short, MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100917104` | `AAMOUNT::CreateSharpsAcciAmount(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x1009171a4` | `AAMOUNT::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x1009171e0` | `AAMOUNT::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, unsigned short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100917370` | `AAMOUNT::GetMarkupTextForInci(MarkupElement&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc6990` | `AAMOUNT::markupReaderFlats` | ≤ 72 | `__DATA,__common` |
| `0x102bc69d8` | `AAMOUNT::markupReaderSharps` | ≤ 72 | `__DATA,__common` |
| `0x102bc6a20` | `AAMOUNT::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/AAMOUNT.h`.

<!-- header: global/A/AAMOUNT.h -->
```cpp
// Draft header for `AAMOUNT`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class AAMOUNT {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Methods.
    unknown_return_t CreateAcciAmount(short a1, MarkupElement const& a2, void* a3);
    unknown_return_t CreateFlatsAcciAmount(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateSharpsAcciAmount(MarkupElement const& a1, void* a2);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetAcciAmountSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, unsigned short a3, bool a4) const;
    unknown_return_t GetMarkupTextForInci(MarkupElement& a1) const;
    unknown_return_t SetAmount(short* a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReaderFlats[72];  // 72 bytes at most, at `0x102bc6990`
    static uint8_t markupReaderSharps[72];  // 72 bytes at most, at `0x102bc69d8`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc6a20`
};
#pragma pack(pop)
```
