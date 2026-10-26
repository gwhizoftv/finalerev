# `GraphicSelection`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 22, constructor 3, destructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 120 bytes (allocation) | `operator new(120)` before its constructor |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 25 in 1 file range | [610](../../../source-files/610-TabAlterMarkup.cpp.md) (25) |
| Declared in the header | 25 functions; 0 commented out with a reason | |
| Fields | 9 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0030` | 1 | read 1×8; read 8×2; write 1×8 | 8 | `uint8_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0034` | 4 | read 4×5; read 8×4; read 16×5; write 4×5; write 8×2; write 16×2 | 7 | `int32_t` **slot** | `field_0x0034` **slot** | observed accesses |
| `0x0038` | 4 | read 4×2; read 8×1; write 4×1 | 1 | `int32_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x003c` | 4 | read 4×4; read 8×4; write 4×5; write 8×1 | 3 | `int32_t` **slot** | `field_0x003c` **slot** | observed accesses |
| `0x0040` | 4 | read 4×3; write 4×2 | 1 | `int32_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0058` | 8 | read 8×2; write 8×1 | 2 | `int64_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x0060` | 1 | read 1×10; write 1×1 | 1 | `uint8_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0068` | 8 | read 8×2; write 8×1 | 2 | `int64_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0070` | 8 | read 8×24 | 12 | `int64_t` **slot** | `field_0x0070` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100a73ba8` | `GraphicSelection::GraphicSelection(XGraphic*)` | constructor | none | `a1` **slots** | [610](../../../source-files/610-TabAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a73c18` | `GraphicSelection::GraphicSelection(EHRECT const&)` | constructor | none | `a1` **slots** | [610](../../../source-files/610-TabAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a73c5c` | `GraphicSelection::~GraphicSelection()` | destructor | none | none | [610](../../../source-files/610-TabAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a73c60` | `GraphicSelection::AddHandle(int, int, GraphicHandleType, EOBJID)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [610](../../../source-files/610-TabAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a73ce0` | `GraphicSelection::AddHandles(EOBJID)` | method | `unknown_return_t` **slot** | `a1` **slots** | [610](../../../source-files/610-TabAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a73e54` | `GraphicSelection::GetBoundRect(EHRECT&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [610](../../../source-files/610-TabAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a73e70` | `GraphicSelection::GetCursorRegion(EHPOINT const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [610](../../../source-files/610-TabAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a73f58` | `GraphicSelection::AdjustCursor(EHPOINT const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [610](../../../source-files/610-TabAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a73f88` | `GraphicSelection::SetCursor(GraphicHandleType) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [610](../../../source-files/610-TabAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a73fd8` | `GraphicSelection::Draw(bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [610](../../../source-files/610-TabAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a74140` | `GraphicSelection::IsVisible(XGraphic const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [610](../../../source-files/610-TabAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a7424c` | `GraphicSelection::IsSelectable(XGraphic const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [610](../../../source-files/610-TabAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a74268` | `GraphicSelection::DrawHandlesAndRect()` | method | `unknown_return_t` **slot** | none | [610](../../../source-files/610-TabAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a74304` | `GraphicSelection::DrawHandlesForOverlay(CQuartzContext*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [610](../../../source-files/610-TabAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a74308` | `GraphicSelection::EraseHandles()` | method | `unknown_return_t` **slot** | none | [610](../../../source-files/610-TabAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a74368` | `GraphicSelection::BeginDrag()` | method | `unknown_return_t` **slot** | none | [610](../../../source-files/610-TabAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a74438` | `GraphicSelection::Drag(int, int, UpdateRectList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [610](../../../source-files/610-TabAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a74824` | `GraphicSelection::EndDrag(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [610](../../../source-files/610-TabAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a748bc` | `GraphicSelection::Move(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [610](../../../source-files/610-TabAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a74940` | `GraphicSelection::HandleClick(EHPOINT const&, bool&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [610](../../../source-files/610-TabAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a749ec` | `GraphicSelection::DoubleClick(EHPOINT const&, bool&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [610](../../../source-files/610-TabAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a74a18` | `GraphicSelection::DoAttributes(bool&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [610](../../../source-files/610-TabAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a74a48` | `GraphicSelection::Erase(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [610](../../../source-files/610-TabAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a754f8` | `GraphicSelection::Hit(EHRECT const&, XGraphic const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [610](../../../source-files/610-TabAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a75554` | `GraphicSelection::Hit(ERECT const&, XGraphic const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [610](../../../source-files/610-TabAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:610` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/G/GraphicSelection.h`.

<!-- header: global/G/GraphicSelection.h -->
```cpp
// Draft header for `GraphicSelection`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class GraphicSelection {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[48];
    uint8_t field_0x0030;  // +0x30, 1 bytes, observed accesses
    uint8_t unknown_0x0031[3];
    int32_t field_0x0034;  // +0x34, 4 bytes, observed accesses
    int32_t field_0x0038;  // +0x38, 4 bytes, observed accesses
    int32_t field_0x003c;  // +0x3c, 4 bytes, observed accesses
    int32_t field_0x0040;  // +0x40, 4 bytes, observed accesses
    uint8_t unknown_0x0044[20];
    int64_t field_0x0058;  // +0x58, 8 bytes, observed accesses
    uint8_t field_0x0060;  // +0x60, 1 bytes, observed accesses
    uint8_t unknown_0x0061[7];
    int64_t field_0x0068;  // +0x68, 8 bytes, observed accesses
    int64_t field_0x0070;  // +0x70, 8 bytes, observed accesses
    // Constructors and destructor.
    GraphicSelection(XGraphic* a1);
    GraphicSelection(EHRECT const& a1);
    ~GraphicSelection();
    // Methods.
    unknown_return_t AddHandle(int a1, int a2, GraphicHandleType a3, EOBJID a4);
    unknown_return_t AddHandles(EOBJID a1);
    unknown_return_t AdjustCursor(EHPOINT const& a1) const;
    unknown_return_t BeginDrag();
    unknown_return_t DoAttributes(bool& a1);
    unknown_return_t DoubleClick(EHPOINT const& a1, bool& a2);
    unknown_return_t Drag(int a1, int a2, UpdateRectList* a3);
    unknown_return_t Draw(bool a1, bool a2);
    unknown_return_t DrawHandlesAndRect();
    unknown_return_t DrawHandlesForOverlay(CQuartzContext* a1);
    unknown_return_t EndDrag(bool a1);
    unknown_return_t Erase(bool a1);
    unknown_return_t EraseHandles();
    unknown_return_t GetBoundRect(EHRECT& a1) const;
    unknown_return_t GetCursorRegion(EHPOINT const& a1) const;
    unknown_return_t HandleClick(EHPOINT const& a1, bool& a2);
    unknown_return_t Hit(EHRECT const& a1, XGraphic const& a2);
    unknown_return_t Hit(ERECT const& a1, XGraphic const& a2);
    unknown_return_t IsSelectable(XGraphic const& a1);
    unknown_return_t IsVisible(XGraphic const& a1);
    unknown_return_t Move(int a1, int a2);
    unknown_return_t SetCursor(GraphicHandleType a1) const;
};
#pragma pack(pop)

static_assert(sizeof(GraphicSelection) == 120, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(GraphicSelection, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(GraphicSelection, field_0x0034) == 0x34, "");
static_assert(__builtin_offsetof(GraphicSelection, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(GraphicSelection, field_0x003c) == 0x3c, "");
static_assert(__builtin_offsetof(GraphicSelection, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(GraphicSelection, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(GraphicSelection, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(GraphicSelection, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(GraphicSelection, field_0x0070) == 0x70, "");
#pragma clang diagnostic pop
```
