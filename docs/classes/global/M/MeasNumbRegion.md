# `MeasNumbRegion`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 69, constructor 3 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 398 bytes (exact) | `std::vector<MeasNumbRegion>` holds `SIZE_MAX / 398` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 72 in 5 file ranges | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) (37), [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) (25), [96](../../../source-files/096-StaffOptions.cpp.md) (4), [624](../../../source-files/624-PRNTMNUM.CPP.md) (4), [484](../../../source-files/484-HhockSpecMarkup.cpp.md) (2) |
| Declared in the header | 72 functions; 0 commented out with a reason | |
| Fields | 32 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 16 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x00bc type: `int16_t` — Stored by MeasNumbRegion::SetStartMeas; see docs/enigmaxml-fields/MeasNumbRegion.CreateMarkupMap.md
- field 0x00bc xml: `startMeas` — Stored by MeasNumbRegion::SetStartMeas; see docs/enigmaxml-fields/MeasNumbRegion.CreateMarkupMap.md
- field 0x00be type: `int16_t` — Stored by MeasNumbRegion::SetEndMeas; see docs/enigmaxml-fields/MeasNumbRegion.CreateMarkupMap.md
- field 0x00be xml: `endMeas` — Stored by MeasNumbRegion::SetEndMeas; see docs/enigmaxml-fields/MeasNumbRegion.CreateMarkupMap.md
- field 0x00c0 type: `uint32_t` — Stored by MeasNumbRegion::SetStartChar; see docs/enigmaxml-fields/MeasNumbRegion.CreateMarkupMap.md
- field 0x00c0 xml: `startChar` — Stored by MeasNumbRegion::SetStartChar; see docs/enigmaxml-fields/MeasNumbRegion.CreateMarkupMap.md
- field 0x00c4 type: `int16_t` — Stored by MeasNumbRegion::SetBase; see docs/enigmaxml-fields/MeasNumbRegion.CreateMarkupMap.md
- field 0x00c4 xml: `base` — Stored by MeasNumbRegion::SetBase; see docs/enigmaxml-fields/MeasNumbRegion.CreateMarkupMap.md
- field 0x00c6 type: `int16_t` — Stored by MeasNumbRegion::SetOffset; see docs/enigmaxml-fields/MeasNumbRegion.CreateMarkupMap.md
- field 0x00c6 xml: `offset` — Stored by MeasNumbRegion::SetOffset; see docs/enigmaxml-fields/MeasNumbRegion.CreateMarkupMap.md
- field 0x0188 type: `int16_t` — Stored by MeasNumbRegion::SetCountFromOne, MeasNumbRegion::SetDoubleUp, MeasNumbRegion::SetIncludeHours …; see docs/enigmaxml-fields/MeasNumbRegion.CreateMarkupMap.md
- field 0x0188 xml: `countFromOne[0x80], doubleUp[0x20], includeHours[0x20], noZero[0x40], smpteFrames[0x40], time[0x10], useScoreInfoForPart[0x2]` — Stored by MeasNumbRegion::SetCountFromOne, MeasNumbRegion::SetDoubleUp, MeasNumbRegion::SetIncludeHours …; see docs/enigmaxml-fields/MeasNumbRegion.CreateMarkupMap.md
- field 0x018a type: `int16_t` — Stored by MeasNumbRegion::SetRegion; see docs/enigmaxml-fields/MeasNumbRegion.CreateMarkupMap.md
- field 0x018a xml: `region` — Stored by MeasNumbRegion::SetRegion; see docs/enigmaxml-fields/MeasNumbRegion.CreateMarkupMap.md
- field 0x018c type: `int16_t` — Stored by MeasNumbRegion::SetHidePage, MeasNumbRegion::SetHideScroll, MeasNumbRegion::SetTimePrecision; see docs/enigmaxml-fields/MeasNumbRegion.CreateMarkupMap.md
- field 0x018c xml: `hidePage[0x10], hideScroll[0x20], timePrecision[0xf00]` — Stored by MeasNumbRegion::SetHidePage, MeasNumbRegion::SetHideScroll, MeasNumbRegion::SetTimePrecision; see docs/enigmaxml-fields/MeasNumbRegion.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×8; write 2×5; write 4×1; write 32×5 | 13 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0004` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0006` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x000a` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x000c` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0010` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0022` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0022` **slot** | observed accesses |
| `0x003a` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x003a` **slot** | observed accesses |
| `0x0042` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0042` **slot** | observed accesses |
| `0x004a` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x004a` **slot** | observed accesses |
| `0x005a` | 2 | read 2×1; write 2×1 | 1 | `int16_t` **slot** | `field_0x005a` **slot** | observed accesses |
| `0x005c` | 2 | read 2×1; write 2×1 | 1 | `int16_t` **slot** | `field_0x005c` **slot** | observed accesses |
| `0x005e` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x005e` **slot** | observed accesses |
| `0x0062` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0062` **slot** | observed accesses |
| `0x0064` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0064` **slot** | observed accesses |
| `0x0068` | 2 | read 2×3; write 2×1 | 2 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x006a` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x006a` **slot** | observed accesses |
| `0x006e` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x006e` **slot** | observed accesses |
| `0x0080` | 8 | write 8×1; write 32×5 | 5 | `int64_t` **slot** | `field_0x0080` **slot** | observed accesses |
| `0x0098` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0098` **slot** | observed accesses |
| `0x00a0` | 8 | write 8×1; write 32×5 | 5 | `int64_t` **slot** | `field_0x00a0` **slot** | observed accesses |
| `0x00a8` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x00a8` **slot** | observed accesses |
| `0x00b8` | 2 | read 2×1; write 2×1 | 1 | `int16_t` **slot** | `field_0x00b8` **slot** | observed accesses |
| `0x00ba` | 2 | read 2×1; write 2×1 | 1 | `int16_t` **slot** | `field_0x00ba` **slot** | observed accesses |
| `0x00bc` | 2 | read 2×11; write 2×2; write 8×1 | 11 | `int16_t` | `field_0x00bc` **slot** | observed accesses; EnigmaXML `startMeas` |
| `0x00be` | 2 | read 2×6; write 2×2 | 7 | `int16_t` | `field_0x00be` **slot** | observed accesses; EnigmaXML `endMeas` |
| `0x00c0` | 4 | read 2×3; read 4×2; write 4×7; write 8×1; write 32×4 | 11 | `uint32_t` | `field_0x00c0` **slot** | observed accesses; EnigmaXML `startChar` |
| `0x00c4` | 2 | read 2×3; write 2×9 | 7 | `int16_t` | `field_0x00c4` **slot** | observed accesses; EnigmaXML `base` |
| `0x00c6` | 2 | read 2×2; write 2×2 | 4 | `int16_t` | `field_0x00c6` **slot** | observed accesses; EnigmaXML `offset` |
| `0x0188` | 2 | read 1×8; read 2×24; write 2×12; write 4×1 | 20 | `int16_t` | `field_0x0188` **slot** | observed accesses; EnigmaXML `countFromOne[0x80], doubleUp[0x20], includeHours[0x20], noZero[0x40], smpteFrames[0x40], time[0x10], useScoreInfoForPart[0x2]` |
| `0x018a` | 2 | read 2×6; write 2×2 | 6 | `int16_t` | `field_0x018a` **slot** | observed accesses; EnigmaXML `region` |
| `0x018c` | 2 | read 2×9; write 2×5 | 9 | `int16_t` | `field_0x018c` **slot** | observed accesses; EnigmaXML `hidePage[0x10], hideScroll[0x20], timePrecision[0xf00]` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001bcf58` | `MeasNumbRegion::AreMeasureNumbersVisible(short, MSPEC const&, ViewStyle const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [96](../../../source-files/096-StaffOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:96` |
| `0x1001bd038` | `MeasNumbRegion::QueryShowMeasureNumberHere(IULIST const&, short, short, bool, bool, MSPEC const*, StaffSpec const*, bool, bool*, edraw::EPageMgr const*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10` **slots** | [96](../../../source-files/096-StaffOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:96` |
| `0x1001bd174` | `MeasNumbRegion::QueryMeasureNumberHelper(IULIST const&, short, short, short, bool, bool, MSPEC const&, StaffSpec const*, bool, bool, bool*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11` **slots** | [96](../../../source-files/096-StaffOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:96` |
| `0x1001bd65c` | `MeasNumbRegion::QueryMeasureNumberBreaksMMRest(IULIST const&, short, short, MSPEC const*, StaffSpec const*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [96](../../../source-files/096-StaffOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:96` |
| `0x100220b44` | `MeasNumbRegion::GetMeasNumbRegionSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x100220b88` | `MeasNumbRegion::SetScoreData(MeasNumbRegion&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x100220bb8` | `MeasNumbRegion::SetPartData(MeasNumbRegion&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x100220be8` | `MeasNumbRegion::SetStartMeas(MeasNumbRegion&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x100220c14` | `MeasNumbRegion::SetEndMeas(MeasNumbRegion&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x100220c40` | `MeasNumbRegion::SetStartChar(MeasNumbRegion&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x100220c6c` | `MeasNumbRegion::SetBase(MeasNumbRegion&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x100220c98` | `MeasNumbRegion::SetOffset(MeasNumbRegion&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x100220cc4` | `MeasNumbRegion::SetPrefix(MeasNumbRegion&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x100220d40` | `MeasNumbRegion::SetSuffix(MeasNumbRegion&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x100220dbc` | `MeasNumbRegion::SetCountFromOne(MeasNumbRegion&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x100220dcc` | `MeasNumbRegion::SetNoZero(MeasNumbRegion&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x100220ddc` | `MeasNumbRegion::SetDoubleUp(MeasNumbRegion&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x100220dec` | `MeasNumbRegion::SetTime(MeasNumbRegion&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x100220dfc` | `MeasNumbRegion::SetIncludeHours(MeasNumbRegion&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x100220e0c` | `MeasNumbRegion::SetSmpteFrames(MeasNumbRegion&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x100220e1c` | `MeasNumbRegion::SetUseScoreInfoForPart(MeasNumbRegion&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x100220e2c` | `MeasNumbRegion::SetRegion(MeasNumbRegion&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x100220e58` | `MeasNumbRegion::SetTimePrecision(MeasNumbRegion&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x100220ed0` | `MeasNumbRegion::SetHideScroll(MeasNumbRegion&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x100220ee0` | `MeasNumbRegion::SetHidePage(MeasNumbRegion&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x100220ef0` | `MeasNumbRegion::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x100221614` | `MeasNumbRegion::CreateMeasNumbRegion(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x100221768` | `MeasNumbRegion::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x1002217cc` | `MeasNumbRegion::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [122](../../../source-files/122-MeasNumbRegionMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:122` |
| `0x10075cc70` | `MeasNumbRegion::MeasNumbRegion()` | constructor | none | none | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075ccb0` | `MeasNumbRegion::LoadMeasNumbRegionForMeas(short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075d06c` | `MeasNumbRegion::LoadMeasNumbRegion(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075d224` | `MeasNumbRegion::MeasNumbRegion(short)` | constructor | none | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075d270` | `MeasNumbRegion::MeasNumbRegion(MeasNumbRegion_Fin2010b23 const&)` | constructor | none | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075d41c` | `MeasNumbRegion::GetScoreOrPartData() const` | method | `unknown_return_t` **slot** | none | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075d44c` | `MeasNumbRegion::LoadMeasNumbRegionForMeas(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075d50c` | `MeasNumbRegion::ResetMeasNumbRegion()` | method | `unknown_return_t` **slot** | none | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075d89c` | `MeasNumbRegion::SaveMeasNumbRegion(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075d8e0` | `MeasNumbRegion::Sweep(short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075d948` | `MeasNumbRegion::SweepBack(short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075d9b0` | `MeasNumbRegion::GetPrefix() const` | method | `unknown_return_t` **slot** | none | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075d9bc` | `MeasNumbRegion::GetSuffix() const` | method | `unknown_return_t` **slot** | none | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075d9c8` | `MeasNumbRegion::SetPrefix(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075d9fc` | `MeasNumbRegion::SetSuffix(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075da30` | `MeasNumbRegion::ReplaceFontID(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075dc8c` | `MeasNumbRegion::SearchFontID(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075dda8` | `MeasNumbRegion::MarkFontsInUse(BitVector&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075dea4` | `MeasNumbRegion::DeleteFontID(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075e0c0` | `MeasNumbRegion::ReplaceFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075e34c` | `MeasNumbRegion::ScaleFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075e61c` | `MeasNumbRegion::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075e774` | `MeasNumbRegion::GetMeasureNumberStyle() const` | method | `unknown_return_t` **slot** | none | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075e80c` | `MeasNumbRegion::SetMeasureNumberStyle(MN_STYLE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075e8dc` | `MeasNumbRegion::SetMeasureNumberEnclosure(MN_TYPE, ENCLOSURE_TYPE, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075eaf0` | `MeasNumbRegion::GetMeasureNumberTimeStyle(bool&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075eb20` | `MeasNumbRegion::GetTimePrecision() const` | method | `unknown_return_t` **slot** | none | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075eb38` | `MeasNumbRegion::SetMeasureNumberTimeStyle(MN_TIME_STYLE, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075eb80` | `MeasNumbRegion::SetTimePrecision(MN_TIME_STYLE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075ee24` | `MeasNumbRegion::MakeRegionString(short, FinUString&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075f1b8` | `MeasNumbRegion::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075ff04` | `MeasNumbRegion::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100760760` | `MeasNumbRegion::GetShowInViewStyle() const` | method | `unknown_return_t` **slot** | none | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100760a2c` | `MeasNumbRegion::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100760ec0` | `MeasNumbRegion::FX_DeleteEData(EDataID const&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100760ff4` | `MeasNumbRegion::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100761068` | `MeasNumbRegion::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x1007f9d88` | `MeasNumbRegion::DrawMeasureNumber(short, short, bool, MN_NUMBERS_SHOWING, bool, bool, bool, int, int, int, int, int, bool, int, int, double, double, double, edraw::EPageMgr const*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12`, `a13`, `a14`, `a15`, `a16`, `a17`, `a18`, `a19` **slots** | [484](../../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:484` |
| `0x1007f9f98` | `MeasNumbRegion::CalcMeasNumbPos(short, short, bool, MN_NUMBERS_SHOWING, bool, bool, bool, int, int, int, int, int, bool, int, int, double, double, double, int&, int&, bool&, bool&, edraw::EPageMgr const*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12`, `a13`, `a14`, `a15`, `a16`, `a17`, `a18`, `a19`, `a20`, `a21`, `a22`, `a23` **slots** | [484](../../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:484` |
| `0x100ab9b74` | `MeasNumbRegion::DrawMeasureNumber(short, short, bool, bool, bool, bool, int, int, bool, bool, bool, bool, MN_TYPE, bool, ERECT*, edraw::EPageMgr const*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12`, `a13`, `a14`, `a15`, `a16` **slots** | [624](../../../source-files/624-PRNTMNUM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:624` |
| `0x100aba744` | `MeasNumbRegion::CreateMeasureNumberString(short, FinUString&, bool, edraw::EPageMgr const*, short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [624](../../../source-files/624-PRNTMNUM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:624` |
| `0x100abb4f0` | `MeasNumbRegion::StripPrefix(FinUString const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [624](../../../source-files/624-PRNTMNUM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:624` |
| `0x100abb5a4` | `MeasNumbRegion::StripSuffix(FinUString const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [624](../../../source-files/624-PRNTMNUM.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:624` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbdc58` | `MeasNumbRegion::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bbdca0` | `MeasNumbRegion::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MeasNumbRegion.h`.

<!-- header: global/M/MeasNumbRegion.h -->
```cpp
// Draft header for `MeasNumbRegion`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MeasNumbRegion {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    uint8_t unknown_0x0002[2];
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    int32_t field_0x0006;  // +0x6, 4 bytes, observed accesses
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses
    int32_t field_0x000c;  // +0xc, 4 bytes, observed accesses
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses
    uint8_t unknown_0x0012[16];
    int64_t field_0x0022;  // +0x22, 8 bytes, observed accesses
    uint8_t unknown_0x002a[16];
    int64_t field_0x003a;  // +0x3a, 8 bytes, observed accesses
    int64_t field_0x0042;  // +0x42, 8 bytes, observed accesses
    int32_t field_0x004a;  // +0x4a, 4 bytes, observed accesses
    uint8_t unknown_0x004e[12];
    int16_t field_0x005a;  // +0x5a, 2 bytes, observed accesses
    int16_t field_0x005c;  // +0x5c, 2 bytes, observed accesses
    int32_t field_0x005e;  // +0x5e, 4 bytes, observed accesses
    int16_t field_0x0062;  // +0x62, 2 bytes, observed accesses
    int32_t field_0x0064;  // +0x64, 4 bytes, observed accesses
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    int32_t field_0x006a;  // +0x6a, 4 bytes, observed accesses
    int16_t field_0x006e;  // +0x6e, 2 bytes, observed accesses
    uint8_t unknown_0x0070[16];
    int64_t field_0x0080;  // +0x80, 8 bytes, observed accesses
    uint8_t unknown_0x0088[16];
    int64_t field_0x0098;  // +0x98, 8 bytes, observed accesses
    int64_t field_0x00a0;  // +0xa0, 8 bytes, observed accesses
    int32_t field_0x00a8;  // +0xa8, 4 bytes, observed accesses
    uint8_t unknown_0x00ac[12];
    int16_t field_0x00b8;  // +0xb8, 2 bytes, observed accesses
    int16_t field_0x00ba;  // +0xba, 2 bytes, observed accesses
    int16_t field_0x00bc;  // +0xbc, 2 bytes, observed accesses; EnigmaXML startMeas
    int16_t field_0x00be;  // +0xbe, 2 bytes, observed accesses; EnigmaXML endMeas
    uint32_t field_0x00c0;  // +0xc0, 4 bytes, observed accesses; EnigmaXML startChar
    int16_t field_0x00c4;  // +0xc4, 2 bytes, observed accesses; EnigmaXML base
    int16_t field_0x00c6;  // +0xc6, 2 bytes, observed accesses; EnigmaXML offset
    uint8_t unknown_0x00c8[192];
    int16_t field_0x0188;  // +0x188, 2 bytes, observed accesses; EnigmaXML countFromOne[0x80], doubleUp[0x20], includeHours[0x20], noZero[0x40], smpteFrames[0x40], time[0x10], useScoreInfoForPart[0x2]
    int16_t field_0x018a;  // +0x18a, 2 bytes, observed accesses; EnigmaXML region
    int16_t field_0x018c;  // +0x18c, 2 bytes, observed accesses; EnigmaXML hidePage[0x10], hideScroll[0x20], timePrecision[0xf00]
    // Constructors and destructor.
    MeasNumbRegion();
    MeasNumbRegion(short a1);
    MeasNumbRegion(MeasNumbRegion_Fin2010b23 const& a1);
    // Methods.
    unknown_return_t AreMeasureNumbersVisible(short a1, MSPEC const& a2, ViewStyle const& a3) const;
    unknown_return_t CalcMeasNumbPos(short a1, short a2, bool a3, MN_NUMBERS_SHOWING a4, bool a5, bool a6, bool a7, int a8, int a9, int a10, int a11, int a12, bool a13, int a14, int a15, double a16, double a17, double a18, int& a19, int& a20, bool& a21, bool& a22, edraw::EPageMgr const* a23) const;
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateMeasNumbRegion(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMeasureNumberString(short a1, FinUString& a2, bool a3, edraw::EPageMgr const* a4, short a5, bool a6) const;
    unknown_return_t DeleteFontID(short a1);
    unknown_return_t DrawMeasureNumber(short a1, short a2, bool a3, MN_NUMBERS_SHOWING a4, bool a5, bool a6, bool a7, int a8, int a9, int a10, int a11, int a12, bool a13, int a14, int a15, double a16, double a17, double a18, edraw::EPageMgr const* a19) const;
    unknown_return_t DrawMeasureNumber(short a1, short a2, bool a3, bool a4, bool a5, bool a6, int a7, int a8, bool a9, bool a10, bool a11, bool a12, MN_TYPE a13, bool a14, ERECT* a15, edraw::EPageMgr const* a16) const;
    unknown_return_t FX_CreateEData(EDataID& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_DeleteEData(EDataID const& a1, FinVersion const& a2);
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_NextEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_PreviousEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2) const;
    unknown_return_t GetMeasNumbRegionSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMeasureNumberStyle() const;
    unknown_return_t GetMeasureNumberTimeStyle(bool& a1) const;
    unknown_return_t GetPrefix() const;
    unknown_return_t GetScoreOrPartData() const;
    unknown_return_t GetShowInViewStyle() const;
    unknown_return_t GetSuffix() const;
    unknown_return_t GetTimePrecision() const;
    unknown_return_t LoadMeasNumbRegion(short a1);
    unknown_return_t LoadMeasNumbRegionForMeas(short a1, bool a2);
    unknown_return_t LoadMeasNumbRegionForMeas(short a1, short a2, bool a3);
    unknown_return_t MakeRegionString(short a1, FinUString& a2) const;
    unknown_return_t MarkFontsInUse(BitVector& a1);
    unknown_return_t QueryMeasureNumberBreaksMMRest(IULIST const& a1, short a2, short a3, MSPEC const* a4, StaffSpec const* a5) const;
    unknown_return_t QueryMeasureNumberHelper(IULIST const& a1, short a2, short a3, short a4, bool a5, bool a6, MSPEC const& a7, StaffSpec const* a8, bool a9, bool a10, bool* a11) const;
    unknown_return_t QueryShowMeasureNumberHere(IULIST const& a1, short a2, short a3, bool a4, bool a5, MSPEC const* a6, StaffSpec const* a7, bool a8, bool* a9, edraw::EPageMgr const* a10) const;
    unknown_return_t ReplaceFontID(short a1, short a2);
    unknown_return_t ReplaceFonts(ENIGMAFONT const& a1, ENIGMAFONT const& a2, ENIGMAFONT const& a3, ENIGMAFONT const& a4);
    unknown_return_t ResetMeasNumbRegion();
    unknown_return_t ReverseBytes();
    unknown_return_t SaveMeasNumbRegion(short a1) const;
    unknown_return_t ScaleFonts(ENIGMAFONT const& a1, ENIGMAFONT const& a2, ENIGMAFONT const& a3, ENIGMAFONT const& a4, short a5, short a6);
    unknown_return_t SearchFontID(short a1);
    unknown_return_t SetBase(MeasNumbRegion& a1, MarkupElement const& a2);
    unknown_return_t SetCountFromOne(MeasNumbRegion& a1, MarkupElement const& a2);
    unknown_return_t SetDoubleUp(MeasNumbRegion& a1, MarkupElement const& a2);
    unknown_return_t SetEndMeas(MeasNumbRegion& a1, MarkupElement const& a2);
    unknown_return_t SetHidePage(MeasNumbRegion& a1, MarkupElement const& a2);
    unknown_return_t SetHideScroll(MeasNumbRegion& a1, MarkupElement const& a2);
    unknown_return_t SetIncludeHours(MeasNumbRegion& a1, MarkupElement const& a2);
    unknown_return_t SetMeasureNumberEnclosure(MN_TYPE a1, ENCLOSURE_TYPE a2, bool a3);
    unknown_return_t SetMeasureNumberStyle(MN_STYLE a1);
    unknown_return_t SetMeasureNumberTimeStyle(MN_TIME_STYLE a1, bool a2);
    unknown_return_t SetNoZero(MeasNumbRegion& a1, MarkupElement const& a2);
    unknown_return_t SetOffset(MeasNumbRegion& a1, MarkupElement const& a2);
    unknown_return_t SetPartData(MeasNumbRegion& a1, MarkupElement const& a2);
    unknown_return_t SetPrefix(FinUString const& a1);
    unknown_return_t SetPrefix(MeasNumbRegion& a1, MarkupElement const& a2);
    unknown_return_t SetRegion(MeasNumbRegion& a1, MarkupElement const& a2);
    unknown_return_t SetScoreData(MeasNumbRegion& a1, MarkupElement const& a2);
    unknown_return_t SetSmpteFrames(MeasNumbRegion& a1, MarkupElement const& a2);
    unknown_return_t SetStartChar(MeasNumbRegion& a1, MarkupElement const& a2);
    unknown_return_t SetStartMeas(MeasNumbRegion& a1, MarkupElement const& a2);
    unknown_return_t SetSuffix(FinUString const& a1);
    unknown_return_t SetSuffix(MeasNumbRegion& a1, MarkupElement const& a2);
    unknown_return_t SetTime(MeasNumbRegion& a1, MarkupElement const& a2);
    unknown_return_t SetTimePrecision(MN_TIME_STYLE a1);
    unknown_return_t SetTimePrecision(MeasNumbRegion& a1, MarkupElement const& a2);
    unknown_return_t SetUseScoreInfoForPart(MeasNumbRegion& a1, MarkupElement const& a2);
    unknown_return_t StripPrefix(FinUString const& a1) const;
    unknown_return_t StripSuffix(FinUString const& a1) const;
    unknown_return_t Sweep(short& a1);
    unknown_return_t SweepBack(short& a1);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bbdc58`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bbdca0`
};
#pragma pack(pop)

static_assert(sizeof(MeasNumbRegion) == 398, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MeasNumbRegion, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(MeasNumbRegion, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(MeasNumbRegion, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(MeasNumbRegion, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(MeasNumbRegion, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(MeasNumbRegion, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(MeasNumbRegion, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(MeasNumbRegion, field_0x003a) == 0x3a, "");
static_assert(__builtin_offsetof(MeasNumbRegion, field_0x0042) == 0x42, "");
static_assert(__builtin_offsetof(MeasNumbRegion, field_0x004a) == 0x4a, "");
static_assert(__builtin_offsetof(MeasNumbRegion, field_0x005a) == 0x5a, "");
static_assert(__builtin_offsetof(MeasNumbRegion, field_0x005c) == 0x5c, "");
static_assert(__builtin_offsetof(MeasNumbRegion, field_0x005e) == 0x5e, "");
static_assert(__builtin_offsetof(MeasNumbRegion, field_0x0062) == 0x62, "");
static_assert(__builtin_offsetof(MeasNumbRegion, field_0x0064) == 0x64, "");
static_assert(__builtin_offsetof(MeasNumbRegion, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(MeasNumbRegion, field_0x006a) == 0x6a, "");
static_assert(__builtin_offsetof(MeasNumbRegion, field_0x006e) == 0x6e, "");
static_assert(__builtin_offsetof(MeasNumbRegion, field_0x0080) == 0x80, "");
static_assert(__builtin_offsetof(MeasNumbRegion, field_0x0098) == 0x98, "");
static_assert(__builtin_offsetof(MeasNumbRegion, field_0x00a0) == 0xa0, "");
static_assert(__builtin_offsetof(MeasNumbRegion, field_0x00a8) == 0xa8, "");
static_assert(__builtin_offsetof(MeasNumbRegion, field_0x00b8) == 0xb8, "");
static_assert(__builtin_offsetof(MeasNumbRegion, field_0x00ba) == 0xba, "");
static_assert(__builtin_offsetof(MeasNumbRegion, field_0x00bc) == 0xbc, "");
static_assert(__builtin_offsetof(MeasNumbRegion, field_0x00be) == 0xbe, "");
static_assert(__builtin_offsetof(MeasNumbRegion, field_0x00c0) == 0xc0, "");
static_assert(__builtin_offsetof(MeasNumbRegion, field_0x00c4) == 0xc4, "");
static_assert(__builtin_offsetof(MeasNumbRegion, field_0x00c6) == 0xc6, "");
static_assert(__builtin_offsetof(MeasNumbRegion, field_0x0188) == 0x188, "");
static_assert(__builtin_offsetof(MeasNumbRegion, field_0x018a) == 0x18a, "");
static_assert(__builtin_offsetof(MeasNumbRegion, field_0x018c) == 0x18c, "");
#pragma clang diagnostic pop
```
