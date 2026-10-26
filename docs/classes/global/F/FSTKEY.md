# `FSTKEY`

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
| Functions | 9 in 1 file range | [414](../../../source-files/414-FSTKeyMarkup.cpp.md) (9) |
| Declared in the header | 9 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 3 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1006f5f80` | `FSTKEY::GetFSTKeySetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [414](../../../source-files/414-FSTKeyMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:414` |
| `0x1006f5fc4` | `FSTKEY::SetTcent(short*, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [414](../../../source-files/414-FSTKeyMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:414` |
| `0x1006f600c` | `FSTKEY::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [414](../../../source-files/414-FSTKeyMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:414` |
| `0x1006f60e8` | `FSTKEY::CreateFlatsFSTKey(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [414](../../../source-files/414-FSTKeyMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:414` |
| `0x1006f6188` | `FSTKEY::CreateFSTKey(short, MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [414](../../../source-files/414-FSTKeyMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:414` |
| `0x1006f6284` | `FSTKEY::CreateSharpsFSTKey(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [414](../../../source-files/414-FSTKeyMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:414` |
| `0x1006f6324` | `FSTKEY::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [414](../../../source-files/414-FSTKeyMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:414` |
| `0x1006f6360` | `FSTKEY::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, unsigned short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [414](../../../source-files/414-FSTKeyMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:414` |
| `0x1006f64f0` | `FSTKEY::GetMarkupTextForInci(MarkupElement&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [414](../../../source-files/414-FSTKeyMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:414` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc3f70` | `FSTKEY::markupReaderFlats` | ≤ 72 | `__DATA,__common` |
| `0x102bc3fb8` | `FSTKEY::markupReaderSharps` | ≤ 72 | `__DATA,__common` |
| `0x102bc4000` | `FSTKEY::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FSTKEY.h`.

<!-- header: global/F/FSTKEY.h -->
```cpp
// Draft header for `FSTKEY`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FSTKEY {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Methods.
    unknown_return_t CreateFSTKey(short a1, MarkupElement const& a2, void* a3);
    unknown_return_t CreateFlatsFSTKey(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateSharpsFSTKey(MarkupElement const& a1, void* a2);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetFSTKeySetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, unsigned short a3, bool a4) const;
    unknown_return_t GetMarkupTextForInci(MarkupElement& a1) const;
    unknown_return_t SetTcent(short* a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReaderFlats[72];  // 72 bytes at most, at `0x102bc3f70`
    static uint8_t markupReaderSharps[72];  // 72 bytes at most, at `0x102bc3fb8`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc4000`
};
#pragma pack(pop)
```
