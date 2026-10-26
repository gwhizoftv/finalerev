# `SelectionGroup`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 52, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 64 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 53 in 1 file range | [566](../../../source-files/566-XSELGRP.CPP.md) (53) |
| Declared in the header | 51 functions; 2 commented out with a reason | |
| Fields | 11 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×75 | 34 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 2 | read 2×24; read 4×1; write 4×5 | 26 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000c` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0014` | 4 | read 4×7; write 8×3 | 8 | `int32_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0018` | 4 | read 4×7 | 6 | `int32_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x001c` | 4 | read 4×6; write 8×3 | 8 | `int32_t` **slot** | `field_0x001c` **slot** | observed accesses |
| `0x0020` | 4 | read 4×7 | 6 | `int32_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0024` | 1 | read 1×1; write 1×1 | 1 | `uint8_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x0028` | 8 | read 8×12; write 8×2 | 9 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 8 | read 8×9; write 8×2 | 5 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 8 | read 8×4; write 8×4 | 4 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100976ed4` | `SelectionGroup::~SelectionGroup()` | destructor | none | none | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100976f34` | `SelectionGroup::DeselectAll(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100976fe8` | `SelectionGroup::RecalcNumGraphics()` | method | `unknown_return_t` **slot** | none | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100977060` | `SelectionGroup::ContainsGraphics() const` | method | `unknown_return_t` **slot** | none | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100977070` | `SelectionGroup::HasOneGraphic() const` | method | `unknown_return_t` **slot** | none | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x1009770b8` | `SelectionGroup::GetFirstSelection() const` | method | `unknown_return_t` **slot** | none | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100977118` | `SelectionGroup::CountCompanionPageGraphics(XGraphic const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x1009771a8` | `SelectionGroup::BeginEdit(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097720c` | `SelectionGroup::BuildAndDrawHandlesAndRect(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100977464` | `SelectionGroup::EndEdit(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x1009774e0` | `SelectionGroup::EraseHandles()` | method | `unknown_return_t` **slot** | none | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097756c` | `SelectionGroup::Locate(EHPOINT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100977618` | `SelectionGroup::HitTest(ERECT const&, FinVector<edraw::HitList_Item>&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100977824` | `SelectionGroup::Locate(GraphicID const&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x1009778b4` | `SelectionGroup::HandleClick(EHPOINT const&, bool&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x1009779b4` | `SelectionGroup::SetHardSelRect(EHRECT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100977b04` | `SelectionGroup::Create(EWND, EHPOINT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100977e1c` | `SelectionGroup::StartUndo(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100977e48` | `SelectionGroup::Select(XGraphic&, bool, bool, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100977f08` | `SelectionGroup::SetCursor(EHPOINT const*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100978014` | `SelectionGroup::EndUndo()` | method | `unknown_return_t` **slot** | none | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100978274` | `SelectionGroup::SelectGraphicsInRect(EHPOINT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100978358` | `SelectionGroup::EraseSelRect()` | method | `unknown_return_t` **slot** | none | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x1009783d4` | `SelectionGroup::GetHardSelRect(EHRECT&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100978524` | `SelectionGroup::SelectRect(EHPOINT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097876c` | `SelectionGroup::Export(ERECT*, ERECT*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100978b00` | `SelectionGroup::InitExportGraphic(ERECT*, ERECT*, ExportGraphicSettings&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100978c18` | `SelectionGroup::Delete()` | method | `unknown_return_t` **slot** | none | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100978e10` | `SelectionGroup::GetFirstSelection()` | method | `unknown_return_t` **slot** | none | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100978e70` | `SelectionGroup::SelectCompanionPageGraphics(XGraphic const&, bool, bool, bool, FinVector<EOBJID>*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x1009792e8` | `SelectionGroup::DeleteGraphic(XGraphic&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100979324` | `SelectionGroup::Deselect(XGraphic&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100979394` | `SelectionGroup::DoAttributes()` | method | `unknown_return_t` **slot** | none | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100979478` | `SelectionGroup::DeselectInvisibleGraphics()` | method | `unknown_return_t` **slot** | none | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100979500` | `SelectionGroup::Move(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100979608` | `SelectionGroup::DrawHandles()` | method | `unknown_return_t` **slot** | none | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100979694` | `SelectionGroup::DrawHandlesForOverlay(CQuartzContext*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100979740` | `SelectionGroup::Drag(int, int, UpdateRectList*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x1009797fc` | `SelectionGroup::BeginDrag() const` | method | `unknown_return_t` **slot** | none | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097986c` | `SelectionGroup::EndDrag(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100979940` | `SelectionGroup::Click(EHPOINT const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100979c60` | `SelectionGroup::RMouseUpTask(TM_MOUSECLICK_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100979cec` | `SelectionGroup::ContextMenu(XGraphic&, EWND, EHPOINT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100979e50` | `SelectionGroup::DoContextMenuCommand(int, XGraphic&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100979f9c` | `SelectionGroup::GetGraphicsLinkState()` | method | `unknown_return_t` **slot** | none | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097a070` | `SelectionGroup::ShowGraphics(XGraphic const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097a174` | `SelectionGroup::LinkGraphics(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097a268` | `SelectionGroup::MenuCommand(TM_MENU_DATA const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097a9d4` | `SelectionGroup::HandleTM_SCROLL()` | method | `unknown_return_t` **slot** | none | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097ab10` | `SelectionGroup::DoubleClick(EHPOINT const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097ac30` | `SelectionGroup::DeselectCompanionPageGraphics(XGraphic const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097acb8` | `SelectionGroup::Undo() const` | method | `unknown_return_t` **slot** | none | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097acd4` | `SelectionGroup::AdjustMenus(EMENU) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SelectionGroup.h`.

<!-- header: global/S/SelectionGroup.h -->
```cpp
// Draft header for `SelectionGroup`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class SelectionGroup {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    uint8_t unknown_0x000a[2];
    int64_t field_0x000c;  // +0xc, 8 bytes, observed accesses
    int32_t field_0x0014;  // +0x14, 4 bytes, observed accesses
    int32_t field_0x0018;  // +0x18, 4 bytes, observed accesses
    int32_t field_0x001c;  // +0x1c, 4 bytes, observed accesses
    int32_t field_0x0020;  // +0x20, 4 bytes, observed accesses
    uint8_t field_0x0024;  // +0x24, 1 bytes, observed accesses
    uint8_t unknown_0x0025[3];
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    // Constructors and destructor.
    ~SelectionGroup();
    // Methods.
    unknown_return_t AdjustMenus(EMENU a1) const;
    unknown_return_t BeginDrag() const;
    unknown_return_t BeginEdit(bool a1);
    unknown_return_t BuildAndDrawHandlesAndRect(bool a1);
    unknown_return_t Click(EHPOINT const& a1, bool a2);
    unknown_return_t ContainsGraphics() const;
    unknown_return_t ContextMenu(XGraphic& a1, EWND a2, EHPOINT const& a3);
    unknown_return_t CountCompanionPageGraphics(XGraphic const& a1) const;
    unknown_return_t Create(EWND a1, EHPOINT const& a2);
    unknown_return_t Delete();
    unknown_return_t DeleteGraphic(XGraphic& a1, bool a2);
    unknown_return_t Deselect(XGraphic& a1, bool a2);
    unknown_return_t DeselectAll(bool a1);
    unknown_return_t DeselectCompanionPageGraphics(XGraphic const& a1);
    unknown_return_t DeselectInvisibleGraphics();
    unknown_return_t DoAttributes();
    unknown_return_t DoContextMenuCommand(int a1, XGraphic& a2, bool a3);
    unknown_return_t DoubleClick(EHPOINT const& a1, bool a2);
    unknown_return_t Drag(int a1, int a2, UpdateRectList* a3) const;
    unknown_return_t DrawHandles();
    unknown_return_t DrawHandlesForOverlay(CQuartzContext* a1);
    unknown_return_t EndDrag(bool a1) const;
    unknown_return_t EndEdit(bool a1);
    unknown_return_t EndUndo();
    unknown_return_t EraseHandles();
    unknown_return_t EraseSelRect();
    unknown_return_t Export(ERECT* a1, ERECT* a2);
    unknown_return_t GetFirstSelection();
    unknown_return_t GetFirstSelection() const;
    unknown_return_t GetGraphicsLinkState();
    unknown_return_t GetHardSelRect(EHRECT& a1) const;
    unknown_return_t HandleClick(EHPOINT const& a1, bool& a2);
    unknown_return_t HandleTM_SCROLL();
    unknown_return_t HasOneGraphic() const;
    // SelectionGroup::HitTest(ERECT const&, FinVector<edraw::HitList_Item>&): not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t InitExportGraphic(ERECT* a1, ERECT* a2, ExportGraphicSettings& a3, short a4);
    unknown_return_t LinkGraphics(int a1);
    unknown_return_t Locate(EHPOINT const& a1);
    unknown_return_t Locate(GraphicID const& a1, short a2);
    unknown_return_t MenuCommand(TM_MENU_DATA const* a1);
    unknown_return_t Move(int a1, int a2);
    unknown_return_t RMouseUpTask(TM_MOUSECLICK_DATA const& a1);
    unknown_return_t RecalcNumGraphics();
    unknown_return_t Select(XGraphic& a1, bool a2, bool a3, bool a4, bool a5);
    // SelectionGroup::SelectCompanionPageGraphics(XGraphic const&, bool, bool, bool, FinVector<EOBJID>*): not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t SelectGraphicsInRect(EHPOINT const& a1);
    unknown_return_t SelectRect(EHPOINT const& a1);
    unknown_return_t SetCursor(EHPOINT const* a1) const;
    unknown_return_t SetHardSelRect(EHRECT const& a1);
    unknown_return_t ShowGraphics(XGraphic const& a1, bool a2);
    unknown_return_t StartUndo(int a1) const;
    unknown_return_t Undo() const;
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(SelectionGroup, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(SelectionGroup, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(SelectionGroup, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(SelectionGroup, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(SelectionGroup, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(SelectionGroup, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(SelectionGroup, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(SelectionGroup, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(SelectionGroup, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(SelectionGroup, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(SelectionGroup, field_0x0038) == 0x38, "");
#pragma clang diagnostic pop
```
