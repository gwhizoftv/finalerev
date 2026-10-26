# `StaffSpecBase`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 190, constructor 4 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 88 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 192 in 2 file ranges | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) (109), [606](../../../source-files/606-TextRepeatAssign.cpp.md) (83) |
| Declared in the header | 192 functions; 0 commented out with a reason | |
| Fields | 35 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 4 | data placement |
| Annotations applied | 63 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by StaffSpecBase::SetBottomBarlineOffset; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x0000 xml: `botBarlineOffset` — Stored by StaffSpecBase::SetBottomBarlineOffset; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x0002 type: `uint8_t` — Stored by StaffSpecBase::SetCapoPos; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x0002 xml: `capoPos` — Stored by StaffSpecBase::SetCapoPos; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x0003 type: `uint8_t` — Stored by StaffSpecBase::SetLowestFret; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x0003 xml: `lowestFret` — Stored by StaffSpecBase::SetLowestFret; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by StaffSpecBase::SetAltHideArtics, StaffSpecBase::SetAltHideExpressions, StaffSpecBase::SetAltHideLyrics …; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x0004 xml: `altHideArtics[0x100], altHideExpressions[0x8000], altHideLyrics[0x200], altHideOtherArtics[0x4000], altHideOtherNotes[0x2000], altHideSmartShapes[0x400], altLayer[0xf0], altNotation[0xf], altRhythmStemsUp[0x800], altSlashDots[0x1000]` — Stored by StaffSpecBase::SetAltHideArtics, StaffSpecBase::SetAltHideExpressions, StaffSpecBase::SetAltHideLyrics …; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by StaffSpecBase::SetNoteFont; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x0008 xml: `noteFont[0xff00]` — Stored by StaffSpecBase::SetNoteFont; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by StaffSpecBase::SetBlankMeasure, StaffSpecBase::SetFlatBeams, StaffSpecBase::SetHasStaffStyles …; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x000a xml: `blankMeasure[0x100], flatBeams[0x4000], hasStyles[0x1000], hideFretboards[0x800], hideLyrics[0x10], hideRehearsalMark[0x400], hideRepeatBottomDot[0x8000], hideRepeatTopDot[0x40], isIuTrackAudio[0x2], noOptimize[0x1], notationStyle[0x2200], showNameParts[0x8], showNoteColors[0x4], useNoteFont[0x20], useNoteShapes[0x80]` — Stored by StaffSpecBase::SetBlankMeasure, StaffSpecBase::SetFlatBeams, StaffSpecBase::SetHasStaffStyles …; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x000c type: `int8_t` — Stored by StaffSpecBase::SetDefaultClef; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x000c xml: `defaultClef` — Stored by StaffSpecBase::SetDefaultClef; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x000d type: `int8_t` — Stored by StaffSpecBase::SetTransposeClef; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x000d xml: `transposedClef` — Stored by StaffSpecBase::SetTransposeClef; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x000e type: `int16_t` — Stored by StaffSpecBase::SetCustomStaff, StaffSpecBase::SetStaffLine, StaffSpecBase::SetStaffLines; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x000e xml: `customStaff[0x1], customStaff[0xffe0], staffLine[0xffe0], staffLines` — Stored by StaffSpecBase::SetCustomStaff, StaffSpecBase::SetStaffLine, StaffSpecBase::SetStaffLines; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x0010 type: `int16_t` — Stored by StaffSpecBase::SetCustomStaff, StaffSpecBase::SetStaffLine, StaffSpecBase::SetStaffLines; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x0010 xml: `customStaff[0xffff], staffLine, staffLines` — Stored by StaffSpecBase::SetCustomStaff, StaffSpecBase::SetStaffLine, StaffSpecBase::SetStaffLines; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x0012 type: `int16_t` — Stored by StaffSpecBase::SetTopBarlineOffset; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x0012 xml: `topBarlineOffset` — Stored by StaffSpecBase::SetTopBarlineOffset; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x0014 type: `int16_t` — Stored by StaffSpecBase::SetForceClef, StaffSpecBase::SetSimplifyKey, StaffSpecBase::SetTransposeChromatic …; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x0014 xml: `adjust[0x3f], alteration[0xf00], chromatic[0x2000], interval[0xfc0], noKeyOpt[0x4000], setToClef[0x8000], diatonic` — Stored by StaffSpecBase::SetForceClef, StaffSpecBase::SetSimplifyKey, StaffSpecBase::SetTransposeChromatic …; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x0016 type: `int16_t` — Stored by StaffSpecBase::SetBlineBreak, StaffSpecBase::SetFloatKeys, StaffSpecBase::SetFloatTime …; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x0016 xml: `blineBreak[0x2000], floatKeys[0x8000], floatTime[0x4000], hideBarlines[0x80], hideChords[0x2], hideClefs[0x8], hideKeySigs[0x20], hideMeasNums[0x400], hideRepeats[0x200], hideRptBars[0x40], hideStaffLines[0x4], hideStfNameInScore[0x100], hideTimeSigs[0x10], noKey[0x1], rbarBreak[0x1000]` — Stored by StaffSpecBase::SetBlineBreak, StaffSpecBase::SetFloatKeys, StaffSpecBase::SetFloatTime …; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x001c type: `int16_t` — Stored by StaffSpecBase::SetStemReversal; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x001c xml: `stemReversal` — Stored by StaffSpecBase::SetStemReversal; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x001e type: `int16_t` — Stored by StaffSpecBase::SetFullName; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x001e xml: `fullName` — Stored by StaffSpecBase::SetFullName; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x0020 type: `int16_t` — Stored by StaffSpecBase::SetAbbrvName; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x0020 xml: `abbrvName` — Stored by StaffSpecBase::SetAbbrvName; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x0024 type: `int32_t` — Stored by StaffSpecBase::SetLineSpacing; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x0024 xml: `lineSpace` — Stored by StaffSpecBase::SetLineSpacing; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x0028 type: `int32_t` — Stored by StaffSpecBase::SetVertTabNumOff; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x0028 xml: `vertTabNumOff` — Stored by StaffSpecBase::SetVertTabNumOff; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x002c type: `int16_t` — Stored by StaffSpecBase::SetBreakTabLinesAtNotes, StaffSpecBase::SetHideBeams, StaffSpecBase::SetHideDots …; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x002c xml: `breakTabLinesAtNotes[0x800], hideBeams[0x400], hideDots[0x8], hideMode[0xc000], hideRests[0x2], hideStems[0x10], hideTies[0x4], hideTuplets[0x2000], showTabClefAllSys[0x1], stemDir[0x60], stemStartFromStaff[0x80], stemsFixedEnd[0x100], stemsFixedStart[0x1000], useTabLetters[0x200]` — Stored by StaffSpecBase::SetBreakTabLinesAtNotes, StaffSpecBase::SetHideBeams, StaffSpecBase::SetHideDots …; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x002e type: `uint16_t` — Stored by StaffSpecBase::SetFretInstID; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x002e xml: `fretInstID` — Stored by StaffSpecBase::SetFretInstID; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x0030 type: `int32_t` — Stored by StaffSpecBase::SetHorzStemOffUp; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x0030 xml: `horzStemOffUp` — Stored by StaffSpecBase::SetHorzStemOffUp; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x0034 type: `int32_t` — Stored by StaffSpecBase::SetHorzStemOffDown; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x0034 xml: `horzStemOffDown` — Stored by StaffSpecBase::SetHorzStemOffDown; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x0038 type: `int32_t` — Stored by StaffSpecBase::SetVertStemStartOffUp; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x0038 xml: `vertStemStartOffUp` — Stored by StaffSpecBase::SetVertStemStartOffUp; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x003c type: `int32_t` — Stored by StaffSpecBase::SetVertStemStartOffDown; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x003c xml: `vertStemStartOffDown` — Stored by StaffSpecBase::SetVertStemStartOffDown; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x0040 type: `int32_t` — Stored by StaffSpecBase::SetVertStemEndOffUp; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x0040 xml: `vertStemEndOffUp` — Stored by StaffSpecBase::SetVertStemEndOffUp; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x0044 type: `int32_t` — Stored by StaffSpecBase::SetVertStemEndOffDown; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x0044 xml: `vertStemEndOffDown` — Stored by StaffSpecBase::SetVertStemEndOffDown; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x0048 type: `int16_t` — Stored by StaffSpecBase::SetAltHideOtherExpressions, StaffSpecBase::SetAltHideOtherLyrics, StaffSpecBase::SetAltHideOtherSmartShapes; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x0048 xml: `altHideOtherExpressions[0x4], altHideOtherLyrics[0x1], altHideOtherSmartShapes[0x2]` — Stored by StaffSpecBase::SetAltHideOtherExpressions, StaffSpecBase::SetAltHideOtherLyrics, StaffSpecBase::SetAltHideOtherSmartShapes; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x004a type: `int16_t` — Stored by StaffSpecBase::SetAutoNum, StaffSpecBase::SetUseAutoNum; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x004a xml: `autoNum[0x7fff], useAutoNum[0x8000]` — Stored by StaffSpecBase::SetAutoNum, StaffSpecBase::SetUseAutoNum; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x004c type: `int16_t` — Stored by StaffSpecBase::SetHideKeySigsShowAccis; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x004c xml: `hideKeySigsShowAccis[0x1]` — Stored by StaffSpecBase::SetHideKeySigsShowAccis; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x004e type: `int16_t` — Stored by StaffSpecBase::SetHideTimeSigsInParts, StaffSpecBase::SetHideTimeSigsInScore, StaffSpecBase::SetRedisplayLayerAccis; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x004e xml: `hideTimeSigs[0x2], hideTimeSigsInParts[0x2], redisplayLayerAccis[0x1]` — Stored by StaffSpecBase::SetHideTimeSigsInParts, StaffSpecBase::SetHideTimeSigsInScore, StaffSpecBase::SetRedisplayLayerAccis; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x0050 width: `8` — Stored by StaffSpecBase::SetInstrumentUUID; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x0050 type: `int64_t` — Stored by StaffSpecBase::SetInstrumentUUID; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md
- field 0x0050 xml: `instUuid` — Stored by StaffSpecBase::SetInstrumentUUID; see docs/enigmaxml-fields/StaffSpecBase.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×6; read 32×1; write 2×6; write 4×2; write 8×1 | 13 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `botBarlineOffset` |
| `0x0002` | 1 | read 1×1; write 1×1; write 2×1 | 3 | `uint8_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `capoPos` |
| `0x0003` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` | `field_0x0003` **slot** | observed accesses; EnigmaXML `lowestFret` |
| `0x0004` | 2 | read 2×24; write 2×20 | 17 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `altHideArtics[0x100], altHideExpressions[0x8000], altHideLyrics[0x200], altHideOtherArtics[0x4000], altHideOtherNotes[0x2000], altHideSmartShapes[0x400], altLayer[0xf0], altNotation[0xf], altRhythmStemsUp[0x800], altSlashDots[0x1000]` |
| `0x0006` | 2 | read 2×4; write 2×1; write 8×2 | 6 | `int16_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x0008` | 2 | read 2×3; write 2×1; write 4×1 | 4 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `noteFont[0xff00]` |
| `0x000a` | 2 | read 1×1; read 2×49; write 2×29 | 30 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `blankMeasure[0x100], flatBeams[0x4000], hasStyles[0x1000], hideFretboards[0x800], hideLyrics[0x10], hideRehearsalMark[0x400], hideRepeatBottomDot[0x8000], hideRepeatTopDot[0x40], isIuTrackAudio[0x2], noOptimize[0x1], notationStyle[0x2200], showNameParts[0x8], showNoteColors[0x4], useNoteFont[0x20], useNoteShapes[0x80]` |
| `0x000c` | 1 | read 1×2; write 1×4; write 2×2 | 6 | `int8_t` | `field_0x000c` **slot** | observed accesses; EnigmaXML `defaultClef` |
| `0x000d` | 1 | read 1×1; write 1×2 | 3 | `int8_t` | `field_0x000d` **slot** | observed accesses; EnigmaXML `transposedClef` |
| `0x000e` | 2 | read 1×7; read 2×9; read 4×3; write 2×7; write 4×3; write 8×1 | 26 | `int16_t` | `field_0x000e` **slot** | observed accesses; EnigmaXML `customStaff[0x1], customStaff[0xffe0], staffLine[0xffe0], staffLines` |
| `0x0010` | 2 | read 2×14; write 2×6 | 18 | `int16_t` | `field_0x0010` **slot** | observed accesses; EnigmaXML `customStaff[0xffff], staffLine, staffLines` |
| `0x0012` | 2 | read 2×4; write 2×4; write 8×2 | 9 | `int16_t` | `field_0x0012` **slot** | observed accesses; EnigmaXML `topBarlineOffset` |
| `0x0014` | 2 | read 1×1; read 2×12; write 1×1; write 2×8 | 11 | `int16_t` | `field_0x0014` **slot** | observed accesses; EnigmaXML `adjust[0x3f], alteration[0xf00], chromatic[0x2000], interval[0xfc0], noKeyOpt[0x4000], setToClef[0x8000], diatonic` |
| `0x0016` | 2 | read 1×4; read 2×43; write 2×28 | 31 | `int16_t` | `field_0x0016` **slot** | observed accesses; EnigmaXML `blineBreak[0x2000], floatKeys[0x8000], floatTime[0x4000], hideBarlines[0x80], hideChords[0x2], hideClefs[0x8], hideKeySigs[0x20], hideMeasNums[0x400], hideRepeats[0x200], hideRptBars[0x40], hideStaffLines[0x4], hideStfNameInScore[0x100], hideTimeSigs[0x10], noKey[0x1], rbarBreak[0x1000]` |
| `0x0018` | 2 | read 1×1; read 2×4; write 1×1; write 2×2; write 4×2 | 8 | `int16_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x001a` | 2 | read 1×1; read 2×4; write 1×1; write 4×2; write 8×2 | 8 | `int16_t` **slot** | `field_0x001a` **slot** | observed accesses |
| `0x001c` | 2 | read 2×5; write 2×2; write 8×1 | 7 | `int16_t` | `field_0x001c` **slot** | observed accesses; EnigmaXML `stemReversal` |
| `0x001e` | 2 | read 2×2; write 2×3 | 3 | `int16_t` | `field_0x001e` **slot** | observed accesses; EnigmaXML `fullName` |
| `0x0020` | 2 | read 2×2; read 32×1; write 2×3 | 4 | `int16_t` | `field_0x0020` **slot** | observed accesses; EnigmaXML `abbrvName` |
| `0x0022` | 2 | read 1×1; read 2×3; write 1×1; write 2×5 | 8 | `int16_t` **slot** | `field_0x0022` **slot** | observed accesses |
| `0x0024` | 4 | read 4×15; write 4×7; write 8×2 | 20 | `int32_t` | `field_0x0024` **slot** | observed accesses; EnigmaXML `lineSpace` |
| `0x0028` | 4 | read 4×1; write 4×2; write 8×1 | 4 | `int32_t` | `field_0x0028` **slot** | observed accesses; EnigmaXML `vertTabNumOff` |
| `0x002c` | 2 | read 2×42; write 2×33 | 28 | `int16_t` | `field_0x002c` **slot** | observed accesses; EnigmaXML `breakTabLinesAtNotes[0x800], hideBeams[0x400], hideDots[0x8], hideMode[0xc000], hideRests[0x2], hideStems[0x10], hideTies[0x4], hideTuplets[0x2000], showTabClefAllSys[0x1], stemDir[0x60], stemStartFromStaff[0x80], stemsFixedEnd[0x100], stemsFixedStart[0x1000], useTabLetters[0x200]` |
| `0x002e` | 2 | read 2×2; write 2×3; write 8×2 | 6 | `uint16_t` | `field_0x002e` **slot** | observed accesses; EnigmaXML `fretInstID` |
| `0x0030` | 4 | read 4×2; write 4×1; write 8×2; write 16×1 | 6 | `int32_t` | `field_0x0030` **slot** | observed accesses; EnigmaXML `horzStemOffUp` |
| `0x0034` | 4 | read 4×2; write 4×1 | 3 | `int32_t` | `field_0x0034` **slot** | observed accesses; EnigmaXML `horzStemOffDown` |
| `0x0038` | 4 | read 4×2; write 4×1; write 16×3 | 5 | `int32_t` | `field_0x0038` **slot** | observed accesses; EnigmaXML `vertStemStartOffUp` |
| `0x003c` | 4 | read 4×2; write 4×1 | 3 | `int32_t` | `field_0x003c` **slot** | observed accesses; EnigmaXML `vertStemStartOffDown` |
| `0x0040` | 4 | read 4×2; read 32×1; write 4×1; write 8×1 | 5 | `int32_t` | `field_0x0040` **slot** | observed accesses; EnigmaXML `vertStemEndOffUp` |
| `0x0044` | 4 | read 4×2; write 4×1 | 3 | `int32_t` | `field_0x0044` **slot** | observed accesses; EnigmaXML `vertStemEndOffDown` |
| `0x0048` | 2 | read 1×1; read 2×7; write 2×7; write 4×1; write 8×2 | 10 | `int16_t` | `field_0x0048` **slot** | observed accesses; EnigmaXML `altHideOtherExpressions[0x4], altHideOtherLyrics[0x1], altHideOtherSmartShapes[0x2]` |
| `0x004a` | 2 | read 2×4; write 2×2 | 3 | `int16_t` | `field_0x004a` **slot** | observed accesses; EnigmaXML `autoNum[0x7fff], useAutoNum[0x8000]` |
| `0x004c` | 2 | read 2×6; write 2×5 | 5 | `int16_t` | `field_0x004c` **slot** | observed accesses; EnigmaXML `hideKeySigsShowAccis[0x1]` |
| `0x004e` | 2 | read 2×12; write 2×10 | 9 | `int16_t` | `field_0x004e` **slot** | observed accesses; EnigmaXML `hideTimeSigs[0x2], hideTimeSigsInParts[0x2], redisplayLayerAccis[0x1]` |
| `0x0050` | 8 | read 16×5; write 16×11 | 14 | `int64_t` | `field_0x0050` **slot** | annotation; EnigmaXML `instUuid` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1005fe38c` | `StaffSpecBase::GetStaffSpecBaseSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fe3d0` | `StaffSpecBase::SetStaffLines(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fe410` | `StaffSpecBase::SetCustomStaff(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fe454` | `StaffSpecBase::SetStaffLine(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fe488` | `StaffSpecBase::SetLineSpacing(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fe4e4` | `StaffSpecBase::SetHideMode(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fe59c` | `StaffSpecBase::SetInstrumentUUID(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fe600` | `StaffSpecBase::SetBottomBarlineOffset(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fe630` | `StaffSpecBase::SetCapoPos(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fe65c` | `StaffSpecBase::SetLowestFret(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fe688` | `StaffSpecBase::SetAltNotation(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fe708` | `StaffSpecBase::SetAltLayer(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fe740` | `StaffSpecBase::SetAltHideArtics(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fe750` | `StaffSpecBase::SetAltHideLyrics(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fe760` | `StaffSpecBase::SetAltHideSmartShapes(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fe770` | `StaffSpecBase::SetAltRhythmStemsUp(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fe780` | `StaffSpecBase::SetAltSlashDots(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fe790` | `StaffSpecBase::SetAltHideOtherNotes(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fe7a0` | `StaffSpecBase::SetAltHideOtherArtics(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fe7b0` | `StaffSpecBase::SetAltHideExpressions(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fe7c0` | `StaffSpecBase::SetAltHideOtherLyrics(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fe7d0` | `StaffSpecBase::SetAltHideOtherSmartShapes(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fe7e0` | `StaffSpecBase::SetAltHideOtherExpressions(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fe7f0` | `StaffSpecBase::SetNoteFont(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fe85c` | `StaffSpecBase::SetHideRepeatBottomDot(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fe86c` | `StaffSpecBase::SetFlatBeams(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fe87c` | `StaffSpecBase::SetHasStaffStyles(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fe88c` | `StaffSpecBase::SetHideFretboards(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fe89c` | `StaffSpecBase::SetHideRehearsalMarks(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fe8ac` | `StaffSpecBase::SetNotationStyle(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fe96c` | `StaffSpecBase::SetBlankMeasure(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fe97c` | `StaffSpecBase::SetUseNoteShapes(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fe98c` | `StaffSpecBase::SetHideRepeatTopDot(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fe99c` | `StaffSpecBase::SetUseNoteFont(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fe9ac` | `StaffSpecBase::SetHideLyrics(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fe9bc` | `StaffSpecBase::SetShowNameParts(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fe9cc` | `StaffSpecBase::SetShowNoteColors(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fe9dc` | `StaffSpecBase::SetIuTrackType(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fe9e4` | `StaffSpecBase::SetNoOptimized(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fe9f4` | `StaffSpecBase::SetTransposeClef(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fea20` | `StaffSpecBase::SetDefaultClef(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fea4c` | `StaffSpecBase::SetTopBarlineOffset(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fea7c` | `StaffSpecBase::SetForceClef(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fea8c` | `StaffSpecBase::SetSimplifyKey(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fea9c` | `StaffSpecBase::SetTransposeChromaticAlterationPart(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fead8` | `StaffSpecBase::SetTransposeChromaticDiatonicPart(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005feb04` | `StaffSpecBase::SetTransposeChromatic(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005feb20` | `StaffSpecBase::SetTransposeIntervalAdjust(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005feb5c` | `StaffSpecBase::SetTransposeKeySigAdjust(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005feb90` | `StaffSpecBase::SetKeySig(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005feba0` | `StaffSpecBase::SetTransposition(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005febb0` | `StaffSpecBase::SetFloatKeys(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005febc0` | `StaffSpecBase::SetFloatTime(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005febd0` | `StaffSpecBase::SetBlineBreak(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005febe0` | `StaffSpecBase::SetRbarBreak(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005febf0` | `StaffSpecBase::SetHideMeasNums(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fec00` | `StaffSpecBase::SetHideRepeats(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fec10` | `StaffSpecBase::SetHideStaffNameInScore(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fec20` | `StaffSpecBase::SetHideBarlines(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fec30` | `StaffSpecBase::SetHideRptBars(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fec40` | `StaffSpecBase::SetHideKeySigs(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fec50` | `StaffSpecBase::SetHideTimeSigsInScore(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fec90` | `StaffSpecBase::SetHideTimeSigsInParts(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005feca0` | `StaffSpecBase::SetHideClefs(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fecb0` | `StaffSpecBase::SetHideStaffLines(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fecc0` | `StaffSpecBase::SetHideChords(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fecd0` | `StaffSpecBase::SetNoKey(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fece0` | `StaffSpecBase::SetDwRestOffset(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fed0c` | `StaffSpecBase::SetWRestOffset(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fed38` | `StaffSpecBase::SetHRestOffset(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fed64` | `StaffSpecBase::SetOtherRestOffset(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fed90` | `StaffSpecBase::SetStemReversal(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fedbc` | `StaffSpecBase::SetFullName(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fede8` | `StaffSpecBase::SetAbbrvName(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fee14` | `StaffSpecBase::SetBotRepeatDotOff(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fee40` | `StaffSpecBase::SetTopRepeatDotOff(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fee6c` | `StaffSpecBase::SetVertTabNumOff(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fee98` | `StaffSpecBase::SetShowTabClefAllSys(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005feea8` | `StaffSpecBase::SetHideRests(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005feeb8` | `StaffSpecBase::SetHideTies(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005feec8` | `StaffSpecBase::SetHideDots(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005feed8` | `StaffSpecBase::SetHideStems(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005feee8` | `StaffSpecBase::SetStemDir(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fef64` | `StaffSpecBase::SetStemStartFromStaff(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fef74` | `StaffSpecBase::SetStemsFixedEnd(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fef84` | `StaffSpecBase::SetUseTabLetters(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fef94` | `StaffSpecBase::SetHideBeams(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fefa4` | `StaffSpecBase::SetBreakTabLinesAtNotes(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fefb4` | `StaffSpecBase::SetStemsFixedStart(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fefc4` | `StaffSpecBase::SetHideTuplets(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005fefd4` | `StaffSpecBase::SetFretInstID(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005ff000` | `StaffSpecBase::SetHorzStemOffUp(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005ff02c` | `StaffSpecBase::SetHorzStemOffDown(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005ff058` | `StaffSpecBase::SetVertStemStartOffUp(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005ff084` | `StaffSpecBase::SetVertStemStartOffDown(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005ff0b0` | `StaffSpecBase::SetVertStemEndOffUp(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005ff0dc` | `StaffSpecBase::SetVertStemEndOffDown(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005ff108` | `StaffSpecBase::SetAutoNum(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005ff184` | `StaffSpecBase::SetUseAutoNum(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005ff194` | `StaffSpecBase::SetHideKeySigsShowAccis(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005ff1a4` | `StaffSpecBase::SetRedisplayLayerAccis(StaffSpecBase&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1005ff1b4` | `StaffSpecBase::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x100601318` | `StaffSpecBase::AddDataToMarkup(MarkupElement&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x100602578` | `StaffSpecBase::AddStaffLinesToMarkup(MarkupElement&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x1006026f4` | `StaffSpecBase::AddAlternateNotationToMarkup(MarkupElement&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x100602a44` | `StaffSpecBase::AddNoteheadFontToMarkup(MarkupElement&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x100602ad4` | `StaffSpecBase::AddNotationStyleToMarkup(MarkupElement&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x100602ba0` | `StaffSpecBase::AddTranspositionToMarkup(MarkupElement&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x100602edc` | `StaffSpecBase::PopulateFromMarkup(MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [345](../../../source-files/345-StaffSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:345` |
| `0x100a5b944` | `StaffSpecBase::StaffSpecBase()` | constructor | none | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5ba70` | `StaffSpecBase::SetInstrumentUUID(boost::uuids::uuid const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5ba80` | `StaffSpecBase::StaffSpecBase(char const*)` | constructor | none | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5bb00` | `StaffSpecBase::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5bc08` | `StaffSpecBase::InitStaffSpecToDefaults(IU_TRACK_TYPE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5bda4` | `StaffSpecBase::SetIUTrackType(IU_TRACK_TYPE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5bdc0` | `StaffSpecBase::SetCustomStaffLines(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5bdd8` | `StaffSpecBase::InitInstrumentUUID(bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5bed8` | `StaffSpecBase::LoadStaffSpecBase(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5bf68` | `StaffSpecBase::ShouldShowExpression(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5c008` | `StaffSpecBase::DoTransposedClef() const` | method | `unknown_return_t` **slot** | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5c0fc` | `StaffSpecBase::DeleteStaffSpec(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5c1cc` | `StaffSpecBase::DeleteStaffSpecAndCompanionRecords(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5c4a8` | `StaffSpecBase::GetNewStaffNumber(IU_TRACK_TYPE, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5c504` | `StaffSpecBase::Exists(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5c514` | `StaffSpecBase::GetBottomBarlineOffset() const` | method | `unknown_return_t` **slot** | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5c51c` | `StaffSpecBase::GetTopBarlineOffset() const` | method | `unknown_return_t` **slot** | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5c524` | `StaffSpecBase::SetBottomBarlineOffset(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5c52c` | `StaffSpecBase::SetTopBarlineOffset(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5c534` | `StaffSpecBase::GetStaffTopEfix32(int, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5c618` | `StaffSpecBase::GetLineOffsetForTopStaffLine() const` | method | `unknown_return_t` **slot** | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5c69c` | `StaffSpecBase::GetStaffTopEvpu32(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5c748` | `StaffSpecBase::GetStaffBottomEfix32(int, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5c848` | `StaffSpecBase::GetLineOffsetForBottomStaffLine() const` | method | `unknown_return_t` **slot** | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5c890` | `StaffSpecBase::GetStaffBottomEvpu32(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5c94c` | `StaffSpecBase::GetStaffHeightEvpu32(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5cb60` | `StaffSpecBase::CalcMidLine(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5cb98` | `StaffSpecBase::GetHarmonicMidLine(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5cc3c` | `StaffSpecBase::GetRestAdjust(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5cc78` | `StaffSpecBase::IsStaffLineVisible(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5ccd4` | `StaffSpecBase::FactoryStaffSetup(STAFF_SETUP_TYPE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5cd7c` | `StaffSpecBase::GetStaffSetupType() const` | method | `unknown_return_t` **slot** | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5d0b8` | `StaffSpecBase::GetCustomStaffLines() const` | method | `unknown_return_t` **slot** | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5d0c4` | `StaffSpecBase::GetCustomStaffMaxLines()` | method | `unknown_return_t` **slot** | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5d0cc` | `StaffSpecBase::GetBarlineTopEfix32(int, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5d12c` | `StaffSpecBase::GetBarlineBottomEfix32(int, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5d3ec` | `StaffSpecBase::GetNoteheadFont() const` | method | `unknown_return_t` **slot** | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5d574` | `StaffSpecBase::CountStaffLines() const` | method | `unknown_return_t` **slot** | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5d698` | `StaffSpecBase::GetStaffLinePositionEfix32(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5d7a4` | `StaffSpecBase::GetStaffLocation(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5d878` | `StaffSpecBase::IsOnLine(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5d90c` | `StaffSpecBase::IsOnStaffLine(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5da54` | `StaffSpecBase::SnapToSpace(int, int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5dd54` | `StaffSpecBase::IsInStaffWithPadding(int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5ddc4` | `StaffSpecBase::GetNormalStaffLines() const` | method | `unknown_return_t` **slot** | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5ddcc` | `StaffSpecBase::SetNormalStaffLines(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5ddd8` | `StaffSpecBase::GetStaffLines() const` | method | `unknown_return_t` **slot** | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5de84` | `StaffSpecBase::GetCustomStaffLineState(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5de98` | `StaffSpecBase::SetCustomStaffLineState(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5decc` | `StaffSpecBase::GetCustomStaffMaxLinesAboveRefLine()` | method | `unknown_return_t` **slot** | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5ded4` | `StaffSpecBase::SetCustomStaff(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5dee8` | `StaffSpecBase::DrawStaffLines(int, int, int, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5e244` | `StaffSpecBase::GetAlternateNotationStuff() const` | method | `unknown_return_t` **slot** | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5e2d4` | `StaffSpecBase::SetAlternateNotationStuff(ALTNOTSTUFF const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5e404` | `StaffSpecBase::CompareAlternateNotationStuff(StaffSpecBase const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5e490` | `StaffSpecBase::Sweep(short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5e4ec` | `StaffSpecBase::SweepBack(short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5e548` | `StaffSpecBase::IsCloseGapStaff() const` | method | `unknown_return_t` **slot** | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5e5b0` | `StaffSpecBase::IsCutawayStaff() const` | method | `unknown_return_t` **slot** | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5e6e8` | `StaffSpecBase::ConvertToFinale2011()` | method | `unknown_return_t` **slot** | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5e744` | `StaffSpecBase::ConvertFromFinale2011ForPlugin()` | method | `unknown_return_t` **slot** | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5e768` | `StaffSpecBase::ConvertToFinale2011ForPlugin(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5e8b0` | `StaffSpecBase::ConvertFromFinale2012ForPlugin()` | method | `unknown_return_t` **slot** | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5e8c0` | `StaffSpecBase::ConvertToFinale2012ForPlugin(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5e994` | `StaffSpecBase::GetInstrumentUUID() const` | method | `unknown_return_t` **slot** | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5e9a0` | `StaffSpecBase::ConvertToFinale2014ForPlugin(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5ea50` | `StaffSpecBase::ConvertToFinale25ForPlugin(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5eaf8` | `StaffSpecBase::CompareStemSettings(StaffSpecBase const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5ec18` | `StaffSpecBase::GetStemDirection() const` | method | `unknown_return_t` **slot** | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5ec3c` | `StaffSpecBase::CopyStemSettings(StaffSpecBase const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5ecec` | `StaffSpecBase::SetStemDirection(STEM_DIRECTION)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5ed24` | `StaffSpecBase::SetStaffSpecToTabDefaults(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5f024` | `StaffSpecBase::ComputeHasStaffStyles(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5f0e4` | `StaffSpecBase::GetIUTrackType() const` | method | `unknown_return_t` **slot** | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5f128` | `StaffSpecBase::GetInstrumentName() const` | method | `unknown_return_t` **slot** | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5f184` | `StaffSpecBase::GetInstrumentID() const` | method | `unknown_return_t` **slot** | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5f1d0` | `StaffSpecBase::IsMultiStaff() const` | method | `unknown_return_t` **slot** | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5f21c` | `StaffSpecBase::SetInstrumentUUID(FinString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5f290` | `StaffSpecBase::ApplyInstrumentChange(int, short, int, bool, FinUString*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5f32c` | `StaffSpecBase::ApplyInstrumentChange(IInstrumentData const&, short, int, bool, FinUString*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5f628` | `StaffSpecBase::SetupTabStyleData(IInstrumentData const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5f828` | `StaffSpecBase::ClearTabStyleData()` | method | `unknown_return_t` **slot** | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5f9cc` | `StaffSpecBase::SetupPercussionStyleData(IInstrumentData const&, short, bool, FinUString*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102879e7c` | `StaffSpecBase::DEFAULT_START_IU_TRACK_AUDIO_NUM` | ≤ 2 | `__TEXT,__const` |
| `0x102879e7e` | `StaffSpecBase::DEFAULT_START_IU_TRACK_STAFF_NUM` | ≤ 2 | `__TEXT,__const` |
| `0x102bc2b58` | `StaffSpecBase::markupReaderStaffSpecBase` | ≤ 72 | `__DATA,__common` |
| `0x102bc2ba0` | `StaffSpecBase::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/StaffSpecBase.h`.

<!-- header: global/S/StaffSpecBase.h -->
```cpp
// Draft header for `StaffSpecBase`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class StaffSpecBase {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML botBarlineOffset
    uint8_t field_0x0002;  // +0x2, 1 bytes, observed accesses; EnigmaXML capoPos
    uint8_t field_0x0003;  // +0x3, 1 bytes, observed accesses; EnigmaXML lowestFret
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML altHideArtics[0x100], altHideExpressions[0x8000], altHideLyrics[0x200], altHideOtherArtics[0x4000], altHideOtherNotes[0x2000], altHideSmartShapes[0x400], altLayer[0xf0], altNotation[0xf], altRhythmStemsUp[0x800], altSlashDots[0x1000]
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML noteFont[0xff00]
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML blankMeasure[0x100], flatBeams[0x4000], hasStyles[0x1000], hideFretboards[0x800], hideLyrics[0x10], hideRehearsalMark[0x400], hideRepeatBottomDot[0x8000], hideRepeatTopDot[0x40], isIuTrackAudio[0x2], noOptimize[0x1], notationStyle[0x2200], showNameParts[0x8], showNoteColors[0x4], useNoteFont[0x20], useNoteShapes[0x80]
    int8_t field_0x000c;  // +0xc, 1 bytes, observed accesses; EnigmaXML defaultClef
    int8_t field_0x000d;  // +0xd, 1 bytes, observed accesses; EnigmaXML transposedClef
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses; EnigmaXML customStaff[0x1], customStaff[0xffe0], staffLine[0xffe0], staffLines
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses; EnigmaXML customStaff[0xffff], staffLine, staffLines
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses; EnigmaXML topBarlineOffset
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses; EnigmaXML adjust[0x3f], alteration[0xf00], chromatic[0x2000], interval[0xfc0], noKeyOpt[0x4000], setToClef[0x8000], diatonic
    int16_t field_0x0016;  // +0x16, 2 bytes, observed accesses; EnigmaXML blineBreak[0x2000], floatKeys[0x8000], floatTime[0x4000], hideBarlines[0x80], hideChords[0x2], hideClefs[0x8], hideKeySigs[0x20], hideMeasNums[0x400], hideRepeats[0x200], hideRptBars[0x40], hideStaffLines[0x4], hideStfNameInScore[0x100], hideTimeSigs[0x10], noKey[0x1], rbarBreak[0x1000]
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses
    int16_t field_0x001a;  // +0x1a, 2 bytes, observed accesses
    int16_t field_0x001c;  // +0x1c, 2 bytes, observed accesses; EnigmaXML stemReversal
    int16_t field_0x001e;  // +0x1e, 2 bytes, observed accesses; EnigmaXML fullName
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses; EnigmaXML abbrvName
    int16_t field_0x0022;  // +0x22, 2 bytes, observed accesses
    int32_t field_0x0024;  // +0x24, 4 bytes, observed accesses; EnigmaXML lineSpace
    int32_t field_0x0028;  // +0x28, 4 bytes, observed accesses; EnigmaXML vertTabNumOff
    int16_t field_0x002c;  // +0x2c, 2 bytes, observed accesses; EnigmaXML breakTabLinesAtNotes[0x800], hideBeams[0x400], hideDots[0x8], hideMode[0xc000], hideRests[0x2], hideStems[0x10], hideTies[0x4], hideTuplets[0x2000], showTabClefAllSys[0x1], stemDir[0x60], stemStartFromStaff[0x80], stemsFixedEnd[0x100], stemsFixedStart[0x1000], useTabLetters[0x200]
    uint16_t field_0x002e;  // +0x2e, 2 bytes, observed accesses; EnigmaXML fretInstID
    int32_t field_0x0030;  // +0x30, 4 bytes, observed accesses; EnigmaXML horzStemOffUp
    int32_t field_0x0034;  // +0x34, 4 bytes, observed accesses; EnigmaXML horzStemOffDown
    int32_t field_0x0038;  // +0x38, 4 bytes, observed accesses; EnigmaXML vertStemStartOffUp
    int32_t field_0x003c;  // +0x3c, 4 bytes, observed accesses; EnigmaXML vertStemStartOffDown
    int32_t field_0x0040;  // +0x40, 4 bytes, observed accesses; EnigmaXML vertStemEndOffUp
    int32_t field_0x0044;  // +0x44, 4 bytes, observed accesses; EnigmaXML vertStemEndOffDown
    int16_t field_0x0048;  // +0x48, 2 bytes, observed accesses; EnigmaXML altHideOtherExpressions[0x4], altHideOtherLyrics[0x1], altHideOtherSmartShapes[0x2]
    int16_t field_0x004a;  // +0x4a, 2 bytes, observed accesses; EnigmaXML autoNum[0x7fff], useAutoNum[0x8000]
    int16_t field_0x004c;  // +0x4c, 2 bytes, observed accesses; EnigmaXML hideKeySigsShowAccis[0x1]
    int16_t field_0x004e;  // +0x4e, 2 bytes, observed accesses; EnigmaXML hideTimeSigs[0x2], hideTimeSigsInParts[0x2], redisplayLayerAccis[0x1]
    int64_t field_0x0050;  // +0x50, 8 bytes, annotation; EnigmaXML instUuid
    // Constructors and destructor.
    StaffSpecBase();
    StaffSpecBase(char const* a1);
    // Methods.
    unknown_return_t AddAlternateNotationToMarkup(MarkupElement& a1) const;
    unknown_return_t AddDataToMarkup(MarkupElement& a1) const;
    unknown_return_t AddNotationStyleToMarkup(MarkupElement& a1) const;
    unknown_return_t AddNoteheadFontToMarkup(MarkupElement& a1) const;
    unknown_return_t AddStaffLinesToMarkup(MarkupElement& a1) const;
    unknown_return_t AddTranspositionToMarkup(MarkupElement& a1) const;
    unknown_return_t ApplyInstrumentChange(IInstrumentData const& a1, short a2, int a3, bool a4, FinUString* a5);
    unknown_return_t ApplyInstrumentChange(int a1, short a2, int a3, bool a4, FinUString* a5);
    unknown_return_t CalcMidLine(short a1) const;
    unknown_return_t ClearTabStyleData();
    unknown_return_t CompareAlternateNotationStuff(StaffSpecBase const& a1) const;
    unknown_return_t CompareStemSettings(StaffSpecBase const& a1) const;
    unknown_return_t ComputeHasStaffStyles(short a1);
    unknown_return_t ConvertFromFinale2011ForPlugin();
    unknown_return_t ConvertFromFinale2012ForPlugin();
    unknown_return_t ConvertToFinale2011();
    unknown_return_t ConvertToFinale2011ForPlugin(short a1);
    unknown_return_t ConvertToFinale2012ForPlugin(short a1);
    unknown_return_t ConvertToFinale2014ForPlugin(short a1);
    unknown_return_t ConvertToFinale25ForPlugin(short a1);
    unknown_return_t CopyStemSettings(StaffSpecBase const* a1);
    unknown_return_t CountStaffLines() const;
    unknown_return_t CreateMarkupMap();
    unknown_return_t DeleteStaffSpec(short a1);
    unknown_return_t DeleteStaffSpecAndCompanionRecords(short a1);
    unknown_return_t DoTransposedClef() const;
    unknown_return_t DrawStaffLines(int a1, int a2, int a3, short a4) const;
    unknown_return_t Exists(short a1);
    unknown_return_t FactoryStaffSetup(STAFF_SETUP_TYPE a1);
    unknown_return_t GetAlternateNotationStuff() const;
    unknown_return_t GetBarlineBottomEfix32(int a1, short a2) const;
    unknown_return_t GetBarlineTopEfix32(int a1, short a2) const;
    unknown_return_t GetBottomBarlineOffset() const;
    unknown_return_t GetCustomStaffLineState(short a1) const;
    unknown_return_t GetCustomStaffLines() const;
    unknown_return_t GetCustomStaffMaxLines();
    unknown_return_t GetCustomStaffMaxLinesAboveRefLine();
    unknown_return_t GetHarmonicMidLine(int a1) const;
    unknown_return_t GetIUTrackType() const;
    unknown_return_t GetInstrumentID() const;
    unknown_return_t GetInstrumentName() const;
    unknown_return_t GetInstrumentUUID() const;
    unknown_return_t GetLineOffsetForBottomStaffLine() const;
    unknown_return_t GetLineOffsetForTopStaffLine() const;
    unknown_return_t GetNewStaffNumber(IU_TRACK_TYPE a1, short a2);
    unknown_return_t GetNormalStaffLines() const;
    unknown_return_t GetNoteheadFont() const;
    unknown_return_t GetRestAdjust(int a1) const;
    unknown_return_t GetStaffBottomEfix32(int a1, short a2) const;
    unknown_return_t GetStaffBottomEvpu32(int a1) const;
    unknown_return_t GetStaffHeightEvpu32(short a1) const;
    unknown_return_t GetStaffLinePositionEfix32(short a1) const;
    unknown_return_t GetStaffLines() const;
    unknown_return_t GetStaffLocation(int a1) const;
    unknown_return_t GetStaffSetupType() const;
    unknown_return_t GetStaffSpecBaseSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetStaffTopEfix32(int a1, short a2) const;
    unknown_return_t GetStaffTopEvpu32(int a1) const;
    unknown_return_t GetStemDirection() const;
    unknown_return_t GetTopBarlineOffset() const;
    unknown_return_t InitInstrumentUUID(bool a1, bool a2);
    unknown_return_t InitStaffSpecToDefaults(IU_TRACK_TYPE a1);
    unknown_return_t IsCloseGapStaff() const;
    unknown_return_t IsCutawayStaff() const;
    unknown_return_t IsInStaffWithPadding(int a1, int a2) const;
    unknown_return_t IsMultiStaff() const;
    unknown_return_t IsOnLine(int a1) const;
    unknown_return_t IsOnStaffLine(int a1) const;
    unknown_return_t IsStaffLineVisible(short a1) const;
    unknown_return_t LoadStaffSpecBase(short a1, short a2);
    unknown_return_t PopulateFromMarkup(MarkupElement const& a1);
    unknown_return_t ReverseBytes();
    unknown_return_t SetAbbrvName(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetAltHideArtics(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetAltHideExpressions(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetAltHideLyrics(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetAltHideOtherArtics(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetAltHideOtherExpressions(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetAltHideOtherLyrics(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetAltHideOtherNotes(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetAltHideOtherSmartShapes(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetAltHideSmartShapes(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetAltLayer(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetAltNotation(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetAltRhythmStemsUp(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetAltSlashDots(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetAlternateNotationStuff(ALTNOTSTUFF const& a1);
    unknown_return_t SetAutoNum(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetBlankMeasure(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetBlineBreak(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetBotRepeatDotOff(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetBottomBarlineOffset(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetBottomBarlineOffset(int a1);
    unknown_return_t SetBreakTabLinesAtNotes(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetCapoPos(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetCustomStaff(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetCustomStaff(bool a1);
    unknown_return_t SetCustomStaffLineState(short a1, bool a2);
    unknown_return_t SetCustomStaffLines(unsigned int a1);
    unknown_return_t SetDefaultClef(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetDwRestOffset(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetFlatBeams(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetFloatKeys(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetFloatTime(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetForceClef(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetFretInstID(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetFullName(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetHRestOffset(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetHasStaffStyles(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetHideBarlines(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetHideBeams(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetHideChords(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetHideClefs(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetHideDots(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetHideFretboards(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetHideKeySigs(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetHideKeySigsShowAccis(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetHideLyrics(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetHideMeasNums(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetHideMode(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetHideRehearsalMarks(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetHideRepeatBottomDot(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetHideRepeatTopDot(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetHideRepeats(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetHideRests(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetHideRptBars(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetHideStaffLines(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetHideStaffNameInScore(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetHideStems(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetHideTies(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetHideTimeSigsInParts(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetHideTimeSigsInScore(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetHideTuplets(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetHorzStemOffDown(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetHorzStemOffUp(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetIUTrackType(IU_TRACK_TYPE a1);
    unknown_return_t SetInstrumentUUID(FinString const& a1);
    unknown_return_t SetInstrumentUUID(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetInstrumentUUID(boost::uuids::uuid const& a1);
    unknown_return_t SetIuTrackType(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetKeySig(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetLineSpacing(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetLowestFret(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetNoKey(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetNoOptimized(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetNormalStaffLines(short a1);
    unknown_return_t SetNotationStyle(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetNoteFont(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetOtherRestOffset(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetRbarBreak(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetRedisplayLayerAccis(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetShowNameParts(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetShowNoteColors(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetShowTabClefAllSys(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetSimplifyKey(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetStaffLine(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetStaffLines(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetStaffSpecToTabDefaults(bool a1);
    unknown_return_t SetStemDir(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetStemDirection(STEM_DIRECTION a1);
    unknown_return_t SetStemReversal(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetStemStartFromStaff(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetStemsFixedEnd(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetStemsFixedStart(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetTopBarlineOffset(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetTopBarlineOffset(int a1);
    unknown_return_t SetTopRepeatDotOff(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetTransposeChromatic(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetTransposeChromaticAlterationPart(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetTransposeChromaticDiatonicPart(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetTransposeClef(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetTransposeIntervalAdjust(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetTransposeKeySigAdjust(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetTransposition(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetUseAutoNum(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetUseNoteFont(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetUseNoteShapes(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetUseTabLetters(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetVertStemEndOffDown(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetVertStemEndOffUp(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetVertStemStartOffDown(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetVertStemStartOffUp(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetVertTabNumOff(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetWRestOffset(StaffSpecBase& a1, MarkupElement const& a2);
    unknown_return_t SetupPercussionStyleData(IInstrumentData const& a1, short a2, bool a3, FinUString* a4);
    unknown_return_t SetupTabStyleData(IInstrumentData const& a1);
    unknown_return_t ShouldShowExpression(short a1, short a2) const;
    unknown_return_t SnapToSpace(int a1, int a2, int a3) const;
    unknown_return_t Sweep(short& a1);
    unknown_return_t SweepBack(short& a1);
    // Static members.
    static int16_t DEFAULT_START_IU_TRACK_AUDIO_NUM;  // 2 bytes at most, at `0x102879e7c`
    static int16_t DEFAULT_START_IU_TRACK_STAFF_NUM;  // 2 bytes at most, at `0x102879e7e`
    static uint8_t markupReaderStaffSpecBase[72];  // 72 bytes at most, at `0x102bc2b58`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc2ba0`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(StaffSpecBase, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(StaffSpecBase, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(StaffSpecBase, field_0x0003) == 0x3, "");
static_assert(__builtin_offsetof(StaffSpecBase, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(StaffSpecBase, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(StaffSpecBase, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(StaffSpecBase, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(StaffSpecBase, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(StaffSpecBase, field_0x000d) == 0xd, "");
static_assert(__builtin_offsetof(StaffSpecBase, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(StaffSpecBase, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(StaffSpecBase, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(StaffSpecBase, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(StaffSpecBase, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(StaffSpecBase, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(StaffSpecBase, field_0x001a) == 0x1a, "");
static_assert(__builtin_offsetof(StaffSpecBase, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(StaffSpecBase, field_0x001e) == 0x1e, "");
static_assert(__builtin_offsetof(StaffSpecBase, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(StaffSpecBase, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(StaffSpecBase, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(StaffSpecBase, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(StaffSpecBase, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(StaffSpecBase, field_0x002e) == 0x2e, "");
static_assert(__builtin_offsetof(StaffSpecBase, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(StaffSpecBase, field_0x0034) == 0x34, "");
static_assert(__builtin_offsetof(StaffSpecBase, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(StaffSpecBase, field_0x003c) == 0x3c, "");
static_assert(__builtin_offsetof(StaffSpecBase, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(StaffSpecBase, field_0x0044) == 0x44, "");
static_assert(__builtin_offsetof(StaffSpecBase, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(StaffSpecBase, field_0x004a) == 0x4a, "");
static_assert(__builtin_offsetof(StaffSpecBase, field_0x004c) == 0x4c, "");
static_assert(__builtin_offsetof(StaffSpecBase, field_0x004e) == 0x4e, "");
static_assert(__builtin_offsetof(StaffSpecBase, field_0x0050) == 0x50, "");
#pragma clang diagnostic pop
```
