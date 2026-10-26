# `FCGrid`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 19 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 36 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 19 in 1 file range | [456](../../../source-files/456-LyricOnPageEdit.cpp.md) (19) |
| Declared in the header | 19 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 4 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 4×1; read 8×16 | 4 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 4 | read 4×2; read 8×1 | 2 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000c` | 8 | read 8×2 | 1 | `int64_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0020` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0020` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10077f280` | `FCGrid::SnapTest(SNAP_ITEM)` | method | `unknown_return_t` **slot** | `a1` **slots** | [456](../../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x10077f438` | `FCGrid::SnapHWPoint(SNAP_ITEM, int, int, int*, int*, short, int*, int*, int*, int*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10` **slots** | [456](../../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x10077f9f0` | `FCGrid::FindNearestGuide(int, GuideList const*, int, bool, bool*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [456](../../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x10077fe78` | `FCGrid::ProcKeyDown(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [456](../../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x10078005c` | `FCGrid::ClearAllGuideSel(GuideList*, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [456](../../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100780110` | `FCGrid::MoveSelGuides(GUIDE_ORIENT, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [456](../../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x10078064c` | `FCGrid::ActivateRulersForMessageProcessing(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [456](../../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100780690` | `FCGrid::RulerLeftButton(ECNTL, EHPOINT, GUIDE_ORIENT, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [456](../../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100780bb0` | `FCGrid::UpdateRuler(GUIDE_ORIENT, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [456](../../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100780fd0` | `FCGrid::RulerDoubleButton(EHPOINT, GUIDE_ORIENT, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [456](../../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100781428` | `FCGrid::CreateNewGuide(short, int, GuideList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [456](../../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100781668` | `FCGrid::DeleteGuide(GuideLine*, GuideLine*, GuideList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [456](../../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x10078180c` | `FCGrid::RulerRightButtonUp(EWND, EHPOINT const&, GUIDE_ORIENT)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [456](../../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x1007821b4` | `FCGrid::DrawGuideLine(short, GuideLine const*, GUIDE_ORIENT)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [456](../../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100782b08` | `FCGrid::OrderGuides(GuideList*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [456](../../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100782f3c` | `FCGrid::DrawGridAndGuides(ERECT const*, short, EPAGERANGE const*, edraw::EPageMgr const*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [456](../../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100783b10` | `FCGrid::InitCoordinatesForDrawing(egraf::GScaling const&, EHRECT const&, int&, int&, int&, int&, int&, int&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [456](../../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100783bcc` | `FCGrid::DrawAllGuideLines(short, EPAGERANGE const*, int, int, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [456](../../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100784024` | `FCGrid::DrawGuideSelects(CQuartzContext*, GUIDE_ORIENT, int, int, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [456](../../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:456` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102959638` | `FCGrid::s_viewPercent` | ≤ 8 | `__DATA,__data` |
| `0x102bc4960` | `FCGrid::s_rulersActiveForMessageProcessing` | ≤ 1 | `__DATA,__common` |
| `0x102bc4961` | `FCGrid::s_movedVertGuide` | ≤ 1 | `__DATA,__common` |
| `0x102bc4962` | `FCGrid::s_movedHorzGuide` | ≤ 6 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FCGrid.h`.

<!-- header: global/F/FCGrid.h -->
```cpp
// Draft header for `FCGrid`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FCGrid {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    int64_t field_0x000c;  // +0xc, 8 bytes, observed accesses
    uint8_t unknown_0x0014[12];
    int32_t field_0x0020;  // +0x20, 4 bytes, observed accesses
    // Methods.
    unknown_return_t ActivateRulersForMessageProcessing(bool a1);
    unknown_return_t ClearAllGuideSel(GuideList* a1, bool a2);
    unknown_return_t CreateNewGuide(short a1, int a2, GuideList* a3);
    unknown_return_t DeleteGuide(GuideLine* a1, GuideLine* a2, GuideList* a3);
    unknown_return_t DrawAllGuideLines(short a1, EPAGERANGE const* a2, int a3, int a4, int a5, int a6);
    unknown_return_t DrawGridAndGuides(ERECT const* a1, short a2, EPAGERANGE const* a3, edraw::EPageMgr const* a4);
    unknown_return_t DrawGuideLine(short a1, GuideLine const* a2, GUIDE_ORIENT a3);
    unknown_return_t DrawGuideSelects(CQuartzContext* a1, GUIDE_ORIENT a2, int a3, int a4, int a5, int a6);
    unknown_return_t FindNearestGuide(int a1, GuideList const* a2, int a3, bool a4, bool* a5);
    unknown_return_t InitCoordinatesForDrawing(egraf::GScaling const& a1, EHRECT const& a2, int& a3, int& a4, int& a5, int& a6, int& a7, int& a8);
    unknown_return_t MoveSelGuides(GUIDE_ORIENT a1, int a2);
    unknown_return_t OrderGuides(GuideList* a1);
    unknown_return_t ProcKeyDown(unsigned int a1);
    unknown_return_t RulerDoubleButton(EHPOINT a1, GUIDE_ORIENT a2, bool a3);
    unknown_return_t RulerLeftButton(ECNTL a1, EHPOINT a2, GUIDE_ORIENT a3, bool a4);
    unknown_return_t RulerRightButtonUp(EWND a1, EHPOINT const& a2, GUIDE_ORIENT a3);
    unknown_return_t SnapHWPoint(SNAP_ITEM a1, int a2, int a3, int* a4, int* a5, short a6, int* a7, int* a8, int* a9, int* a10);
    unknown_return_t SnapTest(SNAP_ITEM a1);
    unknown_return_t UpdateRuler(GUIDE_ORIENT a1, int a2);
    // Static members.
    static int64_t s_viewPercent;  // 8 bytes at most, at `0x102959638`
    static uint8_t s_rulersActiveForMessageProcessing;  // 1 bytes at most, at `0x102bc4960`
    static uint8_t s_movedVertGuide;  // 1 bytes at most, at `0x102bc4961`
    static uint8_t s_movedHorzGuide[6];  // 6 bytes at most, at `0x102bc4962`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FCGrid, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FCGrid, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(FCGrid, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(FCGrid, field_0x0020) == 0x20, "");
#pragma clang diagnostic pop
```
