# `GraphicGroup`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 21, destructor 3, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 48 bytes (allocation) | `operator new(48)` before its constructor |
| Polymorphic | yes: vtable `0x1028fdf98`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 23 in 1 file range | [455](../../../source-files/455-XGRAFGRP.CPP.md) (23) |
| Declared in the header | 23 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 3 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 4 | read 4×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000c` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0010` | 8 | read 8×6; write 8×1 | 7 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×3; write 8×1 | 4 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | read 8×2; write 8×2 | 3 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `GraphicGroup::~GraphicGroup()` | [455](../../../source-files/455-XGRAFGRP.CPP.md) |
| 1 | function `GraphicGroup::~GraphicGroup()` | [455](../../../source-files/455-XGRAFGRP.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10077d118` | `GraphicGroup::DrawSet(GraphicID const&, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [455](../../../source-files/455-XGRAFGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077d22c` | `GraphicGroup::GraphicGroup()` | constructor | none | none | [455](../../../source-files/455-XGRAFGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077d2b8` | `GraphicGroup::~GraphicGroup()` | destructor | none | none | [455](../../../source-files/455-XGRAFGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077d3b8` | `GraphicGroup::DeleteGraphic(XGraphic&, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [455](../../../source-files/455-XGRAFGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077d488` | `GraphicGroup::SearchCache(GraphicID const&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [455](../../../source-files/455-XGRAFGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077d5d4` | `GraphicGroup::DeCache(XGraphic const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [455](../../../source-files/455-XGRAFGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077d6b8` | `GraphicGroup::StartChange(XGraphic const&, TGRAPHIC const&, GraphicID const*, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [455](../../../source-files/455-XGRAFGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077d7ac` | `GraphicGroup::EndChange(XGraphic const&, TGRAPHIC const&, GraphicID const*, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [455](../../../source-files/455-XGRAFGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077d7bc` | `GraphicGroup::Cache(XGraphic const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [455](../../../source-files/455-XGRAFGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077d8e0` | `GraphicGroup::PurgeCache(short const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [455](../../../source-files/455-XGRAFGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077da30` | `GraphicGroup::NextGraphic(ListItem*, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [455](../../../source-files/455-XGRAFGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077da60` | `GraphicGroup::ClearCache() const` | method | `unknown_return_t` **slot** | none | [455](../../../source-files/455-XGRAFGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077da9c` | `GraphicGroup::ClearObjectIDs()` | method | `unknown_return_t` **slot** | none | [455](../../../source-files/455-XGRAFGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077dab8` | `GraphicGroup::DeCacheCompanions(XGraphic const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [455](../../../source-files/455-XGRAFGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077dbd0` | `GraphicGroup::DeCacheUnselectedInvisibleGraphics()` | method | `unknown_return_t` **slot** | none | [455](../../../source-files/455-XGRAFGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077dbd8` | `GraphicGroup::Draw(GraphicID const&, short, short, int, int, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [455](../../../source-files/455-XGRAFGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077dc44` | `GraphicGroup::LoadGraphic(GraphicID const&, short, short, EHPOINT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [455](../../../source-files/455-XGRAFGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077dccc` | `GraphicGroup::LoadExistingGraphic(GraphicID const&, short, short, EHPOINT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [455](../../../source-files/455-XGRAFGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077dd74` | `GraphicGroup::MakeGraphic(EWND, GraphicID const&, short, short, EHPOINT const&, XFile*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [455](../../../source-files/455-XGRAFGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077de24` | `GraphicGroup::MakeGraphic(EWND, GraphicID const&, short, short, TGRAPHIC&, EHPOINT const&, XFile*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [455](../../../source-files/455-XGRAFGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077de7c` | `GraphicGroup::MakeNewGraphic(EWND, GraphicID const&, short, short, TGRAPHIC&, XFile*, EHPOINT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [455](../../../source-files/455-XGRAFGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077df20` | `GraphicGroup::CreateGraphic(XFile*, TGRAPHIC const&, GraphicID const&, short, short, EHPOINT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [455](../../../source-files/455-XGRAFGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077e0b8` | `GraphicGroup::InstallEditObject(SelectionGroup&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [455](../../../source-files/455-XGRAFGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:455` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc4940` | `GraphicGroup::GroupList` | ≤ 24 | `__DATA,__common` |
| `0x102bc4958` | `GraphicGroup::nextGroupID` | ≤ 4 | `__DATA,__common` |
| `0x102bc495c` | `GraphicGroup::totalCached` | ≤ 4 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/G/GraphicGroup.h`.

<!-- header: global/G/GraphicGroup.h -->
```cpp
// Draft header for `GraphicGroup`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class GraphicGroup {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses
    uint8_t unknown_0x000e[2];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int32_t field_0x0020;  // +0x20, 4 bytes, observed accesses
    uint8_t unknown_0x0024[4];
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~GraphicGroup();  // slot 0
    // Constructors and destructor.
    GraphicGroup();
    // Methods.
    unknown_return_t Cache(XGraphic const& a1);
    unknown_return_t ClearCache() const;
    unknown_return_t ClearObjectIDs();
    unknown_return_t CreateGraphic(XFile* a1, TGRAPHIC const& a2, GraphicID const& a3, short a4, short a5, EHPOINT const& a6);
    unknown_return_t DeCache(XGraphic const& a1);
    unknown_return_t DeCacheCompanions(XGraphic const& a1, bool a2);
    unknown_return_t DeCacheUnselectedInvisibleGraphics();
    unknown_return_t DeleteGraphic(XGraphic& a1, bool a2, bool a3);
    unknown_return_t Draw(GraphicID const& a1, short a2, short a3, int a4, int a5, int a6, int a7);
    unknown_return_t DrawSet(GraphicID const& a1, short a2, short a3);
    unknown_return_t EndChange(XGraphic const& a1, TGRAPHIC const& a2, GraphicID const* a3, bool a4, bool a5);
    unknown_return_t InstallEditObject(SelectionGroup& a1);
    unknown_return_t LoadExistingGraphic(GraphicID const& a1, short a2, short a3, EHPOINT const& a4);
    unknown_return_t LoadGraphic(GraphicID const& a1, short a2, short a3, EHPOINT const& a4);
    unknown_return_t MakeGraphic(EWND a1, GraphicID const& a2, short a3, short a4, EHPOINT const& a5, XFile* a6);
    unknown_return_t MakeGraphic(EWND a1, GraphicID const& a2, short a3, short a4, TGRAPHIC& a5, EHPOINT const& a6, XFile* a7);
    unknown_return_t MakeNewGraphic(EWND a1, GraphicID const& a2, short a3, short a4, TGRAPHIC& a5, XFile* a6, EHPOINT const& a7);
    unknown_return_t NextGraphic(ListItem* a1, bool a2);
    unknown_return_t PurgeCache(short const* a1);
    unknown_return_t SearchCache(GraphicID const& a1, short a2);
    unknown_return_t StartChange(XGraphic const& a1, TGRAPHIC const& a2, GraphicID const* a3, bool a4, bool a5);
    // Static members.
    static uint8_t GroupList[24];  // 24 bytes at most, at `0x102bc4940`
    static int32_t nextGroupID;  // 4 bytes at most, at `0x102bc4958`
    static int32_t totalCached;  // 4 bytes at most, at `0x102bc495c`
};
#pragma pack(pop)

static_assert(sizeof(GraphicGroup) == 48, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(GraphicGroup, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(GraphicGroup, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(GraphicGroup, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(GraphicGroup, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(GraphicGroup, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(GraphicGroup, field_0x0028) == 0x28, "");
#pragma clang diagnostic pop
```
