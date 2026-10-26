# `XGraphic`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 47, destructor 4, constructor 4 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 152 bytes (allocation) | `operator new(152)` before its constructor |
| Polymorphic | yes: vtable `0x102906f00`, 23 slots in its first group | decoded vtable |
| Base classes | `edraw::Report_Object` (public) | typeinfo |
| Functions | 51 in 5 file ranges | [545](../../../source-files/545-TestRegistry.cpp.md) (45), [371](../../../source-files/371-StaffGroupMarkup.cpp.md) (2), [455](../../../source-files/455-XGRAFGRP.CPP.md) (2), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1), [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) (1) |
| Declared in the header | 51 functions; 0 commented out with a reason | |
| Fields | 24 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0030` | 8 | read 8×11; write 8×2 | 10 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 8 | read 8×2; write 8×2 | 3 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0040` | 2 | write 2×1; write 32×5 | 3 | `int16_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0042` | 4 | read 4×1; write 2×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x0042` **slot** | observed accesses |
| `0x0046` | 2 | read 2×6; write 2×2 | 6 | `int16_t` **slot** | `field_0x0046` **slot** | observed accesses |
| `0x0048` | 2 | read 2×7; write 2×2 | 6 | `int16_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x004e` | 2 | read 2×2 | 1 | `int16_t` **slot** | `field_0x004e` **slot** | observed accesses |
| `0x0050` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0052` | 2 | read 4×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0052` **slot** | observed accesses |
| `0x0054` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0054` **slot** | observed accesses |
| `0x0056` | 2 | write 2×4 | 4 | `int16_t` **slot** | `field_0x0056` **slot** | observed accesses |
| `0x0058` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x005a` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x005a` **slot** | observed accesses |
| `0x005c` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x005c` **slot** | observed accesses |
| `0x005e` | 2 | read 2×1; write 2×1 | 1 | `int16_t` **slot** | `field_0x005e` **slot** | observed accesses |
| `0x0060` | 8 | read 2×1; write 2×1; write 8×5 | 2 | `int64_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0068` | 8 | read 8×3; write 8×2 | 4 | `int64_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0070` | 8 | read 8×19; write 8×2 | 11 | `int64_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x0078` | 2 | read 2×12; read 4×1; write 2×1 | 7 | `int16_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x007a` | 2 | read 2×12; write 2×1 | 7 | `int16_t` **slot** | `field_0x007a` **slot** | observed accesses |
| `0x007c` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x007c` **slot** | observed accesses |
| `0x0080` | 8 | read 8×23; write 8×1 | 21 | `int64_t` **slot** | `field_0x0080` **slot** | observed accesses |
| `0x0088` | 8 | read 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0088` **slot** | observed accesses |
| `0x0090` | 8 | read 8×1; write 8×1 | 1 | `int64_t` **slot** | `field_0x0090` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `XGraphic::~XGraphic()` | [545](../../../source-files/545-TestRegistry.cpp.md) |
| 1 | function `XGraphic::~XGraphic()` | [545](../../../source-files/545-TestRegistry.cpp.md) |
| 2 | function `edraw::Report_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](../../../source-files/559-REPORTS.CPP.md) |
| 3 | function `XGraphic::GetBoundRect() const` | [545](../../../source-files/545-TestRegistry.cpp.md) |
| 4 | function `XGraphic::GetBoundRect(bool) const` | [371](../../../source-files/371-StaffGroupMarkup.cpp.md) |
| 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](../../../source-files/559-REPORTS.CPP.md) |
| 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](../../../source-files/559-REPORTS.CPP.md) |
| 7 | function `XGraphic::GetBoundRect(Efix32BoundRect&) const` | [545](../../../source-files/545-TestRegistry.cpp.md) |
| 8 | function `XGraphic::GetBoundRect(Efix32BoundRect&, bool) const` | [371](../../../source-files/371-StaffGroupMarkup.cpp.md) |
| 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](../../../source-files/559-REPORTS.CPP.md) |
| 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](../../../source-files/559-REPORTS.CPP.md) |
| 11 | function `XGraphic::IsTypeInLineage(ReportObjectType) const` | [545](../../../source-files/545-TestRegistry.cpp.md) |
| 12 | function `edraw::Report_Object::Hilite(HILITE_TYPE) const` | [559](../../../source-files/559-REPORTS.CPP.md) |
| 13 | function `XGraphic::GetObjectTool() const` | [455](../../../source-files/455-XGRAFGRP.CPP.md) |
| 14 | function `XGraphic::Clone() const` | [455](../../../source-files/455-XGRAFGRP.CPP.md) |
| 15 | function `edraw::Report_Object::Clear()` | [559](../../../source-files/559-REPORTS.CPP.md) |
| 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](../../../source-files/559-REPORTS.CPP.md) |
| 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 18 | function `Attacher::OnPage(short, short) const` | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) |
| 19 | function `XGraphic::DrawGraphic(int, int, int, int) const` | [545](../../../source-files/545-TestRegistry.cpp.md) |
| 20 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 21 | function `XGraphic::GetType(unsigned short*, short) const` | [545](../../../source-files/545-TestRegistry.cpp.md) |
| 22 | function `XGraphic::SetDeviceRect(EHRECT const&)` | [545](../../../source-files/545-TestRegistry.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `XGraphic::SyncPreview()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10017a180` | `XGraphic::IXGraphic(EHPOINT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:84; folded/shared-origins` |
| `0x1006557d8` | `XGraphic::GetBoundRect(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [371](../../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x1006557dc` | `XGraphic::GetBoundRect(Efix32BoundRect&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [371](../../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x10077e11c` | `XGraphic::GetObjectTool() const` | method | `unknown_return_t` **slot** | none | [455](../../../source-files/455-XGRAFGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077e124` | `XGraphic::Clone() const` | method | `unknown_return_t` **slot** | none | [455](../../../source-files/455-XGRAFGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x1008f41ec` | `XGraphic::XGraphic(TGRAPHIC const&, XFile&, short, short, GraphicID const*, GraphicGroup*)` | constructor | none | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f4318` | `XGraphic::MakeAttacher(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f442c` | `XGraphic::XGraphic(XGraphic const&)` | constructor | none | `a1` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f4568` | `XGraphic::~XGraphic()` | destructor | none | none | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f462c` | `XGraphic::IXGraphicSize(int, int, EHPOINT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f46f4` | `XGraphic::GetAdjPage() const` | method | `unknown_return_t` **slot** | none | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f46fc` | `XGraphic::GetPage() const` | method | `unknown_return_t` **slot** | none | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f4704` | `XGraphic::RestorePercent() const` | method | `unknown_return_t` **slot** | none | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f470c` | `XGraphic::SetDeviceRect(EHRECT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f4988` | `XGraphic::GetDeviceRect(EHRECT&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f4a20` | `XGraphic::Change(TGRAPHIC const&, GraphicID const*, bool, XGraphic const*, bool, bool, LINK_ITEMS_TYPE, XGraphic::XGRAPHIC_CHANGE_TYPE)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f4eb8` | `XGraphic::Delete(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f4f0c` | `XGraphic::Hit(EHRECT const&, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f5078` | `XGraphic::IsVisible(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f5208` | `XGraphic::Hit(ERECT const&, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f542c` | `XGraphic::InDeviceRect(EHRECT const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f5488` | `XGraphic::GetPos(int&, int&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f5540` | `XGraphic::Draw(EOBJID, int, int, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f5794` | `XGraphic::DrawHiddenGraphic(int, int, int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f5838` | `XGraphic::IsMissing() const` | method | `unknown_return_t` **slot** | none | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f5840` | `XGraphic::DrawGraphic(int, int, int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f5af4` | `XGraphic::GetBoundRect() const` | method | `unknown_return_t` **slot** | none | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f5b78` | `XGraphic::GetBoundRect(Efix32BoundRect&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f5bec` | `XGraphic::IsEmbedded() const` | method | `unknown_return_t` **slot** | none | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f5c00` | `XGraphic::Erase() const` | method | `unknown_return_t` **slot** | none | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f5c04` | `XGraphic::GetType(unsigned short*, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f5ce0` | `XGraphic::CopyCFName() const` | method | `unknown_return_t` **slot** | none | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f5ce8` | `XGraphic::CopyCFFullPath() const` | method | `unknown_return_t` **slot** | none | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f5cf0` | `XGraphic::GetFullPath(bool, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f5cf8` | `XGraphic::SetFullPath(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f5d00` | `XGraphic::GetEnigmaFileOrigPath(ENIGMAFILE&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f5d08` | `XGraphic::GetCmper() const` | method | `unknown_return_t` **slot** | none | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f5d14` | `XGraphic::ChooseFile(EWND, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f5d40` | `XGraphic::SetEmbedded(EWND, bool, bool, ENIGMAFILE const*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f5df0` | `XGraphic::SetGraphicCmper(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f5e50` | `XGraphic::IdentifyFile(ENIGMAFILE const&, unsigned char const*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f5fcc` | `XGraphic::GetGraphicTypeFromFilename(FileString const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f61a4` | `XGraphic::InstallEditObject(GraphicSelection*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f61d8` | `XGraphic::GetXFile() const` | method | `unknown_return_t` **slot** | none | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f61e0` | `XGraphic::SetXFile(XFile const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f61e8` | `XGraphic::GetXFilePtr()` | method | `unknown_return_t` **slot** | none | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f61f0` | `XGraphic::GetEnigmaFile() const` | method | `unknown_return_t` **slot** | none | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f61fc` | `XGraphic::IsIndRightPagePos() const` | method | `unknown_return_t` **slot** | none | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f62b0` | `XGraphic::GetFilenameExtFromGraphicType(EFILE_TYPE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f7ff0` | `XGraphic::IsTypeInLineage(ReportObjectType) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/X/XGraphic.h`.

<!-- header: global/X/XGraphic.h -->
```cpp
// Draft header for `XGraphic`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "edraw/Report_Object.h"

#pragma pack(push, 1)
class XGraphic : public edraw::Report_Object {
public:
    // Nested types named in signatures.
    class XGRAPHIC_CHANGE_TYPE;
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    int16_t field_0x0040;  // +0x40, 2 bytes, observed accesses
    int32_t field_0x0042;  // +0x42, 4 bytes, observed accesses
    int16_t field_0x0046;  // +0x46, 2 bytes, observed accesses
    int16_t field_0x0048;  // +0x48, 2 bytes, observed accesses
    uint8_t unknown_0x004a[4];
    int16_t field_0x004e;  // +0x4e, 2 bytes, observed accesses
    int16_t field_0x0050;  // +0x50, 2 bytes, observed accesses
    int16_t field_0x0052;  // +0x52, 2 bytes, observed accesses
    int16_t field_0x0054;  // +0x54, 2 bytes, observed accesses
    int16_t field_0x0056;  // +0x56, 2 bytes, observed accesses
    int16_t field_0x0058;  // +0x58, 2 bytes, observed accesses
    int16_t field_0x005a;  // +0x5a, 2 bytes, observed accesses
    int16_t field_0x005c;  // +0x5c, 2 bytes, observed accesses
    int16_t field_0x005e;  // +0x5e, 2 bytes, observed accesses
    int64_t field_0x0060;  // +0x60, 8 bytes, observed accesses
    int64_t field_0x0068;  // +0x68, 8 bytes, observed accesses
    int64_t field_0x0070;  // +0x70, 8 bytes, observed accesses
    int16_t field_0x0078;  // +0x78, 2 bytes, observed accesses
    int16_t field_0x007a;  // +0x7a, 2 bytes, observed accesses
    uint8_t field_0x007c;  // +0x7c, 1 bytes, observed accesses
    uint8_t unknown_0x007d[3];
    int64_t field_0x0080;  // +0x80, 8 bytes, observed accesses
    int64_t field_0x0088;  // +0x88, 8 bytes, observed accesses
    int64_t field_0x0090;  // +0x90, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~XGraphic();  // slot 0
    virtual unknown_return_t GetBoundRect() const;  // slot 3
    virtual unknown_return_t GetBoundRect(bool a1) const;  // slot 4
    virtual unknown_return_t GetBoundRect(Efix32BoundRect& a1) const;  // slot 7
    virtual unknown_return_t GetBoundRect(Efix32BoundRect& a1, bool a2) const;  // slot 8
    virtual unknown_return_t IsTypeInLineage(ReportObjectType a1) const;  // slot 11
    virtual unknown_return_t GetObjectTool() const;  // slot 13
    virtual unknown_return_t Clone() const;  // slot 14
    virtual unknown_return_t SyncPreview();  // slot 17
    virtual unknown_return_t IXGraphic(EHPOINT const& a1);  // slot 18
    virtual unknown_return_t DrawGraphic(int a1, int a2, int a3, int a4) const;  // slot 19
    virtual unknown_return_t vslot_20();  // slot 20: code shared with `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()`
    virtual unknown_return_t GetType(unsigned short* a1, short a2) const;  // slot 21
    virtual unknown_return_t SetDeviceRect(EHRECT const& a1);  // slot 22
    // Constructors and destructor.
    XGraphic(TGRAPHIC const& a1, XFile& a2, short a3, short a4, GraphicID const* a5, GraphicGroup* a6);
    XGraphic(XGraphic const& a1);
    // Methods.
    unknown_return_t Change(TGRAPHIC const& a1, GraphicID const* a2, bool a3, XGraphic const* a4, bool a5, bool a6, LINK_ITEMS_TYPE a7, XGraphic::XGRAPHIC_CHANGE_TYPE a8);
    unknown_return_t ChooseFile(EWND a1, bool a2);
    unknown_return_t CopyCFFullPath() const;
    unknown_return_t CopyCFName() const;
    unknown_return_t Delete(bool a1);
    unknown_return_t Draw(EOBJID a1, int a2, int a3, int a4, int a5);
    unknown_return_t DrawHiddenGraphic(int a1, int a2, int a3, int a4) const;
    unknown_return_t Erase() const;
    unknown_return_t GetAdjPage() const;
    unknown_return_t GetCmper() const;
    unknown_return_t GetDeviceRect(EHRECT& a1) const;
    unknown_return_t GetEnigmaFile() const;
    unknown_return_t GetEnigmaFileOrigPath(ENIGMAFILE& a1, bool a2) const;
    unknown_return_t GetFilenameExtFromGraphicType(EFILE_TYPE a1);
    unknown_return_t GetFullPath(bool a1, bool a2) const;
    unknown_return_t GetGraphicTypeFromFilename(FileString const& a1, bool a2);
    unknown_return_t GetPage() const;
    unknown_return_t GetPos(int& a1, int& a2) const;
    unknown_return_t GetXFile() const;
    unknown_return_t GetXFilePtr();
    unknown_return_t Hit(EHRECT const& a1, short a2, short a3) const;
    unknown_return_t Hit(ERECT const& a1, short a2, short a3) const;
    unknown_return_t IXGraphicSize(int a1, int a2, EHPOINT const& a3);
    unknown_return_t IdentifyFile(ENIGMAFILE const& a1, unsigned char const* a2);
    unknown_return_t InDeviceRect(EHRECT const& a1) const;
    unknown_return_t InstallEditObject(GraphicSelection* a1);
    unknown_return_t IsEmbedded() const;
    unknown_return_t IsIndRightPagePos() const;
    unknown_return_t IsMissing() const;
    unknown_return_t IsVisible(short a1, short a2) const;
    unknown_return_t MakeAttacher(short a1);
    unknown_return_t RestorePercent() const;
    unknown_return_t SetEmbedded(EWND a1, bool a2, bool a3, ENIGMAFILE const* a4);
    unknown_return_t SetFullPath(FinUString const& a1);
    unknown_return_t SetGraphicCmper(unsigned short a1);
    unknown_return_t SetXFile(XFile const& a1);
};
#pragma pack(pop)

static_assert(sizeof(XGraphic) == 152, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(XGraphic, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(XGraphic, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(XGraphic, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(XGraphic, field_0x0042) == 0x42, "");
static_assert(__builtin_offsetof(XGraphic, field_0x0046) == 0x46, "");
static_assert(__builtin_offsetof(XGraphic, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(XGraphic, field_0x004e) == 0x4e, "");
static_assert(__builtin_offsetof(XGraphic, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(XGraphic, field_0x0052) == 0x52, "");
static_assert(__builtin_offsetof(XGraphic, field_0x0054) == 0x54, "");
static_assert(__builtin_offsetof(XGraphic, field_0x0056) == 0x56, "");
static_assert(__builtin_offsetof(XGraphic, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(XGraphic, field_0x005a) == 0x5a, "");
static_assert(__builtin_offsetof(XGraphic, field_0x005c) == 0x5c, "");
static_assert(__builtin_offsetof(XGraphic, field_0x005e) == 0x5e, "");
static_assert(__builtin_offsetof(XGraphic, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(XGraphic, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(XGraphic, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(XGraphic, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(XGraphic, field_0x007a) == 0x7a, "");
static_assert(__builtin_offsetof(XGraphic, field_0x007c) == 0x7c, "");
static_assert(__builtin_offsetof(XGraphic, field_0x0080) == 0x80, "");
static_assert(__builtin_offsetof(XGraphic, field_0x0088) == 0x88, "");
static_assert(__builtin_offsetof(XGraphic, field_0x0090) == 0x90, "");
#pragma clang diagnostic pop
```
