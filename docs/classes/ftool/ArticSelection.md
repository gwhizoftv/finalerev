# `ftool::ArticSelection`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 9 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 40 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 9 in 1 file range | [78](../../source-files/078-IMRKROTS.CPP.md) (9) |
| Declared in the header | 9 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0004` | 4 | read 4×1; write 4×2; write 8×1 | 1 | `int32_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0008` | 4 | read 4×1; write 4×2 | 1 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0018` | 2 | read 2×14 | 7 | `int16_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x001c` | 2 | read 2×3 | 3 | `int16_t` **slot** | `field_0x001c` **slot** | observed accesses |
| `0x001e` | 2 | read 2×3 | 3 | `int16_t` **slot** | `field_0x001e` **slot** | observed accesses |
| `0x0022` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0022` **slot** | observed accesses |
| `0x0026` | 2 | read 2×2; write 2×1 | 1 | `int16_t` **slot** | `field_0x0026` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10015cffc` | `ftool::ArticSelection::PositionSelHandle(eEntryInfo const&, ftool::ArticSelection const*, edraw::IMTRACKER const&, edraw::ENTREPORT const*, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x10015d454` | `ftool::ArticSelection::EditSelectedArticulationDefinition() const` | method | `unknown_return_t` **slot** | none | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x10015d6c4` | `ftool::ArticSelection::SetOverridePlacement(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x10015d73c` | `ftool::ArticSelection::SetAboveEntry(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x10015d7c0` | `ftool::ArticSelection::IsAutomaticPositionAboveEntry(ArticAssign const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x10015d888` | `ftool::ArticSelection::CalcNewOffsetForAutoVertPosArtic(edraw::IMTRACKER const&, edraw::ENTREPORT const&, int, ArticAssign&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x10015dbc0` | `ftool::ArticSelection::IsAboveEntry(ArticAssign const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x10015dc04` | `ftool::ArticSelection::Flip() const` | method | `unknown_return_t` **slot** | none | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x10015dc90` | `ftool::ArticSelection::SetStackingState(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/ftool/ArticSelection.h`.

<!-- header: ftool/ArticSelection.h -->
```cpp
// Draft header for `ftool::ArticSelection`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace ftool {
#pragma pack(push, 1)
class ArticSelection {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[4];
    int32_t field_0x0004;  // +0x4, 4 bytes, observed accesses
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    uint8_t unknown_0x000c[12];
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses
    uint8_t unknown_0x001a[2];
    int16_t field_0x001c;  // +0x1c, 2 bytes, observed accesses
    int16_t field_0x001e;  // +0x1e, 2 bytes, observed accesses
    uint8_t unknown_0x0020[2];
    int16_t field_0x0022;  // +0x22, 2 bytes, observed accesses
    uint8_t unknown_0x0024[2];
    int16_t field_0x0026;  // +0x26, 2 bytes, observed accesses
    // Methods.
    unknown_return_t CalcNewOffsetForAutoVertPosArtic(edraw::IMTRACKER const& a1, edraw::ENTREPORT const& a2, int a3, ArticAssign& a4);
    unknown_return_t EditSelectedArticulationDefinition() const;
    unknown_return_t Flip() const;
    unknown_return_t IsAboveEntry(ArticAssign const& a1) const;
    unknown_return_t IsAutomaticPositionAboveEntry(ArticAssign const& a1) const;
    unknown_return_t PositionSelHandle(eEntryInfo const& a1, ftool::ArticSelection const* a2, edraw::IMTRACKER const& a3, edraw::ENTREPORT const* a4, bool a5);
    unknown_return_t SetAboveEntry(bool a1);
    unknown_return_t SetOverridePlacement(bool a1);
    unknown_return_t SetStackingState(int a1);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ftool::ArticSelection, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(ftool::ArticSelection, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(ftool::ArticSelection, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(ftool::ArticSelection, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(ftool::ArticSelection, field_0x001e) == 0x1e, "");
static_assert(__builtin_offsetof(ftool::ArticSelection, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(ftool::ArticSelection, field_0x0026) == 0x26, "");
#pragma clang diagnostic pop
```
