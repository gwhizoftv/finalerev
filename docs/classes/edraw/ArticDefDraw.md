# `edraw::ArticDefDraw`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 38, destructor 2, constructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 372 bytes | |
| Polymorphic | yes: vtable `0x10290e900`, 6 slots in its first group | decoded vtable |
| Base classes | `ArticDefBase` (public) | typeinfo |
| Functions | 41 in 3 file ranges | [588](../../source-files/588-EDRAW.CPP.md) (38), [582](../../source-files/582-ARTIC.CPP.md) (2), [72](../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 38 functions; 3 commented out with a reason | |
| Fields | 13 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0044` | 8 | read 2×1; write 8×2 | 3 | `int64_t` **slot** | `field_0x0044` **slot** | observed accesses |
| `0x004c` | 4 | read 4×3; write 8×2 | 5 | `int32_t` **slot** | `field_0x004c` **slot** | observed accesses |
| `0x0050` | 2 | read 2×5; write 2×1 | 2 | `int16_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0054` | 4 | read 2×1; write 4×2 | 3 | `int32_t` **slot** | `field_0x0054` **slot** | observed accesses |
| `0x0058` | 4 | read 4×2; write 4×2 | 2 | `int32_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x005c` | 2 | read 1×1; read 2×3; read 4×2; write 2×2 | 7 | `int16_t` **slot** | `field_0x005c` **slot** | observed accesses |
| `0x0060` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0068` | 1 | write 1×2 | 2 | `uint8_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0070` | 8 | read 8×36; write 8×2 | 23 | `int64_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x0078` | 1 | read 1×1; write 1×2 | 3 | `uint8_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x0086` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x0086` **slot** | observed accesses |
| `0x0090` | 4 | read 4×3 | 1 | `int32_t` **slot** | `field_0x0090` **slot** | observed accesses |
| `0x0170` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0170` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `edraw::ArticDefDraw::DrawArticulation(FinVector<egraf::EOBJDATA>*, edraw::Entry_Attached_Table&) const` | [588](../../source-files/588-EDRAW.CPP.md) |
| 3 | function `edraw::ArticDefDraw::CalcAssignmentHorzPosition(bool) const` | [588](../../source-files/588-EDRAW.CPP.md) |
| 4 | function `edraw::ArticDefDraw::CalcAssignmentVertPosition(int, edraw::Entry_Attached_Table&, int, bool&) const` | [588](../../source-files/588-EDRAW.CPP.md) |
| 5 | function `edraw::ArticDefDraw::ComputeArticulationPosition(edraw::Entry_Attached_Table&) const` | [588](../../source-files/588-EDRAW.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `edraw::ArticDefDraw::~ArticDefDraw()` | destructor | none | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x1009b0e0c` | `edraw::ArticDefDraw::ArticDefDraw(short, edraw::EntryDataForArticDraw const&)` | constructor | none | `a1`, `a2` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2354` | `edraw::ArticDefDraw::ArticDefDraw(edraw::EntryDataForArticDraw const&)` | constructor | none | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009e0860` | `edraw::ArticDefDraw::GetForceStemStatus(bool, bool, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [588](../../source-files/588-EDRAW.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:588` |
| `0x1009e0d98` | `edraw::ArticDefDraw::CaptureSlurAvoidingArticsToDrawCallback(edraw::ENTREPORT&, edraw::IMTREPORT&, short, short, bool, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [588](../../source-files/588-EDRAW.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:588` |
| `0x1009e1020` | `edraw::ArticDefDraw::GetForceStemStatus(edraw::ENTREPORT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [588](../../source-files/588-EDRAW.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:588` |
| `0x1009e1050` | `edraw::ArticDefDraw::GatherSlurAvoidingArticRectsCallback(edraw::ENTREPORT&, edraw::IMTREPORT&, short, short, bool, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [588](../../source-files/588-EDRAW.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:588` |
| `0x1009e128c` | `edraw::ArticDefDraw::GatherSlurAvoidingArticObjIDsCallback(edraw::ENTREPORT&, edraw::IMTREPORT&, short, short, bool, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [588](../../source-files/588-EDRAW.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:588` |
| `0x1009e2748` | `edraw::ArticDefDraw::DrawArticulation(FinVector<egraf::EOBJDATA>*, edraw::Entry_Attached_Table&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [588](../../source-files/588-EDRAW.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:588` |
| `0x1009e2d3c` | `edraw::ArticDefDraw::ArticDrawingOrderCmp(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [588](../../source-files/588-EDRAW.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:588` |
| `0x1009e2db0` | `edraw::ArticDefDraw::GetShapeOrCharToDraw(bool, bool&, short&, bool&, unsigned int&, ENIGMAFONT&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [588](../../source-files/588-EDRAW.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:588` |
| `0x1009e3028` | `edraw::ArticDefDraw::CalcStemRectToUseForArtic(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [588](../../source-files/588-EDRAW.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:588` |
| `0x1009e3214` | `edraw::ArticDefDraw::CalcNoteheadRect() const` | method | `unknown_return_t` **slot** | none | [588](../../source-files/588-EDRAW.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:588` |
| `0x1009e3320` | `edraw::ArticDefDraw::BuildPrimaryNoteheadColumnRect() const` | method | `unknown_return_t` **slot** | none | [588](../../source-files/588-EDRAW.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:588` |
| `0x1009e3448` | `edraw::ArticDefDraw::CalcHorzBoundsToUseForArticCentering() const` | method | `unknown_return_t` **slot** | none | [588](../../source-files/588-EDRAW.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:588` |
| `0x1009e34c8` | `edraw::ArticDefDraw::CalcAssignmentVertPosition(int, edraw::Entry_Attached_Table&, int, bool&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [588](../../source-files/588-EDRAW.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:588` |
| `0x1009e3658` | `edraw::ArticDefDraw::CalcAutoVertPos(int, int, bool&, bool&, bool&, edraw::Entry_Attached_Table&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [588](../../source-files/588-EDRAW.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:588` |
| `0x1009e386c` | `edraw::ArticDefDraw::CalcVertPosForOutsideStaffAndAvoidStaffLines(double, double const*, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [588](../../source-files/588-EDRAW.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:588` |
| `0x1009e3ad8` | `edraw::ArticDefDraw::RecalcVertForSlurAvoidance(int, bool, double, int, edraw::Entry_Attached_Table&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [588](../../source-files/588-EDRAW.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:588` |
| `0x1009e3b98` | `edraw::ArticDefDraw::CalcVertForSlurAvoidance(int, double, bool, edraw::Entry_Attached_Table&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [588](../../source-files/588-EDRAW.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:588` |
| `0x1009e47b8` | `edraw::ArticDefDraw::CalcRefPointsForPlacingOnStem(int&, int&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [588](../../source-files/588-EDRAW.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:588` |
| `0x1009e4910` | `edraw::ArticDefDraw::GetXYOffset(bool, ETOFFSET&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [588](../../source-files/588-EDRAW.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:588` |
| `0x1009e4954` | `edraw::ArticDefDraw::CalcBoundRect(double, double, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [588](../../source-files/588-EDRAW.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:588` |
| `0x1009e4a40` | `edraw::ArticDefDraw::CalcRefPointsForStacking(int&, int&, edraw::Entry_Attached_Table const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [588](../../source-files/588-EDRAW.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:588` |
| `0x1009e4b3c` | `edraw::ArticDefDraw::CalcDynamicVertOffset(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [588](../../source-files/588-EDRAW.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:588` |
| `0x1009e4c98` | `edraw::ArticDefDraw::CalcInitialAutoVertPos(double, double, bool, double)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [588](../../source-files/588-EDRAW.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:588` |
| `0x1009e4cac` | `edraw::ArticDefDraw::CalcExistingArticRefPointsForStacking(edraw::Entry_Attached_Table const&, edraw::Articulation_Object const*, int&, int&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [588](../../source-files/588-EDRAW.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:588` |
| `0x1009e4d00` | `edraw::ArticDefDraw::FindStackingRefPoints(edraw::Entry_Attached_Table const&, int, int&, int&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [588](../../source-files/588-EDRAW.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:588` |
| `0x1009e4eec` | `edraw::ArticDefDraw::CandidateArticIsStackingReference(edraw::Articulation_Object const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [588](../../source-files/588-EDRAW.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:588` |
| `0x1009e4f60` | `edraw::ArticDefDraw::CalcOnStemRefPoint(Efix32BoundRect const&, FinVector<Efix32BoundRect> const&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [588](../../source-files/588-EDRAW.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:588` |
| `0x1009e503c` | `edraw::ArticDefDraw::CalcOnStemRefPointForFlaggedEntry(FinVector<Efix32BoundRect> const&, bool, double, double) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [588](../../source-files/588-EDRAW.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:588` |
| `0x1009e5124` | `edraw::ArticDefDraw::CalcOnStemRefPointForBeamedEntry(bool, Efix32BoundRect const&, double, double) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [588](../../source-files/588-EDRAW.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:588` |
| `0x1009e5254` | `edraw::ArticDefDraw::CalcPrimaryCrossStaffBeamEdge(double, double, bool, double) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [588](../../source-files/588-EDRAW.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:588` |
| `0x1009e5328` | `edraw::ArticDefDraw::CalcAssignmentHorzPosition(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [588](../../source-files/588-EDRAW.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:588` |
| `0x1009e5380` | `edraw::ArticDefDraw::CalcDynamicCenteringOffset(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [588](../../source-files/588-EDRAW.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:588` |
| `0x1009e53e4` | `edraw::ArticDefDraw::CalcOffsetFromEntryPosToCenterOfRect(Efix32BoundRect const&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [588](../../source-files/588-EDRAW.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:588` |
| `0x1009e54c8` | `edraw::ArticDefDraw::CalcDistanceBetweenDefaultStemSidePosAndVertPoint(double, double, double, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [588](../../source-files/588-EDRAW.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:588` |
| `0x1009e55b0` | `edraw::ArticDefDraw::ShouldCenterOnStem(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [588](../../source-files/588-EDRAW.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:588` |
| `0x1009e57f0` | `edraw::ArticDefDraw::CenterOnStemOffset(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [588](../../source-files/588-EDRAW.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:588` |
| `0x1009e5848` | `edraw::ArticDefDraw::ComputeArticulationPosition(edraw::Entry_Attached_Table&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [588](../../source-files/588-EDRAW.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:588` |
| `0x1009e6d7c` | `edraw::ArticDefDraw::CalcDynamicCenteringOffset_25_6(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [588](../../source-files/588-EDRAW.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:588` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edraw/ArticDefDraw.h`.

<!-- header: edraw/ArticDefDraw.h -->
```cpp
// Draft header for `edraw::ArticDefDraw`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/A/ArticDefBase.h"

namespace edraw {
#pragma pack(push, 1)
class ArticDefDraw : public ArticDefBase {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x003c[8];
    int64_t field_0x0044;  // +0x44, 8 bytes, observed accesses
    int32_t field_0x004c;  // +0x4c, 4 bytes, observed accesses
    int16_t field_0x0050;  // +0x50, 2 bytes, observed accesses
    uint8_t unknown_0x0052[2];
    int32_t field_0x0054;  // +0x54, 4 bytes, observed accesses
    int32_t field_0x0058;  // +0x58, 4 bytes, observed accesses
    int16_t field_0x005c;  // +0x5c, 2 bytes, observed accesses
    uint8_t unknown_0x005e[2];
    int64_t field_0x0060;  // +0x60, 8 bytes, observed accesses
    uint8_t field_0x0068;  // +0x68, 1 bytes, observed accesses
    uint8_t unknown_0x0069[7];
    int64_t field_0x0070;  // +0x70, 8 bytes, observed accesses
    uint8_t field_0x0078;  // +0x78, 1 bytes, observed accesses
    uint8_t unknown_0x0079[13];
    int16_t field_0x0086;  // +0x86, 2 bytes, observed accesses
    uint8_t unknown_0x0088[8];
    int32_t field_0x0090;  // +0x90, 4 bytes, observed accesses
    uint8_t unknown_0x0094[220];
    int32_t field_0x0170;  // +0x170, 4 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~ArticDefDraw();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: edraw::ArticDefDraw::DrawArticulation(FinVector<egraf::EOBJDATA>*, edraw::Entry_Attached_Table&) const, not declared because `FinVector` is used with inconsistent template arguments
    virtual unknown_return_t CalcAssignmentHorzPosition(bool a1) const;  // slot 3
    virtual unknown_return_t CalcAssignmentVertPosition(int a1, edraw::Entry_Attached_Table& a2, int a3, bool& a4) const;  // slot 4
    virtual unknown_return_t ComputeArticulationPosition(edraw::Entry_Attached_Table& a1) const;  // slot 5
    // Constructors and destructor.
    ArticDefDraw(short a1, edraw::EntryDataForArticDraw const& a2);
    ArticDefDraw(edraw::EntryDataForArticDraw const& a1);
    // Methods.
    unknown_return_t ArticDrawingOrderCmp(short a1, short a2);
    unknown_return_t BuildPrimaryNoteheadColumnRect() const;
    unknown_return_t CalcAutoVertPos(int a1, int a2, bool& a3, bool& a4, bool& a5, edraw::Entry_Attached_Table& a6) const;
    unknown_return_t CalcBoundRect(double a1, double a2, bool a3) const;
    unknown_return_t CalcDistanceBetweenDefaultStemSidePosAndVertPoint(double a1, double a2, double a3, bool a4) const;
    unknown_return_t CalcDynamicCenteringOffset(bool a1) const;
    unknown_return_t CalcDynamicCenteringOffset_25_6(bool a1) const;
    unknown_return_t CalcDynamicVertOffset(bool a1) const;
    unknown_return_t CalcExistingArticRefPointsForStacking(edraw::Entry_Attached_Table const& a1, edraw::Articulation_Object const* a2, int& a3, int& a4) const;
    unknown_return_t CalcHorzBoundsToUseForArticCentering() const;
    unknown_return_t CalcInitialAutoVertPos(double a1, double a2, bool a3, double a4);
    unknown_return_t CalcNoteheadRect() const;
    unknown_return_t CalcOffsetFromEntryPosToCenterOfRect(Efix32BoundRect const& a1, bool a2) const;
    // edraw::ArticDefDraw::CalcOnStemRefPoint(Efix32BoundRect const&, FinVector<Efix32BoundRect> const&, bool) const: not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t CalcOnStemRefPointForBeamedEntry(bool a1, Efix32BoundRect const& a2, double a3, double a4) const;
    // edraw::ArticDefDraw::CalcOnStemRefPointForFlaggedEntry(FinVector<Efix32BoundRect> const&, bool, double, double) const: not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t CalcPrimaryCrossStaffBeamEdge(double a1, double a2, bool a3, double a4) const;
    unknown_return_t CalcRefPointsForPlacingOnStem(int& a1, int& a2) const;
    unknown_return_t CalcRefPointsForStacking(int& a1, int& a2, edraw::Entry_Attached_Table const& a3) const;
    unknown_return_t CalcStemRectToUseForArtic(bool a1) const;
    unknown_return_t CalcVertForSlurAvoidance(int a1, double a2, bool a3, edraw::Entry_Attached_Table& a4, bool a5) const;
    unknown_return_t CalcVertPosForOutsideStaffAndAvoidStaffLines(double a1, double const* a2, bool a3) const;
    unknown_return_t CandidateArticIsStackingReference(edraw::Articulation_Object const& a1) const;
    unknown_return_t CaptureSlurAvoidingArticsToDrawCallback(edraw::ENTREPORT& a1, edraw::IMTREPORT& a2, short a3, short a4, bool a5, void* a6);
    unknown_return_t CenterOnStemOffset(bool a1) const;
    unknown_return_t FindStackingRefPoints(edraw::Entry_Attached_Table const& a1, int a2, int& a3, int& a4) const;
    unknown_return_t GatherSlurAvoidingArticObjIDsCallback(edraw::ENTREPORT& a1, edraw::IMTREPORT& a2, short a3, short a4, bool a5, void* a6);
    unknown_return_t GatherSlurAvoidingArticRectsCallback(edraw::ENTREPORT& a1, edraw::IMTREPORT& a2, short a3, short a4, bool a5, void* a6);
    unknown_return_t GetForceStemStatus(bool a1, bool a2, bool a3, bool a4);
    unknown_return_t GetForceStemStatus(edraw::ENTREPORT const& a1);
    unknown_return_t GetShapeOrCharToDraw(bool a1, bool& a2, short& a3, bool& a4, unsigned int& a5, ENIGMAFONT& a6) const;
    unknown_return_t GetXYOffset(bool a1, ETOFFSET& a2) const;
    unknown_return_t RecalcVertForSlurAvoidance(int a1, bool a2, double a3, int a4, edraw::Entry_Attached_Table& a5) const;
    unknown_return_t ShouldCenterOnStem(bool a1) const;
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edraw::ArticDefDraw, field_0x0044) == 0x44, "");
static_assert(__builtin_offsetof(edraw::ArticDefDraw, field_0x004c) == 0x4c, "");
static_assert(__builtin_offsetof(edraw::ArticDefDraw, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(edraw::ArticDefDraw, field_0x0054) == 0x54, "");
static_assert(__builtin_offsetof(edraw::ArticDefDraw, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(edraw::ArticDefDraw, field_0x005c) == 0x5c, "");
static_assert(__builtin_offsetof(edraw::ArticDefDraw, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(edraw::ArticDefDraw, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(edraw::ArticDefDraw, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(edraw::ArticDefDraw, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(edraw::ArticDefDraw, field_0x0086) == 0x86, "");
static_assert(__builtin_offsetof(edraw::ArticDefDraw, field_0x0090) == 0x90, "");
static_assert(__builtin_offsetof(edraw::ArticDefDraw, field_0x0170) == 0x170, "");
#pragma clang diagnostic pop
```
