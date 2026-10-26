# `StaffSystemSpec`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 59, constructor 2, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 106 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 62 in 3 file ranges | [306](../../../source-files/306-ScoreCanvas.cpp.md) (34), [439](../../../source-files/439-StaffSystemSpecMarkup.cpp.md) (23), [530](../../../source-files/530-EXDATA.CPP.md) (5) |
| Declared in the header | 62 functions; 0 commented out with a reason | |
| Fields | 15 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 26 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by StaffSystemSpec::SetTop; see docs/enigmaxml-fields/StaffSystemSpec.CreateMarkupMap.md
- field 0x0000 xml: `top` — Stored by StaffSystemSpec::SetTop; see docs/enigmaxml-fields/StaffSystemSpec.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by StaffSystemSpec::SetLeft; see docs/enigmaxml-fields/StaffSystemSpec.CreateMarkupMap.md
- field 0x0002 xml: `left` — Stored by StaffSystemSpec::SetLeft; see docs/enigmaxml-fields/StaffSystemSpec.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by StaffSystemSpec::SetRight; see docs/enigmaxml-fields/StaffSystemSpec.CreateMarkupMap.md
- field 0x0004 xml: `right` — Stored by StaffSystemSpec::SetRight; see docs/enigmaxml-fields/StaffSystemSpec.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by StaffSystemSpec::SetBottom; see docs/enigmaxml-fields/StaffSystemSpec.CreateMarkupMap.md
- field 0x0006 xml: `bottom` — Stored by StaffSystemSpec::SetBottom; see docs/enigmaxml-fields/StaffSystemSpec.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by StaffSystemSpec::SetStartMeas; see docs/enigmaxml-fields/StaffSystemSpec.CreateMarkupMap.md
- field 0x0008 xml: `startMeas` — Stored by StaffSystemSpec::SetStartMeas; see docs/enigmaxml-fields/StaffSystemSpec.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by StaffSystemSpec::SetDoFreezeSplit, StaffSystemSpec::SetHasStaffScaling, StaffSystemSpec::SetNoNames …; see docs/enigmaxml-fields/StaffSystemSpec.CreateMarkupMap.md
- field 0x000a xml: `doFreezeSplit[0x4], hasStaffScaling[0x400], noNames[0x2000], placeEndSpaceBeforeBarline[0x10], scaleContentOnly[0x1], scaleVert[0x2]` — Stored by StaffSystemSpec::SetDoFreezeSplit, StaffSystemSpec::SetHasStaffScaling, StaffSystemSpec::SetNoNames …; see docs/enigmaxml-fields/StaffSystemSpec.CreateMarkupMap.md
- field 0x000c type: `int16_t` — Stored by StaffSystemSpec::SetEndMeas; see docs/enigmaxml-fields/StaffSystemSpec.CreateMarkupMap.md
- field 0x000c xml: `endMeas` — Stored by StaffSystemSpec::SetEndMeas; see docs/enigmaxml-fields/StaffSystemSpec.CreateMarkupMap.md
- field 0x000e type: `int32_t` — Stored by StaffSystemSpec::SetHorzPercent; see docs/enigmaxml-fields/StaffSystemSpec.CreateMarkupMap.md
- field 0x000e xml: `horzPercent` — Stored by StaffSystemSpec::SetHorzPercent; see docs/enigmaxml-fields/StaffSystemSpec.CreateMarkupMap.md
- field 0x0012 type: `int16_t` — Stored by StaffSystemSpec::SetSsysPercent; see docs/enigmaxml-fields/StaffSystemSpec.CreateMarkupMap.md
- field 0x0012 xml: `ssysPercent` — Stored by StaffSystemSpec::SetSsysPercent; see docs/enigmaxml-fields/StaffSystemSpec.CreateMarkupMap.md
- field 0x0014 type: `int16_t` — Stored by StaffSystemSpec::SetDistanceToPrev; see docs/enigmaxml-fields/StaffSystemSpec.CreateMarkupMap.md
- field 0x0014 xml: `distanceToPrev` — Stored by StaffSystemSpec::SetDistanceToPrev; see docs/enigmaxml-fields/StaffSystemSpec.CreateMarkupMap.md
- field 0x0016 type: `int16_t` — Stored by StaffSystemSpec::SetStaffHeight; see docs/enigmaxml-fields/StaffSystemSpec.CreateMarkupMap.md
- field 0x0016 xml: `staffHeight` — Stored by StaffSystemSpec::SetStaffHeight; see docs/enigmaxml-fields/StaffSystemSpec.CreateMarkupMap.md
- field 0x0018 type: `int16_t` — Stored by StaffSystemSpec::SetExtraStartSystemSpace; see docs/enigmaxml-fields/StaffSystemSpec.CreateMarkupMap.md
- field 0x0018 xml: `extraStartSystemSpace` — Stored by StaffSystemSpec::SetExtraStartSystemSpace; see docs/enigmaxml-fields/StaffSystemSpec.CreateMarkupMap.md
- field 0x001a type: `int16_t` — Stored by StaffSystemSpec::SetExtraEndSystemSpace; see docs/enigmaxml-fields/StaffSystemSpec.CreateMarkupMap.md
- field 0x001a xml: `extraEndSystemSpace` — Stored by StaffSystemSpec::SetExtraEndSystemSpace; see docs/enigmaxml-fields/StaffSystemSpec.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×4; write 2×4; write 8×2; write 16×1 | 9 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `top` |
| `0x0002` | 2 | read 2×1; write 2×2 | 3 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `left` |
| `0x0004` | 2 | read 2×1; write 2×2 | 3 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `right` |
| `0x0006` | 2 | read 2×2; write 2×2 | 4 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `bottom` |
| `0x0008` | 2 | read 2×3; write 2×4 | 7 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `startMeas` |
| `0x000a` | 2 | read 1×1; read 2×15; write 2×9; write 16×2 | 12 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `doFreezeSplit[0x4], hasStaffScaling[0x400], noNames[0x2000], placeEndSpaceBeforeBarline[0x10], scaleContentOnly[0x1], scaleVert[0x2]` |
| `0x000c` | 2 | read 2×2; write 2×2 | 4 | `int16_t` | `field_0x000c` **slot** | observed accesses; EnigmaXML `endMeas` |
| `0x000e` | 4 | read 2×1; write 4×2 | 3 | `int32_t` | `field_0x000e` **slot** | observed accesses; EnigmaXML `horzPercent` |
| `0x0012` | 2 | read 2×3; write 2×2 | 5 | `int16_t` | `field_0x0012` **slot** | observed accesses; EnigmaXML `ssysPercent` |
| `0x0014` | 2 | read 2×1; write 2×2 | 3 | `int16_t` | `field_0x0014` **slot** | observed accesses; EnigmaXML `distanceToPrev` |
| `0x0016` | 2 | read 2×3; write 2×2 | 5 | `int16_t` | `field_0x0016` **slot** | observed accesses; EnigmaXML `staffHeight` |
| `0x0018` | 2 | read 2×1; write 2×2 | 3 | `int16_t` | `field_0x0018` **slot** | observed accesses; EnigmaXML `extraStartSystemSpace` |
| `0x001a` | 2 | read 2×1; write 2×2; write 4×2 | 5 | `int16_t` | `field_0x001a` **slot** | observed accesses; EnigmaXML `extraEndSystemSpace` |
| `0x001c` | 2 | read 2×16; write 2×2 | 10 | `int16_t` **slot** | `field_0x001c` **slot** | observed accesses |
| `0x0068` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10051fe78` | `StaffSystemSpec::SetStaffHeight(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10051feb0` | `StaffSystemSpec::StaffSystemSpec()` | constructor | none | none | [306](../../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10051fecc` | `StaffSystemSpec::Reset()` | method | `unknown_return_t` **slot** | none | [306](../../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10051ff04` | `StaffSystemSpec::operator=(StaffSystemSpec const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [306](../../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10051ff30` | `StaffSystemSpec::LoadStaffSystemSpec(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10051ff40` | `StaffSystemSpec::StaffSystemSpec(short)` | constructor | none | `a1` **slots** | [306](../../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10051ff88` | `StaffSystemSpec::LoadStaffSystemSpec(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [306](../../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100520010` | `StaffSystemSpec::SaveStaffSystemSpec() const` | method | `unknown_return_t` **slot** | none | [306](../../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100520058` | `StaffSystemSpec::SaveStaffSystemSpec(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100520090` | `StaffSystemSpec::SaveStaffSystemSpec(short, PartExtractMode) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [306](../../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x1005200cc` | `StaffSystemSpec::CreateIUListIfNecessary() const` | method | `unknown_return_t` **slot** | none | [306](../../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x1005201ac` | `StaffSystemSpec::SaveStaffSystemSpec(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [306](../../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x1005201c4` | `StaffSystemSpec::CreateIUListIfNecessary(PartExtractMode) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10052020c` | `StaffSystemSpec::HasIUList() const` | method | `unknown_return_t` **slot** | none | [306](../../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100520214` | `StaffSystemSpec::CreateIUList(unsigned short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100520284` | `StaffSystemSpec::Exist(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x1005202a0` | `StaffSystemSpec::SystemShowsFullStaffAndGroupNames(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100520330` | `StaffSystemSpec::SystemShowsFullStaffAndGroupNames(short, StaffSystemSpec const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [306](../../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100520394` | `StaffSystemSpec::LoadByMeas(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100520440` | `StaffSystemSpec::Sweep(short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10052049c` | `StaffSystemSpec::ContainsMeasure(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x1005204c0` | `StaffSystemSpec::GetStaffPerc(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10052051c` | `StaffSystemSpec::InitToDefault(short, short, short, PAGEFORMAT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [306](../../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x1005205c4` | `StaffSystemSpec::GetSystemHeight(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100520708` | `StaffSystemSpec::GetIUList() const` | method | `unknown_return_t` **slot** | none | [306](../../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x1005207f8` | `StaffSystemSpec::ComputeSystemScaling() const` | method | `unknown_return_t` **slot** | none | [306](../../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100520844` | `StaffSystemSpec::SetStaffPerc(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [306](../../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100520954` | `StaffSystemSpec::GetStaffHeight() const` | method | `unknown_return_t` **slot** | none | [306](../../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10052096c` | `StaffSystemSpec::SweepBack(short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x1005209c8` | `StaffSystemSpec::Delete(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100520a00` | `StaffSystemSpec::ExistPart(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [306](../../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100520a14` | `StaffSystemSpec::GetNewStaffSystemID(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100520a3c` | `StaffSystemSpec::ClearTrailingSystems()` | method | `unknown_return_t` **slot** | none | [306](../../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100520b30` | `StaffSystemSpec::FixDiscontiguousSystems()` | method | `unknown_return_t` **slot** | none | [306](../../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10074c404` | `StaffSystemSpec::GetStaffSystemSpecSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [439](../../../source-files/439-StaffSystemSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074c448` | `StaffSystemSpec::SetStartMeas(StaffSystemSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [439](../../../source-files/439-StaffSystemSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074c480` | `StaffSystemSpec::SetEndMeas(StaffSystemSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [439](../../../source-files/439-StaffSystemSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074c4b8` | `StaffSystemSpec::SetHorzPercent(StaffSystemSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [439](../../../source-files/439-StaffSystemSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074c4f4` | `StaffSystemSpec::SetSsysPercent(StaffSystemSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [439](../../../source-files/439-StaffSystemSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074c52c` | `StaffSystemSpec::SetStaffHeight(StaffSystemSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [439](../../../source-files/439-StaffSystemSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074c56c` | `StaffSystemSpec::SetTop(StaffSystemSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [439](../../../source-files/439-StaffSystemSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074c598` | `StaffSystemSpec::SetLeft(StaffSystemSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [439](../../../source-files/439-StaffSystemSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074c5c4` | `StaffSystemSpec::SetRight(StaffSystemSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [439](../../../source-files/439-StaffSystemSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074c5f0` | `StaffSystemSpec::SetBottom(StaffSystemSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [439](../../../source-files/439-StaffSystemSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074c61c` | `StaffSystemSpec::SetNoNames(StaffSystemSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [439](../../../source-files/439-StaffSystemSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074c62c` | `StaffSystemSpec::SetHasStaffScaling(StaffSystemSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [439](../../../source-files/439-StaffSystemSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074c63c` | `StaffSystemSpec::SetPlaceEndSpaceBeforeBarline(StaffSystemSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [439](../../../source-files/439-StaffSystemSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074c64c` | `StaffSystemSpec::SetDoFreezeSplit(StaffSystemSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [439](../../../source-files/439-StaffSystemSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074c65c` | `StaffSystemSpec::SetScaleVert(StaffSystemSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [439](../../../source-files/439-StaffSystemSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074c66c` | `StaffSystemSpec::SetScaleContentOnly(StaffSystemSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [439](../../../source-files/439-StaffSystemSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074c67c` | `StaffSystemSpec::SetDistanceToPrev(StaffSystemSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [439](../../../source-files/439-StaffSystemSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074c6a8` | `StaffSystemSpec::SetExtraStartSystemSpace(StaffSystemSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [439](../../../source-files/439-StaffSystemSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074c6d4` | `StaffSystemSpec::SetExtraEndSystemSpace(StaffSystemSpec&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [439](../../../source-files/439-StaffSystemSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074c700` | `StaffSystemSpec::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [439](../../../source-files/439-StaffSystemSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074cd7c` | `StaffSystemSpec::CreateStaffSystemSpec(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [439](../../../source-files/439-StaffSystemSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074cf18` | `StaffSystemSpec::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [439](../../../source-files/439-StaffSystemSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x10074cf70` | `StaffSystemSpec::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [439](../../../source-files/439-StaffSystemSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:439` |
| `0x1008949f0` | `StaffSystemSpec::FX_LoadEData(bool, EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100899154` | `StaffSystemSpec::FX_SaveEData(bool, EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089c030` | `StaffSystemSpec::FX_CreateEData(bool, EDataID&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089ee34` | `StaffSystemSpec::FX_PreviousEData(bool, EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a0b3c` | `StaffSystemSpec::FX_NextEData(bool, EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc4468` | `StaffSystemSpec::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc44b0` | `StaffSystemSpec::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/StaffSystemSpec.h`.

<!-- header: global/S/StaffSystemSpec.h -->
```cpp
// Draft header for `StaffSystemSpec`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class StaffSystemSpec {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML top
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML left
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML right
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML bottom
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML startMeas
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML doFreezeSplit[0x4], hasStaffScaling[0x400], noNames[0x2000], placeEndSpaceBeforeBarline[0x10], scaleContentOnly[0x1], scaleVert[0x2]
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses; EnigmaXML endMeas
    int32_t field_0x000e;  // +0xe, 4 bytes, observed accesses; EnigmaXML horzPercent
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses; EnigmaXML ssysPercent
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses; EnigmaXML distanceToPrev
    int16_t field_0x0016;  // +0x16, 2 bytes, observed accesses; EnigmaXML staffHeight
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses; EnigmaXML extraStartSystemSpace
    int16_t field_0x001a;  // +0x1a, 2 bytes, observed accesses; EnigmaXML extraEndSystemSpace
    int16_t field_0x001c;  // +0x1c, 2 bytes, observed accesses
    uint8_t unknown_0x001e[74];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    // Constructors and destructor.
    StaffSystemSpec();
    StaffSystemSpec(short a1);
    // Methods.
    unknown_return_t ClearTrailingSystems();
    unknown_return_t ComputeSystemScaling() const;
    unknown_return_t ContainsMeasure(short a1) const;
    unknown_return_t CreateIUList(unsigned short a1) const;
    unknown_return_t CreateIUListIfNecessary() const;
    unknown_return_t CreateIUListIfNecessary(PartExtractMode a1) const;
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateStaffSystemSpec(MarkupElement const& a1, void* a2);
    unknown_return_t Delete(short a1);
    unknown_return_t Exist(short a1);
    unknown_return_t ExistPart(short a1, short a2);
    unknown_return_t FX_CreateEData(bool a1, EDataID& a2, void const* a3, int a4, FinVersion const& a5);
    unknown_return_t FX_LoadEData(bool a1, EDataID const& a2, void* a3, int& a4, FinVersion const& a5);
    unknown_return_t FX_NextEData(bool a1, EDataID& a2, void* a3, int a4, FinVersion const& a5);
    unknown_return_t FX_PreviousEData(bool a1, EDataID& a2, void* a3, int a4, FinVersion const& a5);
    unknown_return_t FX_SaveEData(bool a1, EDataID const& a2, void const* a3, int a4, FinVersion const& a5);
    unknown_return_t FixDiscontiguousSystems();
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetIUList() const;
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2, short a3) const;
    unknown_return_t GetNewStaffSystemID(short a1);
    unknown_return_t GetStaffHeight() const;
    unknown_return_t GetStaffPerc(short a1) const;
    unknown_return_t GetStaffSystemSpecSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetSystemHeight(bool a1) const;
    unknown_return_t HasIUList() const;
    unknown_return_t InitToDefault(short a1, short a2, short a3, PAGEFORMAT const& a4);
    unknown_return_t LoadByMeas(short a1);
    unknown_return_t LoadStaffSystemSpec(short a1);
    unknown_return_t LoadStaffSystemSpec(short a1, short a2);
    unknown_return_t Reset();
    unknown_return_t SaveStaffSystemSpec() const;
    unknown_return_t SaveStaffSystemSpec(short a1) const;
    unknown_return_t SaveStaffSystemSpec(short a1, PartExtractMode a2) const;
    unknown_return_t SaveStaffSystemSpec(short a1, short a2) const;
    unknown_return_t SetBottom(StaffSystemSpec& a1, MarkupElement const& a2);
    unknown_return_t SetDistanceToPrev(StaffSystemSpec& a1, MarkupElement const& a2);
    unknown_return_t SetDoFreezeSplit(StaffSystemSpec& a1, MarkupElement const& a2);
    unknown_return_t SetEndMeas(StaffSystemSpec& a1, MarkupElement const& a2);
    unknown_return_t SetExtraEndSystemSpace(StaffSystemSpec& a1, MarkupElement const& a2);
    unknown_return_t SetExtraStartSystemSpace(StaffSystemSpec& a1, MarkupElement const& a2);
    unknown_return_t SetHasStaffScaling(StaffSystemSpec& a1, MarkupElement const& a2);
    unknown_return_t SetHorzPercent(StaffSystemSpec& a1, MarkupElement const& a2);
    unknown_return_t SetLeft(StaffSystemSpec& a1, MarkupElement const& a2);
    unknown_return_t SetNoNames(StaffSystemSpec& a1, MarkupElement const& a2);
    unknown_return_t SetPlaceEndSpaceBeforeBarline(StaffSystemSpec& a1, MarkupElement const& a2);
    unknown_return_t SetRight(StaffSystemSpec& a1, MarkupElement const& a2);
    unknown_return_t SetScaleContentOnly(StaffSystemSpec& a1, MarkupElement const& a2);
    unknown_return_t SetScaleVert(StaffSystemSpec& a1, MarkupElement const& a2);
    unknown_return_t SetSsysPercent(StaffSystemSpec& a1, MarkupElement const& a2);
    unknown_return_t SetStaffHeight(StaffSystemSpec& a1, MarkupElement const& a2);
    unknown_return_t SetStaffHeight(int a1);
    unknown_return_t SetStaffPerc(short a1, short a2);
    unknown_return_t SetStartMeas(StaffSystemSpec& a1, MarkupElement const& a2);
    unknown_return_t SetTop(StaffSystemSpec& a1, MarkupElement const& a2);
    unknown_return_t Sweep(short& a1);
    unknown_return_t SweepBack(short& a1);
    unknown_return_t SystemShowsFullStaffAndGroupNames(short a1);
    unknown_return_t SystemShowsFullStaffAndGroupNames(short a1, StaffSystemSpec const& a2);
    unknown_return_t operator=(StaffSystemSpec const& a1);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc4468`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc44b0`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(StaffSystemSpec, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(StaffSystemSpec, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(StaffSystemSpec, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(StaffSystemSpec, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(StaffSystemSpec, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(StaffSystemSpec, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(StaffSystemSpec, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(StaffSystemSpec, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(StaffSystemSpec, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(StaffSystemSpec, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(StaffSystemSpec, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(StaffSystemSpec, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(StaffSystemSpec, field_0x001a) == 0x1a, "");
static_assert(__builtin_offsetof(StaffSystemSpec, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(StaffSystemSpec, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
