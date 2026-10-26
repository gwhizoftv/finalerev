# `MeasNumbRegionListEditor`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 7, destructor 3 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 64 bytes | |
| Polymorphic | yes: vtable `0x1028fdad0`, 3 slots in its first group | decoded vtable |
| Base classes | `MeasNumbRegionList` (public) | typeinfo |
| Functions | 8 in 1 file range | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) (8) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0028` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 8 | read 8×1; read 16×2 | 2 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `MeasNumbRegionListEditor::~MeasNumbRegionListEditor()` | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) |
| 1 | function `MeasNumbRegionListEditor::~MeasNumbRegionListEditor()` | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) |
| 2 | function `MeasNumbRegionListEditor::LoadMeasNumbRegionList(short, bool)` | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10075eb98` | `MeasNumbRegionListEditor::AddMeasNumbRegion(MeasNumbRegion const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075ebd4` | `MeasNumbRegionListEditor::SaveMeasNumbRegionList()` | method | `unknown_return_t` **slot** | none | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075ee20` | `MeasNumbRegionListEditor::~MeasNumbRegionListEditor()` | destructor | none | none | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100760e0c` | `MeasNumbRegionListEditor::LoadMeasNumbRegionList(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100760f9c` | `MeasNumbRegionListEditor::DeleteMeasNumbRegion(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100761544` | `MeasNumbRegionListEditor::SetMeasNumbRegion(short, MeasNumbRegion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100761640` | `MeasNumbRegionListEditor::InsertMeasNumbRegion(short, MeasNumbRegion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100761748` | `MeasNumbRegionListEditor::SortMeasNumbRegionList()` | method | `unknown_return_t` **slot** | none | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MeasNumbRegionListEditor.h`.

<!-- header: global/M/MeasNumbRegionListEditor.h -->
```cpp
// Draft header for `MeasNumbRegionListEditor`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/M/MeasNumbRegionList.h"

#pragma pack(push, 1)
class MeasNumbRegionListEditor : public MeasNumbRegionList {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0020[8];
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~MeasNumbRegionListEditor();  // slot 0
    virtual unknown_return_t LoadMeasNumbRegionList(short a1, bool a2);  // slot 2
    // Methods.
    unknown_return_t AddMeasNumbRegion(MeasNumbRegion const& a1);
    unknown_return_t DeleteMeasNumbRegion(short a1);
    unknown_return_t InsertMeasNumbRegion(short a1, MeasNumbRegion const& a2);
    unknown_return_t SaveMeasNumbRegionList();
    unknown_return_t SetMeasNumbRegion(short a1, MeasNumbRegion const& a2);
    unknown_return_t SortMeasNumbRegionList();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MeasNumbRegionListEditor, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(MeasNumbRegionListEditor, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(MeasNumbRegionListEditor, field_0x0038) == 0x38, "");
#pragma clang diagnostic pop
```
