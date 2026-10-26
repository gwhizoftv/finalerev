# `ExportSelectionDragger`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 224 bytes | |
| Polymorphic | yes: vtable `0x102910660`, 13 slots in its first group | decoded vtable |
| Base classes | `FinDragger` (public) | typeinfo |
| Functions | 5 in 2 file ranges | [610](../../../source-files/610-TabAlterMarkup.cpp.md) (4), [78](../../../source-files/078-IMRKROTS.CPP.md) (1) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x00d8` | 8 | read 8×6; write 8×1 | 4 | `int64_t` **slot** | `field_0x00d8` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `BarlineDragger::~BarlineDragger()` | [78](../../../source-files/078-IMRKROTS.CPP.md) |
| 1 | function `BarlineDragger::~BarlineDragger()` | [78](../../../source-files/078-IMRKROTS.CPP.md) |
| 2 | function `FinDragger::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [235](../../../source-files/235-StaffToolUtil.cpp.md) |
| 3 | function `FinDragger::StartDrag()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 4 | function `FinDragger::EndDrag()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 5 | function `FinDragger::TrackCallBack()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 6 | function `FinDragger::NeedsInitialBackgroundDrawn()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 7 | function `FinDragger::InitDragger()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 8 | function `FinDragger::DrawInitialBackground(EDC)` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 9 | function `FinDragger::DrawFinalBackground()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 10 | function `ExportSelectionDragger::UpdateStartDrag()` | [610](../../../source-files/610-TabAlterMarkup.cpp.md) |
| 11 | function `ExportSelectionDragger::UpdateEndDrag()` | [610](../../../source-files/610-TabAlterMarkup.cpp.md) |
| 12 | function `ExportSelectionDragger::UpdateTrackMouseCallback()` | [610](../../../source-files/610-TabAlterMarkup.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100161b00` | `ExportSelectionDragger::~ExportSelectionDragger()` | destructor | none | none | [78](../../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x100a755b0` | `ExportSelectionDragger::ExportSelectionDragger(ECNTL, GraphicSelection&)` | constructor | none | `a1`, `a2` **slots** | [610](../../../source-files/610-TabAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a7566c` | `ExportSelectionDragger::UpdateStartDrag()` | method | `unknown_return_t` **slot** | none | [610](../../../source-files/610-TabAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a75690` | `ExportSelectionDragger::UpdateEndDrag()` | method | `unknown_return_t` **slot** | none | [610](../../../source-files/610-TabAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a75724` | `ExportSelectionDragger::UpdateTrackMouseCallback()` | method | `unknown_return_t` **slot** | none | [610](../../../source-files/610-TabAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:610` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/ExportSelectionDragger.h`.

<!-- header: global/E/ExportSelectionDragger.h -->
```cpp
// Draft header for `ExportSelectionDragger`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/F/FinDragger.h"

#pragma pack(push, 1)
class ExportSelectionDragger : public FinDragger {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x00d1[7];
    int64_t field_0x00d8;  // +0xd8, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~ExportSelectionDragger();  // slot 0
    virtual unknown_return_t UpdateStartDrag();  // slot 10
    virtual unknown_return_t UpdateEndDrag();  // slot 11
    virtual unknown_return_t UpdateTrackMouseCallback();  // slot 12
    // Constructors and destructor.
    ExportSelectionDragger(ECNTL a1, GraphicSelection& a2);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ExportSelectionDragger, field_0x00d8) == 0xd8, "");
#pragma clang diagnostic pop
```
