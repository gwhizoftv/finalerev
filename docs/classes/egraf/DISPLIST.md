# `egraf::DISPLIST`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 43, destructor 3, constructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 262 bytes | |
| Polymorphic | yes: vtable `0x1028feba0`, 5 slots in its first group | decoded vtable |
| Base classes | `IDrawOperationListener` (public) | typeinfo |
| Functions | 45 in 2 file ranges | [460](../../source-files/460-PLROTS.CPP.md) (43), [563](../../source-files/563-EESEARCH.CPP.md) (2) |
| Declared in the header | 44 functions; 1 commented out with a reason | |
| Fields | 25 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | write 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×11; write 8×2 | 5 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 4 | read 4×5; write 4×7 | 8 | `int32_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0028` | 4 | read 4×11 | 11 | `int32_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 8 | read 8×17; write 16×1 | 14 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0040` | 4 | read 4×9; write 16×1 | 8 | `int32_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0048` | 8 | read 8×20 | 17 | `int64_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x0058` | 4 | read 4×7 | 4 | `int32_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x0060` | 8 | read 8×4; write 16×1 | 4 | `int64_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0070` | 4 | read 4×7; write 16×1 | 5 | `int32_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x0078` | 8 | read 8×4 | 3 | `int64_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x0088` | 4 | read 4×5 | 3 | `int32_t` **slot** | `field_0x0088` **slot** | observed accesses |
| `0x0090` | 8 | read 8×4; write 16×1 | 4 | `int64_t` **slot** | `field_0x0090` **slot** | observed accesses |
| `0x00a0` | 4 | read 4×7; write 16×1 | 5 | `int32_t` **slot** | `field_0x00a0` **slot** | observed accesses |
| `0x00a8` | 8 | read 8×4 | 3 | `int64_t` **slot** | `field_0x00a8` **slot** | observed accesses |
| `0x00b8` | 4 | read 4×7 | 4 | `int32_t` **slot** | `field_0x00b8` **slot** | observed accesses |
| `0x00c0` | 8 | read 8×4; write 16×1 | 4 | `int64_t` **slot** | `field_0x00c0` **slot** | observed accesses |
| `0x00d0` | 4 | read 4×4; write 16×1 | 4 | `int32_t` **slot** | `field_0x00d0` **slot** | observed accesses |
| `0x00d8` | 8 | read 8×3 | 3 | `int64_t` **slot** | `field_0x00d8` **slot** | observed accesses |
| `0x00e8` | 4 | read 4×2 | 2 | `int32_t` **slot** | `field_0x00e8` **slot** | observed accesses |
| `0x00f0` | 8 | read 8×7; write 8×1 | 5 | `int64_t` **slot** | `field_0x00f0` **slot** | observed accesses |
| `0x00f8` | 4 | read 4×9; write 4×7; write 8×1 | 6 | `int32_t` **slot** | `field_0x00f8` **slot** | observed accesses |
| `0x0100` | 4 | read 4×2; write 4×4 | 4 | `int32_t` **slot** | `field_0x0100` **slot** | observed accesses |
| `0x0104` | 1 | read 1×1; write 1×2; write 2×2 | 4 | `uint8_t` **slot** | `field_0x0104` **slot** | observed accesses |
| `0x0105` | 1 | write 1×4 | 4 | `uint8_t` **slot** | `field_0x0105` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `egraf::DISPLIST::~DISPLIST()` | [460](../../source-files/460-PLROTS.CPP.md) |
| 1 | function `egraf::DISPLIST::~DISPLIST()` | [460](../../source-files/460-PLROTS.CPP.md) |
| 2 | function `egraf::DISPLIST::onNotifyAddItem(egraf::DLDATA const&)` | [563](../../source-files/563-EESEARCH.CPP.md) |
| 3 | function `egraf::DISPLIST::onNotifyReplaceItem(egraf::DLDATA const&, EOBJID)` | [563](../../source-files/563-EESEARCH.CPP.md) |
| 4 | function `egraf::DISPLIST::ShouldProcessMarker(PlayDisplayListContext const&, egraf::DLDATA const*, egraf::DLDATAPTR const*, int) const` | [460](../../source-files/460-PLROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100796e5c` | `egraf::DISPLIST::DISPLIST()` | constructor | none | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100796f40` | `egraf::DISPLIST::~DISPLIST()` | destructor | none | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100796fd8` | `egraf::DISPLIST::NewList()` | method | `unknown_return_t` **slot** | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007974b0` | `egraf::DISPLIST::GetMode() const` | method | `unknown_return_t` **slot** | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007974b8` | `egraf::DISPLIST::StartRecording(double)` | method | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100797528` | `egraf::DISPLIST::optimize()` | method | `unknown_return_t` **slot** | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100797d94` | `egraf::DISPLIST::ResumeRecording()` | method | `unknown_return_t` **slot** | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100797db0` | `egraf::DISPLIST::StopRecording()` | method | `unknown_return_t` **slot** | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100797de0` | `egraf::DISPLIST::AddToDisplayList(egraf::DLDATA const&, EOBJID*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100797e40` | `egraf::DISPLIST::Add(egraf::DLDATA const&, EOBJID*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079848c` | `egraf::DISPLIST::DeleteObject(EOBJID)` | method | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007986e0` | `egraf::DISPLIST::GetNextObjectID()` | method | `unknown_return_t` **slot** | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007986fc` | `egraf::DISPLIST::DumpDisplayListLog(char const*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100798784` | `egraf::DISPLIST::PlayDisplayList(PlayDisplayListContext const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100798d08` | `egraf::DISPLIST::PlayObjectAtOffset(egraf::ObjectDisplayState const&, PDL_MODE, egraf::DLDATAPTR const*, egraf::DLDATAPTR const*, egraf::DLDATAPTR const*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100799100` | `egraf::DISPLIST::ShouldProcessMarker(PlayDisplayListContext const&, egraf::DLDATA const*, egraf::DLDATAPTR const*, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100799198` | `egraf::DISPLIST::IsMarkerObjectBoundsInClip(egraf::DLDATAPTR const*, PlayDisplayListContext const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079932c` | `egraf::DISPLIST::PlayObject(double, EOBJID, bool, ECOLOR const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007997f4` | `egraf::DISPLIST::SelectObject(EOBJID, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007998c8` | `egraf::DISPLIST::SelectObjectAtOffset(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100799904` | `egraf::DISPLIST::DeselectObject(EOBJID)` | method | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007999d4` | `egraf::DISPLIST::FindMeasMarkerObjectOffset(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100799a4c` | `egraf::DISPLIST::FindInstMeasMarkerObjectOffset(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100799ac8` | `egraf::DISPLIST::FindMeasMarkerObjectInfo(short, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100799c9c` | `egraf::DISPLIST::FindInstMeasMarkerObjectInfo(short, short, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100799e8c` | `egraf::DISPLIST::FindInstMeasLayerMarkerObjectInfo(short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100799f14` | `egraf::DISPLIST::FindStaffSystemMarkerObjectInfo(short, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079a0e8` | `egraf::DISPLIST::FindPageMarkerObjectInfo(short, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079a31c` | `egraf::DISPLIST::MoveObjectIntoParentObject(EOBJID, short, short, short, short, Efix32BoundRect const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079a410` | `egraf::DISPLIST::GetParentObject(short, short, short, egraf::ObjInfo&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079a4ac` | `egraf::DISPLIST::GetObjectInfo(EOBJID, egraf::ObjInfo&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079a550` | `egraf::DISPLIST::MoveObjectIntoParent(egraf::ObjInfo const&, egraf::ObjInfo const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079a5ac` | `egraf::DISPLIST::PropagateBoundsToParents(egraf::ObjInfo const&, short, short, short, Efix32BoundRect const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079a6a4` | `egraf::DISPLIST::MoveRangeIntoParent(int, int, egraf::ObjInfo const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079a9c8` | `egraf::DISPLIST::GetAncestorObjectForHierarchy(egraf::DispListInstruction, short, short, short, egraf::ObjInfo&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079aaf4` | `egraf::DISPLIST::OffsetObject(int, int, int, bool, ECOLOR const*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079acd4` | `egraf::DISPLIST::OffsetObject(EOBJID, int, int, ECOLOR const*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079ae2c` | `egraf::DISPLIST::DeleteFromIndexes(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079b07c` | `egraf::DISPLIST::DeleteObject(egraf::ObjInfo const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079b32c` | `egraf::DISPLIST::DeleteObjectAtOffset(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079b41c` | `egraf::DISPLIST::DeleteSelectedObjects()` | method | `unknown_return_t` **slot** | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079b5c8` | `egraf::DISPLIST::GetDispListSize() const` | method | `unknown_return_t` **slot** | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079b5d0` | `egraf::DISPLIST::GetObjectIDList(int, int, FinVector<EOBJID>&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x100975668` | `egraf::DISPLIST::onNotifyAddItem(egraf::DLDATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [563](../../source-files/563-EESEARCH.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x1009756b4` | `egraf::DISPLIST::onNotifyReplaceItem(egraf::DLDATA const&, EOBJID)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [563](../../source-files/563-EESEARCH.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:563` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc4980` | `egraf::DISPLIST::pCurrentRecordingList` | ≤ 8 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/egraf/DISPLIST.h`.

<!-- header: egraf/DISPLIST.h -->
```cpp
// Draft header for `egraf::DISPLIST`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/I/IDrawOperationListener.h"

namespace egraf {
#pragma pack(push, 1)
class DISPLIST : public IDrawOperationListener {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int32_t field_0x0018;  // +0x18, 4 bytes, observed accesses
    uint8_t unknown_0x001c[12];
    int32_t field_0x0028;  // +0x28, 4 bytes, observed accesses
    uint8_t unknown_0x002c[4];
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    uint8_t unknown_0x0038[8];
    int32_t field_0x0040;  // +0x40, 4 bytes, observed accesses
    uint8_t unknown_0x0044[4];
    int64_t field_0x0048;  // +0x48, 8 bytes, observed accesses
    uint8_t unknown_0x0050[8];
    int32_t field_0x0058;  // +0x58, 4 bytes, observed accesses
    uint8_t unknown_0x005c[4];
    int64_t field_0x0060;  // +0x60, 8 bytes, observed accesses
    uint8_t unknown_0x0068[8];
    int32_t field_0x0070;  // +0x70, 4 bytes, observed accesses
    uint8_t unknown_0x0074[4];
    int64_t field_0x0078;  // +0x78, 8 bytes, observed accesses
    uint8_t unknown_0x0080[8];
    int32_t field_0x0088;  // +0x88, 4 bytes, observed accesses
    uint8_t unknown_0x008c[4];
    int64_t field_0x0090;  // +0x90, 8 bytes, observed accesses
    uint8_t unknown_0x0098[8];
    int32_t field_0x00a0;  // +0xa0, 4 bytes, observed accesses
    uint8_t unknown_0x00a4[4];
    int64_t field_0x00a8;  // +0xa8, 8 bytes, observed accesses
    uint8_t unknown_0x00b0[8];
    int32_t field_0x00b8;  // +0xb8, 4 bytes, observed accesses
    uint8_t unknown_0x00bc[4];
    int64_t field_0x00c0;  // +0xc0, 8 bytes, observed accesses
    uint8_t unknown_0x00c8[8];
    int32_t field_0x00d0;  // +0xd0, 4 bytes, observed accesses
    uint8_t unknown_0x00d4[4];
    int64_t field_0x00d8;  // +0xd8, 8 bytes, observed accesses
    uint8_t unknown_0x00e0[8];
    int32_t field_0x00e8;  // +0xe8, 4 bytes, observed accesses
    uint8_t unknown_0x00ec[4];
    int64_t field_0x00f0;  // +0xf0, 8 bytes, observed accesses
    int32_t field_0x00f8;  // +0xf8, 4 bytes, observed accesses
    uint8_t unknown_0x00fc[4];
    int32_t field_0x0100;  // +0x100, 4 bytes, observed accesses
    uint8_t field_0x0104;  // +0x104, 1 bytes, observed accesses
    uint8_t field_0x0105;  // +0x105, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~DISPLIST();  // slot 0
    virtual unknown_return_t onNotifyAddItem(egraf::DLDATA const& a1);  // slot 2
    virtual unknown_return_t onNotifyReplaceItem(egraf::DLDATA const& a1, EOBJID a2);  // slot 3
    virtual unknown_return_t ShouldProcessMarker(PlayDisplayListContext const& a1, egraf::DLDATA const* a2, egraf::DLDATAPTR const* a3, int a4) const;  // slot 4
    // Constructors and destructor.
    DISPLIST();
    // Methods.
    unknown_return_t Add(egraf::DLDATA const& a1, EOBJID* a2);
    unknown_return_t AddToDisplayList(egraf::DLDATA const& a1, EOBJID* a2);
    unknown_return_t DeleteFromIndexes(int a1);
    unknown_return_t DeleteObject(EOBJID a1);
    unknown_return_t DeleteObject(egraf::ObjInfo const& a1);
    unknown_return_t DeleteObjectAtOffset(int a1);
    unknown_return_t DeleteSelectedObjects();
    unknown_return_t DeselectObject(EOBJID a1);
    unknown_return_t DumpDisplayListLog(char const* a1) const;
    unknown_return_t FindInstMeasLayerMarkerObjectInfo(short a1, short a2, short a3) const;
    unknown_return_t FindInstMeasMarkerObjectInfo(short a1, short a2, int a3) const;
    unknown_return_t FindInstMeasMarkerObjectOffset(short a1, short a2) const;
    unknown_return_t FindMeasMarkerObjectInfo(short a1, int a2) const;
    unknown_return_t FindMeasMarkerObjectOffset(short a1) const;
    unknown_return_t FindPageMarkerObjectInfo(short a1, int a2) const;
    unknown_return_t FindStaffSystemMarkerObjectInfo(short a1, int a2) const;
    unknown_return_t GetAncestorObjectForHierarchy(egraf::DispListInstruction a1, short a2, short a3, short a4, egraf::ObjInfo& a5) const;
    unknown_return_t GetDispListSize() const;
    unknown_return_t GetMode() const;
    unknown_return_t GetNextObjectID();
    // egraf::DISPLIST::GetObjectIDList(int, int, FinVector<EOBJID>&) const: not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t GetObjectInfo(EOBJID a1, egraf::ObjInfo& a2) const;
    unknown_return_t GetParentObject(short a1, short a2, short a3, egraf::ObjInfo& a4) const;
    unknown_return_t IsMarkerObjectBoundsInClip(egraf::DLDATAPTR const* a1, PlayDisplayListContext const& a2) const;
    unknown_return_t MoveObjectIntoParent(egraf::ObjInfo const& a1, egraf::ObjInfo const& a2);
    unknown_return_t MoveObjectIntoParentObject(EOBJID a1, short a2, short a3, short a4, short a5, Efix32BoundRect const& a6);
    unknown_return_t MoveRangeIntoParent(int a1, int a2, egraf::ObjInfo const& a3);
    unknown_return_t NewList();
    unknown_return_t OffsetObject(EOBJID a1, int a2, int a3, ECOLOR const* a4);
    unknown_return_t OffsetObject(int a1, int a2, int a3, bool a4, ECOLOR const* a5);
    unknown_return_t PlayDisplayList(PlayDisplayListContext const& a1);
    unknown_return_t PlayObject(double a1, EOBJID a2, bool a3, ECOLOR const& a4);
    unknown_return_t PlayObjectAtOffset(egraf::ObjectDisplayState const& a1, PDL_MODE a2, egraf::DLDATAPTR const* a3, egraf::DLDATAPTR const* a4, egraf::DLDATAPTR const* a5);
    unknown_return_t PropagateBoundsToParents(egraf::ObjInfo const& a1, short a2, short a3, short a4, Efix32BoundRect const& a5);
    unknown_return_t ResumeRecording();
    unknown_return_t SelectObject(EOBJID a1, bool a2);
    unknown_return_t SelectObjectAtOffset(int a1);
    unknown_return_t StartRecording(double a1);
    unknown_return_t StopRecording();
    unknown_return_t optimize();
    // Static members.
    static int64_t pCurrentRecordingList;  // 8 bytes at most, at `0x102bc4980`
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(egraf::DISPLIST, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(egraf::DISPLIST, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(egraf::DISPLIST, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(egraf::DISPLIST, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(egraf::DISPLIST, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(egraf::DISPLIST, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(egraf::DISPLIST, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(egraf::DISPLIST, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(egraf::DISPLIST, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(egraf::DISPLIST, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(egraf::DISPLIST, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(egraf::DISPLIST, field_0x0088) == 0x88, "");
static_assert(__builtin_offsetof(egraf::DISPLIST, field_0x0090) == 0x90, "");
static_assert(__builtin_offsetof(egraf::DISPLIST, field_0x00a0) == 0xa0, "");
static_assert(__builtin_offsetof(egraf::DISPLIST, field_0x00a8) == 0xa8, "");
static_assert(__builtin_offsetof(egraf::DISPLIST, field_0x00b8) == 0xb8, "");
static_assert(__builtin_offsetof(egraf::DISPLIST, field_0x00c0) == 0xc0, "");
static_assert(__builtin_offsetof(egraf::DISPLIST, field_0x00d0) == 0xd0, "");
static_assert(__builtin_offsetof(egraf::DISPLIST, field_0x00d8) == 0xd8, "");
static_assert(__builtin_offsetof(egraf::DISPLIST, field_0x00e8) == 0xe8, "");
static_assert(__builtin_offsetof(egraf::DISPLIST, field_0x00f0) == 0xf0, "");
static_assert(__builtin_offsetof(egraf::DISPLIST, field_0x00f8) == 0xf8, "");
static_assert(__builtin_offsetof(egraf::DISPLIST, field_0x0100) == 0x100, "");
static_assert(__builtin_offsetof(egraf::DISPLIST, field_0x0104) == 0x104, "");
static_assert(__builtin_offsetof(egraf::DISPLIST, field_0x0105) == 0x105, "");
#pragma clang diagnostic pop
```
