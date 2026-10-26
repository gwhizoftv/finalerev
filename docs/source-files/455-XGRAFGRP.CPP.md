# XGRAFGRP.CPP

[Index](../SOURCE-FILES.md) · range 455 of 635 · previous: [ShowStaffListMarkup.cpp](454-ShowStaffListMarkup.cpp.md) · next: [LyricOnPageEdit.cpp](456-LyricOnPageEdit.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10077cd04` |
| End (exclusive) | `0x10077e36c` |
| Bytes | 5,736 |
| Functions | 39 (41 names) |
| Static initializer | `__GLOBAL__sub_I_XGRAFGRP.CPP` at `0x10077e16c`, 512 bytes |
| Types | static initializer 1, constructor 2, destructor 5, method 24, namespace function 3, C++ function 4 |
| Linkage | hidden 38, file-local 1 |
| Main owners | `GraphicGroup` 26, (unqualified) 5, `edraw` 3, `MetafileGraphic` 3, `XGraphic` 2 |
| Cold parts at the end of the code | 1 (64 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10077cd04` | 4 | namespace function | hidden | `edraw::DrawRepeatPass(short, int, int, bool)` |
| `0x10077cd08` | 524 | namespace function | hidden | `edraw::DrawMultipleGraphicRepeatPasses(int, int, short, bool, bool)` |
| `0x10077cf14` | 396 | namespace function | hidden | `edraw::DrawMultipleTextRepeatPasses(int, int, short, bool)` |
| `0x10077d0a0` | 12 | C++ function | hidden | `GetDoCacheGraphics()` |
| `0x10077d0ac` | 12 | C++ function | hidden | `SetDoCacheGraphics(bool)` |
| `0x10077d0b8` | 24 | C++ function | hidden | `CurrentGraphicGroup()` |
| `0x10077d0d0` | 72 | C++ function | hidden | `DrawMeasureBasedGraphics(short, short)` |
| `0x10077d118` | 276 | method | hidden | `GraphicGroup::DrawSet(GraphicID const&, short, short)` |
| `0x10077d22c` | 136 | constructor | hidden | `GraphicGroup::GraphicGroup()` |
| `0x10077d2b4` | 4 | constructor | hidden | `GraphicGroup::GraphicGroup()` |
| `0x10077d2b8` | 232 | destructor | hidden | `GraphicGroup::~GraphicGroup()` |
| `0x10077d3a0` | 4 | destructor | hidden | `GraphicGroup::~GraphicGroup()` |
| `0x10077d3a4` | 20 | destructor | hidden | `GraphicGroup::~GraphicGroup()` |
| `0x10077d3b8` | 208 | method | hidden | `GraphicGroup::DeleteGraphic(XGraphic&, bool, bool)` |
| `0x10077d488` | 332 | method | hidden | `GraphicGroup::SearchCache(GraphicID const&, short)` |
| `0x10077d5d4` | 228 | method | hidden | `GraphicGroup::DeCache(XGraphic const&)` |
| `0x10077d6b8` | 244 | method | hidden | `GraphicGroup::StartChange(XGraphic const&, TGRAPHIC const&, GraphicID const*, bool, bool)` |
| `0x10077d7ac` | 16 | method | hidden | `GraphicGroup::EndChange(XGraphic const&, TGRAPHIC const&, GraphicID const*, bool, bool)` |
| `0x10077d7bc` | 292 | method | hidden | `GraphicGroup::Cache(XGraphic const&)` |
| `0x10077d8e0` | 336 | method | hidden | `GraphicGroup::PurgeCache(short const*)` |
| `0x10077da30` | 48 | method | hidden | `GraphicGroup::NextGraphic(ListItem*, bool)` |
| `0x10077da60` | 60 | method | hidden | `GraphicGroup::ClearCache() const` |
| `0x10077da9c` | 28 | method | hidden | `GraphicGroup::ClearObjectIDs()` |
| `0x10077dab8` | 280 | method | hidden | `GraphicGroup::DeCacheCompanions(XGraphic const&, bool)` |
| `0x10077dbd0` | 8 | method | hidden | `GraphicGroup::DeCacheUnselectedInvisibleGraphics()` |
| `0x10077dbd8` | 108 | method | hidden | `GraphicGroup::Draw(GraphicID const&, short, short, int, int, int, int)` |
| `0x10077dc44` | 136 | method | hidden | `GraphicGroup::LoadGraphic(GraphicID const&, short, short, EHPOINT const&)` |
| `0x10077dccc` | 168 | method | hidden | `GraphicGroup::LoadExistingGraphic(GraphicID const&, short, short, EHPOINT const&)` |
| `0x10077dd74` | 176 | method | hidden | `GraphicGroup::MakeGraphic(EWND, GraphicID const&, short, short, EHPOINT const&, XFile*)` |
| `0x10077de24` | 88 | method | hidden | `GraphicGroup::MakeGraphic(EWND, GraphicID const&, short, short, TGRAPHIC&, EHPOINT const&, XFile*)` |
| `0x10077de7c` | 164 | method | hidden | `GraphicGroup::MakeNewGraphic(EWND, GraphicID const&, short, short, TGRAPHIC&, XFile*, EHPOINT const&)` |
| `0x10077df20` | 408 | method | hidden | `GraphicGroup::CreateGraphic(XFile*, TGRAPHIC const&, GraphicID const&, short, short, EHPOINT const&)` |
| `0x10077e0b8` | 52 | method | hidden | `GraphicGroup::InstallEditObject(SelectionGroup&)` |
| `0x10077e0ec` | 4 | destructor | hidden | `MetafileGraphic::~MetafileGraphic()`<br>also `NativeGraphic::~NativeGraphic()` |
| `0x10077e0f0` | 20 | destructor | hidden | `MetafileGraphic::~MetafileGraphic()`<br>also `NativeGraphic::~NativeGraphic()` |
| `0x10077e104` | 24 | method | hidden | `MetafileGraphic::IsTypeInLineage(ReportObjectType) const` |
| `0x10077e11c` | 8 | method | hidden | `XGraphic::GetObjectTool() const` |
| `0x10077e124` | 72 | method | hidden | `XGraphic::Clone() const` |
| `0x10077e16c` | 512 | static initializer | file-local | `__GLOBAL__sub_I_XGRAFGRP.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b18698` | 64 | cold clone | file-local | `GraphicGroup::PurgeCache(short const*) (.cold.1)`<br>part of `0x10077d8e0` |
