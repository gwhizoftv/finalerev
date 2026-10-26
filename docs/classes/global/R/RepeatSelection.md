# `RepeatSelection`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 9 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 34 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 9 in 1 file range | [618](../../../source-files/618-RPROTS.CPP.md) (9) |
| Declared in the header | 9 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0014` | 2 | read 2×11 | 5 | `int16_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0016` | 2 | read 2×7 | 7 | `int16_t` **slot** | `field_0x0016` **slot** | observed accesses |
| `0x0018` | 2 | read 2×4 | 4 | `int16_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x001a` | 2 | read 2×5 | 1 | `int16_t` **slot** | `field_0x001a` **slot** | observed accesses |
| `0x001e` | 2 | read 2×7 | 2 | `int16_t` **slot** | `field_0x001e` **slot** | observed accesses |
| `0x0020` | 2 | read 2×16 | 6 | `int16_t` **slot** | `field_0x0020` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100a90908` | `RepeatSelection::RP_ContextMenu(EWND, EHPOINT const&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [618](../../../source-files/618-RPROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a90cec` | `RepeatSelection::DoRPSelection_ContextMenuCommand(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [618](../../../source-files/618-RPROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a91984` | `RepeatSelection::CalcRepeatSelectPos(edraw::IMTRACKER const&, int&, int&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [618](../../../source-files/618-RPROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a91ae8` | `RepeatSelection::doCalcRepeatSelectPos(edraw::IMTRACKER const&, int, int, int, int, int, int&, int&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [618](../../../source-files/618-RPROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a92b84` | `RepeatSelection::EditRepeat(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [618](../../../source-files/618-RPROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a95f90` | `RepeatSelection::CheckIndivPos() const` | method | `unknown_return_t` **slot** | none | [618](../../../source-files/618-RPROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a96048` | `RepeatSelection::CheckHidden() const` | method | `unknown_return_t` **slot** | none | [618](../../../source-files/618-RPROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a96134` | `RepeatSelection::HasBracket() const` | method | `unknown_return_t` **slot** | none | [618](../../../source-files/618-RPROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9619c` | `RepeatSelection::ResetBracket(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [618](../../../source-files/618-RPROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:618` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/R/RepeatSelection.h`.

<!-- header: global/R/RepeatSelection.h -->
```cpp
// Draft header for `RepeatSelection`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class RepeatSelection {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0000;  // +0x0, 1 bytes, observed accesses
    uint8_t unknown_0x0001[19];
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses
    int16_t field_0x0016;  // +0x16, 2 bytes, observed accesses
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses
    int16_t field_0x001a;  // +0x1a, 2 bytes, observed accesses
    uint8_t unknown_0x001c[2];
    int16_t field_0x001e;  // +0x1e, 2 bytes, observed accesses
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses
    // Methods.
    unknown_return_t CalcRepeatSelectPos(edraw::IMTRACKER const& a1, int& a2, int& a3) const;
    unknown_return_t CheckHidden() const;
    unknown_return_t CheckIndivPos() const;
    unknown_return_t DoRPSelection_ContextMenuCommand(int a1);
    unknown_return_t EditRepeat(bool a1);
    unknown_return_t HasBracket() const;
    unknown_return_t RP_ContextMenu(EWND a1, EHPOINT const& a2, bool a3) const;
    unknown_return_t ResetBracket(bool a1) const;
    unknown_return_t doCalcRepeatSelectPos(edraw::IMTRACKER const& a1, int a2, int a3, int a4, int a5, int a6, int& a7, int& a8) const;
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(RepeatSelection, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(RepeatSelection, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(RepeatSelection, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(RepeatSelection, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(RepeatSelection, field_0x001a) == 0x1a, "");
static_assert(__builtin_offsetof(RepeatSelection, field_0x001e) == 0x1e, "");
static_assert(__builtin_offsetof(RepeatSelection, field_0x0020) == 0x20, "");
#pragma clang diagnostic pop
```
