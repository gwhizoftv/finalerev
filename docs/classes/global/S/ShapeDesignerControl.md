# `ShapeDesignerControl`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 26, destructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 114 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 27 in 1 file range | [114](../../../source-files/114-SHDESDLG.CPP.md) (27) |
| Declared in the header | 27 functions; 0 commented out with a reason | |
| Fields | 8 written in the header | record layout from Objective-C encodings |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 1 | read 1×1; write 1×11 | 7 | `bool` **slot** | `field_0x0000` **slot** | record layout field 1: `bool` |
| `0x0008` | 40 | read 8×2; write 16×1 | 2 | `uint8_t[40]` **slot** | `field_0x0008` **slot** | record layout field 2: `struct EDLG` |
| `0x0030` | 2 | read 2×1; write 2×1 | 2 | `short` **slot** | `field_0x0030` **slot** | record layout field 3: `short` |
| `0x0038` | 16 | read 8×16; write 16×1 | 10 | `uint8_t[16]` **slot** | `field_0x0038` **slot** | record layout field 4: `struct ECNTL` |
| `0x0048` | 16 | read 8×2; write 16×1 | 3 | `EHRECT` **slot** | `field_0x0048` **slot** | record layout field 5: `struct EHRECT` |
| `0x0058` | 24 |  | 0 | `uint8_t[24]` **slot** | `field_0x0058` **slot** | record layout field 6: `struct EDC` |
| `0x0070` | 1 | write 1×1 | 1 | `bool` **slot** | `field_0x0070` **slot** | record layout field 7: `bool` |
| `0x0071` | 1 | write 1×2 | 1 | `bool` **slot** | `field_0x0071` **slot** | record layout field 8: `bool` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001f1dbc` | `ShapeDesignerControl::DoBoundRectDragUpdate(ShapeDragStage, EPOINT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [114](../../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f1e1c` | `ShapeDesignerControl::UpdateShDesEditFrame(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [114](../../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f32b4` | `ShapeDesignerControl::~ShapeDesignerControl()` | destructor | none | none | [114](../../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f335c` | `ShapeDesignerControl::Init(EDLG, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [114](../../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f3434` | `ShapeDesignerControl::PostInit()` | method | `unknown_return_t` **slot** | none | [114](../../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f3494` | `ShapeDesignerControl::DoKeyDown(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [114](../../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f38a8` | `ShapeDesignerControl::DoClick(EHPOINT&, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [114](../../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f3b24` | `ShapeDesignerControl::ProcessGrabber(EHPOINT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [114](../../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f3bdc` | `ShapeDesignerControl::ProcessShapeSelectClick(bool, bool, EHPOINT const&, bool, EGraphicsPath&, void (*)(ShapeDragStage, EPOINT const&))` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [114](../../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f4ab4` | `ShapeDesignerControl::ProcessCurveToolClick(bool, EHPOINT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [114](../../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f4d98` | `ShapeDesignerControl::ProcessEllipseOrRectToolClick(bool, EHPOINT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [114](../../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f531c` | `ShapeDesignerControl::ProcessObjectToolClick(bool, EHPOINT const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [114](../../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f5790` | `ShapeDesignerControl::Draw()` | method | `unknown_return_t` **slot** | none | [114](../../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f579c` | `ShapeDesignerControl::DrawShDesGrid(EDC&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [114](../../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f5998` | `ShapeDesignerControl::ViewPercentChanged(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [114](../../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f5a9c` | `ShapeDesignerControl::TellRulersMeasurementUnitChanged()` | method | `unknown_return_t` **slot** | none | [114](../../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f5b48` | `ShapeDesignerControl::UpdateShapeDesignerCaretPos(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [114](../../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f5c28` | `ShapeDesignerControl::Message_WM_SETCURSOR(long, long, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [114](../../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f5cdc` | `ShapeDesignerControl::Message_WM_CHAR(long, long, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [114](../../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f5ffc` | `ShapeDesignerControl::Message_WM_COMMAND(long, long, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [114](../../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f6174` | `ShapeDesignerControl::HasOpenEditText()` | method | `unknown_return_t` **slot** | none | [114](../../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f61a4` | `ShapeDesignerControl::InsertText(__CFAttributedString const*, CFRange&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [114](../../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f6278` | `ShapeDesignerControl::InsertText(__CFString const*, CFRange&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [114](../../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f64f4` | `ShapeDesignerControl::UnmarkText(CFRange&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [114](../../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f64fc` | `ShapeDesignerControl::SelectedRange(CFRange&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [114](../../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f6514` | `ShapeDesignerControl::FirstRectForCharacterRange(CFRange&, CFRange*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [114](../../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f65a0` | `ShapeDesignerControl::CharacterIndexForPoint(EHPOINT)` | method | `unknown_return_t` **slot** | `a1` **slots** | [114](../../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:114` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/ShapeDesignerControl.h`.

<!-- header: global/S/ShapeDesignerControl.h -->
```cpp
// Draft header for `ShapeDesignerControl`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/E/EHRECT.h"

#pragma pack(push, 1)
class ShapeDesignerControl {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    bool field_0x0000;  // +0x0, 1 bytes, record layout field 1: `bool`
    uint8_t unknown_0x0001[7];
    uint8_t field_0x0008[40];  // +0x8, 40 bytes, record layout field 2: `struct EDLG`
    short field_0x0030;  // +0x30, 2 bytes, record layout field 3: `short`
    uint8_t unknown_0x0032[6];
    uint8_t field_0x0038[16];  // +0x38, 16 bytes, record layout field 4: `struct ECNTL`
    EHRECT field_0x0048;  // +0x48, 16 bytes, record layout field 5: `struct EHRECT`
    uint8_t field_0x0058[24];  // +0x58, 24 bytes, record layout field 6: `struct EDC`
    bool field_0x0070;  // +0x70, 1 bytes, record layout field 7: `bool`
    bool field_0x0071;  // +0x71, 1 bytes, record layout field 8: `bool`
    // Constructors and destructor.
    ~ShapeDesignerControl();
    // Methods.
    unknown_return_t CharacterIndexForPoint(EHPOINT a1);
    unknown_return_t DoBoundRectDragUpdate(ShapeDragStage a1, EPOINT const& a2);
    unknown_return_t DoClick(EHPOINT& a1, bool a2, bool a3);
    unknown_return_t DoKeyDown(short a1, short a2, short a3);
    unknown_return_t Draw();
    unknown_return_t DrawShDesGrid(EDC& a1);
    unknown_return_t FirstRectForCharacterRange(CFRange& a1, CFRange* a2);
    unknown_return_t HasOpenEditText();
    unknown_return_t Init(EDLG a1, short a2);
    unknown_return_t InsertText(__CFAttributedString const* a1, CFRange& a2, bool a3);
    unknown_return_t InsertText(__CFString const* a1, CFRange& a2, bool a3);
    unknown_return_t Message_WM_CHAR(long a1, long a2, void* a3);
    unknown_return_t Message_WM_COMMAND(long a1, long a2, void* a3);
    unknown_return_t Message_WM_SETCURSOR(long a1, long a2, void* a3);
    unknown_return_t PostInit();
    unknown_return_t ProcessCurveToolClick(bool a1, EHPOINT const& a2);
    unknown_return_t ProcessEllipseOrRectToolClick(bool a1, EHPOINT const& a2);
    unknown_return_t ProcessGrabber(EHPOINT const& a1);
    unknown_return_t ProcessObjectToolClick(bool a1, EHPOINT const& a2, bool a3);
    unknown_return_t ProcessShapeSelectClick(bool a1, bool a2, EHPOINT const& a3, bool a4, EGraphicsPath& a5, void (*a6)(ShapeDragStage, EPOINT const&));
    unknown_return_t SelectedRange(CFRange& a1);
    unknown_return_t TellRulersMeasurementUnitChanged();
    unknown_return_t UnmarkText(CFRange& a1);
    unknown_return_t UpdateShDesEditFrame(short a1, bool a2);
    unknown_return_t UpdateShapeDesignerCaretPos(short a1, bool a2);
    unknown_return_t ViewPercentChanged(short a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ShapeDesignerControl, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(ShapeDesignerControl, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(ShapeDesignerControl, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(ShapeDesignerControl, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(ShapeDesignerControl, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(ShapeDesignerControl, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(ShapeDesignerControl, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(ShapeDesignerControl, field_0x0071) == 0x71, "");
#pragma clang diagnostic pop
```
