# `ChordAssign`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 103, constructor 5, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 30 bytes (exact) | `std::vector<ChordAssign>` holds `SIZE_MAX / 30` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 107 in 12 file ranges | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) (38), [309](../../../source-files/309-BeamAlt.cpp.md) (37), [578](../../../source-files/578-CHROTS.CPP.md) (6), [530](../../../source-files/530-EXDATA.CPP.md) (5), [581](../../../source-files/581-ChordSuffixPlayMarkup.cpp.md) (5), [74](../../../source-files/074-CHTYPE.CPP.md) (3), [473](../../../source-files/473-FNGRBRD.CPP.md) (3), [630](../../../source-files/630-TRANMASK.CPP.md) (3), … |
| Declared in the header | 106 functions; 1 commented out with a reason | |
| Fields | 16 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 4 | data placement |
| Annotations applied | 26 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by ChordAssign::SetPlayFretboard, ChordAssign::SetPlayRoot, ChordAssign::SetPlaySuffix …; see docs/enigmaxml-fields/ChordAssign.CreateMarkupMap.md
- field 0x0000 xml: `playFretboard[0x1000], playRoot[0x20], playSuffix[0x80], rootAlter[0xf00], rootLowerCase[0x8000], rootScaleNum[0x1f], showFretboard[0x4000], showRoot[0x40], showSuffix[0x2000]` — Stored by ChordAssign::SetPlayFretboard, ChordAssign::SetPlayRoot, ChordAssign::SetPlaySuffix …; see docs/enigmaxml-fields/ChordAssign.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by ChordAssign::SetBassAlter, ChordAssign::SetBassLowerCase, ChordAssign::SetBassPosition …; see docs/enigmaxml-fields/ChordAssign.CreateMarkupMap.md
- field 0x0002 xml: `bassAlter[0xf00], bassLowerCase[0x8000], bassPosition[0x4080], bassScaleNum[0x1f], playAltBass[0x20], showAltBass[0x40]` — Stored by ChordAssign::SetBassAlter, ChordAssign::SetBassLowerCase, ChordAssign::SetBassPosition …; see docs/enigmaxml-fields/ChordAssign.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by ChordAssign::SetSuffix; see docs/enigmaxml-fields/ChordAssign.CreateMarkupMap.md
- field 0x0004 xml: `suffix` — Stored by ChordAssign::SetSuffix; see docs/enigmaxml-fields/ChordAssign.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by ChordAssign::SetHorzOff; see docs/enigmaxml-fields/ChordAssign.CreateMarkupMap.md
- field 0x0006 xml: `horzOff` — Stored by ChordAssign::SetHorzOff; see docs/enigmaxml-fields/ChordAssign.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by ChordAssign::SetVertOff; see docs/enigmaxml-fields/ChordAssign.CreateMarkupMap.md
- field 0x0008 xml: `vertOff` — Stored by ChordAssign::SetVertOff; see docs/enigmaxml-fields/ChordAssign.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by ChordAssign::SetCapoValue, ChordAssign::SetHidden, ChordAssign::SetNoChord …; see docs/enigmaxml-fields/ChordAssign.CreateMarkupMap.md
- field 0x000a xml: `capoValue[0x3f], hidden[0x80], noChord[0x100], useLocalCapo[0x40]` — Stored by ChordAssign::SetCapoValue, ChordAssign::SetHidden, ChordAssign::SetNoChord …; see docs/enigmaxml-fields/ChordAssign.CreateMarkupMap.md
- field 0x000c type: `int16_t` — Stored by ChordAssign::SetFbHorzOff; see docs/enigmaxml-fields/ChordAssign.CreateMarkupMap.md
- field 0x000c xml: `fbHorzOff` — Stored by ChordAssign::SetFbHorzOff; see docs/enigmaxml-fields/ChordAssign.CreateMarkupMap.md
- field 0x000e type: `int16_t` — Stored by ChordAssign::SetFbVertOff; see docs/enigmaxml-fields/ChordAssign.CreateMarkupMap.md
- field 0x000e xml: `fbVertOff` — Stored by ChordAssign::SetFbVertOff; see docs/enigmaxml-fields/ChordAssign.CreateMarkupMap.md
- field 0x0010 type: `uint16_t` — Stored by ChordAssign::SetFbStyleID; see docs/enigmaxml-fields/ChordAssign.CreateMarkupMap.md
- field 0x0010 xml: `fbStyleID` — Stored by ChordAssign::SetFbStyleID; see docs/enigmaxml-fields/ChordAssign.CreateMarkupMap.md
- field 0x0012 type: `int16_t` — Stored by ChordAssign::SetFretInci, ChordAssign::SetUseFretFont; see docs/enigmaxml-fields/ChordAssign.CreateMarkupMap.md
- field 0x0012 xml: `fretInci[0x7fff], useFretFont[0x7fff]` — Stored by ChordAssign::SetFretInci, ChordAssign::SetUseFretFont; see docs/enigmaxml-fields/ChordAssign.CreateMarkupMap.md
- field 0x0014 type: `int32_t` — Stored by ChordAssign::SetHorzEdu; see docs/enigmaxml-fields/ChordAssign.CreateMarkupMap.md
- field 0x0014 xml: `horzEdu` — Stored by ChordAssign::SetHorzEdu; see docs/enigmaxml-fields/ChordAssign.CreateMarkupMap.md
- field 0x0018 type: `int16_t` — Stored by ChordAssign::SetChPercent; see docs/enigmaxml-fields/ChordAssign.CreateMarkupMap.md
- field 0x0018 xml: `chPercent` — Stored by ChordAssign::SetChPercent; see docs/enigmaxml-fields/ChordAssign.CreateMarkupMap.md
- field 0x001a type: `int16_t` — Stored by ChordAssign::SetFbPercent; see docs/enigmaxml-fields/ChordAssign.CreateMarkupMap.md
- field 0x001a xml: `fbPercent` — Stored by ChordAssign::SetFbPercent; see docs/enigmaxml-fields/ChordAssign.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 1×1; read 2×62; read 4×2; write 2×33; write 4×1; write 16×4 | 36 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `playFretboard[0x1000], playRoot[0x20], playSuffix[0x80], rootAlter[0xf00], rootLowerCase[0x8000], rootScaleNum[0x1f], showFretboard[0x4000], showRoot[0x40], showSuffix[0x2000]` |
| `0x0002` | 2 | read 1×2; read 2×43; write 2×22 | 26 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `bassAlter[0xf00], bassLowerCase[0x8000], bassPosition[0x4080], bassScaleNum[0x1f], playAltBass[0x20], showAltBass[0x40]` |
| `0x0004` | 2 | read 2×16; write 2×13 | 14 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `suffix` |
| `0x0006` | 2 | read 2×8; write 2×2; write 4×2 | 9 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `horzOff` |
| `0x0008` | 2 | read 2×7; write 2×2 | 7 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `vertOff` |
| `0x000a` | 2 | read 1×5; read 2×18; write 2×7 | 14 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `capoValue[0x3f], hidden[0x80], noChord[0x100], useLocalCapo[0x40]` |
| `0x000c` | 2 | read 2×6; write 2×2; write 4×2 | 7 | `int16_t` | `field_0x000c` **slot** | observed accesses; EnigmaXML `fbHorzOff` |
| `0x000e` | 2 | read 2×5; write 2×2 | 5 | `int16_t` | `field_0x000e` **slot** | observed accesses; EnigmaXML `fbVertOff` |
| `0x0010` | 2 | read 2×3; write 2×6; write 8×1 | 9 | `uint16_t` | `field_0x0010` **slot** | observed accesses; EnigmaXML `fbStyleID` |
| `0x0012` | 2 | read 2×7; write 2×6 | 10 | `int16_t` | `field_0x0012` **slot** | observed accesses; EnigmaXML `fretInci[0x7fff], useFretFont[0x7fff]` |
| `0x0014` | 4 | read 4×9; write 4×3; write 8×2 | 12 | `int32_t` | `field_0x0014` **slot** | observed accesses; EnigmaXML `horzEdu` |
| `0x0018` | 2 | read 2×3; write 2×4 | 7 | `int16_t` | `field_0x0018` **slot** | observed accesses; EnigmaXML `chPercent` |
| `0x001a` | 2 | read 2×2; write 2×4 | 6 | `int16_t` | `field_0x001a` **slot** | observed accesses; EnigmaXML `fbPercent` |
| `0x001c` | 2 | write 2×4 | 4 | `int16_t` **slot** | `field_0x001c` **slot** | observed accesses |
| `0x006c` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x006c` **slot** | observed accesses |
| `0x0084` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0084` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100151604` | `ChordAssign::ChordToChordString(FinUString&, bool, EKeySig const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [74](../../../source-files/074-CHTYPE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:74` |
| `0x10015180c` | `ChordAssign::ChordStringToChord(EWND, unsigned short const*, EKeySig const&, short*, short*, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [74](../../../source-files/074-CHTYPE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:74` |
| `0x100152b4c` | `ChordAssign::UseFinaleMaestroTextForChordString(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [74](../../../source-files/074-CHTYPE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:74` |
| `0x1002e8bf4` | `ChordAssign::chordproc(short, short, short, int, int, int, eplay::PLAYRESTART&, eplay::PLAYMODE, EKeySig const&, MeasRange const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10` **slots** | [159](../../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e8e90` | `ChordAssign::chordcalc(short*, short, bool, EKeySig const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [159](../../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x10055ccf8` | `ChordAssign::ChordAssign()` | constructor | none | none | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055cde0` | `ChordAssign::ChordAssign(char const*)` | constructor | none | `a1` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055cdf0` | `ChordAssign::ChordAssign(ChordAssign const&)` | constructor | none | `a1` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055ce30` | `ChordAssign::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055cf0c` | `ChordAssign::operator=(ChordAssign const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055cf50` | `ChordAssign::LoadChordAssign(short, short, short, short*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055cf68` | `ChordAssign::LoadChordAssign(short, short, short, short, short*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055cff8` | `ChordAssign::SaveChordAssign(short, short, short, bool, LINK_ITEMS_TYPE) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055d378` | `ChordAssign::SetLinkState(SET_LINK_STATE, short, short, short, LINK_ITEMS_TYPE, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055d5a8` | `ChordAssign::CreateChordAssign(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055d680` | `ChordAssign::UpdateLastUsedMetaKey() const` | method | `unknown_return_t` **slot** | none | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055d6e8` | `ChordAssign::CreateChordAssignAndUpdateMeasFlag(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055d768` | `ChordAssign::CopyFromLearnedChord(LearnedChordDef const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055d7b0` | `ChordAssign::CopyToLearnedChord(LearnedChordDef&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055d7e4` | `ChordAssign::SetPlayFretboard(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055d804` | `ChordAssign::SetPlaySuffix(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055d824` | `ChordAssign::SetUseLocalCapo(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055d844` | `ChordAssign::SetLocalCapoFretNum(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055d864` | `ChordAssign::SetUseFretFont(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055d880` | `ChordAssign::SetFretGroupInci(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055d898` | `ChordAssign::UseItalicText(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055d9cc` | `ChordAssign::GetLinkState(short, short, short, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055db18` | `ChordAssign::ExistChordAssigns(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055db48` | `ChordAssign::SweepChordAssign(short, short, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055dbf4` | `ChordAssign::ExistChordAssigns(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055dc0c` | `ChordAssign::ExistChordAssign(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055dc30` | `ChordAssign::SweepChordAssignAll(short&, short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055dcec` | `ChordAssign::SweepChordAssignAllBack(short&, short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055dd9c` | `ChordAssign::UpdateMeasChordFlag(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055de08` | `ChordAssign::MoveReplace(short, short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055de5c` | `ChordAssign::CopyInci(short, short, short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055df40` | `ChordAssign::DeleteChordAssign(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055df68` | `ChordAssign::DeleteChordAssigns(short, short, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055e0d0` | `ChordAssign::GetSortedChordList(short, short, FinVector<ChordAssign>&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055e3dc` | `ChordAssign::DeleteAllChordAssigns()` | method | `unknown_return_t` **slot** | none | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055e43c` | `ChordAssign::DeleteChordAssignAndUpdateMeasFlag(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x10055e4a4` | `ChordAssign::AdjustScaleToneAndAlterForCapo(short, short, EKeySig const&, short&, short&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x100624fcc` | `ChordAssign::chorder(GET_LINK_STATE, EKeySig const&, int, int, ObjectPosition*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [358](../../../source-files/358-SymbolSelectDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100625348` | `ChordAssign::subchord(GET_LINK_STATE, EKeySig const&, int, int, int&, bool, int&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [358](../../../source-files/358-SymbolSelectDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x1006c9bec` | `ChordAssign::ApplyMaskedValues(ChordAssign const&, ChordAssign const&, bool, short, short, EKeySig const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [403](../../../source-files/403-MMBOXES.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x100747138` | `ChordAssign::GetChordKeyNumber(EKeySig const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [436](../../../source-files/436-CHDLKYNO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:436` |
| `0x100747194` | `ChordAssign::GetAltBassKeyNumber(EKeySig const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [436](../../../source-files/436-CHDLKYNO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:436` |
| `0x100750f78` | `ChordAssign::LoadMask(ChordAssign&, short, short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10075103c` | `ChordAssign::GetChordAssignSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100751098` | `ChordAssign::SetSuffix(ChordAssign&, ChordAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x1007510cc` | `ChordAssign::SetFbStyleID(ChordAssign&, ChordAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100751100` | `ChordAssign::SetRootScaleNum(ChordAssign&, ChordAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100751140` | `ChordAssign::SetRootAlter(ChordAssign&, ChordAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100751188` | `ChordAssign::SetRootLowerCase(ChordAssign&, ChordAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x1007511b0` | `ChordAssign::SetPlaySuffix(ChordAssign&, ChordAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x1007511ec` | `ChordAssign::SetShowRoot(ChordAssign&, ChordAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100751218` | `ChordAssign::SetPlayRoot(ChordAssign&, ChordAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100751244` | `ChordAssign::SetShowFretboard(ChordAssign&, ChordAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100751270` | `ChordAssign::SetShowSuffix(ChordAssign&, ChordAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10075129c` | `ChordAssign::SetPlayFretboard(ChordAssign&, ChordAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x1007512d8` | `ChordAssign::SetBassScaleNum(ChordAssign&, ChordAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100751318` | `ChordAssign::SetBassAlter(ChordAssign&, ChordAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100751360` | `ChordAssign::SetBassLowerCase(ChordAssign&, ChordAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100751388` | `ChordAssign::SetBassPosition(ChordAssign&, ChordAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100751430` | `ChordAssign::SetShowAltBass(ChordAssign&, ChordAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10075145c` | `ChordAssign::SetPlayAltBass(ChordAssign&, ChordAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100751488` | `ChordAssign::SetCapoValue(ChordAssign&, ChordAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x1007514c8` | `ChordAssign::SetUseLocalCapo(ChordAssign&, ChordAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100751504` | `ChordAssign::SetHidden(ChordAssign&, ChordAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100751530` | `ChordAssign::SetNoChord(ChordAssign&, ChordAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10075155c` | `ChordAssign::SetFretInci(ChordAssign&, ChordAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10075159c` | `ChordAssign::SetUseFretFont(ChordAssign&, ChordAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x1007515d8` | `ChordAssign::SetHorzOff(ChordAssign&, ChordAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10075160c` | `ChordAssign::SetVertOff(ChordAssign&, ChordAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100751640` | `ChordAssign::SetFbHorzOff(ChordAssign&, ChordAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100751674` | `ChordAssign::SetFbVertOff(ChordAssign&, ChordAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x1007516a8` | `ChordAssign::SetHorzEdu(ChordAssign&, ChordAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x1007516dc` | `ChordAssign::SetChPercent(ChordAssign&, ChordAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100751710` | `ChordAssign::SetFbPercent(ChordAssign&, ChordAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100751744` | `ChordAssign::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x1007521b0` | `ChordAssign::CreateChordAssign(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x1007523e8` | `ChordAssign::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100752484` | `ChordAssign::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x1007525c0` | `ChordAssign::AddChordAssignDataToMarkup(MarkupElement&, ChordAssign const*) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x100752d78` | `ChordAssign::SetChordAssignDataFromMarkupForMetaTool(MarkupElement const&, ChordAssign&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x1007cbe80` | `ChordAssign::fingerboard(int, int, EKeySig const&, ObjectPosition*, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [473](../../../source-files/473-FNGRBRD.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:473` |
| `0x1007cc038` | `ChordAssign::GetFingerboardID(EKeySig const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [473](../../../source-files/473-FNGRBRD.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:473` |
| `0x1007cc54c` | `ChordAssign::GetFretGroupCmper() const` | method | `unknown_return_t` **slot** | none | [473](../../../source-files/473-FNGRBRD.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:473` |
| `0x100895abc` | `ChordAssign::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089a038` | `ChordAssign::FX_SaveEData(EDataID&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089c810` | `ChordAssign::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089f1fc` | `ChordAssign::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a0f04` | `ChordAssign::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1009a2c88` | `ChordAssign::DrawChordOrFingerboard(short, EKeySig const&, int, edraw::IMTRACKER const&, EOBJID, bool, bool, UpdateRectList*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [578](../../../source-files/578-CHROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a3074` | `ChordAssign::DrawChordAndFingerboard(short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [578](../../../source-files/578-CHROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a31e0` | `ChordAssign::DrawChord(int, short, int, edraw::IMTRACKER const&, EOBJID, EKeySig const&, UpdateRectList*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [578](../../../source-files/578-CHROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a34d4` | `ChordAssign::DrawFretboard(int, short, int, edraw::IMTRACKER const&, EOBJID, EKeySig const&, egraf::GState const&, UpdateRectList*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [578](../../../source-files/578-CHROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a3894` | `ChordAssign::DrawChordAndFingerboardForSpacing(short, short, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [578](../../../source-files/578-CHROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a3994` | `ChordAssign::DrawFretboardForSpacing(int, EKeySig const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [578](../../../source-files/578-CHROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a77b8` | `ChordAssign::DrawChordRootLetter(int, int, bool, EKeySig const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [581](../../../source-files/581-ChordSuffixPlayMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009a77d0` | `ChordAssign::DrawChordLetter(bool, int, int, bool, EKeySig const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [581](../../../source-files/581-ChordSuffixPlayMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009a8ca0` | `ChordAssign::DrawChordAltBassLetter(int, int, bool, EKeySig const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [581](../../../source-files/581-ChordSuffixPlayMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009a8cb8` | `ChordAssign::SimplifyChordSpelling(short, short, EKeySig const&, short&, short&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [581](../../../source-files/581-ChordSuffixPlayMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x1009a9510` | `ChordAssign::ChordLetterToChordLetterString(bool, unsigned short*, short, bool, EKeySig const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [581](../../../source-files/581-ChordSuffixPlayMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x100acee30` | `ChordAssign::TransposeChord(KeyChangeMode, EKeySig const&, EKeySig const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [630](../../../source-files/630-TRANMASK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100acf130` | `ChordAssign::ChordToNotes(ENOTE&, ENOTE&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [630](../../../source-files/630-TRANMASK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100acf2bc` | `ChordAssign::NotesToChord(EKeySig const&, ENOTE const&, ENOTE const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [630](../../../source-files/630-TRANMASK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:630` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102959568` | `ChordAssign::loadMask` | ≤ 8 | `__DATA,__data` |
| `0x102bc44c8` | `ChordAssign::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc4510` | `ChordAssign::markupReaderForMetaTool` | ≤ 72 | `__DATA,__common` |
| `0x102bc4558` | `ChordAssign::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/ChordAssign.h`.

<!-- header: global/C/ChordAssign.h -->
```cpp
// Draft header for `ChordAssign`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class ChordAssign {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML playFretboard[0x1000], playRoot[0x20], playSuffix[0x80], rootAlter[0xf00], rootLowerCase[0x8000], rootScaleNum[0x1f], showFretboard[0x4000], showRoot[0x40], showSuffix[0x2000]
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML bassAlter[0xf00], bassLowerCase[0x8000], bassPosition[0x4080], bassScaleNum[0x1f], playAltBass[0x20], showAltBass[0x40]
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML suffix
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML horzOff
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML vertOff
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML capoValue[0x3f], hidden[0x80], noChord[0x100], useLocalCapo[0x40]
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses; EnigmaXML fbHorzOff
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses; EnigmaXML fbVertOff
    uint16_t field_0x0010;  // +0x10, 2 bytes, observed accesses; EnigmaXML fbStyleID
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses; EnigmaXML fretInci[0x7fff], useFretFont[0x7fff]
    int32_t field_0x0014;  // +0x14, 4 bytes, observed accesses; EnigmaXML horzEdu
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses; EnigmaXML chPercent
    int16_t field_0x001a;  // +0x1a, 2 bytes, observed accesses; EnigmaXML fbPercent
    int16_t field_0x001c;  // +0x1c, 2 bytes, observed accesses
    uint8_t unknown_0x001e[78];
    int64_t field_0x006c;  // +0x6c, 8 bytes, observed accesses
    uint8_t unknown_0x0074[16];
    int32_t field_0x0084;  // +0x84, 4 bytes, observed accesses
    // Constructors and destructor.
    ChordAssign();
    ChordAssign(char const* a1);
    ChordAssign(ChordAssign const& a1);
    // Methods.
    unknown_return_t AddChordAssignDataToMarkup(MarkupElement& a1, ChordAssign const* a2) const;
    unknown_return_t AdjustScaleToneAndAlterForCapo(short a1, short a2, EKeySig const& a3, short& a4, short& a5) const;
    unknown_return_t ApplyMaskedValues(ChordAssign const& a1, ChordAssign const& a2, bool a3, short a4, short a5, EKeySig const& a6);
    unknown_return_t ChordLetterToChordLetterString(bool a1, unsigned short* a2, short a3, bool a4, EKeySig const& a5) const;
    unknown_return_t ChordStringToChord(EWND a1, unsigned short const* a2, EKeySig const& a3, short* a4, short* a5, bool a6);
    unknown_return_t ChordToChordString(FinUString& a1, bool a2, EKeySig const& a3) const;
    unknown_return_t ChordToNotes(ENOTE& a1, ENOTE& a2) const;
    unknown_return_t CopyFromLearnedChord(LearnedChordDef const& a1);
    unknown_return_t CopyInci(short a1, short a2, short a3, short a4, short a5);
    unknown_return_t CopyToLearnedChord(LearnedChordDef& a1) const;
    unknown_return_t CreateChordAssign(MarkupElement const& a1, void* a2);
    unknown_return_t CreateChordAssign(short a1, short a2) const;
    unknown_return_t CreateChordAssignAndUpdateMeasFlag(short a1, short a2) const;
    unknown_return_t CreateMarkupMap();
    unknown_return_t DeleteAllChordAssigns();
    unknown_return_t DeleteChordAssign(short a1, short a2, short a3);
    unknown_return_t DeleteChordAssignAndUpdateMeasFlag(short a1, short a2, short a3);
    unknown_return_t DeleteChordAssigns(short a1, short a2, int a3, int a4);
    unknown_return_t DrawChord(int a1, short a2, int a3, edraw::IMTRACKER const& a4, EOBJID a5, EKeySig const& a6, UpdateRectList* a7) const;
    unknown_return_t DrawChordAltBassLetter(int a1, int a2, bool a3, EKeySig const& a4) const;
    unknown_return_t DrawChordAndFingerboard(short a1, short a2, short a3) const;
    unknown_return_t DrawChordAndFingerboardForSpacing(short a1, short a2, int a3) const;
    unknown_return_t DrawChordLetter(bool a1, int a2, int a3, bool a4, EKeySig const& a5) const;
    unknown_return_t DrawChordOrFingerboard(short a1, EKeySig const& a2, int a3, edraw::IMTRACKER const& a4, EOBJID a5, bool a6, bool a7, UpdateRectList* a8) const;
    unknown_return_t DrawChordRootLetter(int a1, int a2, bool a3, EKeySig const& a4) const;
    unknown_return_t DrawFretboard(int a1, short a2, int a3, edraw::IMTRACKER const& a4, EOBJID a5, EKeySig const& a6, egraf::GState const& a7, UpdateRectList* a8) const;
    unknown_return_t DrawFretboardForSpacing(int a1, EKeySig const& a2) const;
    unknown_return_t ExistChordAssign(short a1, short a2, short a3);
    unknown_return_t ExistChordAssigns(short a1);
    unknown_return_t ExistChordAssigns(short a1, short a2);
    unknown_return_t FX_CreateEData(EDataID& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_NextEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_PreviousEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eDetailKey const& a2);
    unknown_return_t GetAltBassKeyNumber(EKeySig const& a1) const;
    unknown_return_t GetChordAssignSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, bool a2);
    unknown_return_t GetChordKeyNumber(EKeySig const& a1) const;
    unknown_return_t GetFingerboardID(EKeySig const& a1) const;
    unknown_return_t GetFretGroupCmper() const;
    unknown_return_t GetLinkState(short a1, short a2, short a3, bool a4, bool a5);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, short a3, short a4, short a5) const;
    // ChordAssign::GetSortedChordList(short, short, FinVector<ChordAssign>&): not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t LoadChordAssign(short a1, short a2, short a3, short* a4);
    unknown_return_t LoadChordAssign(short a1, short a2, short a3, short a4, short* a5);
    unknown_return_t LoadMask(ChordAssign& a1, short a2, short a3, short a4, short a5);
    unknown_return_t MoveReplace(short a1, short a2, short a3, short a4);
    unknown_return_t NotesToChord(EKeySig const& a1, ENOTE const& a2, ENOTE const& a3);
    unknown_return_t ReverseBytes();
    unknown_return_t SaveChordAssign(short a1, short a2, short a3, bool a4, LINK_ITEMS_TYPE a5) const;
    unknown_return_t SetBassAlter(ChordAssign& a1, ChordAssign& a2, MarkupElement const& a3);
    unknown_return_t SetBassLowerCase(ChordAssign& a1, ChordAssign& a2, MarkupElement const& a3);
    unknown_return_t SetBassPosition(ChordAssign& a1, ChordAssign& a2, MarkupElement const& a3);
    unknown_return_t SetBassScaleNum(ChordAssign& a1, ChordAssign& a2, MarkupElement const& a3);
    unknown_return_t SetCapoValue(ChordAssign& a1, ChordAssign& a2, MarkupElement const& a3);
    unknown_return_t SetChPercent(ChordAssign& a1, ChordAssign& a2, MarkupElement const& a3);
    unknown_return_t SetChordAssignDataFromMarkupForMetaTool(MarkupElement const& a1, ChordAssign& a2);
    unknown_return_t SetFbHorzOff(ChordAssign& a1, ChordAssign& a2, MarkupElement const& a3);
    unknown_return_t SetFbPercent(ChordAssign& a1, ChordAssign& a2, MarkupElement const& a3);
    unknown_return_t SetFbStyleID(ChordAssign& a1, ChordAssign& a2, MarkupElement const& a3);
    unknown_return_t SetFbVertOff(ChordAssign& a1, ChordAssign& a2, MarkupElement const& a3);
    unknown_return_t SetFretGroupInci(short a1);
    unknown_return_t SetFretInci(ChordAssign& a1, ChordAssign& a2, MarkupElement const& a3);
    unknown_return_t SetHidden(ChordAssign& a1, ChordAssign& a2, MarkupElement const& a3);
    unknown_return_t SetHorzEdu(ChordAssign& a1, ChordAssign& a2, MarkupElement const& a3);
    unknown_return_t SetHorzOff(ChordAssign& a1, ChordAssign& a2, MarkupElement const& a3);
    unknown_return_t SetLinkState(SET_LINK_STATE a1, short a2, short a3, short a4, LINK_ITEMS_TYPE a5, bool a6, bool a7);
    unknown_return_t SetLocalCapoFretNum(short a1);
    unknown_return_t SetNoChord(ChordAssign& a1, ChordAssign& a2, MarkupElement const& a3);
    unknown_return_t SetPlayAltBass(ChordAssign& a1, ChordAssign& a2, MarkupElement const& a3);
    unknown_return_t SetPlayFretboard(ChordAssign& a1, ChordAssign& a2, MarkupElement const& a3);
    unknown_return_t SetPlayFretboard(bool a1);
    unknown_return_t SetPlayRoot(ChordAssign& a1, ChordAssign& a2, MarkupElement const& a3);
    unknown_return_t SetPlaySuffix(ChordAssign& a1, ChordAssign& a2, MarkupElement const& a3);
    unknown_return_t SetPlaySuffix(bool a1);
    unknown_return_t SetRootAlter(ChordAssign& a1, ChordAssign& a2, MarkupElement const& a3);
    unknown_return_t SetRootLowerCase(ChordAssign& a1, ChordAssign& a2, MarkupElement const& a3);
    unknown_return_t SetRootScaleNum(ChordAssign& a1, ChordAssign& a2, MarkupElement const& a3);
    unknown_return_t SetShowAltBass(ChordAssign& a1, ChordAssign& a2, MarkupElement const& a3);
    unknown_return_t SetShowFretboard(ChordAssign& a1, ChordAssign& a2, MarkupElement const& a3);
    unknown_return_t SetShowRoot(ChordAssign& a1, ChordAssign& a2, MarkupElement const& a3);
    unknown_return_t SetShowSuffix(ChordAssign& a1, ChordAssign& a2, MarkupElement const& a3);
    unknown_return_t SetSuffix(ChordAssign& a1, ChordAssign& a2, MarkupElement const& a3);
    unknown_return_t SetUseFretFont(ChordAssign& a1, ChordAssign& a2, MarkupElement const& a3);
    unknown_return_t SetUseFretFont(bool a1);
    unknown_return_t SetUseLocalCapo(ChordAssign& a1, ChordAssign& a2, MarkupElement const& a3);
    unknown_return_t SetUseLocalCapo(bool a1);
    unknown_return_t SetVertOff(ChordAssign& a1, ChordAssign& a2, MarkupElement const& a3);
    unknown_return_t SimplifyChordSpelling(short a1, short a2, EKeySig const& a3, short& a4, short& a5) const;
    unknown_return_t SweepChordAssign(short a1, short a2, short& a3);
    unknown_return_t SweepChordAssignAll(short& a1, short& a2, short& a3);
    unknown_return_t SweepChordAssignAllBack(short& a1, short& a2, short& a3);
    unknown_return_t TransposeChord(KeyChangeMode a1, EKeySig const& a2, EKeySig const& a3);
    unknown_return_t UpdateLastUsedMetaKey() const;
    unknown_return_t UpdateMeasChordFlag(short a1, bool a2);
    unknown_return_t UseFinaleMaestroTextForChordString(FinUString const& a1);
    unknown_return_t UseItalicText(short a1) const;
    unknown_return_t chordcalc(short* a1, short a2, bool a3, EKeySig const& a4) const;
    unknown_return_t chorder(GET_LINK_STATE a1, EKeySig const& a2, int a3, int a4, ObjectPosition* a5) const;
    unknown_return_t chordproc(short a1, short a2, short a3, int a4, int a5, int a6, eplay::PLAYRESTART& a7, eplay::PLAYMODE a8, EKeySig const& a9, MeasRange const& a10) const;
    unknown_return_t fingerboard(int a1, int a2, EKeySig const& a3, ObjectPosition* a4, bool a5) const;
    unknown_return_t operator=(ChordAssign const& a1);
    unknown_return_t subchord(GET_LINK_STATE a1, EKeySig const& a2, int a3, int a4, int& a5, bool a6, int& a7) const;
    // Static members.
    static int64_t loadMask;  // 8 bytes at most, at `0x102959568`
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc44c8`
    static uint8_t markupReaderForMetaTool[72];  // 72 bytes at most, at `0x102bc4510`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc4558`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ChordAssign, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(ChordAssign, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(ChordAssign, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(ChordAssign, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(ChordAssign, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(ChordAssign, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(ChordAssign, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(ChordAssign, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(ChordAssign, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(ChordAssign, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(ChordAssign, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(ChordAssign, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(ChordAssign, field_0x001a) == 0x1a, "");
static_assert(__builtin_offsetof(ChordAssign, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(ChordAssign, field_0x006c) == 0x6c, "");
static_assert(__builtin_offsetof(ChordAssign, field_0x0084) == 0x84, "");
#pragma clang diagnostic pop
```
