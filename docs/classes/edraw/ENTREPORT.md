# `edraw::ENTREPORT`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 34, constructor 6, destructor 3, operator 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 416 bytes (exact) | `std::vector<edraw::ENTREPORT>` holds `SIZE_MAX / 416` |
| Polymorphic | yes: vtable `0x1028f6d50`, 20 slots in its first group | decoded vtable |
| Base classes | `edraw::IMT_Attached_Report_Obj` (public) | typeinfo |
| Functions | 40 in 3 file ranges | [371](../../source-files/371-StaffGroupMarkup.cpp.md) (37), [107](../../source-files/107-FINEXMAN.CPP.md) (2), [228](../../source-files/228-CHDEFDLG.CPP.md) (1) |
| Declared in the header | 37 functions; 3 commented out with a reason | |
| Fields | 26 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0034` | 2 | read 2×1; write 2×4 | 5 | `int16_t` **slot** | `field_0x0034` **slot** | observed accesses |
| `0x0038` | 4 | read 4×1; write 4×3; write 16×1 | 5 | `int32_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0040` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0048` | 4 | read 4×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x004c` | 4 | read 4×1; write 4×2; write 8×2 | 5 | `int32_t` **slot** | `field_0x004c` **slot** | observed accesses |
| `0x0050` | 2 | read 2×2; write 2×2 | 4 | `int16_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0052` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x0052` **slot** | observed accesses |
| `0x0054` | 2 | read 2×17; write 2×4 | 16 | `int16_t` **slot** | `field_0x0054` **slot** | observed accesses |
| `0x0058` | 8 | read 4×1; write 4×1; write 8×3 | 5 | `int64_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x0060` | 4 | read 4×1; write 4×3 | 4 | `int32_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0084` | 8 | write 2×1; write 8×3 | 4 | `int64_t` **slot** | `field_0x0084` **slot** | observed accesses |
| `0x008c` | 8 | write 4×1; write 8×2 | 3 | `int64_t` **slot** | `field_0x008c` **slot** | observed accesses |
| `0x0098` | 8 | write 8×4; write 16×2 | 4 | `int64_t` **slot** | `field_0x0098` **slot** | observed accesses |
| `0x00a0` | 8 | read 8×4 | 4 | `int64_t` **slot** | `field_0x00a0` **slot** | observed accesses |
| `0x00a8` | 8 | write 8×4; write 16×2 | 4 | `int64_t` **slot** | `field_0x00a8` **slot** | observed accesses |
| `0x00b8` | 8 | write 8×7 | 4 | `int64_t` **slot** | `field_0x00b8` **slot** | observed accesses |
| `0x00c0` | 8 | read 8×4; write 32×2 | 4 | `int64_t` **slot** | `field_0x00c0` **slot** | observed accesses |
| `0x00c8` | 8 | write 8×4 | 4 | `int64_t` **slot** | `field_0x00c8` **slot** | observed accesses |
| `0x00d8` | 8 | read 16×1; write 8×1; write 16×2 | 4 | `int64_t` **slot** | `field_0x00d8` **slot** | observed accesses |
| `0x00e0` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x00e0` **slot** | observed accesses |
| `0x0170` | 4 | read 4×1; write 16×2; write 32×2 | 5 | `int32_t` **slot** | `field_0x0170` **slot** | observed accesses |
| `0x017c` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x017c` **slot** | observed accesses |
| `0x0180` | 8 | write 8×1; write 16×2 | 3 | `int64_t` **slot** | `field_0x0180` **slot** | observed accesses |
| `0x0190` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0190` **slot** | observed accesses |
| `0x0198` | 4 | write 4×3 | 3 | `int32_t` **slot** | `field_0x0198` **slot** | observed accesses |
| `0x019c` | 1 | write 1×3 | 3 | `uint8_t` **slot** | `field_0x019c` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `edraw::ENTREPORT::~ENTREPORT()` | [597](../../source-files/597-BeatAttachment.cpp.md) |
| 1 | function `edraw::ENTREPORT::~ENTREPORT()` | [371](../../source-files/371-StaffGroupMarkup.cpp.md) |
| 2 | function `edraw::IMT_Attached_Report_Obj::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 3 | function `edraw::ENTREPORT::GetBoundRect() const` | [371](../../source-files/371-StaffGroupMarkup.cpp.md) |
| 4 | function `XGraphic::GetBoundRect(bool) const` | [371](../../source-files/371-StaffGroupMarkup.cpp.md) |
| 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 7 | function `edraw::ENTREPORT::GetBoundRect(Efix32BoundRect&) const` | [371](../../source-files/371-StaffGroupMarkup.cpp.md) |
| 8 | function `XGraphic::GetBoundRect(Efix32BoundRect&, bool) const` | [371](../../source-files/371-StaffGroupMarkup.cpp.md) |
| 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 11 | function `edraw::ENTREPORT::IsTypeInLineage(ReportObjectType) const` | [371](../../source-files/371-StaffGroupMarkup.cpp.md) |
| 12 | function `edraw::ENTREPORT::Hilite(HILITE_TYPE) const` | [371](../../source-files/371-StaffGroupMarkup.cpp.md) |
| 13 | function `edraw::ENTREPORT::GetObjectTool() const` | [371](../../source-files/371-StaffGroupMarkup.cpp.md) |
| 14 | function `edraw::ENTREPORT::Clone() const` | [371](../../source-files/371-StaffGroupMarkup.cpp.md) |
| 15 | function `edraw::Report_Object::Clear()` | [559](../../source-files/559-REPORTS.CPP.md) |
| 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 18 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 19 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001e071c` | `edraw::ENTREPORT::ENTREPORT()` | constructor | none | none | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1001e0ca4` | `edraw::ENTREPORT::~ENTREPORT()` | destructor | none | none | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1003fc244` | `edraw::ENTREPORT::ENTREPORT(int)` | constructor | none | `a1` **slots** | [228](../../source-files/228-CHDEFDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1006509fc` | `edraw::ENTREPORT::ENTREPORT(short, short, TENTRY const&, short, STEMTYPE, Efix32BoundRect const&, Efix32BoundRect const&, Efix32BoundRect const&, Efix32BoundRect const&, bool, Efix32BoundRect const&, Efix32BoundRect const&, Efix32BoundRect const*, Efix32BoundRect const*, Efix32BoundRect const*, bool, FinVector<Efix32BoundRect> const&, FinVector<Efix32BoundRect> const&, bool, double, int, bool)` | constructor | none | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12`, `a13`, `a14`, `a15`, `a16`, `a17`, `a18`, `a19`, `a20`, `a21`, `a22` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100651920` | `edraw::ENTREPORT::ENTREPORT(edraw::ENTREPORT const&)` | constructor | none | `a1` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100651a94` | `edraw::ENTREPORT::operator=(edraw::ENTREPORT const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100651c0c` | `edraw::ENTREPORT::GetObjectTool() const` | method | `unknown_return_t` **slot** | none | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100651c14` | `edraw::ENTREPORT::GetNoteOffset(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100651c84` | `edraw::ENTREPORT::IsHighNote(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100651c98` | `edraw::ENTREPORT::IsLowNote(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100651ca4` | `edraw::ENTREPORT::IsHigherThanHighNote(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100651cf0` | `edraw::ENTREPORT::IsLowerThanLowNote(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100651d40` | `edraw::ENTREPORT::IsNoteAbove(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100651dcc` | `edraw::ENTREPORT::IsNoteBelow(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100651e50` | `edraw::ENTREPORT::WhichTie(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100651ee8` | `edraw::ENTREPORT::CountTies(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100651ef8` | `edraw::ENTREPORT::CountTieEnds() const` | method | `unknown_return_t` **slot** | none | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100651f68` | `edraw::ENTREPORT::CountTieStarts() const` | method | `unknown_return_t` **slot** | none | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100651fd8` | `edraw::ENTREPORT::IsNoteTieLaunch(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x10065202c` | `edraw::ENTREPORT::GetBoundRect() const` | method | `unknown_return_t` **slot** | none | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100652078` | `edraw::ENTREPORT::GetBoundRect(Efix32BoundRect&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x1006520c4` | `edraw::ENTREPORT::HasValidStem() const` | method | `unknown_return_t` **slot** | none | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x1006520f8` | `edraw::ENTREPORT::GetNoteheadRects() const` | method | `unknown_return_t` **slot** | none | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100652334` | `edraw::ENTREPORT::Hilite(HILITE_TYPE) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100652390` | `edraw::ENTREPORT::Hilite(RPTHILITE, HILITE_TYPE, UpdateRectList*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x10065245c` | `edraw::ENTREPORT::HiliteNoteReport(HILITE_TYPE, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x1006524f0` | `edraw::ENTREPORT::GetEntryBodyForArtic() const` | method | `unknown_return_t` **slot** | none | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x1006524fc` | `edraw::ENTREPORT::CalcArticulationStackBoundRect(Efix32BoundRect&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100652534` | `edraw::ENTREPORT::CalcArticulationStackBoundRect(FinVector<edraw::Articulation_Object> const&, Efix32BoundRect const&, Efix32BoundRect&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100652760` | `edraw::ENTREPORT::CalcArticStackState(edraw::Articulation_Object const&, ArticAssign const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100652770` | `edraw::ENTREPORT::CalcArticStackState(FinVector<edraw::Articulation_Object> const&, edraw::Articulation_Object const&, ArticAssign const&, Efix32BoundRect const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x1006527f4` | `edraw::ENTREPORT::ArticRectIsHorzSuitableForArticStack(Efix32BoundRect const&, Efix32BoundRect const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100652804` | `edraw::ENTREPORT::IsObjectAboveEntryMidpoint(Efix32BoundRect const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x10065282c` | `edraw::ENTREPORT::IsObjectAboveEntryMidpoint(Efix32BoundRect const&, Efix32BoundRect const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100652854` | `edraw::ENTREPORT::GetArticulationObjectConst(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100652ae8` | `edraw::ENTREPORT::CreateEntryDataForArticDrawObj(edraw::IMTRACKER*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x1006557d8` | `edraw::ENTREPORT::GetBoundRect(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x1006557dc` | `edraw::ENTREPORT::GetBoundRect(Efix32BoundRect&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x1006557e0` | `edraw::ENTREPORT::IsTypeInLineage(ReportObjectType) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x1006557f8` | `edraw::ENTREPORT::Clone() const` | method | `unknown_return_t` **slot** | none | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edraw/ENTREPORT.h`.

<!-- header: edraw/ENTREPORT.h -->
```cpp
// Draft header for `edraw::ENTREPORT`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "edraw/IMT_Attached_Report_Obj.h"

namespace edraw {
#pragma pack(push, 1)
class ENTREPORT : public edraw::IMT_Attached_Report_Obj {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0034;  // +0x34, 2 bytes, observed accesses
    uint8_t unknown_0x0036[2];
    int32_t field_0x0038;  // +0x38, 4 bytes, observed accesses
    uint8_t unknown_0x003c[4];
    int32_t field_0x0040;  // +0x40, 4 bytes, observed accesses
    uint8_t unknown_0x0044[4];
    int32_t field_0x0048;  // +0x48, 4 bytes, observed accesses
    int32_t field_0x004c;  // +0x4c, 4 bytes, observed accesses
    int16_t field_0x0050;  // +0x50, 2 bytes, observed accesses
    int16_t field_0x0052;  // +0x52, 2 bytes, observed accesses
    int16_t field_0x0054;  // +0x54, 2 bytes, observed accesses
    uint8_t unknown_0x0056[2];
    int64_t field_0x0058;  // +0x58, 8 bytes, observed accesses
    int32_t field_0x0060;  // +0x60, 4 bytes, observed accesses
    uint8_t unknown_0x0064[32];
    int64_t field_0x0084;  // +0x84, 8 bytes, observed accesses
    int64_t field_0x008c;  // +0x8c, 8 bytes, observed accesses
    uint8_t unknown_0x0094[4];
    int64_t field_0x0098;  // +0x98, 8 bytes, observed accesses
    int64_t field_0x00a0;  // +0xa0, 8 bytes, observed accesses
    int64_t field_0x00a8;  // +0xa8, 8 bytes, observed accesses
    uint8_t unknown_0x00b0[8];
    int64_t field_0x00b8;  // +0xb8, 8 bytes, observed accesses
    int64_t field_0x00c0;  // +0xc0, 8 bytes, observed accesses
    int64_t field_0x00c8;  // +0xc8, 8 bytes, observed accesses
    uint8_t unknown_0x00d0[8];
    int64_t field_0x00d8;  // +0xd8, 8 bytes, observed accesses
    int64_t field_0x00e0;  // +0xe0, 8 bytes, observed accesses
    uint8_t unknown_0x00e8[136];
    int32_t field_0x0170;  // +0x170, 4 bytes, observed accesses
    uint8_t unknown_0x0174[8];
    int32_t field_0x017c;  // +0x17c, 4 bytes, observed accesses
    int64_t field_0x0180;  // +0x180, 8 bytes, observed accesses
    uint8_t unknown_0x0188[8];
    int64_t field_0x0190;  // +0x190, 8 bytes, observed accesses
    int32_t field_0x0198;  // +0x198, 4 bytes, observed accesses
    uint8_t field_0x019c;  // +0x19c, 1 bytes, observed accesses
    uint8_t unknown_0x019d[3];
    // Virtual functions in vtable slot order.
    virtual ~ENTREPORT();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `edraw::IMT_Attached_Report_Obj::ReportObjEquivalent(edraw::Report_Object const*) const`
    virtual unknown_return_t GetBoundRect() const;  // slot 3
    virtual unknown_return_t GetBoundRect(bool a1) const;  // slot 4
    virtual unknown_return_t vslot_5();  // slot 5: code shared with `edraw::Report_Object::GetDoubleBoundRect() const`
    virtual unknown_return_t vslot_6();  // slot 6: code shared with `edraw::Report_Object::GetDoubleBoundRect(bool) const`
    virtual unknown_return_t GetBoundRect(Efix32BoundRect& a1) const;  // slot 7
    virtual unknown_return_t GetBoundRect(Efix32BoundRect& a1, bool a2) const;  // slot 8
    virtual unknown_return_t vslot_9();  // slot 9: code shared with `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const`
    virtual unknown_return_t vslot_10();  // slot 10: code shared with `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const`
    virtual unknown_return_t IsTypeInLineage(ReportObjectType a1) const;  // slot 11
    virtual unknown_return_t Hilite(HILITE_TYPE a1) const;  // slot 12
    virtual unknown_return_t GetObjectTool() const;  // slot 13
    virtual unknown_return_t Clone() const;  // slot 14
    virtual unknown_return_t vslot_15();  // slot 15: code shared with `edraw::Report_Object::Clear()`
    virtual unknown_return_t vslot_16();  // slot 16: code shared with `edraw::Report_Object::HitTest(EPOINT const&) const`
    virtual unknown_return_t vslot_17();  // slot 17: code shared with `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()`
    virtual unknown_return_t vslot_18();  // slot 18: code shared with `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()`
    virtual unknown_return_t vslot_19();  // slot 19: code shared with `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()`
    // Constructors and destructor.
    ENTREPORT();
    ENTREPORT(int a1);
    // edraw::ENTREPORT::ENTREPORT(short, short, TENTRY const&, short, STEMTYPE, Efix32BoundRect const&, Efix32BoundRect const&, Efix32BoundRect const&, Efix32BoundRect const&, bool, Efix32BoundRect const&, Efix32BoundRect const&, Efix32BoundRect const*, Efix32BoundRect const*, Efix32BoundRect const*, bool, FinVector<Efix32BoundRect> const&, FinVector<Efix32BoundRect> const&, bool, double, int, bool): not declared because `FinVector` is used with inconsistent template arguments.
    ENTREPORT(edraw::ENTREPORT const& a1);
    // Methods.
    unknown_return_t ArticRectIsHorzSuitableForArticStack(Efix32BoundRect const& a1, Efix32BoundRect const& a2);
    // edraw::ENTREPORT::CalcArticStackState(FinVector<edraw::Articulation_Object> const&, edraw::Articulation_Object const&, ArticAssign const&, Efix32BoundRect const&): not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t CalcArticStackState(edraw::Articulation_Object const& a1, ArticAssign const& a2) const;
    unknown_return_t CalcArticulationStackBoundRect(Efix32BoundRect& a1, short a2) const;
    // edraw::ENTREPORT::CalcArticulationStackBoundRect(FinVector<edraw::Articulation_Object> const&, Efix32BoundRect const&, Efix32BoundRect&, short): not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t CountTieEnds() const;
    unknown_return_t CountTieStarts() const;
    unknown_return_t CountTies(short a1) const;
    unknown_return_t CreateEntryDataForArticDrawObj(edraw::IMTRACKER* a1) const;
    unknown_return_t GetArticulationObjectConst(short a1) const;
    unknown_return_t GetEntryBodyForArtic() const;
    unknown_return_t GetNoteOffset(short a1) const;
    unknown_return_t GetNoteheadRects() const;
    unknown_return_t HasValidStem() const;
    unknown_return_t Hilite(RPTHILITE a1, HILITE_TYPE a2, UpdateRectList* a3) const;
    unknown_return_t HiliteNoteReport(HILITE_TYPE a1, short a2) const;
    unknown_return_t IsHighNote(short a1) const;
    unknown_return_t IsHigherThanHighNote(int a1) const;
    unknown_return_t IsLowNote(short a1) const;
    unknown_return_t IsLowerThanLowNote(int a1) const;
    unknown_return_t IsNoteAbove(short a1) const;
    unknown_return_t IsNoteBelow(short a1) const;
    unknown_return_t IsNoteTieLaunch(short a1, short a2) const;
    unknown_return_t IsObjectAboveEntryMidpoint(Efix32BoundRect const& a1) const;
    unknown_return_t IsObjectAboveEntryMidpoint(Efix32BoundRect const& a1, Efix32BoundRect const& a2);
    unknown_return_t WhichTie(short a1, short a2) const;
    unknown_return_t operator=(edraw::ENTREPORT const& a1);
};
#pragma pack(pop)
}

static_assert(sizeof(edraw::ENTREPORT) == 416, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edraw::ENTREPORT, field_0x0034) == 0x34, "");
static_assert(__builtin_offsetof(edraw::ENTREPORT, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(edraw::ENTREPORT, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(edraw::ENTREPORT, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(edraw::ENTREPORT, field_0x004c) == 0x4c, "");
static_assert(__builtin_offsetof(edraw::ENTREPORT, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(edraw::ENTREPORT, field_0x0052) == 0x52, "");
static_assert(__builtin_offsetof(edraw::ENTREPORT, field_0x0054) == 0x54, "");
static_assert(__builtin_offsetof(edraw::ENTREPORT, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(edraw::ENTREPORT, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(edraw::ENTREPORT, field_0x0084) == 0x84, "");
static_assert(__builtin_offsetof(edraw::ENTREPORT, field_0x008c) == 0x8c, "");
static_assert(__builtin_offsetof(edraw::ENTREPORT, field_0x0098) == 0x98, "");
static_assert(__builtin_offsetof(edraw::ENTREPORT, field_0x00a0) == 0xa0, "");
static_assert(__builtin_offsetof(edraw::ENTREPORT, field_0x00a8) == 0xa8, "");
static_assert(__builtin_offsetof(edraw::ENTREPORT, field_0x00b8) == 0xb8, "");
static_assert(__builtin_offsetof(edraw::ENTREPORT, field_0x00c0) == 0xc0, "");
static_assert(__builtin_offsetof(edraw::ENTREPORT, field_0x00c8) == 0xc8, "");
static_assert(__builtin_offsetof(edraw::ENTREPORT, field_0x00d8) == 0xd8, "");
static_assert(__builtin_offsetof(edraw::ENTREPORT, field_0x00e0) == 0xe0, "");
static_assert(__builtin_offsetof(edraw::ENTREPORT, field_0x0170) == 0x170, "");
static_assert(__builtin_offsetof(edraw::ENTREPORT, field_0x017c) == 0x17c, "");
static_assert(__builtin_offsetof(edraw::ENTREPORT, field_0x0180) == 0x180, "");
static_assert(__builtin_offsetof(edraw::ENTREPORT, field_0x0190) == 0x190, "");
static_assert(__builtin_offsetof(edraw::ENTREPORT, field_0x0198) == 0x198, "");
static_assert(__builtin_offsetof(edraw::ENTREPORT, field_0x019c) == 0x19c, "");
#pragma clang diagnostic pop
```
