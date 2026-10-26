# `StaffGroup`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 96, constructor 6, destructor 2, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 116 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 102 in 2 file ranges | [474](../../../source-files/474-StaffGroup.cpp.md) (69), [371](../../../source-files/371-StaffGroupMarkup.cpp.md) (33) |
| Declared in the header | 102 functions; 0 commented out with a reason | |
| Fields | 17 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 26 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by StaffGroup::SetStartInst; see docs/enigmaxml-fields/StaffGroup.CreateMarkupMap.md
- field 0x0000 xml: `startInst` — Stored by StaffGroup::SetStartInst; see docs/enigmaxml-fields/StaffGroup.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by StaffGroup::SetEndInst; see docs/enigmaxml-fields/StaffGroup.CreateMarkupMap.md
- field 0x0002 xml: `endInst` — Stored by StaffGroup::SetEndInst; see docs/enigmaxml-fields/StaffGroup.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by StaffGroup::SetFullID; see docs/enigmaxml-fields/StaffGroup.CreateMarkupMap.md
- field 0x0004 xml: `fullID` — Stored by StaffGroup::SetFullID; see docs/enigmaxml-fields/StaffGroup.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by StaffGroup::SetFullXadj; see docs/enigmaxml-fields/StaffGroup.CreateMarkupMap.md
- field 0x0006 xml: `fullXadj` — Stored by StaffGroup::SetFullXadj; see docs/enigmaxml-fields/StaffGroup.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by StaffGroup::SetFullYadj; see docs/enigmaxml-fields/StaffGroup.CreateMarkupMap.md
- field 0x0008 xml: `fullYadj` — Stored by StaffGroup::SetFullYadj; see docs/enigmaxml-fields/StaffGroup.CreateMarkupMap.md
- field 0x0014 type: `int16_t` — Stored by StaffGroup::SetAbbrvIndivPos, StaffGroup::SetAbbrvJustify, StaffGroup::SetBarline …; see docs/enigmaxml-fields/StaffGroup.CreateMarkupMap.md
- field 0x0014 xml: `abbrvIndivPos[0x4000], abbrvJustify[0x38], barline[0x3c0], fullIndivPos[0x2000], fullJustify[0x7], groupBarlineStyle[0xc00], hideName[0x7fff], ownBarline[0x1000]` — Stored by StaffGroup::SetAbbrvIndivPos, StaffGroup::SetAbbrvJustify, StaffGroup::SetBarline …; see docs/enigmaxml-fields/StaffGroup.CreateMarkupMap.md
- field 0x0016 type: `int16_t` — Stored by StaffGroup::SetAbbrvID; see docs/enigmaxml-fields/StaffGroup.CreateMarkupMap.md
- field 0x0016 xml: `abbrvID` — Stored by StaffGroup::SetAbbrvID; see docs/enigmaxml-fields/StaffGroup.CreateMarkupMap.md
- field 0x0018 type: `int16_t` — Stored by StaffGroup::SetAbbrvXadj; see docs/enigmaxml-fields/StaffGroup.CreateMarkupMap.md
- field 0x0018 xml: `abbrvXadj` — Stored by StaffGroup::SetAbbrvXadj; see docs/enigmaxml-fields/StaffGroup.CreateMarkupMap.md
- field 0x001a type: `int16_t` — Stored by StaffGroup::SetAbbrvYadj; see docs/enigmaxml-fields/StaffGroup.CreateMarkupMap.md
- field 0x001a xml: `abbrvYadj` — Stored by StaffGroup::SetAbbrvYadj; see docs/enigmaxml-fields/StaffGroup.CreateMarkupMap.md
- field 0x001c type: `int16_t` — Stored by StaffGroup::SetAbbrvExpand, StaffGroup::SetAbbrvHAlign, StaffGroup::SetFullExpand …; see docs/enigmaxml-fields/StaffGroup.CreateMarkupMap.md
- field 0x001c xml: `abbrvExpand[0x4000], abbrvHAlign[0xc], fullExpand[0x7fff], fullHAlign[0x3], isPart[0x2000], optimize[0x1800]` — Stored by StaffGroup::SetAbbrvExpand, StaffGroup::SetAbbrvHAlign, StaffGroup::SetFullExpand …; see docs/enigmaxml-fields/StaffGroup.CreateMarkupMap.md
- field 0x001e type: `int16_t` — Stored by StaffGroup::SetCustomBarShape; see docs/enigmaxml-fields/StaffGroup.CreateMarkupMap.md
- field 0x001e xml: `customBarShape` — Stored by StaffGroup::SetCustomBarShape; see docs/enigmaxml-fields/StaffGroup.CreateMarkupMap.md
- field 0x0020 type: `int16_t` — Stored by StaffGroup::SetStartMeas; see docs/enigmaxml-fields/StaffGroup.CreateMarkupMap.md
- field 0x0020 xml: `startMeas` — Stored by StaffGroup::SetStartMeas; see docs/enigmaxml-fields/StaffGroup.CreateMarkupMap.md
- field 0x0022 type: `int16_t` — Stored by StaffGroup::SetEndMeas; see docs/enigmaxml-fields/StaffGroup.CreateMarkupMap.md
- field 0x0022 xml: `endMeas` — Stored by StaffGroup::SetEndMeas; see docs/enigmaxml-fields/StaffGroup.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×8; write 2×5; write 16×2; write 32×3 | 13 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `startInst` |
| `0x0002` | 2 | read 2×5; write 2×2 | 5 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `endInst` |
| `0x0004` | 2 | read 2×3; write 2×2 | 5 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `fullID` |
| `0x0006` | 2 | read 2×2; write 2×2; write 16×1 | 5 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `fullXadj` |
| `0x0008` | 2 | read 2×2; write 2×1 | 3 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `fullYadj` |
| `0x000a` | 8 | read 2×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x0012` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0012` **slot** | observed accesses |
| `0x0014` | 2 | read 2×15; write 2×9 | 15 | `int16_t` | `field_0x0014` **slot** | observed accesses; EnigmaXML `abbrvIndivPos[0x4000], abbrvJustify[0x38], barline[0x3c0], fullIndivPos[0x2000], fullJustify[0x7], groupBarlineStyle[0xc00], hideName[0x7fff], ownBarline[0x1000]` |
| `0x0016` | 2 | read 2×2; write 2×2 | 4 | `int16_t` | `field_0x0016` **slot** | observed accesses; EnigmaXML `abbrvID` |
| `0x0018` | 2 | read 2×2; write 2×1; write 8×1 | 4 | `int16_t` | `field_0x0018` **slot** | observed accesses; EnigmaXML `abbrvXadj` |
| `0x001a` | 2 | read 2×2; write 2×1 | 3 | `int16_t` | `field_0x001a` **slot** | observed accesses; EnigmaXML `abbrvYadj` |
| `0x001c` | 2 | read 2×11; write 2×6 | 11 | `int16_t` | `field_0x001c` **slot** | observed accesses; EnigmaXML `abbrvExpand[0x4000], abbrvHAlign[0xc], fullExpand[0x7fff], fullHAlign[0x3], isPart[0x2000], optimize[0x1800]` |
| `0x001e` | 2 | read 2×3; write 2×2 | 5 | `int16_t` | `field_0x001e` **slot** | observed accesses; EnigmaXML `customBarShape` |
| `0x0020` | 2 | read 2×4; write 2×4; write 4×1; write 8×3 | 12 | `int16_t` | `field_0x0020` **slot** | observed accesses; EnigmaXML `startMeas` |
| `0x0022` | 2 | read 2×5; write 2×4 | 8 | `int16_t` | `field_0x0022` **slot** | observed accesses; EnigmaXML `endMeas` |
| `0x0024` | 4 | write 4×3 | 3 | `int32_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x006c` | 8 | read 8×3 | 1 | `int64_t` **slot** | `field_0x006c` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100657e80` | `StaffGroup::GetStaffGroupSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [371](../../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100657ec4` | `StaffGroup::LoadStaffGroup(unsigned short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [371](../../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100657ef8` | `StaffGroup::SetStartInst(StaffGroup&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [371](../../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100657f30` | `StaffGroup::SetEndInst(StaffGroup&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [371](../../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100657f68` | `StaffGroup::SetStartMeas(StaffGroup&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [371](../../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100657fa0` | `StaffGroup::SetEndMeas(StaffGroup&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [371](../../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100657fd8` | `StaffGroup::SetFullID(StaffGroup&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [371](../../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100658004` | `StaffGroup::SetFullXadj(StaffGroup&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [371](../../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100658030` | `StaffGroup::SetFullYadj(StaffGroup&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [371](../../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x10065805c` | `StaffGroup::SetBarline(StaffGroup&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [371](../../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x1006580bc` | `StaffGroup::SetFullJustify(StaffGroup&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [371](../../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x10065811c` | `StaffGroup::SetBracket(StaffGroup&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [371](../../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100658124` | `StaffGroup::SetAbbrvJustify(StaffGroup&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [371](../../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100658184` | `StaffGroup::SetGroupBarlineStyle(StaffGroup&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [371](../../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x1006581fc` | `StaffGroup::SetOwnBarline(StaffGroup&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [371](../../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100658204` | `StaffGroup::SetFullIndivPos(StaffGroup&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [371](../../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x10065820c` | `StaffGroup::SetAbbrvIndivPos(StaffGroup&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [371](../../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100658214` | `StaffGroup::SetHideName(StaffGroup&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [371](../../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x10065821c` | `StaffGroup::SetAbbrvID(StaffGroup&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [371](../../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100658248` | `StaffGroup::SetAbbrvXadj(StaffGroup&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [371](../../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100658274` | `StaffGroup::SetAbbrvYadj(StaffGroup&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [371](../../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x1006582a0` | `StaffGroup::SetFullHAlign(StaffGroup&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [371](../../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100658300` | `StaffGroup::SetAbbrvHAlign(StaffGroup&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [371](../../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100658360` | `StaffGroup::SetFullExpand(StaffGroup&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [371](../../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100658368` | `StaffGroup::SetAbbrvExpand(StaffGroup&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [371](../../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100658370` | `StaffGroup::SetIsPart(StaffGroup&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [371](../../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100658378` | `StaffGroup::SetOptimize(StaffGroup&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [371](../../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x1006583f0` | `StaffGroup::SetCustomBarShape(StaffGroup&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [371](../../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x10065841c` | `StaffGroup::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [371](../../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100658d38` | `StaffGroup::CreateStaffGroup(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [371](../../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100658f00` | `StaffGroup::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [371](../../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100658f70` | `StaffGroup::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [371](../../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100659684` | `StaffGroup::AddBracketToMarkup(MarkupElement&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [371](../../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x1007cc97c` | `StaffGroup::StaffGroup()` | constructor | none | none | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cc9ac` | `StaffGroup::LoadStaffGroup(short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cc9e8` | `StaffGroup::StaffGroup(short)` | constructor | none | `a1` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cca2c` | `StaffGroup::StaffGroup(StaffGroup const&)` | constructor | none | `a1` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cca58` | `StaffGroup::StaffGroup(unsigned short, short, short)` | constructor | none | `a1`, `a2`, `a3` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cca90` | `StaffGroup::~StaffGroup()` | destructor | none | none | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cca98` | `StaffGroup::operator=(StaffGroup const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007ccac8` | `StaffGroup::DeepCopy(StaffGroup const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007ccb60` | `StaffGroup::SaveStaffGroup(short, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007ccb8c` | `StaffGroup::SaveStaffGroup(unsigned short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007ccba4` | `StaffGroup::ResolveUndefinedMeasRanges(short, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007ccd44` | `StaffGroup::SweepGroups(short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007ccdac` | `StaffGroup::ConsolidateGroups(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cd008` | `StaffGroup::AppliesToEntireDoc() const` | method | `unknown_return_t` **slot** | none | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cd058` | `StaffGroup::DoApplyToEntireDoc()` | method | `unknown_return_t` **slot** | none | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cd068` | `StaffGroup::ValidateGroupRanges()` | method | `unknown_return_t` **slot** | none | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cd138` | `StaffGroup::DeleteGroup(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cd1f4` | `StaffGroup::Compare(StaffGroup const&, bool, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cd474` | `StaffGroup::OmitRegionFromAllGroups(FINREGION const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cd5d0` | `StaffGroup::GetSlots(IULIST const&, short&, short&, bool, IULIST const*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cd7cc` | `StaffGroup::OmitRange(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cd950` | `StaffGroup::GetNewGroupID()` | method | `unknown_return_t` **slot** | none | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cd974` | `StaffGroup::GetJustifyFull() const` | method | `unknown_return_t` **slot** | none | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cd980` | `StaffGroup::GetJustifyAbrv() const` | method | `unknown_return_t` **slot** | none | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cd98c` | `StaffGroup::SetJustifyFull(JUSTIFY)` | method | `unknown_return_t` **slot** | `a1` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cd99c` | `StaffGroup::SetJustifyAbrv(JUSTIFY)` | method | `unknown_return_t` **slot** | `a1` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cd9b4` | `StaffGroup::GetAlignFull() const` | method | `unknown_return_t` **slot** | none | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cd9c0` | `StaffGroup::GetAlignAbrv() const` | method | `unknown_return_t` **slot** | none | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cd9cc` | `StaffGroup::SetAlignFull(HRZALIGN)` | method | `unknown_return_t` **slot** | `a1` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cd9dc` | `StaffGroup::SetAlignAbrv(HRZALIGN)` | method | `unknown_return_t` **slot** | `a1` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cd9f4` | `StaffGroup::GetIndivPosFull() const` | method | `unknown_return_t` **slot** | none | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cda00` | `StaffGroup::GetIndivPosAbrv() const` | method | `unknown_return_t` **slot** | none | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cda0c` | `StaffGroup::SetIndivPosFull(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cda2c` | `StaffGroup::SetIndivPosAbrv(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cda4c` | `StaffGroup::GetExpandSingleWordFull() const` | method | `unknown_return_t` **slot** | none | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cda58` | `StaffGroup::GetExpandSingleWordAbrv() const` | method | `unknown_return_t` **slot** | none | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cda64` | `StaffGroup::SetExpandSingleWordFull(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cda80` | `StaffGroup::SetExpandSingleWordAbrv(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cdaa0` | `StaffGroup::GetBarline() const` | method | `unknown_return_t` **slot** | none | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cdab0` | `StaffGroup::SetBarline(BARLINE_STYLE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cdacc` | `StaffGroup::GetCustomBarShape() const` | method | `unknown_return_t` **slot** | none | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cdad4` | `StaffGroup::SetCustomBarShape(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cdadc` | `StaffGroup::GetBarlineStyle() const` | method | `unknown_return_t` **slot** | none | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cdae8` | `StaffGroup::SetBarlineStyle(StaffGroupBarStyle)` | method | `unknown_return_t` **slot** | `a1` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cdb00` | `StaffGroup::IsIndependentBarline() const` | method | `unknown_return_t` **slot** | none | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cdb0c` | `StaffGroup::SetIndependentBarline(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cdb2c` | `StaffGroup::IsNameShowing() const` | method | `unknown_return_t` **slot** | none | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cdb3c` | `StaffGroup::SetShowName(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cdb58` | `StaffGroup::IsStaffInGroup(IULIST const&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007ce170` | `StaffGroup::GetNameID(short&, short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007ce238` | `StaffGroup::GetGroupOptMode() const` | method | `unknown_return_t` **slot** | none | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007ce244` | `StaffGroup::SetGroupOptMode(GROUP_OPT_MODE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007ce258` | `StaffGroup::IsPart() const` | method | `unknown_return_t` **slot** | none | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007ce264` | `StaffGroup::SetIsPart(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007ce284` | `StaffGroup::DeleteGroups()` | method | `unknown_return_t` **slot** | none | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007ce2c0` | `StaffGroup::CanDeleteStaffGroupTextBlock(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007ce378` | `StaffGroup::MustShowAllStavesInGroup(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007ce45c` | `StaffGroup::GroupIntersectsMeasRange(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007ce4b0` | `StaffGroup::SweepOldGroupList(unsigned short&, short&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007ce530` | `StaffGroup::SweepGroupsBack(short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007ce598` | `StaffGroup::SweepGroupsForMeas(short, short&, StaffGroup*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007ce6b8` | `StaffGroup::AdjustGroupsForInsertedOrDeletedMeasures(short, bool, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007ce7d4` | `StaffGroup::ReplaceShapes(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007ce8b0` | `StaffGroup::SearchShapes(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007ce92c` | `StaffGroup::ModifyShapes(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cea08` | `StaffGroup::DeleteShapes(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007ceadc` | `StaffGroup::IsTextInUse(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cfc24` | `StaffGroup::ReorganizeGroupsFor2011AndLater()` | method | `unknown_return_t` **slot** | none | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007d0338` | `StaffGroup::SetToDefaults()` | method | `unknown_return_t` **slot** | none | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc3308` | `StaffGroup::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc3350` | `StaffGroup::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/StaffGroup.h`.

<!-- header: global/S/StaffGroup.h -->
```cpp
// Draft header for `StaffGroup`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class StaffGroup {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML startInst
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML endInst
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML fullID
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML fullXadj
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML fullYadj
    int64_t field_0x000a;  // +0xa, 8 bytes, observed accesses
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses; EnigmaXML abbrvIndivPos[0x4000], abbrvJustify[0x38], barline[0x3c0], fullIndivPos[0x2000], fullJustify[0x7], groupBarlineStyle[0xc00], hideName[0x7fff], ownBarline[0x1000]
    int16_t field_0x0016;  // +0x16, 2 bytes, observed accesses; EnigmaXML abbrvID
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses; EnigmaXML abbrvXadj
    int16_t field_0x001a;  // +0x1a, 2 bytes, observed accesses; EnigmaXML abbrvYadj
    int16_t field_0x001c;  // +0x1c, 2 bytes, observed accesses; EnigmaXML abbrvExpand[0x4000], abbrvHAlign[0xc], fullExpand[0x7fff], fullHAlign[0x3], isPart[0x2000], optimize[0x1800]
    int16_t field_0x001e;  // +0x1e, 2 bytes, observed accesses; EnigmaXML customBarShape
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses; EnigmaXML startMeas
    int16_t field_0x0022;  // +0x22, 2 bytes, observed accesses; EnigmaXML endMeas
    int32_t field_0x0024;  // +0x24, 4 bytes, observed accesses
    uint8_t unknown_0x0028[68];
    int64_t field_0x006c;  // +0x6c, 8 bytes, observed accesses
    // Constructors and destructor.
    StaffGroup();
    StaffGroup(short a1);
    StaffGroup(StaffGroup const& a1);
    StaffGroup(unsigned short a1, short a2, short a3);
    ~StaffGroup();
    // Methods.
    unknown_return_t AddBracketToMarkup(MarkupElement& a1) const;
    unknown_return_t AdjustGroupsForInsertedOrDeletedMeasures(short a1, bool a2, short a3);
    unknown_return_t AppliesToEntireDoc() const;
    unknown_return_t CanDeleteStaffGroupTextBlock(short a1, bool a2);
    unknown_return_t Compare(StaffGroup const& a1, bool a2, bool a3) const;
    unknown_return_t ConsolidateGroups(bool a1);
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateStaffGroup(MarkupElement const& a1, void* a2);
    unknown_return_t DeepCopy(StaffGroup const& a1);
    unknown_return_t DeleteGroup(short a1);
    unknown_return_t DeleteGroups();
    unknown_return_t DeleteShapes(short a1);
    unknown_return_t DoApplyToEntireDoc();
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eDetailKey const& a2);
    unknown_return_t GetAlignAbrv() const;
    unknown_return_t GetAlignFull() const;
    unknown_return_t GetBarline() const;
    unknown_return_t GetBarlineStyle() const;
    unknown_return_t GetCustomBarShape() const;
    unknown_return_t GetExpandSingleWordAbrv() const;
    unknown_return_t GetExpandSingleWordFull() const;
    unknown_return_t GetGroupOptMode() const;
    unknown_return_t GetIndivPosAbrv() const;
    unknown_return_t GetIndivPosFull() const;
    unknown_return_t GetJustifyAbrv() const;
    unknown_return_t GetJustifyFull() const;
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2, short a3, short a4) const;
    unknown_return_t GetNameID(short& a1, short a2, bool a3) const;
    unknown_return_t GetNewGroupID();
    unknown_return_t GetSlots(IULIST const& a1, short& a2, short& a3, bool a4, IULIST const* a5) const;
    unknown_return_t GetStaffGroupSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GroupIntersectsMeasRange(short a1, short a2);
    unknown_return_t IsIndependentBarline() const;
    unknown_return_t IsNameShowing() const;
    unknown_return_t IsPart() const;
    unknown_return_t IsStaffInGroup(IULIST const& a1, short a2) const;
    unknown_return_t IsTextInUse(short a1, short a2, short a3);
    unknown_return_t LoadStaffGroup(short a1, unsigned short a2);
    unknown_return_t LoadStaffGroup(unsigned short a1, short a2, short a3);
    unknown_return_t ModifyShapes(short a1, short a2);
    unknown_return_t MustShowAllStavesInGroup(short a1, short a2, short a3);
    unknown_return_t OmitRange(short a1, short a2, short a3);
    unknown_return_t OmitRegionFromAllGroups(FINREGION const& a1);
    unknown_return_t ReorganizeGroupsFor2011AndLater();
    unknown_return_t ReplaceShapes(short a1, short a2);
    unknown_return_t ResolveUndefinedMeasRanges(short a1, bool a2, bool a3);
    unknown_return_t SaveStaffGroup(short a1, unsigned short a2) const;
    unknown_return_t SaveStaffGroup(unsigned short a1, short a2, short a3) const;
    unknown_return_t SearchShapes(short a1);
    unknown_return_t SetAbbrvExpand(StaffGroup& a1, MarkupElement const& a2);
    unknown_return_t SetAbbrvHAlign(StaffGroup& a1, MarkupElement const& a2);
    unknown_return_t SetAbbrvID(StaffGroup& a1, MarkupElement const& a2);
    unknown_return_t SetAbbrvIndivPos(StaffGroup& a1, MarkupElement const& a2);
    unknown_return_t SetAbbrvJustify(StaffGroup& a1, MarkupElement const& a2);
    unknown_return_t SetAbbrvXadj(StaffGroup& a1, MarkupElement const& a2);
    unknown_return_t SetAbbrvYadj(StaffGroup& a1, MarkupElement const& a2);
    unknown_return_t SetAlignAbrv(HRZALIGN a1);
    unknown_return_t SetAlignFull(HRZALIGN a1);
    unknown_return_t SetBarline(BARLINE_STYLE a1);
    unknown_return_t SetBarline(StaffGroup& a1, MarkupElement const& a2);
    unknown_return_t SetBarlineStyle(StaffGroupBarStyle a1);
    unknown_return_t SetBracket(StaffGroup& a1, MarkupElement const& a2);
    unknown_return_t SetCustomBarShape(StaffGroup& a1, MarkupElement const& a2);
    unknown_return_t SetCustomBarShape(short a1);
    unknown_return_t SetEndInst(StaffGroup& a1, MarkupElement const& a2);
    unknown_return_t SetEndMeas(StaffGroup& a1, MarkupElement const& a2);
    unknown_return_t SetExpandSingleWordAbrv(bool a1);
    unknown_return_t SetExpandSingleWordFull(bool a1);
    unknown_return_t SetFullExpand(StaffGroup& a1, MarkupElement const& a2);
    unknown_return_t SetFullHAlign(StaffGroup& a1, MarkupElement const& a2);
    unknown_return_t SetFullID(StaffGroup& a1, MarkupElement const& a2);
    unknown_return_t SetFullIndivPos(StaffGroup& a1, MarkupElement const& a2);
    unknown_return_t SetFullJustify(StaffGroup& a1, MarkupElement const& a2);
    unknown_return_t SetFullXadj(StaffGroup& a1, MarkupElement const& a2);
    unknown_return_t SetFullYadj(StaffGroup& a1, MarkupElement const& a2);
    unknown_return_t SetGroupBarlineStyle(StaffGroup& a1, MarkupElement const& a2);
    unknown_return_t SetGroupOptMode(GROUP_OPT_MODE a1);
    unknown_return_t SetHideName(StaffGroup& a1, MarkupElement const& a2);
    unknown_return_t SetIndependentBarline(bool a1);
    unknown_return_t SetIndivPosAbrv(bool a1);
    unknown_return_t SetIndivPosFull(bool a1);
    unknown_return_t SetIsPart(StaffGroup& a1, MarkupElement const& a2);
    unknown_return_t SetIsPart(bool a1);
    unknown_return_t SetJustifyAbrv(JUSTIFY a1);
    unknown_return_t SetJustifyFull(JUSTIFY a1);
    unknown_return_t SetOptimize(StaffGroup& a1, MarkupElement const& a2);
    unknown_return_t SetOwnBarline(StaffGroup& a1, MarkupElement const& a2);
    unknown_return_t SetShowName(bool a1);
    unknown_return_t SetStartInst(StaffGroup& a1, MarkupElement const& a2);
    unknown_return_t SetStartMeas(StaffGroup& a1, MarkupElement const& a2);
    unknown_return_t SetToDefaults();
    unknown_return_t SweepGroups(short& a1);
    unknown_return_t SweepGroupsBack(short& a1);
    unknown_return_t SweepGroupsForMeas(short a1, short& a2, StaffGroup* a3);
    unknown_return_t SweepOldGroupList(unsigned short& a1, short& a2, bool a3);
    unknown_return_t ValidateGroupRanges();
    unknown_return_t operator=(StaffGroup const& a1);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc3308`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc3350`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(StaffGroup, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(StaffGroup, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(StaffGroup, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(StaffGroup, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(StaffGroup, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(StaffGroup, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(StaffGroup, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(StaffGroup, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(StaffGroup, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(StaffGroup, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(StaffGroup, field_0x001a) == 0x1a, "");
static_assert(__builtin_offsetof(StaffGroup, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(StaffGroup, field_0x001e) == 0x1e, "");
static_assert(__builtin_offsetof(StaffGroup, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(StaffGroup, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(StaffGroup, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(StaffGroup, field_0x006c) == 0x6c, "");
#pragma clang diagnostic pop
```
