# `KeySignature`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 9, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 6 bytes (layout) | Objective-C type encoding ([record layout](../../../source-files/record-layouts.md#layout-KeySignature)) |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 10 in 2 file ranges | [281](../../../source-files/281-KeySignatureMarkup.cpp.md) (7), [422](../../../source-files/422-MeasureExpPositioningPage.cpp.md) (3) |
| Declared in the header | 10 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | record layout from Objective-C encodings |
| Static members | 2 | data placement |
| Annotations applied | 6 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by KeySignature::SetKey, KeySignature::SetKeyless; see docs/enigmaxml-fields/KeySignature.CreateMarkupMap.md
- field 0x0000 xml: `key, keyless` — Stored by KeySignature::SetKey, KeySignature::SetKeyless; see docs/enigmaxml-fields/KeySignature.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by KeySignature::SetKey; see docs/enigmaxml-fields/KeySignature.CreateMarkupMap.md
- field 0x0002 xml: `key` — Stored by KeySignature::SetKey; see docs/enigmaxml-fields/KeySignature.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by KeySignature::SetHideKeySigShowAccis, KeySignature::SetKeyless; see docs/enigmaxml-fields/KeySignature.CreateMarkupMap.md
- field 0x0004 xml: `hideKeySigShowAccis, keyless` — Stored by KeySignature::SetHideKeySigShowAccis, KeySignature::SetKeyless; see docs/enigmaxml-fields/KeySignature.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×3; write 2×3; write 4×1 | 6 | `int16_t` | `field_0x0000` **slot** | record layout field 1: `short`; EnigmaXML `key, keyless` |
| `0x0002` | 2 | read 2×2; write 2×3 | 4 | `int16_t` | `field_0x0002` **slot** | record layout field 2: `short`; EnigmaXML `key` |
| `0x0004` | 2 | read 2×2; write 2×3 | 5 | `int16_t` | `field_0x0004` **slot** | record layout field 3: `short`; EnigmaXML `hideKeySigShowAccis, keyless` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004c5824` | `KeySignature::GetKeySigSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [281](../../../source-files/281-KeySignatureMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c5868` | `KeySignature::SetKey(KeySignature&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [281](../../../source-files/281-KeySignatureMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c58b8` | `KeySignature::SetKeyless(KeySignature&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [281](../../../source-files/281-KeySignatureMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c58e0` | `KeySignature::SetHideKeySigShowAccis(KeySignature&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [281](../../../source-files/281-KeySignatureMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c58ec` | `KeySignature::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [281](../../../source-files/281-KeySignatureMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c5a7c` | `KeySignature::AddToMarkup(MarkupElement&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [281](../../../source-files/281-KeySignatureMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c5bb8` | `KeySignature::PopulateFromMarkup(MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [281](../../../source-files/281-KeySignatureMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x10070d410` | `KeySignature::operator=(KeySignature const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [422](../../../source-files/422-MeasureExpPositioningPage.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070d4ac` | `KeySignature::GetShowKeyChange(KeySignature const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [422](../../../source-files/422-MeasureExpPositioningPage.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070d60c` | `KeySignature::SetTransposedKey(unsigned short, short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [422](../../../source-files/422-MeasureExpPositioningPage.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:422` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc1590` | `KeySignature::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc15d8` | `KeySignature::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/K/KeySignature.h`.

<!-- header: global/K/KeySignature.h -->
```cpp
// Draft header for `KeySignature`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class KeySignature {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, record layout field 1: `short`; EnigmaXML key, keyless
    int16_t field_0x0002;  // +0x2, 2 bytes, record layout field 2: `short`; EnigmaXML key
    int16_t field_0x0004;  // +0x4, 2 bytes, record layout field 3: `short`; EnigmaXML hideKeySigShowAccis, keyless
    // Methods.
    unknown_return_t AddToMarkup(MarkupElement& a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a2) const;
    unknown_return_t CreateMarkupMap();
    unknown_return_t GetKeySigSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetShowKeyChange(KeySignature const& a1) const;
    unknown_return_t PopulateFromMarkup(MarkupElement const& a1);
    unknown_return_t SetHideKeySigShowAccis(KeySignature& a1, MarkupElement const& a2);
    unknown_return_t SetKey(KeySignature& a1, MarkupElement const& a2);
    unknown_return_t SetKeyless(KeySignature& a1, MarkupElement const& a2);
    unknown_return_t SetTransposedKey(unsigned short a1, short a2, short a3, bool a4);
    unknown_return_t operator=(KeySignature const& a1);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc1590`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc15d8`
};
#pragma pack(pop)

static_assert(sizeof(KeySignature) == 6, "size from layout evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(KeySignature, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(KeySignature, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(KeySignature, field_0x0004) == 0x4, "");
#pragma clang diagnostic pop
```
