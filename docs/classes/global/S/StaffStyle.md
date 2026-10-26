# `StaffStyle`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 176, constructor 3 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 108 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 179 in 3 file ranges | [499](../../../source-files/499-STFSTYLE.CPP.md) (126), [138](../../../source-files/138-StaffStyleMarkup.cpp.md) (52), [148](../../../source-files/148-TextEncoding.cpp.md) (1) |
| Declared in the header | 179 functions; 0 commented out with a reason | |
| Fields | 27 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 5 | data placement |
| Annotations applied | 8 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0060 type: `int16_t` — Stored by StaffStyle::SetBlankMeasureRest, StaffStyle::SetBlineBreak, StaffStyle::SetDefaultClef …; see docs/enigmaxml-fields/StaffStyle.CreateMarkupMapForMasks.md
- field 0x0060 xml: `blankMeasureRest[0x10], blineBreak[0x200], defaultClef[0x40], flatBeams[0x2], floatNoteheadFont[0x1], hideBarlines[0x8000], negMnumb[0x1000], negNameScore[0x4000], negRepeat[0x2000], noOptimize[0x20], notationStyle[0x4], rbarBreak[0x400], staffType[0x80], transposition[0x100]` — Stored by StaffStyle::SetBlankMeasureRest, StaffStyle::SetBlineBreak, StaffStyle::SetDefaultClef …; see docs/enigmaxml-fields/StaffStyle.CreateMarkupMapForMasks.md
- field 0x0062 type: `int16_t` — Stored by StaffStyle::SetAbrvName, StaffStyle::SetAbrvNamePos, StaffStyle::SetAltNotation …; see docs/enigmaxml-fields/StaffStyle.CreateMarkupMapForMasks.md
- field 0x0062 xml: `abrvName[0x2], abrvNamePos[0x800], altNotation[0x1000], floatKeys[0x4], floatTime[0x8], fullName[0x1], fullNamePos[0x400], hideRptBars[0x10], hideStaff[0x100], negClef[0x80], negKey[0x20], negTime[0x40], noKey[0x200], showDots[0x4000], showRests[0x8000], showTies[0x2000]` — Stored by StaffStyle::SetAbrvName, StaffStyle::SetAbrvNamePos, StaffStyle::SetAltNotation …; see docs/enigmaxml-fields/StaffStyle.CreateMarkupMapForMasks.md
- field 0x0064 type: `int16_t` — Stored by StaffStyle::SetHideChords, StaffStyle::SetHideFretboards, StaffStyle::SetHideKeySigsShowAccis …; see docs/enigmaxml-fields/StaffStyle.CreateMarkupMapForMasks.md
- field 0x0064 xml: `hideChords[0x2], hideFretboards[0x4], hideKeySigsShowAccis[0x100], hideLyrics[0x8], hideStaffLines[0x40], negTime[0x400], negTimeParts[0x400], redisplayLayerAccis[0x200], showNameParts[0x10], showNoteColors[0x20], showStems[0x1], useNoteShapes[0x80]` — Stored by StaffStyle::SetHideChords, StaffStyle::SetHideFretboards, StaffStyle::SetHideKeySigsShowAccis …; see docs/enigmaxml-fields/StaffStyle.CreateMarkupMapForMasks.md
- field 0x006a type: `int16_t` — Stored by StaffStyle::SetAddToMenu, StaffStyle::SetCopyable; see docs/enigmaxml-fields/StaffStyle.CreateMarkupMap.md
- field 0x006a xml: `addToMenu[0x4], copyable[0x2]` — Stored by StaffStyle::SetAddToMenu, StaffStyle::SetCopyable; see docs/enigmaxml-fields/StaffStyle.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×8; read 16×2; write 2×7; write 16×2 | 12 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 2 | read 2×2; write 1×1; write 2×2 | 3 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0006` | 4 | read 4×2 | 1 | `int32_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x000a` | 2 | read 2×41; write 2×14 | 16 | `int16_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x000c` | 1 | read 1×2; read 2×1; write 1×1; write 2×1 | 2 | `uint8_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x000d` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x000d` **slot** | observed accesses |
| `0x000e` | 1 | read 1×2 | 2 | `uint8_t` **slot** | `field_0x000e` **slot** | observed accesses |
| `0x0014` | 2 | read 2×2; write 2×3 | 4 | `int16_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0016` | 2 | read 1×5; read 2×54; write 2×22 | 24 | `int16_t` **slot** | `field_0x0016` **slot** | observed accesses |
| `0x0018` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x001a` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x001a` **slot** | observed accesses |
| `0x001c` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x001c` **slot** | observed accesses |
| `0x001e` | 2 | read 2×2; write 2×2 | 3 | `int16_t` **slot** | `field_0x001e` **slot** | observed accesses |
| `0x0020` | 2 | read 2×4; write 2×4 | 7 | `int16_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0022` | 2 | read 1×1; read 2×4; write 2×2 | 6 | `int16_t` **slot** | `field_0x0022` **slot** | observed accesses |
| `0x0024` | 8 | read 4×2; read 8×2; write 8×2 | 6 | `int64_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x002c` | 2 | read 1×2; read 2×23; write 2×19 | 13 | `int16_t` **slot** | `field_0x002c` **slot** | observed accesses |
| `0x002e` | 2 | read 2×4; write 2×4 | 7 | `int16_t` **slot** | `field_0x002e` **slot** | observed accesses |
| `0x0040` | 8 | read 8×2; write 8×2 | 4 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0048` | 2 | read 2×2; write 2×2 | 4 | `int16_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x004a` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x004a` **slot** | observed accesses |
| `0x004e` | 2 | read 1×4; read 2×11; write 2×8 | 11 | `int16_t` **slot** | `field_0x004e` **slot** | observed accesses |
| `0x0060` | 2 | read 1×8; read 2×75; write 2×40; write 4×2 | 47 | `int16_t` | `field_0x0060` **slot** | observed accesses; EnigmaXML `blankMeasureRest[0x10], blineBreak[0x200], defaultClef[0x40], flatBeams[0x2], floatNoteheadFont[0x1], hideBarlines[0x8000], negMnumb[0x1000], negNameScore[0x4000], negRepeat[0x2000], noOptimize[0x20], notationStyle[0x4], rbarBreak[0x400], staffType[0x80], transposition[0x100]` |
| `0x0062` | 2 | read 1×7; read 2×76; write 2×40 | 53 | `int16_t` | `field_0x0062` **slot** | observed accesses; EnigmaXML `abrvName[0x2], abrvNamePos[0x800], altNotation[0x1000], floatKeys[0x4], floatTime[0x8], fullName[0x1], fullNamePos[0x400], hideRptBars[0x10], hideStaff[0x100], negClef[0x80], negKey[0x20], negTime[0x40], noKey[0x200], showDots[0x4000], showRests[0x8000], showTies[0x2000]` |
| `0x0064` | 2 | read 1×8; read 2×68; write 2×37 | 49 | `int16_t` | `field_0x0064` **slot** | observed accesses; EnigmaXML `hideChords[0x2], hideFretboards[0x4], hideKeySigsShowAccis[0x100], hideLyrics[0x8], hideStaffLines[0x40], negTime[0x400], negTimeParts[0x400], redisplayLayerAccis[0x200], showNameParts[0x10], showNoteColors[0x20], showStems[0x1], useNoteShapes[0x80]` |
| `0x0066` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x0066` **slot** | observed accesses |
| `0x006a` | 2 | read 2×10; write 2×7 | 11 | `int16_t` | `field_0x006a` **slot** | observed accesses; EnigmaXML `addToMenu[0x4], copyable[0x2]` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100261350` | `StaffStyle::GetStaffStyleSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261394` | `StaffStyle::GetStaffStyleSetterFromMaskTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x1002613d8` | `StaffStyle::SetStyleName(StaffStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x10026143c` | `StaffStyle::SetCopyable(StaffStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x10026144c` | `StaffStyle::SetAddToMenu(StaffStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x10026145c` | `StaffStyle::SetMask(StaffStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261470` | `StaffStyle::SetFloatNoteheadFont(StaffStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261480` | `StaffStyle::SetFlatBeams(StaffStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261490` | `StaffStyle::SetNotationStyle(StaffStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x1002614a0` | `StaffStyle::SetBlankMeasureRest(StaffStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x1002614b0` | `StaffStyle::SetNoOptimize(StaffStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x1002614c0` | `StaffStyle::SetDefaultClef(StaffStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x1002614d0` | `StaffStyle::SetStaffType(StaffStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x1002614e0` | `StaffStyle::SetTransposition(StaffStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x1002614f0` | `StaffStyle::SetBlineBreak(StaffStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261500` | `StaffStyle::SetRbarBreak(StaffStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261510` | `StaffStyle::SetNegMnumb(StaffStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261520` | `StaffStyle::SetNegRepeat(StaffStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261530` | `StaffStyle::SetNegNameScore(StaffStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261540` | `StaffStyle::SetHideBarlines(StaffStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261550` | `StaffStyle::SetFullName(StaffStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261560` | `StaffStyle::SetAbrvName(StaffStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261570` | `StaffStyle::SetFloatKeys(StaffStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261580` | `StaffStyle::SetFloatTime(StaffStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261590` | `StaffStyle::SetHideRptBars(StaffStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x1002615a0` | `StaffStyle::SetNegKey(StaffStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x1002615b0` | `StaffStyle::SetNegTimeScore(StaffStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x1002615f0` | `StaffStyle::SetNegTimeParts(StaffStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261600` | `StaffStyle::SetNegClef(StaffStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261610` | `StaffStyle::SetHideStaff(StaffStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261620` | `StaffStyle::SetNoKey(StaffStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261630` | `StaffStyle::SetFullNamePos(StaffStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261640` | `StaffStyle::SetAbrvNamePos(StaffStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261650` | `StaffStyle::SetAltNotation(StaffStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261660` | `StaffStyle::SetShowTies(StaffStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261670` | `StaffStyle::SetShowDots(StaffStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261680` | `StaffStyle::SetShowRests(StaffStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261690` | `StaffStyle::SetShowStems(StaffStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x1002616a0` | `StaffStyle::SetHideChords(StaffStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x1002616b0` | `StaffStyle::SetHideFretboards(StaffStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x1002616c0` | `StaffStyle::SetHideLyrics(StaffStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x1002616d0` | `StaffStyle::SetShowNameParts(StaffStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x1002616e0` | `StaffStyle::SetShowNoteColors(StaffStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x1002616f0` | `StaffStyle::SetHideStaffLines(StaffStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261700` | `StaffStyle::SetUseNoteShapes(StaffStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261710` | `StaffStyle::SetHideKeySigsShowAccis(StaffStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261720` | `StaffStyle::SetRedisplayLayerAccis(StaffStyle&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261730` | `StaffStyle::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100261914` | `StaffStyle::CreateMarkupMapForMasks()` | method | `unknown_return_t` **slot** | none | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x1002626f4` | `StaffStyle::CreateStaffStyle(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x100262854` | `StaffStyle::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x1002628cc` | `StaffStyle::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [138](../../../source-files/138-StaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:138` |
| `0x1002a36d8` | `StaffStyle::EncodeText(TEXT_ENCODING, ENCODETEXT_DATA&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x10082ddcc` | `StaffStyle::StaffStyle()` | constructor | none | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082de20` | `StaffStyle::StaffStyle(char const*)` | constructor | none | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082de74` | `StaffStyle::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082dee0` | `StaffStyle::LoadStaffStyle(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082df50` | `StaffStyle::StaffStyle(short)` | constructor | none | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082df80` | `StaffStyle::SaveStaffStyle(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082df98` | `StaffStyle::GetStaffStyleInstUUID(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082e004` | `StaffStyle::ApplyStyle(short, StaffSpec&, FinVersion const*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082e9f4` | `StaffStyle::IsInstrumentStyle() const` | method | `unknown_return_t` **slot** | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082ea1c` | `StaffStyle::IsFullMeasureStyle() const` | method | `unknown_return_t` **slot** | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082ea90` | `StaffStyle::GetFloatNoteheadFont() const` | method | `unknown_return_t` **slot** | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082eaac` | `StaffStyle::SetFloatNoteheadFont(TRISTATE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082eaf4` | `StaffStyle::GetFlatBeams() const` | method | `unknown_return_t` **slot** | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082eb10` | `StaffStyle::SetFlatBeams(TRISTATE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082eb58` | `StaffStyle::GetAllowOptimize() const` | method | `unknown_return_t` **slot** | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082eb78` | `StaffStyle::SetAllowOptimize(TRISTATE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082ebc0` | `StaffStyle::GetDisplayRestsInEmptyMeasures() const` | method | `unknown_return_t` **slot** | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082ebe0` | `StaffStyle::SetDisplayRestsInEmptyMeasures(TRISTATE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082ec28` | `StaffStyle::GetBreakBarlines() const` | method | `unknown_return_t` **slot** | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082ec44` | `StaffStyle::SetBreakBarlines(TRISTATE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082ec8c` | `StaffStyle::GetBreakRepeatBars() const` | method | `unknown_return_t` **slot** | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082eca8` | `StaffStyle::SetBreakRepeatBars(TRISTATE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082ecf0` | `StaffStyle::GetFloatKey() const` | method | `unknown_return_t` **slot** | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082ed0c` | `StaffStyle::SetFloatKey(TRISTATE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082ed54` | `StaffStyle::GetFloatTime() const` | method | `unknown_return_t` **slot** | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082ed70` | `StaffStyle::SetFloatTime(TRISTATE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082edb8` | `StaffStyle::GetIgnoreKey() const` | method | `unknown_return_t` **slot** | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082edd4` | `StaffStyle::SetIgnoreKey(TRISTATE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082ee1c` | `StaffStyle::GetShowBarlines() const` | method | `unknown_return_t` **slot** | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082ee3c` | `StaffStyle::SetShowBarlines(TRISTATE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082ee84` | `StaffStyle::GetShowClefs() const` | method | `unknown_return_t` **slot** | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082eea4` | `StaffStyle::SetShowClefs(TRISTATE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082eeec` | `StaffStyle::GetShowKeySigs() const` | method | `unknown_return_t` **slot** | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082ef0c` | `StaffStyle::SetShowKeySigs(TRISTATE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082ef54` | `StaffStyle::GetShowMeasureNumbers() const` | method | `unknown_return_t` **slot** | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082ef74` | `StaffStyle::SetShowMeasureNumbers(TRISTATE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082efbc` | `StaffStyle::GetShowRepeatBarlines() const` | method | `unknown_return_t` **slot** | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082efdc` | `StaffStyle::SetShowRepeatBarlines(TRISTATE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082f024` | `StaffStyle::GetShowStaffNameInScore() const` | method | `unknown_return_t` **slot** | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082f044` | `StaffStyle::SetShowStaffNameInScore(TRISTATE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082f08c` | `StaffStyle::GetShowStaffNameInParts() const` | method | `unknown_return_t` **slot** | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082f0a8` | `StaffStyle::SetShowStaffNameInParts(TRISTATE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082f0f0` | `StaffStyle::GetShowTextRepeatsAndEndings() const` | method | `unknown_return_t` **slot** | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082f110` | `StaffStyle::SetShowTextRepeatsAndEndings(TRISTATE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082f158` | `StaffStyle::GetShowTimeSigsInScore() const` | method | `unknown_return_t` **slot** | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082f178` | `StaffStyle::SetShowTimeSigsInScore(TRISTATE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082f1c0` | `StaffStyle::GetShowTimeSigsInParts() const` | method | `unknown_return_t` **slot** | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082f1e0` | `StaffStyle::SetShowTimeSigsInParts(TRISTATE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082f228` | `StaffStyle::GetShowTies() const` | method | `unknown_return_t` **slot** | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082f244` | `StaffStyle::SetShowTies(TRISTATE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082f28c` | `StaffStyle::GetShowDots() const` | method | `unknown_return_t` **slot** | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082f2a8` | `StaffStyle::SetShowDots(TRISTATE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082f2f0` | `StaffStyle::GetShowRests() const` | method | `unknown_return_t` **slot** | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082f30c` | `StaffStyle::SetShowRests(TRISTATE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082f354` | `StaffStyle::GetShowChords() const` | method | `unknown_return_t` **slot** | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082f374` | `StaffStyle::SetShowChords(TRISTATE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082f3bc` | `StaffStyle::GetShowFretboards() const` | method | `unknown_return_t` **slot** | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082f3dc` | `StaffStyle::SetShowFretboards(TRISTATE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082f424` | `StaffStyle::GetShowLyrics() const` | method | `unknown_return_t` **slot** | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082f444` | `StaffStyle::SetShowLyrics(TRISTATE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082f48c` | `StaffStyle::GetShowStaffLines() const` | method | `unknown_return_t` **slot** | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082f4ac` | `StaffStyle::SetShowStaffLines(TRISTATE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082f4f4` | `StaffStyle::GetUseNoteShapes() const` | method | `unknown_return_t` **slot** | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082f510` | `StaffStyle::SetUseNoteShapes(TRISTATE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082f558` | `StaffStyle::GetShowStems() const` | method | `unknown_return_t` **slot** | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082f574` | `StaffStyle::SetShowStems(TRISTATE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082f5bc` | `StaffStyle::GetShowNoteColors() const` | method | `unknown_return_t` **slot** | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082f5d8` | `StaffStyle::SetShowNoteColors(TRISTATE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082f620` | `StaffStyle::GetHideKeySigsShowAccis() const` | method | `unknown_return_t` **slot** | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082f63c` | `StaffStyle::SetHideKeySigsShowAccis(TRISTATE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082f684` | `StaffStyle::GetRedisplayLayerAccis() const` | method | `unknown_return_t` **slot** | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082f6a0` | `StaffStyle::SetRedisplayLayerAccis(TRISTATE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082f6e8` | `StaffStyle::GetAlternateNotationStuff(bool&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082f6f8` | `StaffStyle::SetAlternateNotationStuff(bool, ALTNOTSTUFF const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082f764` | `StaffStyle::ConvertToFinale2011()` | method | `unknown_return_t` **slot** | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082f768` | `StaffStyle::ShiftBytesForFinale2012v12()` | method | `unknown_return_t` **slot** | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082f788` | `StaffStyle::ConvertToFinale2012v12()` | method | `unknown_return_t` **slot** | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082f7dc` | `StaffStyle::SplitInstAndStandardStyles(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082f93c` | `StaffStyle::IsStandardStaffStyle() const` | method | `unknown_return_t` **slot** | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10082fba0` | `StaffStyle::ExtractInstrumentAttributes(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10083064c` | `StaffStyle::GetNewStaffStyleCmper()` | method | `unknown_return_t` **slot** | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100830674` | `StaffStyle::ClearTablatureInstrumentAttributeFlags()` | method | `unknown_return_t` **slot** | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x1008306a4` | `StaffStyle::GetStyleName(FinUString&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100830700` | `StaffStyle::AppendNameFor2012Convert(FinUString&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100830788` | `StaffStyle::SetStyleName(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100830804` | `StaffStyle::CreateInstrumentChangeStyle(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100830900` | `StaffStyle::CompleteInstrumentChange(short, StaffSpec const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100830ed4` | `StaffStyle::GetDefaultStyleName(FinUString&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100830f74` | `StaffStyle::ConvertToFinale25()` | method | `unknown_return_t` **slot** | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100830fac` | `StaffStyle::SetStaffSpecToTabDefaults()` | method | `unknown_return_t` **slot** | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100831068` | `StaffStyle::DoStylesConflict(short, short, StaffStyle const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100831b48` | `StaffStyle::DeepDiff(short, short, StaffStyle const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x1008326c0` | `StaffStyle::GetStyleName() const` | method | `unknown_return_t` **slot** | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x1008326d0` | `StaffStyle::Exists(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x1008326e0` | `StaffStyle::Sweep(short&, StaffStyle::STAFFSTYLE_SWEEP_TYPE)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x1008327e4` | `StaffStyle::SweepBack(short&, StaffStyle::STAFFSTYLE_SWEEP_TYPE)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x1008328e8` | `StaffStyle::DeepDelete(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x1008329e8` | `StaffStyle::DeleteEmptyStyles()` | method | `unknown_return_t` **slot** | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100832b00` | `StaffStyle::GetNewStyleName(FinUString&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100832b10` | `StaffStyle::DeleteDuplicates()` | method | `unknown_return_t` **slot** | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x1008333b8` | `StaffStyle::ReplaceFontID(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x1008334a0` | `StaffStyle::SearchFontID(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100833538` | `StaffStyle::MarkFontsInUse(BitVector&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x1008335e0` | `StaffStyle::ReplaceFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100833708` | `StaffStyle::ScaleFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100833848` | `StaffStyle::DeleteFontID(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100833920` | `StaffStyle::ApplyInstrumentChange(int, short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100833990` | `StaffStyle::CreateNewInstrumentStyle(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100833ac8` | `StaffStyle::SetAllowInstrumentChangeDeletions(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100833ad4` | `StaffStyle::DeleteOrphanedInstrumentChanges()` | method | `unknown_return_t` **slot** | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100833e2c` | `StaffStyle::IsTextInUse(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100833f64` | `StaffStyle::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x1008342d4` | `StaffStyle::ConvertToEDTStaffStyle2010(EDTStaffStyle2010&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x1008344c0` | `StaffStyle::ConvertToEDTStaffStyle2012(EDTStaffStyle2012&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100834570` | `StaffStyle::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x1008347e4` | `StaffStyle::ConvertFromEDTStaffStyle2010(EDTStaffStyle2010 const&, short, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100834aa4` | `StaffStyle::ConvertFromEDTStaffStyle2012(EDTStaffStyle2012 const&, short, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100834c88` | `StaffStyle::ConvertFromEDTStaffStyle2014(EDTStaffStyle2014 const&, short, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100834d40` | `StaffStyle::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100834da4` | `StaffStyle::FX_DeleteEData(EDataID const&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100834dc0` | `StaffStyle::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100834e3c` | `StaffStyle::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100834eb8` | `StaffStyle::ConvertToFinale2011ForPlugin(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100834ff8` | `StaffStyle::ConvertToFinale2012ForPlugin(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x1008350fc` | `StaffStyle::ConvertToFinale2014ForPlugin(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x1008351cc` | `StaffStyle::ConvertToFinale25ForPlugin(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x1029598e0` | `StaffStyle::getOtherRecClassicMgr` | ≤ 8 | `__DATA,__data` |
| `0x102bbddd8` | `StaffStyle::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bbde20` | `StaffStyle::markupReaderForMasks` | ≤ 72 | `__DATA,__common` |
| `0x102bbde68` | `StaffStyle::m_markupMap` | ≤ 24 | `__DATA,__common` |
| `0x102bbde80` | `StaffStyle::m_markupMapForMasks` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/StaffStyle.h`.

<!-- header: global/S/StaffStyle.h -->
```cpp
// Draft header for `StaffStyle`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class StaffStyle {
public:
    // Nested types named in signatures.
    class STAFFSTYLE_SWEEP_TYPE;
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    uint8_t unknown_0x0004[2];
    int32_t field_0x0006;  // +0x6, 4 bytes, observed accesses
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses
    uint8_t field_0x000c;  // +0xc, 1 bytes, observed accesses
    uint8_t field_0x000d;  // +0xd, 1 bytes, observed accesses
    uint8_t field_0x000e;  // +0xe, 1 bytes, observed accesses
    uint8_t unknown_0x000f[5];
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses
    int16_t field_0x0016;  // +0x16, 2 bytes, observed accesses
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses
    int16_t field_0x001a;  // +0x1a, 2 bytes, observed accesses
    int16_t field_0x001c;  // +0x1c, 2 bytes, observed accesses
    int16_t field_0x001e;  // +0x1e, 2 bytes, observed accesses
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses
    int16_t field_0x0022;  // +0x22, 2 bytes, observed accesses
    int64_t field_0x0024;  // +0x24, 8 bytes, observed accesses
    int16_t field_0x002c;  // +0x2c, 2 bytes, observed accesses
    int16_t field_0x002e;  // +0x2e, 2 bytes, observed accesses
    uint8_t unknown_0x0030[16];
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    int16_t field_0x0048;  // +0x48, 2 bytes, observed accesses
    int32_t field_0x004a;  // +0x4a, 4 bytes, observed accesses
    int16_t field_0x004e;  // +0x4e, 2 bytes, observed accesses
    uint8_t unknown_0x0050[16];
    int16_t field_0x0060;  // +0x60, 2 bytes, observed accesses; EnigmaXML blankMeasureRest[0x10], blineBreak[0x200], defaultClef[0x40], flatBeams[0x2], floatNoteheadFont[0x1], hideBarlines[0x8000], negMnumb[0x1000], negNameScore[0x4000], negRepeat[0x2000], noOptimize[0x20], notationStyle[0x4], rbarBreak[0x400], staffType[0x80], transposition[0x100]
    int16_t field_0x0062;  // +0x62, 2 bytes, observed accesses; EnigmaXML abrvName[0x2], abrvNamePos[0x800], altNotation[0x1000], floatKeys[0x4], floatTime[0x8], fullName[0x1], fullNamePos[0x400], hideRptBars[0x10], hideStaff[0x100], negClef[0x80], negKey[0x20], negTime[0x40], noKey[0x200], showDots[0x4000], showRests[0x8000], showTies[0x2000]
    int16_t field_0x0064;  // +0x64, 2 bytes, observed accesses; EnigmaXML hideChords[0x2], hideFretboards[0x4], hideKeySigsShowAccis[0x100], hideLyrics[0x8], hideStaffLines[0x40], negTime[0x400], negTimeParts[0x400], redisplayLayerAccis[0x200], showNameParts[0x10], showNoteColors[0x20], showStems[0x1], useNoteShapes[0x80]
    int32_t field_0x0066;  // +0x66, 4 bytes, observed accesses
    int16_t field_0x006a;  // +0x6a, 2 bytes, observed accesses; EnigmaXML addToMenu[0x4], copyable[0x2]
    // Constructors and destructor.
    StaffStyle();
    StaffStyle(char const* a1);
    StaffStyle(short a1);
    // Methods.
    unknown_return_t AppendNameFor2012Convert(FinUString& a1, bool a2);
    unknown_return_t ApplyInstrumentChange(int a1, short a2, int a3);
    unknown_return_t ApplyStyle(short a1, StaffSpec& a2, FinVersion const* a3) const;
    unknown_return_t ClearTablatureInstrumentAttributeFlags();
    unknown_return_t CompleteInstrumentChange(short a1, StaffSpec const& a2);
    unknown_return_t ConvertFromEDTStaffStyle2010(EDTStaffStyle2010 const& a1, short a2, FinVersion const& a3);
    unknown_return_t ConvertFromEDTStaffStyle2012(EDTStaffStyle2012 const& a1, short a2, FinVersion const& a3);
    unknown_return_t ConvertFromEDTStaffStyle2014(EDTStaffStyle2014 const& a1, short a2, FinVersion const& a3);
    unknown_return_t ConvertToEDTStaffStyle2010(EDTStaffStyle2010& a1, FinVersion const& a2);
    unknown_return_t ConvertToEDTStaffStyle2012(EDTStaffStyle2012& a1);
    unknown_return_t ConvertToFinale2011();
    unknown_return_t ConvertToFinale2011ForPlugin(short a1);
    unknown_return_t ConvertToFinale2012ForPlugin(short a1);
    unknown_return_t ConvertToFinale2012v12();
    unknown_return_t ConvertToFinale2014ForPlugin(short a1);
    unknown_return_t ConvertToFinale25();
    unknown_return_t ConvertToFinale25ForPlugin(short a1);
    unknown_return_t CreateInstrumentChangeStyle(short a1, short a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateMarkupMapForMasks();
    unknown_return_t CreateNewInstrumentStyle(int a1, int a2);
    unknown_return_t CreateStaffStyle(MarkupElement const& a1, void* a2);
    unknown_return_t DeepDelete(short a1);
    unknown_return_t DeepDiff(short a1, short a2, StaffStyle const& a3) const;
    unknown_return_t DeleteDuplicates();
    unknown_return_t DeleteEmptyStyles();
    unknown_return_t DeleteFontID(short a1);
    unknown_return_t DeleteOrphanedInstrumentChanges();
    unknown_return_t DoStylesConflict(short a1, short a2, StaffStyle const& a3) const;
    unknown_return_t EncodeText(TEXT_ENCODING a1, ENCODETEXT_DATA& a2);
    unknown_return_t Exists(short a1);
    unknown_return_t ExtractInstrumentAttributes(short a1);
    unknown_return_t FX_CreateEData(EDataID& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_DeleteEData(EDataID const& a1, FinVersion const& a2);
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_NextEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_PreviousEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetAllowOptimize() const;
    unknown_return_t GetAlternateNotationStuff(bool& a1) const;
    unknown_return_t GetBreakBarlines() const;
    unknown_return_t GetBreakRepeatBars() const;
    unknown_return_t GetDefaultStyleName(FinUString& a1, short a2);
    unknown_return_t GetDisplayRestsInEmptyMeasures() const;
    unknown_return_t GetFlatBeams() const;
    unknown_return_t GetFloatKey() const;
    unknown_return_t GetFloatNoteheadFont() const;
    unknown_return_t GetFloatTime() const;
    unknown_return_t GetHideKeySigsShowAccis() const;
    unknown_return_t GetIgnoreKey() const;
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2) const;
    unknown_return_t GetNewStaffStyleCmper();
    unknown_return_t GetNewStyleName(FinUString& a1);
    unknown_return_t GetRedisplayLayerAccis() const;
    unknown_return_t GetShowBarlines() const;
    unknown_return_t GetShowChords() const;
    unknown_return_t GetShowClefs() const;
    unknown_return_t GetShowDots() const;
    unknown_return_t GetShowFretboards() const;
    unknown_return_t GetShowKeySigs() const;
    unknown_return_t GetShowLyrics() const;
    unknown_return_t GetShowMeasureNumbers() const;
    unknown_return_t GetShowNoteColors() const;
    unknown_return_t GetShowRepeatBarlines() const;
    unknown_return_t GetShowRests() const;
    unknown_return_t GetShowStaffLines() const;
    unknown_return_t GetShowStaffNameInParts() const;
    unknown_return_t GetShowStaffNameInScore() const;
    unknown_return_t GetShowStems() const;
    unknown_return_t GetShowTextRepeatsAndEndings() const;
    unknown_return_t GetShowTies() const;
    unknown_return_t GetShowTimeSigsInParts() const;
    unknown_return_t GetShowTimeSigsInScore() const;
    unknown_return_t GetStaffStyleInstUUID(short a1);
    unknown_return_t GetStaffStyleSetterFromMaskTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetStaffStyleSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetStyleName() const;
    unknown_return_t GetStyleName(FinUString& a1) const;
    unknown_return_t GetUseNoteShapes() const;
    unknown_return_t IsFullMeasureStyle() const;
    unknown_return_t IsInstrumentStyle() const;
    unknown_return_t IsStandardStaffStyle() const;
    unknown_return_t IsTextInUse(short a1, short a2, short a3);
    unknown_return_t LoadStaffStyle(short a1);
    unknown_return_t MarkFontsInUse(BitVector& a1);
    unknown_return_t ReplaceFontID(short a1, short a2);
    unknown_return_t ReplaceFonts(ENIGMAFONT const& a1, ENIGMAFONT const& a2, ENIGMAFONT const& a3, ENIGMAFONT const& a4);
    unknown_return_t ReverseBytes();
    unknown_return_t SaveStaffStyle(short a1) const;
    unknown_return_t ScaleFonts(ENIGMAFONT const& a1, ENIGMAFONT const& a2, ENIGMAFONT const& a3, ENIGMAFONT const& a4, short a5, short a6);
    unknown_return_t SearchFontID(short a1);
    unknown_return_t SetAbrvName(StaffStyle& a1, MarkupElement const& a2);
    unknown_return_t SetAbrvNamePos(StaffStyle& a1, MarkupElement const& a2);
    unknown_return_t SetAddToMenu(StaffStyle& a1, MarkupElement const& a2);
    unknown_return_t SetAllowInstrumentChangeDeletions(bool a1);
    unknown_return_t SetAllowOptimize(TRISTATE a1);
    unknown_return_t SetAltNotation(StaffStyle& a1, MarkupElement const& a2);
    unknown_return_t SetAlternateNotationStuff(bool a1, ALTNOTSTUFF const& a2);
    unknown_return_t SetBlankMeasureRest(StaffStyle& a1, MarkupElement const& a2);
    unknown_return_t SetBlineBreak(StaffStyle& a1, MarkupElement const& a2);
    unknown_return_t SetBreakBarlines(TRISTATE a1);
    unknown_return_t SetBreakRepeatBars(TRISTATE a1);
    unknown_return_t SetCopyable(StaffStyle& a1, MarkupElement const& a2);
    unknown_return_t SetDefaultClef(StaffStyle& a1, MarkupElement const& a2);
    unknown_return_t SetDisplayRestsInEmptyMeasures(TRISTATE a1);
    unknown_return_t SetFlatBeams(StaffStyle& a1, MarkupElement const& a2);
    unknown_return_t SetFlatBeams(TRISTATE a1);
    unknown_return_t SetFloatKey(TRISTATE a1);
    unknown_return_t SetFloatKeys(StaffStyle& a1, MarkupElement const& a2);
    unknown_return_t SetFloatNoteheadFont(StaffStyle& a1, MarkupElement const& a2);
    unknown_return_t SetFloatNoteheadFont(TRISTATE a1);
    unknown_return_t SetFloatTime(StaffStyle& a1, MarkupElement const& a2);
    unknown_return_t SetFloatTime(TRISTATE a1);
    unknown_return_t SetFullName(StaffStyle& a1, MarkupElement const& a2);
    unknown_return_t SetFullNamePos(StaffStyle& a1, MarkupElement const& a2);
    unknown_return_t SetHideBarlines(StaffStyle& a1, MarkupElement const& a2);
    unknown_return_t SetHideChords(StaffStyle& a1, MarkupElement const& a2);
    unknown_return_t SetHideFretboards(StaffStyle& a1, MarkupElement const& a2);
    unknown_return_t SetHideKeySigsShowAccis(StaffStyle& a1, MarkupElement const& a2);
    unknown_return_t SetHideKeySigsShowAccis(TRISTATE a1);
    unknown_return_t SetHideLyrics(StaffStyle& a1, MarkupElement const& a2);
    unknown_return_t SetHideRptBars(StaffStyle& a1, MarkupElement const& a2);
    unknown_return_t SetHideStaff(StaffStyle& a1, MarkupElement const& a2);
    unknown_return_t SetHideStaffLines(StaffStyle& a1, MarkupElement const& a2);
    unknown_return_t SetIgnoreKey(TRISTATE a1);
    unknown_return_t SetMask(StaffStyle& a1, MarkupElement const& a2);
    unknown_return_t SetNegClef(StaffStyle& a1, MarkupElement const& a2);
    unknown_return_t SetNegKey(StaffStyle& a1, MarkupElement const& a2);
    unknown_return_t SetNegMnumb(StaffStyle& a1, MarkupElement const& a2);
    unknown_return_t SetNegNameScore(StaffStyle& a1, MarkupElement const& a2);
    unknown_return_t SetNegRepeat(StaffStyle& a1, MarkupElement const& a2);
    unknown_return_t SetNegTimeParts(StaffStyle& a1, MarkupElement const& a2);
    unknown_return_t SetNegTimeScore(StaffStyle& a1, MarkupElement const& a2);
    unknown_return_t SetNoKey(StaffStyle& a1, MarkupElement const& a2);
    unknown_return_t SetNoOptimize(StaffStyle& a1, MarkupElement const& a2);
    unknown_return_t SetNotationStyle(StaffStyle& a1, MarkupElement const& a2);
    unknown_return_t SetRbarBreak(StaffStyle& a1, MarkupElement const& a2);
    unknown_return_t SetRedisplayLayerAccis(StaffStyle& a1, MarkupElement const& a2);
    unknown_return_t SetRedisplayLayerAccis(TRISTATE a1);
    unknown_return_t SetShowBarlines(TRISTATE a1);
    unknown_return_t SetShowChords(TRISTATE a1);
    unknown_return_t SetShowClefs(TRISTATE a1);
    unknown_return_t SetShowDots(StaffStyle& a1, MarkupElement const& a2);
    unknown_return_t SetShowDots(TRISTATE a1);
    unknown_return_t SetShowFretboards(TRISTATE a1);
    unknown_return_t SetShowKeySigs(TRISTATE a1);
    unknown_return_t SetShowLyrics(TRISTATE a1);
    unknown_return_t SetShowMeasureNumbers(TRISTATE a1);
    unknown_return_t SetShowNameParts(StaffStyle& a1, MarkupElement const& a2);
    unknown_return_t SetShowNoteColors(StaffStyle& a1, MarkupElement const& a2);
    unknown_return_t SetShowNoteColors(TRISTATE a1);
    unknown_return_t SetShowRepeatBarlines(TRISTATE a1);
    unknown_return_t SetShowRests(StaffStyle& a1, MarkupElement const& a2);
    unknown_return_t SetShowRests(TRISTATE a1);
    unknown_return_t SetShowStaffLines(TRISTATE a1);
    unknown_return_t SetShowStaffNameInParts(TRISTATE a1);
    unknown_return_t SetShowStaffNameInScore(TRISTATE a1);
    unknown_return_t SetShowStems(StaffStyle& a1, MarkupElement const& a2);
    unknown_return_t SetShowStems(TRISTATE a1);
    unknown_return_t SetShowTextRepeatsAndEndings(TRISTATE a1);
    unknown_return_t SetShowTies(StaffStyle& a1, MarkupElement const& a2);
    unknown_return_t SetShowTies(TRISTATE a1);
    unknown_return_t SetShowTimeSigsInParts(TRISTATE a1);
    unknown_return_t SetShowTimeSigsInScore(TRISTATE a1);
    unknown_return_t SetStaffSpecToTabDefaults();
    unknown_return_t SetStaffType(StaffStyle& a1, MarkupElement const& a2);
    unknown_return_t SetStyleName(FinUString const& a1);
    unknown_return_t SetStyleName(StaffStyle& a1, MarkupElement const& a2);
    unknown_return_t SetTransposition(StaffStyle& a1, MarkupElement const& a2);
    unknown_return_t SetUseNoteShapes(StaffStyle& a1, MarkupElement const& a2);
    unknown_return_t SetUseNoteShapes(TRISTATE a1);
    unknown_return_t ShiftBytesForFinale2012v12();
    unknown_return_t SplitInstAndStandardStyles(short a1);
    unknown_return_t Sweep(short& a1, StaffStyle::STAFFSTYLE_SWEEP_TYPE a2);
    unknown_return_t SweepBack(short& a1, StaffStyle::STAFFSTYLE_SWEEP_TYPE a2);
    // Static members.
    static int64_t getOtherRecClassicMgr;  // 8 bytes at most, at `0x1029598e0`
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bbddd8`
    static uint8_t markupReaderForMasks[72];  // 72 bytes at most, at `0x102bbde20`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bbde68`
    static uint8_t m_markupMapForMasks[24];  // 24 bytes at most, at `0x102bbde80`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(StaffStyle, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(StaffStyle, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(StaffStyle, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(StaffStyle, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(StaffStyle, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(StaffStyle, field_0x000d) == 0xd, "");
static_assert(__builtin_offsetof(StaffStyle, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(StaffStyle, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(StaffStyle, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(StaffStyle, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(StaffStyle, field_0x001a) == 0x1a, "");
static_assert(__builtin_offsetof(StaffStyle, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(StaffStyle, field_0x001e) == 0x1e, "");
static_assert(__builtin_offsetof(StaffStyle, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(StaffStyle, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(StaffStyle, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(StaffStyle, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(StaffStyle, field_0x002e) == 0x2e, "");
static_assert(__builtin_offsetof(StaffStyle, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(StaffStyle, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(StaffStyle, field_0x004a) == 0x4a, "");
static_assert(__builtin_offsetof(StaffStyle, field_0x004e) == 0x4e, "");
static_assert(__builtin_offsetof(StaffStyle, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(StaffStyle, field_0x0062) == 0x62, "");
static_assert(__builtin_offsetof(StaffStyle, field_0x0064) == 0x64, "");
static_assert(__builtin_offsetof(StaffStyle, field_0x0066) == 0x66, "");
static_assert(__builtin_offsetof(StaffStyle, field_0x006a) == 0x6a, "");
#pragma clang diagnostic pop
```
