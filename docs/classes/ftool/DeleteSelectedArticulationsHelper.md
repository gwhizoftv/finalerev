# `ftool::DeleteSelectedArticulationsHelper`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 10 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 152 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 10 in 1 file range | [78](../../source-files/078-IMRKROTS.CPP.md) (10) |
| Declared in the header | 10 functions; 0 commented out with a reason | |
| Fields | 9 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×1; read 16×3 | 2 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0032` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0032` **slot** | observed accesses |
| `0x0068` | 8 | read 8×1; read 16×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0070` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x0078` | 8 | read 8×1; write 8×1 | 1 | `int64_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x0080` | 8 | read 8×1; read 16×2; write 16×1 | 2 | `int64_t` **slot** | `field_0x0080` **slot** | observed accesses |
| `0x0088` | 8 | read 8×2; read 16×1; write 8×1 | 1 | `int64_t` **slot** | `field_0x0088` **slot** | observed accesses |
| `0x0090` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0090` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001628a8` | `ftool::DeleteSelectedArticulationsHelper::DoDelete()` | qualified function | `unknown_return_t` **slot** | none | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x100162980` | `ftool::DeleteSelectedArticulationsHelper::RemoveSelectedArticulations(SelectionContainer<ftool::ArticSelection, true, true>&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x100162b5c` | `ftool::DeleteSelectedArticulationsHelper::ReApplyCollisionAvoidance()` | qualified function | `unknown_return_t` **slot** | none | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x100162d4c` | `ftool::DeleteSelectedArticulationsHelper::DeleteSelectedPlaylistObjectsAndUpdate()` | qualified function | `unknown_return_t` **slot** | none | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x100162dfc` | `ftool::DeleteSelectedArticulationsHelper::RebuildSelectionTable()` | qualified function | `unknown_return_t` **slot** | none | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x100162e78` | `ftool::DeleteSelectedArticulationsHelper::DrawGatheredElements()` | qualified function | `unknown_return_t` **slot** | none | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x100162fc0` | `ftool::DeleteSelectedArticulationsHelper::DecrementSelectionTableIncidentNumbersAfter(ftool::ArticSelection const*)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x1001630b4` | `ftool::DeleteSelectedArticulationsHelper::EntryIsSpannedBySlurThatAvoidsArtics(edraw::ENTREPORT const*)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x100163118` | `ftool::DeleteSelectedArticulationsHelper::AddArticulationSystemMeasurePair(ftool::ArticSelection const*)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x1001631ec` | `ftool::DeleteSelectedArticulationsHelper::GatherElementsThatWillNeedUpdating(ftool::ArticSelection const*, bool)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/ftool/DeleteSelectedArticulationsHelper.h`.

<!-- header: ftool/DeleteSelectedArticulationsHelper.h -->
```cpp
// Draft header for `ftool::DeleteSelectedArticulationsHelper`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace ftool {
#pragma pack(push, 1)
class DeleteSelectedArticulationsHelper {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[8];
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[26];
    int16_t field_0x0032;  // +0x32, 2 bytes, observed accesses
    uint8_t unknown_0x0034[52];
    int64_t field_0x0068;  // +0x68, 8 bytes, observed accesses
    int64_t field_0x0070;  // +0x70, 8 bytes, observed accesses
    int64_t field_0x0078;  // +0x78, 8 bytes, observed accesses
    int64_t field_0x0080;  // +0x80, 8 bytes, observed accesses
    int64_t field_0x0088;  // +0x88, 8 bytes, observed accesses
    int64_t field_0x0090;  // +0x90, 8 bytes, observed accesses
    // Methods.
    unknown_return_t AddArticulationSystemMeasurePair(ftool::ArticSelection const* a1);
    unknown_return_t DecrementSelectionTableIncidentNumbersAfter(ftool::ArticSelection const* a1);
    unknown_return_t DeleteSelectedPlaylistObjectsAndUpdate();
    unknown_return_t DoDelete();
    unknown_return_t DrawGatheredElements();
    unknown_return_t EntryIsSpannedBySlurThatAvoidsArtics(edraw::ENTREPORT const* a1);
    unknown_return_t GatherElementsThatWillNeedUpdating(ftool::ArticSelection const* a1, bool a2);
    unknown_return_t ReApplyCollisionAvoidance();
    unknown_return_t RebuildSelectionTable();
    unknown_return_t RemoveSelectedArticulations(SelectionContainer<ftool::ArticSelection, true, true>& a1);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ftool::DeleteSelectedArticulationsHelper, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(ftool::DeleteSelectedArticulationsHelper, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(ftool::DeleteSelectedArticulationsHelper, field_0x0032) == 0x32, "");
static_assert(__builtin_offsetof(ftool::DeleteSelectedArticulationsHelper, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(ftool::DeleteSelectedArticulationsHelper, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(ftool::DeleteSelectedArticulationsHelper, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(ftool::DeleteSelectedArticulationsHelper, field_0x0080) == 0x80, "");
static_assert(__builtin_offsetof(ftool::DeleteSelectedArticulationsHelper, field_0x0088) == 0x88, "");
static_assert(__builtin_offsetof(ftool::DeleteSelectedArticulationsHelper, field_0x0090) == 0x90, "");
#pragma clang diagnostic pop
```
