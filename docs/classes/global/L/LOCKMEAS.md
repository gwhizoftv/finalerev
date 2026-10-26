# `LOCKMEAS`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 8 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 106 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 8 in 3 file ranges | [178](../../../source-files/178-LockMeasMarkup.cpp.md) (6), [275](../../../source-files/275-MMROTS.CPP.md) (1), [567](../../../source-files/567-FCMeasureAttributesDlgController.mm.md) (1) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 2 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by LOCKMEAS::SetEndMeas; see docs/enigmaxml-fields/LOCKMEAS.CreateMarkupMap.md
- field 0x0000 xml: `endMeas` — Stored by LOCKMEAS::SetEndMeas; see docs/enigmaxml-fields/LOCKMEAS.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×3; write 2×3 | 4 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `endMeas` |
| `0x0068` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10032d918` | `LOCKMEAS::GetLockMeasSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [178](../../../source-files/178-LockMeasMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:178` |
| `0x10032da50` | `LOCKMEAS::SetEndMeas(LOCKMEAS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [178](../../../source-files/178-LockMeasMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:178` |
| `0x10032da7c` | `LOCKMEAS::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [178](../../../source-files/178-LockMeasMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:178` |
| `0x10032db58` | `LOCKMEAS::CreateLockMeas(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [178](../../../source-files/178-LockMeasMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:178` |
| `0x10032dc48` | `LOCKMEAS::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [178](../../../source-files/178-LockMeasMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:178` |
| `0x10032dcb0` | `LOCKMEAS::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [178](../../../source-files/178-LockMeasMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:178` |
| `0x1004b3ac0` | `LOCKMEAS::SweepBack(short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x10097d96c` | `LOCKMEAS::Sweep(short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [567](../../../source-files/567-FCMeasureAttributesDlgController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:567` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbf210` | `LOCKMEAS::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bbf260` | `LOCKMEAS::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/L/LOCKMEAS.h`.

<!-- header: global/L/LOCKMEAS.h -->
```cpp
// Draft header for `LOCKMEAS`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class LOCKMEAS {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML endMeas
    uint8_t unknown_0x0002[102];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    // Methods.
    unknown_return_t CreateLockMeas(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetLockMeasSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, short a3) const;
    unknown_return_t SetEndMeas(LOCKMEAS& a1, MarkupElement const& a2);
    unknown_return_t Sweep(short& a1);
    unknown_return_t SweepBack(short& a1);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bbf210`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bbf260`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(LOCKMEAS, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(LOCKMEAS, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
