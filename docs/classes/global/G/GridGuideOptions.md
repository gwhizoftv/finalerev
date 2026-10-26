# `GridGuideOptions`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 72, constructor 4, destructor 1, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 140 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 76 in 1 file range | [603](../../../source-files/603-GridGuideOptions.cpp.md) (76) |
| Declared in the header | 76 functions; 0 commented out with a reason | |
| Fields | 28 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 5 | data placement |
| Annotations applied | 40 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by GridGuideOptions::SetGridStyle; see docs/enigmaxml-fields/GridGuideOptions.CreateMarkupMap.md
- field 0x0000 xml: `gridStyle` — Stored by GridGuideOptions::SetGridStyle; see docs/enigmaxml-fields/GridGuideOptions.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by GridGuideOptions::SetGuideStyle; see docs/enigmaxml-fields/GridGuideOptions.CreateMarkupMap.md
- field 0x0002 xml: `guideStyle` — Stored by GridGuideOptions::SetGuideStyle; see docs/enigmaxml-fields/GridGuideOptions.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by GridGuideOptions::SetShowGrid; see docs/enigmaxml-fields/GridGuideOptions.CreateMarkupMap.md
- field 0x0004 xml: `showGrid` — Stored by GridGuideOptions::SetShowGrid; see docs/enigmaxml-fields/GridGuideOptions.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by GridGuideOptions::SetSnapGrid; see docs/enigmaxml-fields/GridGuideOptions.CreateMarkupMap.md
- field 0x0006 xml: `snapGrid` — Stored by GridGuideOptions::SetSnapGrid; see docs/enigmaxml-fields/GridGuideOptions.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by GridGuideOptions::SetDrawFreqX; see docs/enigmaxml-fields/GridGuideOptions.CreateMarkupMap.md
- field 0x0008 xml: `drawFreqX` — Stored by GridGuideOptions::SetDrawFreqX; see docs/enigmaxml-fields/GridGuideOptions.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by GridGuideOptions::SetDrawFreqY; see docs/enigmaxml-fields/GridGuideOptions.CreateMarkupMap.md
- field 0x000a xml: `drawFreqY` — Stored by GridGuideOptions::SetDrawFreqY; see docs/enigmaxml-fields/GridGuideOptions.CreateMarkupMap.md
- field 0x000c type: `int16_t` — Stored by GridGuideOptions::SetShowGuides; see docs/enigmaxml-fields/GridGuideOptions.CreateMarkupMap.md
- field 0x000c xml: `showGuides` — Stored by GridGuideOptions::SetShowGuides; see docs/enigmaxml-fields/GridGuideOptions.CreateMarkupMap.md
- field 0x000e type: `int16_t` — Stored by GridGuideOptions::SetSnapGuides; see docs/enigmaxml-fields/GridGuideOptions.CreateMarkupMap.md
- field 0x000e xml: `snapGuides` — Stored by GridGuideOptions::SetSnapGuides; see docs/enigmaxml-fields/GridGuideOptions.CreateMarkupMap.md
- field 0x0010 type: `int16_t` — Stored by GridGuideOptions::SetShowGuideGravityZone; see docs/enigmaxml-fields/GridGuideOptions.CreateMarkupMap.md
- field 0x0010 xml: `showGravityZone` — Stored by GridGuideOptions::SetShowGuideGravityZone; see docs/enigmaxml-fields/GridGuideOptions.CreateMarkupMap.md
- field 0x0012 type: `int32_t` — Stored by GridGuideOptions::SetSnapGridArtics, GridGuideOptions::SetSnapGridBrackets, GridGuideOptions::SetSnapGridChords …; see docs/enigmaxml-fields/GridGuideOptions.CreateMarkupMap.md
- field 0x0012 xml: `snapGridArtics[0x1], snapGridBrackets[0x2], snapGridChords[0x4], snapGridFretboards[0x8], snapGridGraphicsMove[0x20], snapGridGraphicsResize[0x10], snapGridLyrics[0x40], snapGridMeasNums[0x80], snapGridRepeats[0x100], snapGridScoreExps[0x200], snapGridSpecTools[0x400], snapGridStaffNames[0x1000], snapGridStaffs[0x2000], snapGridTextBlocksMove[0x80000], snapGridTextBlocksResize[0x4000], snapGridTuplets[0x10000]` — Stored by GridGuideOptions::SetSnapGridArtics, GridGuideOptions::SetSnapGridBrackets, GridGuideOptions::SetSnapGridChords …; see docs/enigmaxml-fields/GridGuideOptions.CreateMarkupMap.md
- field 0x0016 type: `int32_t` — Stored by GridGuideOptions::SetSnapGuideArtics, GridGuideOptions::SetSnapGuideBrackets, GridGuideOptions::SetSnapGuideChords …; see docs/enigmaxml-fields/GridGuideOptions.CreateMarkupMap.md
- field 0x0016 xml: `snapGuideArtics[0x1], snapGuideBrackets[0x2], snapGuideChords[0x4], snapGuideFretboards[0x8], snapGuideGraphicsMove[0x20], snapGuideGraphicsResize[0x10], snapGuideLyrics[0x40], snapGuideMeasNums[0x80], snapGuideRepeats[0x100], snapGuideScoreExps[0x200], snapGuideSpecTools[0x400], snapGuideStaffNames[0x1000], snapGuideStaffs[0x2000], snapGuideTextBlocksMove[0x80000], snapGuideTextBlocksResize[0x4000], snapGuideTuplets[0x10000]` — Stored by GridGuideOptions::SetSnapGuideArtics, GridGuideOptions::SetSnapGuideBrackets, GridGuideOptions::SetSnapGuideChords …; see docs/enigmaxml-fields/GridGuideOptions.CreateMarkupMap.md
- field 0x001a type: `int32_t` — Stored by GridGuideOptions::SetSnapSizeX; see docs/enigmaxml-fields/GridGuideOptions.CreateMarkupMap.md
- field 0x001a xml: `snapSizeX` — Stored by GridGuideOptions::SetSnapSizeX; see docs/enigmaxml-fields/GridGuideOptions.CreateMarkupMap.md
- field 0x001e type: `int32_t` — Stored by GridGuideOptions::SetSnapSizeY; see docs/enigmaxml-fields/GridGuideOptions.CreateMarkupMap.md
- field 0x001e xml: `snapSizeY` — Stored by GridGuideOptions::SetSnapSizeY; see docs/enigmaxml-fields/GridGuideOptions.CreateMarkupMap.md
- field 0x0022 type: `int32_t` — Stored by GridGuideOptions::SetGravityZone; see docs/enigmaxml-fields/GridGuideOptions.CreateMarkupMap.md
- field 0x0022 xml: `gravityZone` — Stored by GridGuideOptions::SetGravityZone; see docs/enigmaxml-fields/GridGuideOptions.CreateMarkupMap.md
- field 0x0026 type: `uint16_t` — Stored by GridGuideOptions::SetGridColorRed; see docs/enigmaxml-fields/GridGuideOptions.CreateMarkupMap.md
- field 0x0026 xml: `gridColorRed` — Stored by GridGuideOptions::SetGridColorRed; see docs/enigmaxml-fields/GridGuideOptions.CreateMarkupMap.md
- field 0x0028 type: `uint16_t` — Stored by GridGuideOptions::SetGridColorGreen; see docs/enigmaxml-fields/GridGuideOptions.CreateMarkupMap.md
- field 0x0028 xml: `gridColorGreen` — Stored by GridGuideOptions::SetGridColorGreen; see docs/enigmaxml-fields/GridGuideOptions.CreateMarkupMap.md
- field 0x002a type: `uint16_t` — Stored by GridGuideOptions::SetGridColorBlue; see docs/enigmaxml-fields/GridGuideOptions.CreateMarkupMap.md
- field 0x002a xml: `gridColorBlue` — Stored by GridGuideOptions::SetGridColorBlue; see docs/enigmaxml-fields/GridGuideOptions.CreateMarkupMap.md
- field 0x002c type: `uint16_t` — Stored by GridGuideOptions::SetGuideColorRed; see docs/enigmaxml-fields/GridGuideOptions.CreateMarkupMap.md
- field 0x002c xml: `guideColorRed` — Stored by GridGuideOptions::SetGuideColorRed; see docs/enigmaxml-fields/GridGuideOptions.CreateMarkupMap.md
- field 0x002e type: `uint16_t` — Stored by GridGuideOptions::SetGuideColorGreen; see docs/enigmaxml-fields/GridGuideOptions.CreateMarkupMap.md
- field 0x002e xml: `guideColorGreen` — Stored by GridGuideOptions::SetGuideColorGreen; see docs/enigmaxml-fields/GridGuideOptions.CreateMarkupMap.md
- field 0x0030 type: `uint16_t` — Stored by GridGuideOptions::SetGuideColorBlue; see docs/enigmaxml-fields/GridGuideOptions.CreateMarkupMap.md
- field 0x0030 xml: `guideColorBlue` — Stored by GridGuideOptions::SetGuideColorBlue; see docs/enigmaxml-fields/GridGuideOptions.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; write 2×1; write 16×4; write 32×1 | 6 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `gridStyle` |
| `0x0002` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `guideStyle` |
| `0x0004` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `showGrid` |
| `0x0006` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `snapGrid` |
| `0x0008` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `drawFreqX` |
| `0x000a` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `drawFreqY` |
| `0x000c` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x000c` **slot** | observed accesses; EnigmaXML `showGuides` |
| `0x000e` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x000e` **slot** | observed accesses; EnigmaXML `snapGuides` |
| `0x0010` | 2 | read 2×1; read 8×1; write 2×4; write 32×1 | 7 | `int16_t` | `field_0x0010` **slot** | observed accesses; EnigmaXML `showGravityZone` |
| `0x0012` | 4 | read 4×32; write 4×16; write 16×3 | 20 | `int32_t` | `field_0x0012` **slot** | observed accesses; EnigmaXML `snapGridArtics[0x1], snapGridBrackets[0x2], snapGridChords[0x4], snapGridFretboards[0x8], snapGridGraphicsMove[0x20], snapGridGraphicsResize[0x10], snapGridLyrics[0x40], snapGridMeasNums[0x80], snapGridRepeats[0x100], snapGridScoreExps[0x200], snapGridSpecTools[0x400], snapGridStaffNames[0x1000], snapGridStaffs[0x2000], snapGridTextBlocksMove[0x80000], snapGridTextBlocksResize[0x4000], snapGridTuplets[0x10000]` |
| `0x0016` | 4 | read 4×32; write 4×16 | 17 | `int32_t` | `field_0x0016` **slot** | observed accesses; EnigmaXML `snapGuideArtics[0x1], snapGuideBrackets[0x2], snapGuideChords[0x4], snapGuideFretboards[0x8], snapGuideGraphicsMove[0x20], snapGuideGraphicsResize[0x10], snapGuideLyrics[0x40], snapGuideMeasNums[0x80], snapGuideRepeats[0x100], snapGuideScoreExps[0x200], snapGuideSpecTools[0x400], snapGuideStaffNames[0x1000], snapGuideStaffs[0x2000], snapGuideTextBlocksMove[0x80000], snapGuideTextBlocksResize[0x4000], snapGuideTuplets[0x10000]` |
| `0x001a` | 4 | read 4×1; write 4×1 | 2 | `int32_t` | `field_0x001a` **slot** | observed accesses; EnigmaXML `snapSizeX` |
| `0x001e` | 4 | read 4×1; write 4×1 | 2 | `int32_t` | `field_0x001e` **slot** | observed accesses; EnigmaXML `snapSizeY` |
| `0x0022` | 4 | read 4×1; write 4×4 | 5 | `int32_t` | `field_0x0022` **slot** | observed accesses; EnigmaXML `gravityZone` |
| `0x0026` | 2 | read 2×1; read 4×1; write 2×3; write 8×2 | 7 | `uint16_t` | `field_0x0026` **slot** | observed accesses; EnigmaXML `gridColorRed` |
| `0x0028` | 2 | read 2×1; write 2×3 | 4 | `uint16_t` | `field_0x0028` **slot** | observed accesses; EnigmaXML `gridColorGreen` |
| `0x002a` | 2 | read 2×2; write 2×3 | 5 | `uint16_t` | `field_0x002a` **slot** | observed accesses; EnigmaXML `gridColorBlue` |
| `0x002c` | 2 | read 2×1; read 4×1; write 2×3 | 5 | `uint16_t` | `field_0x002c` **slot** | observed accesses; EnigmaXML `guideColorRed` |
| `0x002e` | 2 | read 2×1; write 2×5 | 6 | `uint16_t` | `field_0x002e` **slot** | observed accesses; EnigmaXML `guideColorGreen` |
| `0x0030` | 2 | read 2×2; write 2×7 | 8 | `uint16_t` | `field_0x0030` **slot** | observed accesses; EnigmaXML `guideColorBlue` |
| `0x0040` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0048` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x0058` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x0060` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0068` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0070` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x0080` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0080` **slot** | observed accesses |
| `0x0088` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x0088` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100a4ab28` | `GridGuideOptions::GridGuideOptions()` | constructor | none | none | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4abc8` | `GridGuideOptions::~GridGuideOptions()` | destructor | none | none | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4abf8` | `GridGuideOptions::GetGridGuideOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4ac3c` | `GridGuideOptions::SetGridStyle(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4acb8` | `GridGuideOptions::SetGuideStyle(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4ad34` | `GridGuideOptions::SetShowGrid(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4ad40` | `GridGuideOptions::SetSnapGrid(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4ad4c` | `GridGuideOptions::SetSnapGridArtics(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4ad5c` | `GridGuideOptions::SetSnapGridBrackets(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4ad6c` | `GridGuideOptions::SetSnapGridChords(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4ad7c` | `GridGuideOptions::SetSnapGridFretboards(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4ad8c` | `GridGuideOptions::SetSnapGridGraphicsResize(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4ad9c` | `GridGuideOptions::SetSnapGridGraphicsMove(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4adac` | `GridGuideOptions::SetSnapGridLyrics(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4adbc` | `GridGuideOptions::SetSnapGridMeasNums(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4adcc` | `GridGuideOptions::SetSnapGridRepeats(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4addc` | `GridGuideOptions::SetSnapGridExpressions(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4adec` | `GridGuideOptions::SetSnapGridSpecTools(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4adfc` | `GridGuideOptions::SetSnapGridStaffNames(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4ae0c` | `GridGuideOptions::SetSnapGridStaffs(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4ae1c` | `GridGuideOptions::SetSnapGridTextBlocksResize(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4ae2c` | `GridGuideOptions::SetSnapGridTextBlocksMove(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4ae3c` | `GridGuideOptions::SetSnapGridTuplets(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4ae4c` | `GridGuideOptions::SetDrawFreqX(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4ae78` | `GridGuideOptions::SetDrawFreqY(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4aea4` | `GridGuideOptions::SetShowGuides(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4aeb0` | `GridGuideOptions::SetSnapGuides(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4aebc` | `GridGuideOptions::SetShowGuideGravityZone(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4aec8` | `GridGuideOptions::SetSnapGuideArtics(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4aed8` | `GridGuideOptions::SetSnapGuideBrackets(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4aee8` | `GridGuideOptions::SetSnapGuideChords(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4aef8` | `GridGuideOptions::SetSnapGuideFretboards(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4af08` | `GridGuideOptions::SetSnapGuideGraphicsResize(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4af18` | `GridGuideOptions::SetSnapGuideGraphicsMove(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4af28` | `GridGuideOptions::SetSnapGuideLyrics(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4af38` | `GridGuideOptions::SetSnapGuideMeasNums(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4af48` | `GridGuideOptions::SetSnapGuideRepeats(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4af58` | `GridGuideOptions::SetSnapGuideExpressions(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4af68` | `GridGuideOptions::SetSnapGuideSpecTools(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4af78` | `GridGuideOptions::SetSnapGuideStaffNames(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4af88` | `GridGuideOptions::SetSnapGuideStaffs(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4af98` | `GridGuideOptions::SetSnapGuideTextBlocksResize(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4afa8` | `GridGuideOptions::SetSnapGuideTextBlocksMove(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4afb8` | `GridGuideOptions::SetSnapGuideTuplets(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4afc8` | `GridGuideOptions::SetNumHorzGuides(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4afec` | `GridGuideOptions::SetNumVertGuides(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4b010` | `GridGuideOptions::SetSnapSizeX(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4b03c` | `GridGuideOptions::SetSnapSizeY(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4b068` | `GridGuideOptions::SetGravityZone(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4b094` | `GridGuideOptions::SetGridColorRed(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4b0c0` | `GridGuideOptions::SetGridColorGreen(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4b0ec` | `GridGuideOptions::SetGridColorBlue(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4b118` | `GridGuideOptions::SetGuideColorRed(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4b144` | `GridGuideOptions::SetGuideColorGreen(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4b170` | `GridGuideOptions::SetGuideColorBlue(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4b19c` | `GridGuideOptions::SetHorzGuides(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4b1c0` | `GridGuideOptions::SetVertGuides(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4b1e4` | `GridGuideOptions::SetLocation(GridGuideOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4b3ac` | `GridGuideOptions::GetGridColor() const` | method | `unknown_return_t` **slot** | none | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4b3c8` | `GridGuideOptions::SetGridColor(ECOLOR const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4b3e4` | `GridGuideOptions::GetGuideColor() const` | method | `unknown_return_t` **slot** | none | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4b400` | `GridGuideOptions::SetGuideColor(ECOLOR const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4b41c` | `GridGuideOptions::Load()` | method | `unknown_return_t` **slot** | none | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4b478` | `GridGuideOptions::Reset()` | method | `unknown_return_t` **slot** | none | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4b504` | `GridGuideOptions::Save() const` | method | `unknown_return_t` **slot** | none | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4b570` | `GridGuideOptions::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4b5fc` | `GridGuideOptions::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4b688` | `GridGuideOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4b7e4` | `GridGuideOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4b93c` | `GridGuideOptions::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4cbdc` | `GridGuideOptions::GridGuideOptions(GridGuideOptions const&)` | constructor | none | `a1` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4ccd0` | `GridGuideOptions::operator=(GridGuideOptions const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4cd64` | `GridGuideOptions::CreateGridGuideOptions(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4d028` | `GridGuideOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4d0f4` | `GridGuideOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100a4dddc` | `GridGuideOptions::InitializeLibIOList() const` | method | `unknown_return_t` **slot** | none | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc7aa8` | `GridGuideOptions::s_kDefaultGridColor` | ≤ 8 | `__DATA,__common` |
| `0x102bc7ab0` | `GridGuideOptions::s_kDefaultGuideColor` | ≤ 8 | `__DATA,__common` |
| `0x102bc7ab8` | `GridGuideOptions::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc7b00` | `GridGuideOptions::m_markupMap` | ≤ 24 | `__DATA,__common` |
| `0x102bc7b18` | `GridGuideOptions::s_libIOItems` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/G/GridGuideOptions.h`.

<!-- header: global/G/GridGuideOptions.h -->
```cpp
// Draft header for `GridGuideOptions`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class GridGuideOptions {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML gridStyle
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML guideStyle
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML showGrid
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML snapGrid
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML drawFreqX
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML drawFreqY
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses; EnigmaXML showGuides
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses; EnigmaXML snapGuides
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses; EnigmaXML showGravityZone
    int32_t field_0x0012;  // +0x12, 4 bytes, observed accesses; EnigmaXML snapGridArtics[0x1], snapGridBrackets[0x2], snapGridChords[0x4], snapGridFretboards[0x8], snapGridGraphicsMove[0x20], snapGridGraphicsResize[0x10], snapGridLyrics[0x40], snapGridMeasNums[0x80], snapGridRepeats[0x100], snapGridScoreExps[0x200], snapGridSpecTools[0x400], snapGridStaffNames[0x1000], snapGridStaffs[0x2000], snapGridTextBlocksMove[0x80000], snapGridTextBlocksResize[0x4000], snapGridTuplets[0x10000]
    int32_t field_0x0016;  // +0x16, 4 bytes, observed accesses; EnigmaXML snapGuideArtics[0x1], snapGuideBrackets[0x2], snapGuideChords[0x4], snapGuideFretboards[0x8], snapGuideGraphicsMove[0x20], snapGuideGraphicsResize[0x10], snapGuideLyrics[0x40], snapGuideMeasNums[0x80], snapGuideRepeats[0x100], snapGuideScoreExps[0x200], snapGuideSpecTools[0x400], snapGuideStaffNames[0x1000], snapGuideStaffs[0x2000], snapGuideTextBlocksMove[0x80000], snapGuideTextBlocksResize[0x4000], snapGuideTuplets[0x10000]
    int32_t field_0x001a;  // +0x1a, 4 bytes, observed accesses; EnigmaXML snapSizeX
    int32_t field_0x001e;  // +0x1e, 4 bytes, observed accesses; EnigmaXML snapSizeY
    int32_t field_0x0022;  // +0x22, 4 bytes, observed accesses; EnigmaXML gravityZone
    uint16_t field_0x0026;  // +0x26, 2 bytes, observed accesses; EnigmaXML gridColorRed
    uint16_t field_0x0028;  // +0x28, 2 bytes, observed accesses; EnigmaXML gridColorGreen
    uint16_t field_0x002a;  // +0x2a, 2 bytes, observed accesses; EnigmaXML gridColorBlue
    uint16_t field_0x002c;  // +0x2c, 2 bytes, observed accesses; EnigmaXML guideColorRed
    uint16_t field_0x002e;  // +0x2e, 2 bytes, observed accesses; EnigmaXML guideColorGreen
    uint16_t field_0x0030;  // +0x30, 2 bytes, observed accesses; EnigmaXML guideColorBlue
    uint8_t unknown_0x0032[14];
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    int16_t field_0x0048;  // +0x48, 2 bytes, observed accesses
    uint8_t unknown_0x004a[14];
    int64_t field_0x0058;  // +0x58, 8 bytes, observed accesses
    int32_t field_0x0060;  // +0x60, 4 bytes, observed accesses
    uint8_t unknown_0x0064[4];
    int64_t field_0x0068;  // +0x68, 8 bytes, observed accesses
    int16_t field_0x0070;  // +0x70, 2 bytes, observed accesses
    uint8_t unknown_0x0072[14];
    int64_t field_0x0080;  // +0x80, 8 bytes, observed accesses
    int32_t field_0x0088;  // +0x88, 4 bytes, observed accesses
    // Constructors and destructor.
    GridGuideOptions();
    ~GridGuideOptions();
    GridGuideOptions(GridGuideOptions const& a1);
    // Methods.
    unknown_return_t CreateGridGuideOptions(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1);
    unknown_return_t GetGridColor() const;
    unknown_return_t GetGridGuideOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetGuideColor() const;
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1) const;
    unknown_return_t InitializeLibIOList() const;
    unknown_return_t Load();
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t Reset();
    unknown_return_t Save() const;
    unknown_return_t SetDrawFreqX(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetDrawFreqY(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetGravityZone(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetGridColor(ECOLOR const& a1);
    unknown_return_t SetGridColorBlue(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetGridColorGreen(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetGridColorRed(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetGridStyle(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetGuideColor(ECOLOR const& a1);
    unknown_return_t SetGuideColorBlue(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetGuideColorGreen(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetGuideColorRed(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetGuideStyle(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetHorzGuides(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetLocation(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetNumHorzGuides(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetNumVertGuides(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetShowGrid(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetShowGuideGravityZone(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetShowGuides(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSnapGrid(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSnapGridArtics(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSnapGridBrackets(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSnapGridChords(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSnapGridExpressions(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSnapGridFretboards(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSnapGridGraphicsMove(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSnapGridGraphicsResize(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSnapGridLyrics(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSnapGridMeasNums(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSnapGridRepeats(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSnapGridSpecTools(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSnapGridStaffNames(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSnapGridStaffs(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSnapGridTextBlocksMove(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSnapGridTextBlocksResize(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSnapGridTuplets(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSnapGuideArtics(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSnapGuideBrackets(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSnapGuideChords(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSnapGuideExpressions(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSnapGuideFretboards(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSnapGuideGraphicsMove(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSnapGuideGraphicsResize(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSnapGuideLyrics(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSnapGuideMeasNums(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSnapGuideRepeats(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSnapGuideSpecTools(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSnapGuideStaffNames(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSnapGuideStaffs(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSnapGuideTextBlocksMove(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSnapGuideTextBlocksResize(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSnapGuideTuplets(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSnapGuides(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSnapSizeX(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSnapSizeY(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t SetVertGuides(GridGuideOptions& a1, MarkupElement const& a2);
    unknown_return_t WriteLibRecord(LIBFILE& a1) const;
    unknown_return_t operator=(GridGuideOptions const& a1);
    // Static members.
    static int64_t s_kDefaultGridColor;  // 8 bytes at most, at `0x102bc7aa8`
    static int64_t s_kDefaultGuideColor;  // 8 bytes at most, at `0x102bc7ab0`
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc7ab8`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc7b00`
    static uint8_t s_libIOItems[24];  // 24 bytes at most, at `0x102bc7b18`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(GridGuideOptions, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(GridGuideOptions, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(GridGuideOptions, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(GridGuideOptions, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(GridGuideOptions, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(GridGuideOptions, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(GridGuideOptions, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(GridGuideOptions, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(GridGuideOptions, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(GridGuideOptions, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(GridGuideOptions, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(GridGuideOptions, field_0x001a) == 0x1a, "");
static_assert(__builtin_offsetof(GridGuideOptions, field_0x001e) == 0x1e, "");
static_assert(__builtin_offsetof(GridGuideOptions, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(GridGuideOptions, field_0x0026) == 0x26, "");
static_assert(__builtin_offsetof(GridGuideOptions, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(GridGuideOptions, field_0x002a) == 0x2a, "");
static_assert(__builtin_offsetof(GridGuideOptions, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(GridGuideOptions, field_0x002e) == 0x2e, "");
static_assert(__builtin_offsetof(GridGuideOptions, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(GridGuideOptions, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(GridGuideOptions, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(GridGuideOptions, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(GridGuideOptions, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(GridGuideOptions, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(GridGuideOptions, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(GridGuideOptions, field_0x0080) == 0x80, "");
static_assert(__builtin_offsetof(GridGuideOptions, field_0x0088) == 0x88, "");
#pragma clang diagnostic pop
```
