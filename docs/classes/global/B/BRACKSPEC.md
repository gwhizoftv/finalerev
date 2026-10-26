# `BRACKSPEC`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 14 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 134 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 14 in 3 file ranges | [533](../../../source-files/533-BrackSpecMarkup.cpp.md) (12), [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) (1), [474](../../../source-files/474-StaffGroup.cpp.md) (1) |
| Declared in the header | 14 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 10 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by BRACKSPEC::SetId; see docs/enigmaxml-fields/BRACKSPEC.CreateMarkupMap.md
- field 0x0000 xml: `id` — Stored by BRACKSPEC::SetId; see docs/enigmaxml-fields/BRACKSPEC.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by BRACKSPEC::SetBracPos; see docs/enigmaxml-fields/BRACKSPEC.CreateMarkupMap.md
- field 0x0002 xml: `bracPos` — Stored by BRACKSPEC::SetBracPos; see docs/enigmaxml-fields/BRACKSPEC.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by BRACKSPEC::SetBracTop; see docs/enigmaxml-fields/BRACKSPEC.CreateMarkupMap.md
- field 0x0004 xml: `bracTop` — Stored by BRACKSPEC::SetBracTop; see docs/enigmaxml-fields/BRACKSPEC.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by BRACKSPEC::SetBracBot; see docs/enigmaxml-fields/BRACKSPEC.CreateMarkupMap.md
- field 0x0006 xml: `bracBot` — Stored by BRACKSPEC::SetBracBot; see docs/enigmaxml-fields/BRACKSPEC.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by BRACKSPEC::SetOnSingle; see docs/enigmaxml-fields/BRACKSPEC.CreateMarkupMap.md
- field 0x0008 xml: `onSingle[0x1]` — Stored by BRACKSPEC::SetOnSingle; see docs/enigmaxml-fields/BRACKSPEC.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `id` |
| `0x0002` | 2 | read 2×2; write 2×1 | 3 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `bracPos` |
| `0x0004` | 2 | read 2×2; write 2×1 | 3 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `bracTop` |
| `0x0006` | 2 | read 2×2; write 2×1 | 3 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `bracBot` |
| `0x0008` | 2 | read 2×2; write 2×1 | 2 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `onSingle[0x1]` |
| `0x006c` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x006c` **slot** | observed accesses |
| `0x0084` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0084` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1007bfb98` | `BRACKSPEC::DrawBracket(int, int, int, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007cf8e0` | `BRACKSPEC::SetOnSingle(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1008b895c` | `BRACKSPEC::GetBrackSpecSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [533](../../../source-files/533-BrackSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b89a0` | `BRACKSPEC::SetId(BRACKSPEC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [533](../../../source-files/533-BrackSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b89cc` | `BRACKSPEC::SetBracPos(BRACKSPEC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [533](../../../source-files/533-BrackSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b89f8` | `BRACKSPEC::SetBracTop(BRACKSPEC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [533](../../../source-files/533-BrackSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b8a24` | `BRACKSPEC::SetBracBot(BRACKSPEC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [533](../../../source-files/533-BrackSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b8a50` | `BRACKSPEC::SetOnSingle(BRACKSPEC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [533](../../../source-files/533-BrackSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b8a58` | `BRACKSPEC::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [533](../../../source-files/533-BrackSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b8c90` | `BRACKSPEC::CreateBrackSpec(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [533](../../../source-files/533-BrackSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b8db4` | `BRACKSPEC::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [533](../../../source-files/533-BrackSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b8e48` | `BRACKSPEC::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [533](../../../source-files/533-BrackSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b8f18` | `BRACKSPEC::AddToMarkup(MarkupElement&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [533](../../../source-files/533-BrackSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:533` |
| `0x1008b905c` | `BRACKSPEC::PopulateFromMarkup(MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [533](../../../source-files/533-BrackSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:533` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc5ca8` | `BRACKSPEC::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc5cf0` | `BRACKSPEC::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/B/BRACKSPEC.h`.

<!-- header: global/B/BRACKSPEC.h -->
```cpp
// Draft header for `BRACKSPEC`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class BRACKSPEC {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML id
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML bracPos
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML bracTop
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML bracBot
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML onSingle[0x1]
    uint8_t unknown_0x000a[98];
    int16_t field_0x006c;  // +0x6c, 2 bytes, observed accesses
    uint8_t unknown_0x006e[22];
    int16_t field_0x0084;  // +0x84, 2 bytes, observed accesses
    // Methods.
    unknown_return_t AddToMarkup(MarkupElement& a1) const;
    unknown_return_t CreateBrackSpec(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t DrawBracket(int a1, int a2, int a3, bool a4) const;
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eDetailKey const& a2);
    unknown_return_t GetBrackSpecSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, short a3) const;
    unknown_return_t PopulateFromMarkup(MarkupElement const& a1);
    unknown_return_t SetBracBot(BRACKSPEC& a1, MarkupElement const& a2);
    unknown_return_t SetBracPos(BRACKSPEC& a1, MarkupElement const& a2);
    unknown_return_t SetBracTop(BRACKSPEC& a1, MarkupElement const& a2);
    unknown_return_t SetId(BRACKSPEC& a1, MarkupElement const& a2);
    unknown_return_t SetOnSingle(BRACKSPEC& a1, MarkupElement const& a2);
    unknown_return_t SetOnSingle(bool a1);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc5ca8`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc5cf0`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(BRACKSPEC, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(BRACKSPEC, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(BRACKSPEC, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(BRACKSPEC, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(BRACKSPEC, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(BRACKSPEC, field_0x006c) == 0x6c, "");
static_assert(__builtin_offsetof(BRACKSPEC, field_0x0084) == 0x84, "");
#pragma clang diagnostic pop
```
