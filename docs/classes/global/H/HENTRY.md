# `HENTRY`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 103 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 132 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 103 in 5 file ranges | [385](../../../source-files/385-EntryMarkup.cpp.md) (85), [246](../../../source-files/246-PianoBraceBracketOptions.cpp.md) (8), [388](../../../source-files/388-edbDocList.cpp.md) (8), [144](../../../source-files/144-edbEntries.cpp.md) (1), [581](../../../source-files/581-ChordSuffixPlayMarkup.cpp.md) (1) |
| Declared in the header | 103 functions; 0 commented out with a reason | |
| Fields | 10 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 3 | data placement |
| Annotations applied | 12 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 name: `entnum` — HENTRY::ConvertFinEntry stores its int (entry number) argument at offset 0; see SCORE-MEMORY-GRAPH.md
- field 0x0000 type: `int32_t` — The same store writes 4 bytes
- field 0x000c type: `int16_t` — Stored by HENTRY::SetDura; see docs/enigmaxml-fields/HENTRY.CreateMarkupMap.md
- field 0x000c xml: `dura` — Stored by HENTRY::SetDura; see docs/enigmaxml-fields/HENTRY.CreateMarkupMap.md
- field 0x000e type: `int16_t` — Stored by HENTRY::SetPosi; see docs/enigmaxml-fields/HENTRY.CreateMarkupMap.md
- field 0x000e xml: `posi` — Stored by HENTRY::SetPosi; see docs/enigmaxml-fields/HENTRY.CreateMarkupMap.md
- field 0x0010 type: `int32_t` — Stored by HENTRY::SetArticDetail, HENTRY::SetBeam, HENTRY::SetBeamExt …; see docs/enigmaxml-fields/HENTRY.CreateMarkupMap.md
- field 0x0010 xml: `articDetail[0x200000], beam[0x800], beamExt[0x4000], controller[0x20000000], createdByHP[0x8000000], crossStaff[0x40], dotTieAlt[0x1000], doubleStem[0x4], flipTie[0x2000], floatRest[0x1000000], freezeStem[0x100], graceNote[0x800000], ignore[0x8000], isNote[0x40000000], isValid[0x80000000], lyricDetail[0x100000], noteDetail[0x400000], performanceData[0x20000], playDisabledByHP[0x2000000], reverseDownStem[0x8], reverseUpStem[0x10], secBeam[0x400], splitRest[0x40000], splitStem[0x2], stemDetail[0x80], tupletStart[0x80000], upStem[0x1], v2[0x10000000]` — Stored by HENTRY::SetArticDetail, HENTRY::SetBeam, HENTRY::SetBeamExt …; see docs/enigmaxml-fields/HENTRY.CreateMarkupMap.md
- field 0x0014 type: `int16_t` — Stored by HENTRY::SetCheckAccisForConverter, HENTRY::SetDummy, HENTRY::SetFlatBeam …; see docs/enigmaxml-fields/HENTRY.CreateMarkupMap.md
- field 0x0014 xml: `checkAccis[0x4], dummy[0x10], flatBeam[0x200], freezeBeam[0x1000], noLeger[0x40], noPlayback[0x400], noSpacing[0x800], slashGrace[0x100], smartShapeDetail[0x20], sorted[0x80]` — Stored by HENTRY::SetCheckAccisForConverter, HENTRY::SetDummy, HENTRY::SetFlatBeam …; see docs/enigmaxml-fields/HENTRY.CreateMarkupMap.md
- field 0x0016 type: `int16_t` — Stored by HENTRY::SetNumNotes; see docs/enigmaxml-fields/HENTRY.CreateMarkupMap.md
- field 0x0016 xml: `numNotes` — Stored by HENTRY::SetNumNotes; see docs/enigmaxml-fields/HENTRY.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×1; read 32×2; write 4×1 | 4 | `int32_t` | `entnum` | observed accesses |
| `0x0004` | 8 | read 8×2; write 8×2 | 3 | `int64_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x000c` | 2 | read 2×1; write 2×2 | 3 | `int16_t` | `field_0x000c` **slot** | observed accesses; EnigmaXML `dura` |
| `0x000e` | 2 | read 2×1; write 2×2 | 3 | `int16_t` | `field_0x000e` **slot** | observed accesses; EnigmaXML `posi` |
| `0x0010` | 4 | read 1×6; read 4×32; write 4×31 | 39 | `int32_t` | `field_0x0010` **slot** | observed accesses; EnigmaXML `articDetail[0x200000], beam[0x800], beamExt[0x4000], controller[0x20000000], createdByHP[0x8000000], crossStaff[0x40], dotTieAlt[0x1000], doubleStem[0x4], flipTie[0x2000], floatRest[0x1000000], freezeStem[0x100], graceNote[0x800000], ignore[0x8000], isNote[0x40000000], isValid[0x80000000], lyricDetail[0x100000], noteDetail[0x400000], performanceData[0x20000], playDisabledByHP[0x2000000], reverseDownStem[0x8], reverseUpStem[0x10], secBeam[0x400], splitRest[0x40000], splitStem[0x2], stemDetail[0x80], tupletStart[0x80000], upStem[0x1], v2[0x10000000]` |
| `0x0014` | 2 | read 1×4; read 2×10; write 2×11 | 15 | `int16_t` | `field_0x0014` **slot** | observed accesses; EnigmaXML `checkAccis[0x4], dummy[0x10], flatBeam[0x200], freezeBeam[0x1000], noLeger[0x40], noPlayback[0x400], noSpacing[0x800], slashGrace[0x100], smartShapeDetail[0x20], sorted[0x80]` |
| `0x0016` | 2 | read 2×7; write 2×4 | 8 | `int16_t` | `field_0x0016` **slot** | observed accesses; EnigmaXML `numNotes` |
| `0x001a` | 4 | read 4×1; write 4×1 | 1 | `int32_t` **slot** | `field_0x001a` **slot** | observed accesses |
| `0x0078` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x007c` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x007c` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10026edb8` | `HENTRY::ConvertFinEntry(int, edb::FinEntry const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [144](../../../source-files/144-edbEntries.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:144` |
| `0x1004309f4` | `HENTRY::MatchTCD(short, FETCH_TCD_PARAMS const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [246](../../../source-files/246-PianoBraceBracketOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:246` |
| `0x100430a58` | `HENTRY::MatchMIDIKeyNum(short, EKeySig const&, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [246](../../../source-files/246-PianoBraceBracketOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:246` |
| `0x100430b70` | `HENTRY::NoteToRest()` | method | `unknown_return_t` **slot** | none | [246](../../../source-files/246-PianoBraceBracketOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:246` |
| `0x100430bac` | `HENTRY::MatchScaleTone(EKeySig const&, short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [246](../../../source-files/246-PianoBraceBracketOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:246` |
| `0x100430cac` | `HENTRY::GetNoteOffset(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [246](../../../source-files/246-PianoBraceBracketOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:246` |
| `0x100430cec` | `HENTRY::GetLinkState(int, EntryUnlinkableItems)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [246](../../../source-files/246-PianoBraceBracketOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:246` |
| `0x100430cf0` | `HENTRY::SetLinkState(int, SET_LINK_STATE, EntryUnlinkableItems)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [246](../../../source-files/246-PianoBraceBracketOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:246` |
| `0x100430cf4` | `HENTRY::ClearPosition(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [246](../../../source-files/246-PianoBraceBracketOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:246` |
| `0x100680c9c` | `HENTRY::GetEntrySetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100680ce0` | `HENTRY::SetDura(HENTRY&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100680d18` | `HENTRY::SetNumNotes(HENTRY&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100680d50` | `HENTRY::SetPosi(HENTRY&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100680d7c` | `HENTRY::SetIsValid(HENTRY&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100680d8c` | `HENTRY::SetIsNote(HENTRY&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100680d9c` | `HENTRY::SetController(HENTRY&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100680dac` | `HENTRY::SetV2(HENTRY&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100680dbc` | `HENTRY::SetCreatedByHP(HENTRY&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100680dcc` | `HENTRY::SetPlayDisabledByHP(HENTRY&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100680ddc` | `HENTRY::SetFloatRest(HENTRY&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100680dec` | `HENTRY::SetGraceNote(HENTRY&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100680dfc` | `HENTRY::SetNoteDetail(HENTRY&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100680e0c` | `HENTRY::SetArticDetail(HENTRY&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100680e1c` | `HENTRY::SetLyricDetail(HENTRY&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100680e2c` | `HENTRY::SetTupletStart(HENTRY&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100680e3c` | `HENTRY::SetSplitRest(HENTRY&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100680e4c` | `HENTRY::SetPerformanceData(HENTRY&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100680e5c` | `HENTRY::SetIgnore(HENTRY&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100680e6c` | `HENTRY::SetBeamExt(HENTRY&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100680e7c` | `HENTRY::SetFlipTie(HENTRY&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100680e8c` | `HENTRY::SetDotTieAlt(HENTRY&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100680e9c` | `HENTRY::SetBeam(HENTRY&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100680eac` | `HENTRY::SetSecBeam(HENTRY&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100680ebc` | `HENTRY::SetFreezeStem(HENTRY&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100680ecc` | `HENTRY::SetStemDetail(HENTRY&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100680edc` | `HENTRY::SetCrossStaff(HENTRY&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100680eec` | `HENTRY::SetReverseUpStem(HENTRY&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100680efc` | `HENTRY::SetReverseDownStem(HENTRY&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100680f0c` | `HENTRY::SetDoubleStem(HENTRY&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100680f1c` | `HENTRY::SetSplitStem(HENTRY&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100680f2c` | `HENTRY::SetUpStem(HENTRY&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100680f3c` | `HENTRY::SetCheckAccisForConverter(HENTRY&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100680f4c` | `HENTRY::SetDummy(HENTRY&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100680f5c` | `HENTRY::SetSmartShapeDetail(HENTRY&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100680f6c` | `HENTRY::SetNoLeger(HENTRY&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100680f7c` | `HENTRY::SetSorted(HENTRY&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100680f8c` | `HENTRY::SetSlashGrace(HENTRY&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100680f9c` | `HENTRY::SetFlatBeam(HENTRY&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100680fac` | `HENTRY::SetNoPlayback(HENTRY&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100680fbc` | `HENTRY::SetNoSpacing(HENTRY&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100680fcc` | `HENTRY::SetFreezeBeam(HENTRY&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100680fdc` | `HENTRY::SetNote(HENTRY&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x10068103c` | `HENTRY::IsFloatRest() const` | method | `unknown_return_t` **slot** | none | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100681048` | `HENTRY::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x1006817f8` | `HENTRY::CreateTagToFlagGetVec()` | method | `unknown_return_t` **slot** | none | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100683fd8` | `HENTRY::IsValidEntry() const` | method | `unknown_return_t` **slot** | none | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100683fe4` | `HENTRY::IsNote() const` | method | `unknown_return_t` **slot** | none | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100683ff0` | `HENTRY::IsVoice2Controller() const` | method | `unknown_return_t` **slot** | none | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100683ffc` | `HENTRY::IsVoice2() const` | method | `unknown_return_t` **slot** | none | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100684008` | `HENTRY::IsCreatedByHP() const` | method | `unknown_return_t` **slot** | none | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100684014` | `HENTRY::IsPlayDisabledByHP() const` | method | `unknown_return_t` **slot** | none | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100684020` | `HENTRY::IsGraceNote() const` | method | `unknown_return_t` **slot** | none | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x10068402c` | `HENTRY::HasNoteDetail() const` | method | `unknown_return_t` **slot** | none | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100684038` | `HENTRY::HasArticulations() const` | method | `unknown_return_t` **slot** | none | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100684044` | `HENTRY::HasLyrics() const` | method | `unknown_return_t` **slot** | none | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100684050` | `HENTRY::IsTupletStart() const` | method | `unknown_return_t` **slot** | none | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x10068405c` | `HENTRY::IsSplitRest() const` | method | `unknown_return_t` **slot** | none | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100684068` | `HENTRY::GetHasPerformanceData() const` | method | `unknown_return_t` **slot** | none | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100684074` | `HENTRY::GetIgnore() const` | method | `unknown_return_t` **slot** | none | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100684080` | `HENTRY::GetBeamExt() const` | method | `unknown_return_t` **slot** | none | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x10068408c` | `HENTRY::GetFlipTie() const` | method | `unknown_return_t` **slot** | none | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100684098` | `HENTRY::GetDotTieAlt() const` | method | `unknown_return_t` **slot** | none | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x1006840a4` | `HENTRY::GetBeam() const` | method | `unknown_return_t` **slot** | none | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x1006840b0` | `HENTRY::GetSecBeam() const` | method | `unknown_return_t` **slot** | none | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x1006840bc` | `HENTRY::GetFreezeStem() const` | method | `unknown_return_t` **slot** | none | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x1006840c8` | `HENTRY::GetStemDetail() const` | method | `unknown_return_t` **slot** | none | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x1006840d4` | `HENTRY::GetCrossStaff() const` | method | `unknown_return_t` **slot** | none | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x1006840e0` | `HENTRY::GetReverseUpStem() const` | method | `unknown_return_t` **slot** | none | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x1006840ec` | `HENTRY::GetReverseDownStem() const` | method | `unknown_return_t` **slot** | none | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x1006840f8` | `HENTRY::GetDoubleStem() const` | method | `unknown_return_t` **slot** | none | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100684104` | `HENTRY::GetSplitStem() const` | method | `unknown_return_t` **slot** | none | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100684110` | `HENTRY::GetUpStem() const` | method | `unknown_return_t` **slot** | none | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x10068411c` | `HENTRY::GetIsDummy() const` | method | `unknown_return_t` **slot** | none | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100684128` | `HENTRY::GetSmartShapeDetail() const` | method | `unknown_return_t` **slot** | none | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100684134` | `HENTRY::GetNoLedger() const` | method | `unknown_return_t` **slot** | none | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100684140` | `HENTRY::GetEntryIsSorted() const` | method | `unknown_return_t` **slot** | none | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x10068414c` | `HENTRY::GetSlashGrace() const` | method | `unknown_return_t` **slot** | none | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100684158` | `HENTRY::GetFlatBeam() const` | method | `unknown_return_t` **slot** | none | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100684164` | `HENTRY::GetNoPlayback() const` | method | `unknown_return_t` **slot** | none | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100684170` | `HENTRY::GetNoSpacing() const` | method | `unknown_return_t` **slot** | none | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x10068417c` | `HENTRY::GetFreezeBeam() const` | method | `unknown_return_t` **slot** | none | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x10068418c` | `HENTRY::CreateEntry(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100684344` | `HENTRY::AddMarkupElementsFromFlags(MarkupElement&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x1006843bc` | `HENTRY::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [385](../../../source-files/385-EntryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:385` |
| `0x100690560` | `HENTRY::CreateEntry()` | method | `unknown_return_t` **slot** | none | [388](../../../source-files/388-edbDocList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100690570` | `HENTRY::DeleteEntry(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [388](../../../source-files/388-edbDocList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10069059c` | `HENTRY::ExistEntry(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [388](../../../source-files/388-edbDocList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x1006905ac` | `HENTRY::LoadEntry(int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [388](../../../source-files/388-edbDocList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x1006905fc` | `HENTRY::LoadEntryForPart(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [388](../../../source-files/388-edbDocList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10069064c` | `HENTRY::SaveEntry(bool, EntryUnlinkableItems) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [388](../../../source-files/388-edbDocList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100690650` | `HENTRY::SaveEntryForPart(short, bool, EntryUnlinkableItems) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [388](../../../source-files/388-edbDocList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100690654` | `HENTRY::SaveEntryScore() const` | method | `unknown_return_t` **slot** | none | [388](../../../source-files/388-edbDocList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x1009aac30` | `HENTRY::ClipEntry()` | method | `unknown_return_t` **slot** | none | [581](../../../source-files/581-ChordSuffixPlayMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:581` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc36b0` | `HENTRY::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc36f8` | `HENTRY::m_markupMap` | ≤ 24 | `__DATA,__common` |
| `0x102bc3710` | `HENTRY::m_markupVector` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/H/HENTRY.h`.

<!-- header: global/H/HENTRY.h -->
```cpp
// Draft header for `HENTRY`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class HENTRY {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t entnum;  // +0x0, 4 bytes, observed accesses
    int64_t field_0x0004;  // +0x4, 8 bytes, observed accesses
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses; EnigmaXML dura
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses; EnigmaXML posi
    int32_t field_0x0010;  // +0x10, 4 bytes, observed accesses; EnigmaXML articDetail[0x200000], beam[0x800], beamExt[0x4000], controller[0x20000000], createdByHP[0x8000000], crossStaff[0x40], dotTieAlt[0x1000], doubleStem[0x4], flipTie[0x2000], floatRest[0x1000000], freezeStem[0x100], graceNote[0x800000], ignore[0x8000], isNote[0x40000000], isValid[0x80000000], lyricDetail[0x100000], noteDetail[0x400000], performanceData[0x20000], playDisabledByHP[0x2000000], reverseDownStem[0x8], reverseUpStem[0x10], secBeam[0x400], splitRest[0x40000], splitStem[0x2], stemDetail[0x80], tupletStart[0x80000], upStem[0x1], v2[0x10000000]
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses; EnigmaXML checkAccis[0x4], dummy[0x10], flatBeam[0x200], freezeBeam[0x1000], noLeger[0x40], noPlayback[0x400], noSpacing[0x800], slashGrace[0x100], smartShapeDetail[0x20], sorted[0x80]
    int16_t field_0x0016;  // +0x16, 2 bytes, observed accesses; EnigmaXML numNotes
    uint8_t unknown_0x0018[2];
    int32_t field_0x001a;  // +0x1a, 4 bytes, observed accesses
    uint8_t unknown_0x001e[90];
    int32_t field_0x0078;  // +0x78, 4 bytes, observed accesses
    int64_t field_0x007c;  // +0x7c, 8 bytes, observed accesses
    // Methods.
    unknown_return_t AddMarkupElementsFromFlags(MarkupElement& a1) const;
    unknown_return_t ClearPosition(int a1, short a2);
    unknown_return_t ClipEntry();
    unknown_return_t ConvertFinEntry(int a1, edb::FinEntry const& a2);
    unknown_return_t CreateEntry();
    unknown_return_t CreateEntry(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateTagToFlagGetVec();
    unknown_return_t DeleteEntry(int a1);
    unknown_return_t ExistEntry(int a1);
    unknown_return_t GetBeam() const;
    unknown_return_t GetBeamExt() const;
    unknown_return_t GetCrossStaff() const;
    unknown_return_t GetDotTieAlt() const;
    unknown_return_t GetDoubleStem() const;
    unknown_return_t GetEntryIsSorted() const;
    unknown_return_t GetEntrySetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetFlatBeam() const;
    unknown_return_t GetFlipTie() const;
    unknown_return_t GetFreezeBeam() const;
    unknown_return_t GetFreezeStem() const;
    unknown_return_t GetHasPerformanceData() const;
    unknown_return_t GetIgnore() const;
    unknown_return_t GetIsDummy() const;
    unknown_return_t GetLinkState(int a1, EntryUnlinkableItems a2);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, int a2) const;
    unknown_return_t GetNoLedger() const;
    unknown_return_t GetNoPlayback() const;
    unknown_return_t GetNoSpacing() const;
    unknown_return_t GetNoteOffset(short a1) const;
    unknown_return_t GetReverseDownStem() const;
    unknown_return_t GetReverseUpStem() const;
    unknown_return_t GetSecBeam() const;
    unknown_return_t GetSlashGrace() const;
    unknown_return_t GetSmartShapeDetail() const;
    unknown_return_t GetSplitStem() const;
    unknown_return_t GetStemDetail() const;
    unknown_return_t GetUpStem() const;
    unknown_return_t HasArticulations() const;
    unknown_return_t HasLyrics() const;
    unknown_return_t HasNoteDetail() const;
    unknown_return_t IsCreatedByHP() const;
    unknown_return_t IsFloatRest() const;
    unknown_return_t IsGraceNote() const;
    unknown_return_t IsNote() const;
    unknown_return_t IsPlayDisabledByHP() const;
    unknown_return_t IsSplitRest() const;
    unknown_return_t IsTupletStart() const;
    unknown_return_t IsValidEntry() const;
    unknown_return_t IsVoice2() const;
    unknown_return_t IsVoice2Controller() const;
    unknown_return_t LoadEntry(int a1, bool a2);
    unknown_return_t LoadEntryForPart(int a1, short a2);
    unknown_return_t MatchMIDIKeyNum(short a1, EKeySig const& a2, short a3, bool a4);
    unknown_return_t MatchScaleTone(EKeySig const& a1, short a2, short a3, bool a4);
    unknown_return_t MatchTCD(short a1, FETCH_TCD_PARAMS const& a2);
    unknown_return_t NoteToRest();
    unknown_return_t SaveEntry(bool a1, EntryUnlinkableItems a2) const;
    unknown_return_t SaveEntryForPart(short a1, bool a2, EntryUnlinkableItems a3) const;
    unknown_return_t SaveEntryScore() const;
    unknown_return_t SetArticDetail(HENTRY& a1, MarkupElement const& a2);
    unknown_return_t SetBeam(HENTRY& a1, MarkupElement const& a2);
    unknown_return_t SetBeamExt(HENTRY& a1, MarkupElement const& a2);
    unknown_return_t SetCheckAccisForConverter(HENTRY& a1, MarkupElement const& a2);
    unknown_return_t SetController(HENTRY& a1, MarkupElement const& a2);
    unknown_return_t SetCreatedByHP(HENTRY& a1, MarkupElement const& a2);
    unknown_return_t SetCrossStaff(HENTRY& a1, MarkupElement const& a2);
    unknown_return_t SetDotTieAlt(HENTRY& a1, MarkupElement const& a2);
    unknown_return_t SetDoubleStem(HENTRY& a1, MarkupElement const& a2);
    unknown_return_t SetDummy(HENTRY& a1, MarkupElement const& a2);
    unknown_return_t SetDura(HENTRY& a1, MarkupElement const& a2);
    unknown_return_t SetFlatBeam(HENTRY& a1, MarkupElement const& a2);
    unknown_return_t SetFlipTie(HENTRY& a1, MarkupElement const& a2);
    unknown_return_t SetFloatRest(HENTRY& a1, MarkupElement const& a2);
    unknown_return_t SetFreezeBeam(HENTRY& a1, MarkupElement const& a2);
    unknown_return_t SetFreezeStem(HENTRY& a1, MarkupElement const& a2);
    unknown_return_t SetGraceNote(HENTRY& a1, MarkupElement const& a2);
    unknown_return_t SetIgnore(HENTRY& a1, MarkupElement const& a2);
    unknown_return_t SetIsNote(HENTRY& a1, MarkupElement const& a2);
    unknown_return_t SetIsValid(HENTRY& a1, MarkupElement const& a2);
    unknown_return_t SetLinkState(int a1, SET_LINK_STATE a2, EntryUnlinkableItems a3);
    unknown_return_t SetLyricDetail(HENTRY& a1, MarkupElement const& a2);
    unknown_return_t SetNoLeger(HENTRY& a1, MarkupElement const& a2);
    unknown_return_t SetNoPlayback(HENTRY& a1, MarkupElement const& a2);
    unknown_return_t SetNoSpacing(HENTRY& a1, MarkupElement const& a2);
    unknown_return_t SetNote(HENTRY& a1, MarkupElement const& a2);
    unknown_return_t SetNoteDetail(HENTRY& a1, MarkupElement const& a2);
    unknown_return_t SetNumNotes(HENTRY& a1, MarkupElement const& a2);
    unknown_return_t SetPerformanceData(HENTRY& a1, MarkupElement const& a2);
    unknown_return_t SetPlayDisabledByHP(HENTRY& a1, MarkupElement const& a2);
    unknown_return_t SetPosi(HENTRY& a1, MarkupElement const& a2);
    unknown_return_t SetReverseDownStem(HENTRY& a1, MarkupElement const& a2);
    unknown_return_t SetReverseUpStem(HENTRY& a1, MarkupElement const& a2);
    unknown_return_t SetSecBeam(HENTRY& a1, MarkupElement const& a2);
    unknown_return_t SetSlashGrace(HENTRY& a1, MarkupElement const& a2);
    unknown_return_t SetSmartShapeDetail(HENTRY& a1, MarkupElement const& a2);
    unknown_return_t SetSorted(HENTRY& a1, MarkupElement const& a2);
    unknown_return_t SetSplitRest(HENTRY& a1, MarkupElement const& a2);
    unknown_return_t SetSplitStem(HENTRY& a1, MarkupElement const& a2);
    unknown_return_t SetStemDetail(HENTRY& a1, MarkupElement const& a2);
    unknown_return_t SetTupletStart(HENTRY& a1, MarkupElement const& a2);
    unknown_return_t SetUpStem(HENTRY& a1, MarkupElement const& a2);
    unknown_return_t SetV2(HENTRY& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc36b0`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc36f8`
    static uint8_t m_markupVector[24];  // 24 bytes at most, at `0x102bc3710`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(HENTRY, entnum) == 0x0, "");
static_assert(__builtin_offsetof(HENTRY, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(HENTRY, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(HENTRY, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(HENTRY, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(HENTRY, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(HENTRY, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(HENTRY, field_0x001a) == 0x1a, "");
static_assert(__builtin_offsetof(HENTRY, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(HENTRY, field_0x007c) == 0x7c, "");
#pragma clang diagnostic pop
```
