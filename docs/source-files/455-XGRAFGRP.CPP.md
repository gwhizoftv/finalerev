# XGRAFGRP.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 455 of 635 · previous: [ShowStaffListMarkup.cpp](454-ShowStaffListMarkup.cpp.md) · next: [LyricOnPageEdit.cpp](456-LyricOnPageEdit.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10077cd04` |
| End (exclusive) | `0x10077e36c` |
| Bytes | 5,736 |
| Functions | 39 (41 names) |
| Static initializer | `__GLOBAL__sub_I_XGRAFGRP.CPP` at `0x10077e16c`, 512 bytes |
| Types | static initializer 1, constructor 2, destructor 5, method 24, namespace function 3, C++ function 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 40 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 38, file-local 1 |
| Main owners | `GraphicGroup` 26, (unqualified) 5, `edraw` 3, `MetafileGraphic` 3, `XGraphic` 2 |
| Cold parts at the end of the code | 1 (64 bytes) |
| Signatures | parameter types for 39, return types for 8; see [record layouts](record-layouts.md) |
| Data placed here | 33 objects: file-local static 21, qualified variable 3, typeinfo 3, typeinfo name 3, vtable 3 |
| Data bytes | 413 exact, plus at most 360 more |
| Exception tables | 7 (196 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10077cd04` | 4 | namespace function | hidden | `edraw::DrawRepeatPass(short, int, int, bool)` | — | 1. `short`<br>2. `int`<br>3. `int`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077cd08` | 524 | namespace function | hidden | `edraw::DrawMultipleGraphicRepeatPasses(int, int, short, bool, bool)` | — | 1. `int`<br>2. `int`<br>3. `short`<br>4. `bool`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077cf14` | 396 | namespace function | hidden | `edraw::DrawMultipleTextRepeatPasses(int, int, short, bool)` | — | 1. `int`<br>2. `int`<br>3. `short`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077d0a0` | 12 | C++ function | hidden | `GetDoCacheGraphics()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077d0ac` | 12 | C++ function | hidden | `SetDoCacheGraphics(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077d0b8` | 24 | C++ function | hidden | `CurrentGraphicGroup()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077d0d0` | 72 | C++ function | hidden | `DrawMeasureBasedGraphics(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077d118` | 276 | method | hidden | `GraphicGroup::DrawSet(GraphicID const&, short, short)` | — | 1. `GraphicID const&`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077d22c` | 136 | constructor | hidden | `GraphicGroup::GraphicGroup()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077d2b4` | 4 | constructor | hidden | `GraphicGroup::GraphicGroup()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077d2b8` | 232 | destructor | hidden | `GraphicGroup::~GraphicGroup()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077d3a0` | 4 | destructor | hidden | `GraphicGroup::~GraphicGroup()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077d3a4` | 20 | destructor | hidden | `GraphicGroup::~GraphicGroup()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077d3b8` | 208 | method | hidden | `GraphicGroup::DeleteGraphic(XGraphic&, bool, bool)` | — | 1. `XGraphic&`<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077d488` | 332 | method | hidden | `GraphicGroup::SearchCache(GraphicID const&, short)` | — | 1. `GraphicID const&`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077d5d4` | 228 | method | hidden | `GraphicGroup::DeCache(XGraphic const&)` | — | 1. `XGraphic const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077d6b8` | 244 | method | hidden | `GraphicGroup::StartChange(XGraphic const&, TGRAPHIC const&, GraphicID const*, bool, bool)` | — | 1. `XGraphic const&`<br>2. `TGRAPHIC const&`<br>3. `GraphicID const*`<br>4. `bool`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077d7ac` | 16 | method | hidden | `GraphicGroup::EndChange(XGraphic const&, TGRAPHIC const&, GraphicID const*, bool, bool)` | — | 1. `XGraphic const&`<br>2. `TGRAPHIC const&`<br>3. `GraphicID const*`<br>4. `bool`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077d7bc` | 292 | method | hidden | `GraphicGroup::Cache(XGraphic const&)` | — | 1. `XGraphic const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077d8e0` | 336 | method | hidden | `GraphicGroup::PurgeCache(short const*)` | — | 1. `short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077da30` | 48 | method | hidden | `GraphicGroup::NextGraphic(ListItem*, bool)` | — | 1. `ListItem*`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077da60` | 60 | method | hidden | `GraphicGroup::ClearCache() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077da9c` | 28 | method | hidden | `GraphicGroup::ClearObjectIDs()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077dab8` | 280 | method | hidden | `GraphicGroup::DeCacheCompanions(XGraphic const&, bool)` | — | 1. `XGraphic const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077dbd0` | 8 | method | hidden | `GraphicGroup::DeCacheUnselectedInvisibleGraphics()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077dbd8` | 108 | method | hidden | `GraphicGroup::Draw(GraphicID const&, short, short, int, int, int, int)` | — | 1. `GraphicID const&`<br>2. `short`<br>3. `short`<br>4. `int`<br>5. `int`<br>6. `int`<br>7. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077dc44` | 136 | method | hidden | `GraphicGroup::LoadGraphic(GraphicID const&, short, short, EHPOINT const&)` | — | 1. `GraphicID const&`<br>2. `short`<br>3. `short`<br>4. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077dccc` | 168 | method | hidden | `GraphicGroup::LoadExistingGraphic(GraphicID const&, short, short, EHPOINT const&)` | — | 1. `GraphicID const&`<br>2. `short`<br>3. `short`<br>4. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077dd74` | 176 | method | hidden | `GraphicGroup::MakeGraphic(EWND, GraphicID const&, short, short, EHPOINT const&, XFile*)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `GraphicID const&`<br>3. `short`<br>4. `short`<br>5. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>6. `XFile*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077de24` | 88 | method | hidden | `GraphicGroup::MakeGraphic(EWND, GraphicID const&, short, short, TGRAPHIC&, EHPOINT const&, XFile*)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `GraphicID const&`<br>3. `short`<br>4. `short`<br>5. `TGRAPHIC&`<br>6. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>7. `XFile*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077de7c` | 164 | method | hidden | `GraphicGroup::MakeNewGraphic(EWND, GraphicID const&, short, short, TGRAPHIC&, XFile*, EHPOINT const&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `GraphicID const&`<br>3. `short`<br>4. `short`<br>5. `TGRAPHIC&`<br>6. `XFile*`<br>7. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077df20` | 408 | method | hidden | `GraphicGroup::CreateGraphic(XFile*, TGRAPHIC const&, GraphicID const&, short, short, EHPOINT const&)` | — | 1. `XFile*`<br>2. `TGRAPHIC const&`<br>3. `GraphicID const&`<br>4. `short`<br>5. `short`<br>6. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077e0b8` | 52 | method | hidden | `GraphicGroup::InstallEditObject(SelectionGroup&)` | — | 1. `SelectionGroup&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077e0ec` | 4 | destructor | hidden | `MetafileGraphic::~MetafileGraphic()`<br>also `NativeGraphic::~NativeGraphic()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077e0f0` | 20 | destructor | hidden | `MetafileGraphic::~MetafileGraphic()`<br>also `NativeGraphic::~NativeGraphic()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077e104` | 24 | method | hidden | `MetafileGraphic::IsTypeInLineage(ReportObjectType) const` | — | 1. `ReportObjectType`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077e11c` | 8 | method | hidden | `XGraphic::GetObjectTool() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077e124` | 72 | method | hidden | `XGraphic::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077e16c` | 512 | static initializer | file-local | `__GLOBAL__sub_I_XGRAFGRP.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:455` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b18698` | 64 | cold clone | file-local | `GraphicGroup::PurgeCache(short const*) (.cold.1)`<br>part of `0x10077d8e0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10077d8e0; range-inference:455` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286fb71` | 15 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for GraphicGroup` | most functions of `GraphicGroup` are here |  | `12GraphicGroup` |
| `0x10286fb80` | 20 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for GraphicIDWithPage` | lies between data placed in this file (other evidence, “most functions of `GraphicIDWithPage` are here”, pointed to range 72) |  | `17GraphicIDWithPage` |
| `0x10286fb94` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MetafileGraphic` | most functions of `MetafileGraphic` are here |  | `15MetafileGraphic` |
| `0x1028fdf98` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for GraphicGroup` | used by code in this file only | 2 functions (`GraphicGroup::GraphicGroup`, `GraphicGroup::~GraphicGroup`) | 1 group, 2 slots; see Classes |
| `0x1028fdfb8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for GraphicGroup` | most functions of `GraphicGroup` are here |  | no base |
| `0x1028fdfc8` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for GraphicIDWithPage` | used by code in this file only | 4 functions (`GraphicGroup::SearchCache`, `GraphicGroup::DeCache`, …) | 1 group, 6 slots; see Classes |
| `0x1028fe008` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for GraphicIDWithPage` | lies between data placed in this file (other evidence, “most functions of `GraphicIDWithPage` are here”, pointed to range 72) |  | single base: `GraphicID` (public) |
| `0x1028fe020` | 200 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MetafileGraphic` | virtual functions of `MetafileGraphic` are in this file | 2 functions (`EPSGraphic::IXGraphic`, `GraphicGroup::CreateGraphic`) | 1 group, 23 slots; see Classes |
| `0x1028fe0e8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MetafileGraphic` | most functions of `MetafileGraphic` are here |  | single base: `XGraphic` (public) |
| `0x102959630` | ≤ 8 | `__DATA,__data` | file-local static | file-local | `DoCacheGraphics` | used only by code in this file | 3 functions (`GetDoCacheGraphics`, `SetDoCacheGraphics`, …): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102b8e140` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_XGRAFGRP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e150` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_XGRAFGRP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e160` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_XGRAFGRP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e170` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_XGRAFGRP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e180` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_XGRAFGRP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e190` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_XGRAFGRP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e1a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_XGRAFGRP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e1b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_XGRAFGRP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e1c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_XGRAFGRP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e1d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_XGRAFGRP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e1e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_XGRAFGRP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e1f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_XGRAFGRP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e200` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_XGRAFGRP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e210` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_XGRAFGRP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e220` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_XGRAFGRP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e230` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_XGRAFGRP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e240` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_XGRAFGRP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e250` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_XGRAFGRP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e260` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_XGRAFGRP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e270` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_XGRAFGRP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102bc4940` | ≤ 24 | `__DATA,__common` | qualified variable | hidden | `GraphicGroup::GroupList` | used by code in this file only | 7 functions (`GraphicGroup::GraphicGroup`, `GraphicGroup::~GraphicGroup`, …): read 8 at +0x0; write 16 at +0x0; write 4 at +0x10 | zero-filled |
| `0x102bc4958` | ≤ 4 | `__DATA,__common` | qualified variable | hidden | `GraphicGroup::nextGroupID` | used by code in this file only | 1 function (`GraphicGroup::GraphicGroup`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bc495c` | ≤ 4 | `__DATA,__common` | qualified variable | hidden | `GraphicGroup::totalCached` | used by code in this file only | 5 functions (`GraphicGroup::~GraphicGroup`, `GraphicGroup::SearchCache`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `GraphicGroup`

Vtable `0x1028fdf98`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `GraphicGroup::~GraphicGroup()` | [455](455-XGRAFGRP.CPP.md) |
| 0 (0) | 1 | function `GraphicGroup::~GraphicGroup()` | [455](455-XGRAFGRP.CPP.md) |

</details>
### `GraphicIDWithPage`

Vtable `0x1028fdfc8`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `GraphicID` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `GraphicID::LoadRecord(TGRAPHIC&) const` | [606](606-TextRepeatAssign.cpp.md) |
| 0 (0) | 3 | function `GraphicID::SaveRecord(TGRAPHIC const&, bool, LINK_ITEMS_TYPE)` | [606](606-TextRepeatAssign.cpp.md) |
| 0 (0) | 4 | function `GraphicID::CreateRecord(TGRAPHIC const&)` | [606](606-TextRepeatAssign.cpp.md) |
| 0 (0) | 5 | function `GraphicID::DeleteRecord() const` | [606](606-TextRepeatAssign.cpp.md) |

</details>
### `MetafileGraphic`

Vtable `0x1028fe020`, 200 bytes, 1 group(s), 23 slot(s). Typeinfo: single base: `XGraphic` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `MetafileGraphic::~MetafileGraphic()` | [455](455-XGRAFGRP.CPP.md) |
| 0 (0) | 1 | function `MetafileGraphic::~MetafileGraphic()` | [455](455-XGRAFGRP.CPP.md) |
| 0 (0) | 2 | function `edraw::Report_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 3 | function `XGraphic::GetBoundRect() const` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 4 | function `XGraphic::GetBoundRect(bool) const` | [371](371-StaffGroupMarkup.cpp.md) |
| 0 (0) | 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 7 | function `XGraphic::GetBoundRect(Efix32BoundRect&) const` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 8 | function `XGraphic::GetBoundRect(Efix32BoundRect&, bool) const` | [371](371-StaffGroupMarkup.cpp.md) |
| 0 (0) | 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 11 | function `MetafileGraphic::IsTypeInLineage(ReportObjectType) const` | [455](455-XGRAFGRP.CPP.md) |
| 0 (0) | 12 | function `edraw::Report_Object::Hilite(HILITE_TYPE) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 13 | function `XGraphic::GetObjectTool() const` | [455](455-XGRAFGRP.CPP.md) |
| 0 (0) | 14 | function `XGraphic::Clone() const` | [455](455-XGRAFGRP.CPP.md) |
| 0 (0) | 15 | function `edraw::Report_Object::Clear()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 18 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 19 | function `XGraphic::DrawGraphic(int, int, int, int) const` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 20 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 21 | function `XGraphic::GetType(unsigned short*, short) const` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 22 | function `XGraphic::SetDeviceRect(EHRECT const&)` | [545](545-TestRegistry.cpp.md) |

</details>
