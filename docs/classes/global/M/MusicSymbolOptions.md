# `MusicSymbolOptions`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 207, constructor 2, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 260 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 209 in 2 file ranges | [148](../../../source-files/148-TextEncoding.cpp.md) (131), [608](../../../source-files/608-MusicSymbolOptions.cpp.md) (78) |
| Declared in the header | 209 functions; 0 commented out with a reason | |
| Fields | 65 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 3 | data placement |
| Annotations applied | 130 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `uint32_t` — Stored by MusicSymbolOptions::SetNoteheadQuarter; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0000 xml: `noteheadQuarter` — Stored by MusicSymbolOptions::SetNoteheadQuarter; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0004 type: `uint32_t` — Stored by MusicSymbolOptions::SetNoteheadHalf; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0004 xml: `noteheadHalf` — Stored by MusicSymbolOptions::SetNoteheadHalf; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0008 type: `uint32_t` — Stored by MusicSymbolOptions::SetNoteheadWhole; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0008 xml: `noteheadWhole` — Stored by MusicSymbolOptions::SetNoteheadWhole; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x000c type: `uint32_t` — Stored by MusicSymbolOptions::SetNoteheadDblWhole; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x000c xml: `noteheadDblWhole` — Stored by MusicSymbolOptions::SetNoteheadDblWhole; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0010 type: `uint32_t` — Stored by MusicSymbolOptions::SetNatural; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0010 xml: `natural` — Stored by MusicSymbolOptions::SetNatural; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0014 type: `uint32_t` — Stored by MusicSymbolOptions::SetFlat; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0014 xml: `flat` — Stored by MusicSymbolOptions::SetFlat; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0018 type: `uint32_t` — Stored by MusicSymbolOptions::SetSharp; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0018 xml: `sharp` — Stored by MusicSymbolOptions::SetSharp; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x001c type: `uint32_t` — Stored by MusicSymbolOptions::SetDblFlat; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x001c xml: `dblFlat` — Stored by MusicSymbolOptions::SetDblFlat; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0020 type: `uint32_t` — Stored by MusicSymbolOptions::SetDblSharp; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0020 xml: `dblSharp` — Stored by MusicSymbolOptions::SetDblSharp; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0024 type: `uint32_t` — Stored by MusicSymbolOptions::SetParenNatural; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0024 xml: `parenNatural` — Stored by MusicSymbolOptions::SetParenNatural; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0028 type: `uint32_t` — Stored by MusicSymbolOptions::SetParenFlat; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0028 xml: `parenFlat` — Stored by MusicSymbolOptions::SetParenFlat; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x002c type: `uint32_t` — Stored by MusicSymbolOptions::SetParenSharp; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x002c xml: `parenSharp` — Stored by MusicSymbolOptions::SetParenSharp; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0030 type: `uint32_t` — Stored by MusicSymbolOptions::SetParenDblFlat; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0030 xml: `parenDblFlat` — Stored by MusicSymbolOptions::SetParenDblFlat; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0034 type: `uint32_t` — Stored by MusicSymbolOptions::SetParenDblSharp; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0034 xml: `parenDblSharp` — Stored by MusicSymbolOptions::SetParenDblSharp; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0038 type: `uint32_t` — Stored by MusicSymbolOptions::SetChordNatural; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0038 xml: `chordNatural` — Stored by MusicSymbolOptions::SetChordNatural; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x003c type: `uint32_t` — Stored by MusicSymbolOptions::SetChordFlat; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x003c xml: `chordFlat` — Stored by MusicSymbolOptions::SetChordFlat; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0040 type: `uint32_t` — Stored by MusicSymbolOptions::SetChordSharp; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0040 xml: `chordSharp` — Stored by MusicSymbolOptions::SetChordSharp; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0044 type: `uint32_t` — Stored by MusicSymbolOptions::SetChordDblFlat; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0044 xml: `chordDblFlat` — Stored by MusicSymbolOptions::SetChordDblFlat; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0048 type: `uint32_t` — Stored by MusicSymbolOptions::SetChordDblSharp; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0048 xml: `chordDblSharp` — Stored by MusicSymbolOptions::SetChordDblSharp; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x004c type: `uint32_t` — Stored by MusicSymbolOptions::SetKeySigNatural; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x004c xml: `keySigNatural` — Stored by MusicSymbolOptions::SetKeySigNatural; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0050 type: `uint32_t` — Stored by MusicSymbolOptions::SetKeySigFlat; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0050 xml: `keySigFlat` — Stored by MusicSymbolOptions::SetKeySigFlat; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0054 type: `uint32_t` — Stored by MusicSymbolOptions::SetKeySigSharp; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0054 xml: `keySigSharp` — Stored by MusicSymbolOptions::SetKeySigSharp; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0058 type: `uint32_t` — Stored by MusicSymbolOptions::SetKeySigDblFlat; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0058 xml: `keySigDblFlat` — Stored by MusicSymbolOptions::SetKeySigDblFlat; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x005c type: `uint32_t` — Stored by MusicSymbolOptions::SetKeySigDblSharp; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x005c xml: `keySigDblSharp` — Stored by MusicSymbolOptions::SetKeySigDblSharp; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0060 type: `uint32_t` — Stored by MusicSymbolOptions::SetRestLonga; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0060 xml: `restLonga` — Stored by MusicSymbolOptions::SetRestLonga; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0064 type: `uint32_t` — Stored by MusicSymbolOptions::SetRestDblWhole; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0064 xml: `restDblWhole` — Stored by MusicSymbolOptions::SetRestDblWhole; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0068 type: `uint32_t` — Stored by MusicSymbolOptions::SetRestWhole; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0068 xml: `restWhole` — Stored by MusicSymbolOptions::SetRestWhole; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x006c type: `uint32_t` — Stored by MusicSymbolOptions::SetRestHalf; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x006c xml: `restHalf` — Stored by MusicSymbolOptions::SetRestHalf; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0070 type: `uint32_t` — Stored by MusicSymbolOptions::SetRestQuarter; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0070 xml: `restQuarter` — Stored by MusicSymbolOptions::SetRestQuarter; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0074 type: `uint32_t` — Stored by MusicSymbolOptions::SetRestEighth; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0074 xml: `restEighth` — Stored by MusicSymbolOptions::SetRestEighth; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0078 type: `uint32_t` — Stored by MusicSymbolOptions::SetRest16th; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0078 xml: `rest16th` — Stored by MusicSymbolOptions::SetRest16th; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x007c type: `uint32_t` — Stored by MusicSymbolOptions::SetRest32nd; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x007c xml: `rest32nd` — Stored by MusicSymbolOptions::SetRest32nd; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0080 type: `uint32_t` — Stored by MusicSymbolOptions::SetRest64th; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0080 xml: `rest64th` — Stored by MusicSymbolOptions::SetRest64th; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0084 type: `uint32_t` — Stored by MusicSymbolOptions::SetRest128th; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0084 xml: `rest128th` — Stored by MusicSymbolOptions::SetRest128th; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0088 type: `uint32_t` — Stored by MusicSymbolOptions::SetRestDefMeas; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0088 xml: `restDefMeas` — Stored by MusicSymbolOptions::SetRestDefMeas; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x008c type: `uint32_t` — Stored by MusicSymbolOptions::SetOneBarRepeat; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x008c xml: `oneBarRepeat` — Stored by MusicSymbolOptions::SetOneBarRepeat; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0090 type: `uint32_t` — Stored by MusicSymbolOptions::SetTwoBarRepeat; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0090 xml: `twoBarRepeat` — Stored by MusicSymbolOptions::SetTwoBarRepeat; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0094 type: `uint32_t` — Stored by MusicSymbolOptions::SetSlashBar; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0094 xml: `slashBar` — Stored by MusicSymbolOptions::SetSlashBar; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0098 type: `uint32_t` — Stored by MusicSymbolOptions::SetQuarterSlash; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0098 xml: `quarterSlash` — Stored by MusicSymbolOptions::SetQuarterSlash; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x009c type: `uint32_t` — Stored by MusicSymbolOptions::SetHalfSlash; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x009c xml: `halfSlash` — Stored by MusicSymbolOptions::SetHalfSlash; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x00a0 type: `uint32_t` — Stored by MusicSymbolOptions::SetWholeSlash; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x00a0 xml: `wholeSlash` — Stored by MusicSymbolOptions::SetWholeSlash; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x00a4 type: `uint32_t` — Stored by MusicSymbolOptions::SetDblWholeSlash; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x00a4 xml: `dblWholeSlash` — Stored by MusicSymbolOptions::SetDblWholeSlash; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x00a8 type: `uint32_t` — Stored by MusicSymbolOptions::SetTimeSigPlus; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x00a8 xml: `timeSigPlus` — Stored by MusicSymbolOptions::SetTimeSigPlus; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x00ac type: `uint32_t` — Stored by MusicSymbolOptions::SetTimeSigPlusParts; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x00ac xml: `timeSigPlusParts` — Stored by MusicSymbolOptions::SetTimeSigPlusParts; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x00b0 type: `uint32_t` — Stored by MusicSymbolOptions::SetTimeSigAbrvCommon; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x00b0 xml: `timeSigAbrvCommon` — Stored by MusicSymbolOptions::SetTimeSigAbrvCommon; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x00b4 type: `uint32_t` — Stored by MusicSymbolOptions::SetTimeSigAbrvCut; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x00b4 xml: `timeSigAbrvCut` — Stored by MusicSymbolOptions::SetTimeSigAbrvCut; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x00b8 type: `uint32_t` — Stored by MusicSymbolOptions::SetTimeSigAbrvCommonParts; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x00b8 xml: `timeSigAbrvCommonParts` — Stored by MusicSymbolOptions::SetTimeSigAbrvCommonParts; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x00bc type: `uint32_t` — Stored by MusicSymbolOptions::SetTimeSigAbrvCutParts; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x00bc xml: `timeSigAbrvCutParts` — Stored by MusicSymbolOptions::SetTimeSigAbrvCutParts; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x00c0 type: `uint32_t` — Stored by MusicSymbolOptions::SetAugDot; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x00c0 xml: `augDot` — Stored by MusicSymbolOptions::SetAugDot; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x00c4 type: `uint32_t` — Stored by MusicSymbolOptions::SetForwardRepeatDot; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x00c4 xml: `forwardRepeatDot` — Stored by MusicSymbolOptions::SetForwardRepeatDot; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x00c8 type: `uint32_t` — Stored by MusicSymbolOptions::SetBackRepeatDot; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x00c8 xml: `backRepeatDot` — Stored by MusicSymbolOptions::SetBackRepeatDot; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x00cc type: `uint32_t` — Stored by MusicSymbolOptions::SetEightVaUp; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x00cc xml: `eightVaUp` — Stored by MusicSymbolOptions::SetEightVaUp; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x00d0 type: `uint32_t` — Stored by MusicSymbolOptions::SetEightVbDown; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x00d0 xml: `eightVbDown` — Stored by MusicSymbolOptions::SetEightVbDown; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x00d4 type: `uint32_t` — Stored by MusicSymbolOptions::SetFifteenMaUp; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x00d4 xml: `fifteenMaUp` — Stored by MusicSymbolOptions::SetFifteenMaUp; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x00d8 type: `uint32_t` — Stored by MusicSymbolOptions::SetFifteenMbDown; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x00d8 xml: `fifteenMbDown` — Stored by MusicSymbolOptions::SetFifteenMbDown; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x00dc type: `uint32_t` — Stored by MusicSymbolOptions::SetTrillChar; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x00dc xml: `trillChar` — Stored by MusicSymbolOptions::SetTrillChar; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x00e0 type: `uint32_t` — Stored by MusicSymbolOptions::SetWiggleChar; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x00e0 xml: `wiggleChar` — Stored by MusicSymbolOptions::SetWiggleChar; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x00e4 type: `uint32_t` — Stored by MusicSymbolOptions::SetFlagUp; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x00e4 xml: `flagUp` — Stored by MusicSymbolOptions::SetFlagUp; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x00e8 type: `uint32_t` — Stored by MusicSymbolOptions::SetFlagDown; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x00e8 xml: `flagDown` — Stored by MusicSymbolOptions::SetFlagDown; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x00ec type: `uint32_t` — Stored by MusicSymbolOptions::SetFlag16Up; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x00ec xml: `flag16Up` — Stored by MusicSymbolOptions::SetFlag16Up; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x00f0 type: `uint32_t` — Stored by MusicSymbolOptions::SetFlag16Down; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x00f0 xml: `flag16Down` — Stored by MusicSymbolOptions::SetFlag16Down; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x00f4 type: `uint32_t` — Stored by MusicSymbolOptions::SetFlag2Up; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x00f4 xml: `flag2Up` — Stored by MusicSymbolOptions::SetFlag2Up; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x00f8 type: `uint32_t` — Stored by MusicSymbolOptions::SetFlag2Down; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x00f8 xml: `flag2Down` — Stored by MusicSymbolOptions::SetFlag2Down; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x00fc type: `uint32_t` — Stored by MusicSymbolOptions::SetFlagStraightUp; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x00fc xml: `flagStraightUp` — Stored by MusicSymbolOptions::SetFlagStraightUp; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0100 type: `uint32_t` — Stored by MusicSymbolOptions::SetFlagStraightDown; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md
- field 0x0100 xml: `flagStraightDown` — Stored by MusicSymbolOptions::SetFlagStraightDown; see docs/enigmaxml-fields/MusicSymbolOptions.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×2; write 4×2; write 16×2; write 32×2 | 7 | `uint32_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `noteheadQuarter` |
| `0x0004` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `noteheadHalf` |
| `0x0008` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `noteheadWhole` |
| `0x000c` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x000c` **slot** | observed accesses; EnigmaXML `noteheadDblWhole` |
| `0x0010` | 4 | read 4×2; read 8×1; write 4×2; write 16×2 | 7 | `uint32_t` | `field_0x0010` **slot** | observed accesses; EnigmaXML `natural` |
| `0x0014` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x0014` **slot** | observed accesses; EnigmaXML `flat` |
| `0x0018` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x0018` **slot** | observed accesses; EnigmaXML `sharp` |
| `0x001c` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x001c` **slot** | observed accesses; EnigmaXML `dblFlat` |
| `0x0020` | 4 | read 4×2; write 4×2; write 16×2; write 32×2 | 7 | `uint32_t` | `field_0x0020` **slot** | observed accesses; EnigmaXML `dblSharp` |
| `0x0024` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x0024` **slot** | observed accesses; EnigmaXML `parenNatural` |
| `0x0028` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x0028` **slot** | observed accesses; EnigmaXML `parenFlat` |
| `0x002c` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x002c` **slot** | observed accesses; EnigmaXML `parenSharp` |
| `0x0030` | 4 | read 4×2; write 4×2; write 16×2 | 6 | `uint32_t` | `field_0x0030` **slot** | observed accesses; EnigmaXML `parenDblFlat` |
| `0x0034` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x0034` **slot** | observed accesses; EnigmaXML `parenDblSharp` |
| `0x0038` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x0038` **slot** | observed accesses; EnigmaXML `chordNatural` |
| `0x003c` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x003c` **slot** | observed accesses; EnigmaXML `chordFlat` |
| `0x0040` | 4 | read 4×2; write 4×2; write 16×2; write 32×2 | 7 | `uint32_t` | `field_0x0040` **slot** | observed accesses; EnigmaXML `chordSharp` |
| `0x0044` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x0044` **slot** | observed accesses; EnigmaXML `chordDblFlat` |
| `0x0048` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x0048` **slot** | observed accesses; EnigmaXML `chordDblSharp` |
| `0x004c` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x004c` **slot** | observed accesses; EnigmaXML `keySigNatural` |
| `0x0050` | 4 | read 4×2; write 4×2; write 16×2 | 6 | `uint32_t` | `field_0x0050` **slot** | observed accesses; EnigmaXML `keySigFlat` |
| `0x0054` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x0054` **slot** | observed accesses; EnigmaXML `keySigSharp` |
| `0x0058` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x0058` **slot** | observed accesses; EnigmaXML `keySigDblFlat` |
| `0x005c` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x005c` **slot** | observed accesses; EnigmaXML `keySigDblSharp` |
| `0x0060` | 4 | read 4×2; write 4×2; write 16×2; write 32×2 | 7 | `uint32_t` | `field_0x0060` **slot** | observed accesses; EnigmaXML `restLonga` |
| `0x0064` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x0064` **slot** | observed accesses; EnigmaXML `restDblWhole` |
| `0x0068` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x0068` **slot** | observed accesses; EnigmaXML `restWhole` |
| `0x006c` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x006c` **slot** | observed accesses; EnigmaXML `restHalf` |
| `0x0070` | 4 | read 4×2; write 4×2; write 16×2 | 6 | `uint32_t` | `field_0x0070` **slot** | observed accesses; EnigmaXML `restQuarter` |
| `0x0074` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x0074` **slot** | observed accesses; EnigmaXML `restEighth` |
| `0x0078` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x0078` **slot** | observed accesses; EnigmaXML `rest16th` |
| `0x007c` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x007c` **slot** | observed accesses; EnigmaXML `rest32nd` |
| `0x0080` | 4 | read 4×2; write 4×2; write 16×2; write 32×2 | 7 | `uint32_t` | `field_0x0080` **slot** | observed accesses; EnigmaXML `rest64th` |
| `0x0084` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x0084` **slot** | observed accesses; EnigmaXML `rest128th` |
| `0x0088` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x0088` **slot** | observed accesses; EnigmaXML `restDefMeas` |
| `0x008c` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x008c` **slot** | observed accesses; EnigmaXML `oneBarRepeat` |
| `0x0090` | 4 | read 4×2; write 4×2; write 16×2 | 6 | `uint32_t` | `field_0x0090` **slot** | observed accesses; EnigmaXML `twoBarRepeat` |
| `0x0094` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x0094` **slot** | observed accesses; EnigmaXML `slashBar` |
| `0x0098` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x0098` **slot** | observed accesses; EnigmaXML `quarterSlash` |
| `0x009c` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x009c` **slot** | observed accesses; EnigmaXML `halfSlash` |
| `0x00a0` | 4 | read 4×2; write 4×2; write 16×2; write 32×2 | 7 | `uint32_t` | `field_0x00a0` **slot** | observed accesses; EnigmaXML `wholeSlash` |
| `0x00a4` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x00a4` **slot** | observed accesses; EnigmaXML `dblWholeSlash` |
| `0x00a8` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x00a8` **slot** | observed accesses; EnigmaXML `timeSigPlus` |
| `0x00ac` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x00ac` **slot** | observed accesses; EnigmaXML `timeSigPlusParts` |
| `0x00b0` | 4 | read 4×2; write 4×2; write 16×2 | 6 | `uint32_t` | `field_0x00b0` **slot** | observed accesses; EnigmaXML `timeSigAbrvCommon` |
| `0x00b4` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x00b4` **slot** | observed accesses; EnigmaXML `timeSigAbrvCut` |
| `0x00b8` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x00b8` **slot** | observed accesses; EnigmaXML `timeSigAbrvCommonParts` |
| `0x00bc` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x00bc` **slot** | observed accesses; EnigmaXML `timeSigAbrvCutParts` |
| `0x00c0` | 4 | read 4×2; write 4×2; write 16×2; write 32×2 | 7 | `uint32_t` | `field_0x00c0` **slot** | observed accesses; EnigmaXML `augDot` |
| `0x00c4` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x00c4` **slot** | observed accesses; EnigmaXML `forwardRepeatDot` |
| `0x00c8` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x00c8` **slot** | observed accesses; EnigmaXML `backRepeatDot` |
| `0x00cc` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x00cc` **slot** | observed accesses; EnigmaXML `eightVaUp` |
| `0x00d0` | 4 | read 4×2; write 4×2; write 16×2 | 6 | `uint32_t` | `field_0x00d0` **slot** | observed accesses; EnigmaXML `eightVbDown` |
| `0x00d4` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x00d4` **slot** | observed accesses; EnigmaXML `fifteenMaUp` |
| `0x00d8` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x00d8` **slot** | observed accesses; EnigmaXML `fifteenMbDown` |
| `0x00dc` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x00dc` **slot** | observed accesses; EnigmaXML `trillChar` |
| `0x00e0` | 4 | read 4×2; write 4×2; write 16×2; write 32×2 | 7 | `uint32_t` | `field_0x00e0` **slot** | observed accesses; EnigmaXML `wiggleChar` |
| `0x00e4` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x00e4` **slot** | observed accesses; EnigmaXML `flagUp` |
| `0x00e8` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x00e8` **slot** | observed accesses; EnigmaXML `flagDown` |
| `0x00ec` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x00ec` **slot** | observed accesses; EnigmaXML `flag16Up` |
| `0x00f0` | 4 | read 4×2; write 4×2; write 16×2 | 6 | `uint32_t` | `field_0x00f0` **slot** | observed accesses; EnigmaXML `flag16Down` |
| `0x00f4` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x00f4` **slot** | observed accesses; EnigmaXML `flag2Up` |
| `0x00f8` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x00f8` **slot** | observed accesses; EnigmaXML `flag2Down` |
| `0x00fc` | 4 | read 4×2; write 4×2 | 4 | `uint32_t` | `field_0x00fc` **slot** | observed accesses; EnigmaXML `flagStraightUp` |
| `0x0100` | 4 | read 4×2; write 4×5; write 8×1 | 7 | `uint32_t` | `field_0x0100` **slot** | observed accesses; EnigmaXML `flagStraightDown` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1002a9f60` | `MusicSymbolOptions::EncodeToSMuFL(ENCODETEXT_SMUFL&, FontOptions const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ab968` | `MusicSymbolOptions::GetNoteheadQuarter() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ab970` | `MusicSymbolOptions::SetNoteheadQuarter(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ab978` | `MusicSymbolOptions::GetNoteheadHalf() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ab980` | `MusicSymbolOptions::SetNoteheadHalf(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ab988` | `MusicSymbolOptions::GetNoteheadWhole() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ab990` | `MusicSymbolOptions::SetNoteheadWhole(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ab998` | `MusicSymbolOptions::GetNoteheadDblWhole() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ab9a0` | `MusicSymbolOptions::SetNoteheadDblWhole(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ab9a8` | `MusicSymbolOptions::GetQuarterSlash() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ab9b0` | `MusicSymbolOptions::SetQuarterSlash(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ab9b8` | `MusicSymbolOptions::GetHalfSlash() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ab9c0` | `MusicSymbolOptions::SetHalfSlash(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ab9c8` | `MusicSymbolOptions::GetWholeSlash() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ab9d0` | `MusicSymbolOptions::SetWholeSlash(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ab9d8` | `MusicSymbolOptions::GetDblWholeSlash() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ab9e0` | `MusicSymbolOptions::SetDblWholeSlash(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ab9e8` | `MusicSymbolOptions::GetNatural() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ab9f0` | `MusicSymbolOptions::SetNatural(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ab9f8` | `MusicSymbolOptions::GetFlat() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aba00` | `MusicSymbolOptions::SetFlat(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aba08` | `MusicSymbolOptions::GetSharp() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aba10` | `MusicSymbolOptions::SetSharp(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aba18` | `MusicSymbolOptions::GetDblFlat() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aba20` | `MusicSymbolOptions::SetDblFlat(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aba28` | `MusicSymbolOptions::GetDblSharp() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aba30` | `MusicSymbolOptions::SetDblSharp(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aba38` | `MusicSymbolOptions::GetParenNatural() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aba40` | `MusicSymbolOptions::SetParenNatural(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aba48` | `MusicSymbolOptions::GetParenFlat() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aba50` | `MusicSymbolOptions::SetParenFlat(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aba58` | `MusicSymbolOptions::GetParenSharp() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aba60` | `MusicSymbolOptions::SetParenSharp(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aba68` | `MusicSymbolOptions::GetParenDblFlat() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aba70` | `MusicSymbolOptions::SetParenDblFlat(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aba78` | `MusicSymbolOptions::GetParenDblSharp() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aba80` | `MusicSymbolOptions::SetParenDblSharp(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aba88` | `MusicSymbolOptions::GetChordNatural() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aba90` | `MusicSymbolOptions::SetChordNatural(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002aba98` | `MusicSymbolOptions::GetChordFlat() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abaa0` | `MusicSymbolOptions::SetChordFlat(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abaa8` | `MusicSymbolOptions::GetChordSharp() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abab0` | `MusicSymbolOptions::SetChordSharp(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abab8` | `MusicSymbolOptions::GetChordDblFlat() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abac0` | `MusicSymbolOptions::SetChordDblFlat(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abac8` | `MusicSymbolOptions::GetChordDblSharp() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abad0` | `MusicSymbolOptions::SetChordDblSharp(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abad8` | `MusicSymbolOptions::GetKeySigNatural() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abae0` | `MusicSymbolOptions::SetKeySigNatural(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abae8` | `MusicSymbolOptions::GetKeySigFlat() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abaf0` | `MusicSymbolOptions::SetKeySigFlat(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abaf8` | `MusicSymbolOptions::GetKeySigSharp() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abb00` | `MusicSymbolOptions::SetKeySigSharp(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abb08` | `MusicSymbolOptions::GetKeySigDblFlat() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abb10` | `MusicSymbolOptions::SetKeySigDblFlat(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abb18` | `MusicSymbolOptions::GetKeySigDblSharp() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abb20` | `MusicSymbolOptions::SetKeySigDblSharp(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abb28` | `MusicSymbolOptions::GetRestLonga() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abb30` | `MusicSymbolOptions::SetRestLonga(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abb38` | `MusicSymbolOptions::GetRestDblWhole() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abb40` | `MusicSymbolOptions::SetRestDblWhole(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abb48` | `MusicSymbolOptions::GetRestWhole() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abb50` | `MusicSymbolOptions::SetRestWhole(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abb58` | `MusicSymbolOptions::GetRestHalf() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abb60` | `MusicSymbolOptions::SetRestHalf(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abb68` | `MusicSymbolOptions::GetRestQuarter() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abb70` | `MusicSymbolOptions::SetRestQuarter(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abb78` | `MusicSymbolOptions::GetRestEighth() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abb80` | `MusicSymbolOptions::SetRestEighth(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abb88` | `MusicSymbolOptions::GetRest16th() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abb90` | `MusicSymbolOptions::SetRest16th(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abb98` | `MusicSymbolOptions::GetRest32nd() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abba0` | `MusicSymbolOptions::SetRest32nd(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abba8` | `MusicSymbolOptions::GetRest64th() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abbb0` | `MusicSymbolOptions::SetRest64th(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abbb8` | `MusicSymbolOptions::GetRest128th() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abbc0` | `MusicSymbolOptions::SetRest128th(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abbc8` | `MusicSymbolOptions::GetRestDefMeas() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abbd0` | `MusicSymbolOptions::SetRestDefMeas(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abbd8` | `MusicSymbolOptions::GetTimeSigPlus() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abbe0` | `MusicSymbolOptions::SetTimeSigPlus(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abbe8` | `MusicSymbolOptions::GetTimeSigPlusParts() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abbf0` | `MusicSymbolOptions::SetTimeSigPlusParts(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abbf8` | `MusicSymbolOptions::GetTimeSigAbrvCommon() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abc00` | `MusicSymbolOptions::SetTimeSigAbrvCommon(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abc08` | `MusicSymbolOptions::GetTimeSigAbrvCut() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abc10` | `MusicSymbolOptions::SetTimeSigAbrvCut(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abc18` | `MusicSymbolOptions::GetTimeSigAbrvCommonParts() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abc20` | `MusicSymbolOptions::SetTimeSigAbrvCommonParts(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abc28` | `MusicSymbolOptions::GetTimeSigAbrvCutParts() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abc30` | `MusicSymbolOptions::SetTimeSigAbrvCutParts(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abc38` | `MusicSymbolOptions::GetAugDot() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abc40` | `MusicSymbolOptions::SetAugDot(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abc48` | `MusicSymbolOptions::GetForwardRepeatDot() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abc50` | `MusicSymbolOptions::SetForwardRepeatDot(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abc58` | `MusicSymbolOptions::GetBackRepeatDot() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abc60` | `MusicSymbolOptions::SetBackRepeatDot(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abc68` | `MusicSymbolOptions::GetOneBarRepeat() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abc70` | `MusicSymbolOptions::SetOneBarRepeat(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abc78` | `MusicSymbolOptions::GetTwoBarRepeat() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abc80` | `MusicSymbolOptions::SetTwoBarRepeat(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abc88` | `MusicSymbolOptions::GetSlashBar() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abc90` | `MusicSymbolOptions::SetSlashBar(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abc98` | `MusicSymbolOptions::GetEightVaUp() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abca0` | `MusicSymbolOptions::SetEightVaUp(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abca8` | `MusicSymbolOptions::GetEightVbDown() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abcb0` | `MusicSymbolOptions::SetEightVbDown(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abcb8` | `MusicSymbolOptions::GetFifteenMaUp() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abcc0` | `MusicSymbolOptions::SetFifteenMaUp(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abcc8` | `MusicSymbolOptions::GetFifteenMbDown() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abcd0` | `MusicSymbolOptions::SetFifteenMbDown(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abcd8` | `MusicSymbolOptions::GetTrillChar() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abce0` | `MusicSymbolOptions::SetTrillChar(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abce8` | `MusicSymbolOptions::GetWiggleChar() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abcf0` | `MusicSymbolOptions::SetWiggleChar(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abcf8` | `MusicSymbolOptions::GetFlagUp() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abd00` | `MusicSymbolOptions::SetFlagUp(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abd08` | `MusicSymbolOptions::GetFlagDown() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abd10` | `MusicSymbolOptions::SetFlagDown(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abd18` | `MusicSymbolOptions::GetFlag16Up() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abd20` | `MusicSymbolOptions::SetFlag16Up(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abd28` | `MusicSymbolOptions::GetFlag16Down() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abd30` | `MusicSymbolOptions::SetFlag16Down(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abd38` | `MusicSymbolOptions::GetFlag2Up() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abd40` | `MusicSymbolOptions::SetFlag2Up(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abd48` | `MusicSymbolOptions::GetFlag2Down() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abd50` | `MusicSymbolOptions::SetFlag2Down(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abd58` | `MusicSymbolOptions::GetFlagStraightUp() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abd60` | `MusicSymbolOptions::SetFlagStraightUp(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abd68` | `MusicSymbolOptions::GetFlagStraightDown() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002abd70` | `MusicSymbolOptions::SetFlagStraightDown(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x100a6ee80` | `MusicSymbolOptions::MusicSymbolOptions(MusicSymbolOptions const&)` | constructor | none | `a1` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6ef38` | `MusicSymbolOptions::operator=(MusicSymbolOptions const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6efc4` | `MusicSymbolOptions::Load()` | method | `unknown_return_t` **slot** | none | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f00c` | `MusicSymbolOptions::Reset()` | method | `unknown_return_t` **slot** | none | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f104` | `MusicSymbolOptions::Save() const` | method | `unknown_return_t` **slot** | none | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f154` | `MusicSymbolOptions::GetMusicSymbolOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f198` | `MusicSymbolOptions::SetNoteheadQuarter(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f1c4` | `MusicSymbolOptions::SetNoteheadHalf(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f1f0` | `MusicSymbolOptions::SetNoteheadWhole(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f21c` | `MusicSymbolOptions::SetNoteheadDblWhole(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f248` | `MusicSymbolOptions::SetNatural(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f274` | `MusicSymbolOptions::SetFlat(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f2a0` | `MusicSymbolOptions::SetSharp(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f2cc` | `MusicSymbolOptions::SetDblFlat(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f2f8` | `MusicSymbolOptions::SetDblSharp(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f324` | `MusicSymbolOptions::SetParenNatural(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f350` | `MusicSymbolOptions::SetParenFlat(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f37c` | `MusicSymbolOptions::SetParenSharp(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f3a8` | `MusicSymbolOptions::SetParenDblFlat(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f3d4` | `MusicSymbolOptions::SetParenDblSharp(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f400` | `MusicSymbolOptions::SetChordNatural(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f42c` | `MusicSymbolOptions::SetChordFlat(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f458` | `MusicSymbolOptions::SetChordSharp(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f484` | `MusicSymbolOptions::SetChordDblFlat(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f4b0` | `MusicSymbolOptions::SetChordDblSharp(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f4dc` | `MusicSymbolOptions::SetKeySigNatural(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f508` | `MusicSymbolOptions::SetKeySigFlat(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f534` | `MusicSymbolOptions::SetKeySigSharp(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f560` | `MusicSymbolOptions::SetKeySigDblFlat(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f58c` | `MusicSymbolOptions::SetKeySigDblSharp(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f5b8` | `MusicSymbolOptions::SetRestLonga(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f5e4` | `MusicSymbolOptions::SetRestDblWhole(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f610` | `MusicSymbolOptions::SetRestWhole(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f63c` | `MusicSymbolOptions::SetRestHalf(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f668` | `MusicSymbolOptions::SetRestQuarter(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f694` | `MusicSymbolOptions::SetRestEighth(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f6c0` | `MusicSymbolOptions::SetRest16th(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f6ec` | `MusicSymbolOptions::SetRest32nd(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f718` | `MusicSymbolOptions::SetRest64th(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f744` | `MusicSymbolOptions::SetRest128th(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f770` | `MusicSymbolOptions::SetRestDefMeas(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f79c` | `MusicSymbolOptions::SetOneBarRepeat(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f7c8` | `MusicSymbolOptions::SetTwoBarRepeat(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f7f4` | `MusicSymbolOptions::SetSlashBar(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f820` | `MusicSymbolOptions::SetQuarterSlash(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f84c` | `MusicSymbolOptions::SetHalfSlash(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f878` | `MusicSymbolOptions::SetWholeSlash(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f8a4` | `MusicSymbolOptions::SetDblWholeSlash(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f8d0` | `MusicSymbolOptions::SetTimeSigPlus(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f8fc` | `MusicSymbolOptions::SetTimeSigPlusParts(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f928` | `MusicSymbolOptions::SetTimeSigAbrvCommon(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f954` | `MusicSymbolOptions::SetTimeSigAbrvCut(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f980` | `MusicSymbolOptions::SetTimeSigAbrvCommonParts(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f9ac` | `MusicSymbolOptions::SetTimeSigAbrvCutParts(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6f9d8` | `MusicSymbolOptions::SetAugDot(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6fa04` | `MusicSymbolOptions::SetForwardRepeatDot(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6fa30` | `MusicSymbolOptions::SetBackRepeatDot(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6fa5c` | `MusicSymbolOptions::SetEightVaUp(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6fa88` | `MusicSymbolOptions::SetEightVbDown(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6fab4` | `MusicSymbolOptions::SetFifteenMaUp(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6fae0` | `MusicSymbolOptions::SetFifteenMbDown(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6fb0c` | `MusicSymbolOptions::SetTrillChar(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6fb38` | `MusicSymbolOptions::SetWiggleChar(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6fb64` | `MusicSymbolOptions::SetFlagUp(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6fb90` | `MusicSymbolOptions::SetFlagDown(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6fbbc` | `MusicSymbolOptions::SetFlag16Up(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6fbe8` | `MusicSymbolOptions::SetFlag16Down(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6fc14` | `MusicSymbolOptions::SetFlag2Up(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6fc40` | `MusicSymbolOptions::SetFlag2Down(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6fc6c` | `MusicSymbolOptions::SetFlagStraightUp(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6fc98` | `MusicSymbolOptions::SetFlagStraightDown(MusicSymbolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6fcc4` | `MusicSymbolOptions::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a712ac` | `MusicSymbolOptions::CreateMusicSymbolOptions(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a7149c` | `MusicSymbolOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a7156c` | `MusicSymbolOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a7235c` | `MusicSymbolOptions::InitializeLibIOList() const` | method | `unknown_return_t` **slot** | none | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a729e8` | `MusicSymbolOptions::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a72a74` | `MusicSymbolOptions::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc7cc0` | `MusicSymbolOptions::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc7d08` | `MusicSymbolOptions::m_markupMap` | ≤ 24 | `__DATA,__common` |
| `0x102bc7d20` | `MusicSymbolOptions::s_libIOItems` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MusicSymbolOptions.h`.

<!-- header: global/M/MusicSymbolOptions.h -->
```cpp
// Draft header for `MusicSymbolOptions`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MusicSymbolOptions {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint32_t field_0x0000;  // +0x0, 4 bytes, observed accesses; EnigmaXML noteheadQuarter
    uint32_t field_0x0004;  // +0x4, 4 bytes, observed accesses; EnigmaXML noteheadHalf
    uint32_t field_0x0008;  // +0x8, 4 bytes, observed accesses; EnigmaXML noteheadWhole
    uint32_t field_0x000c;  // +0xc, 4 bytes, observed accesses; EnigmaXML noteheadDblWhole
    uint32_t field_0x0010;  // +0x10, 4 bytes, observed accesses; EnigmaXML natural
    uint32_t field_0x0014;  // +0x14, 4 bytes, observed accesses; EnigmaXML flat
    uint32_t field_0x0018;  // +0x18, 4 bytes, observed accesses; EnigmaXML sharp
    uint32_t field_0x001c;  // +0x1c, 4 bytes, observed accesses; EnigmaXML dblFlat
    uint32_t field_0x0020;  // +0x20, 4 bytes, observed accesses; EnigmaXML dblSharp
    uint32_t field_0x0024;  // +0x24, 4 bytes, observed accesses; EnigmaXML parenNatural
    uint32_t field_0x0028;  // +0x28, 4 bytes, observed accesses; EnigmaXML parenFlat
    uint32_t field_0x002c;  // +0x2c, 4 bytes, observed accesses; EnigmaXML parenSharp
    uint32_t field_0x0030;  // +0x30, 4 bytes, observed accesses; EnigmaXML parenDblFlat
    uint32_t field_0x0034;  // +0x34, 4 bytes, observed accesses; EnigmaXML parenDblSharp
    uint32_t field_0x0038;  // +0x38, 4 bytes, observed accesses; EnigmaXML chordNatural
    uint32_t field_0x003c;  // +0x3c, 4 bytes, observed accesses; EnigmaXML chordFlat
    uint32_t field_0x0040;  // +0x40, 4 bytes, observed accesses; EnigmaXML chordSharp
    uint32_t field_0x0044;  // +0x44, 4 bytes, observed accesses; EnigmaXML chordDblFlat
    uint32_t field_0x0048;  // +0x48, 4 bytes, observed accesses; EnigmaXML chordDblSharp
    uint32_t field_0x004c;  // +0x4c, 4 bytes, observed accesses; EnigmaXML keySigNatural
    uint32_t field_0x0050;  // +0x50, 4 bytes, observed accesses; EnigmaXML keySigFlat
    uint32_t field_0x0054;  // +0x54, 4 bytes, observed accesses; EnigmaXML keySigSharp
    uint32_t field_0x0058;  // +0x58, 4 bytes, observed accesses; EnigmaXML keySigDblFlat
    uint32_t field_0x005c;  // +0x5c, 4 bytes, observed accesses; EnigmaXML keySigDblSharp
    uint32_t field_0x0060;  // +0x60, 4 bytes, observed accesses; EnigmaXML restLonga
    uint32_t field_0x0064;  // +0x64, 4 bytes, observed accesses; EnigmaXML restDblWhole
    uint32_t field_0x0068;  // +0x68, 4 bytes, observed accesses; EnigmaXML restWhole
    uint32_t field_0x006c;  // +0x6c, 4 bytes, observed accesses; EnigmaXML restHalf
    uint32_t field_0x0070;  // +0x70, 4 bytes, observed accesses; EnigmaXML restQuarter
    uint32_t field_0x0074;  // +0x74, 4 bytes, observed accesses; EnigmaXML restEighth
    uint32_t field_0x0078;  // +0x78, 4 bytes, observed accesses; EnigmaXML rest16th
    uint32_t field_0x007c;  // +0x7c, 4 bytes, observed accesses; EnigmaXML rest32nd
    uint32_t field_0x0080;  // +0x80, 4 bytes, observed accesses; EnigmaXML rest64th
    uint32_t field_0x0084;  // +0x84, 4 bytes, observed accesses; EnigmaXML rest128th
    uint32_t field_0x0088;  // +0x88, 4 bytes, observed accesses; EnigmaXML restDefMeas
    uint32_t field_0x008c;  // +0x8c, 4 bytes, observed accesses; EnigmaXML oneBarRepeat
    uint32_t field_0x0090;  // +0x90, 4 bytes, observed accesses; EnigmaXML twoBarRepeat
    uint32_t field_0x0094;  // +0x94, 4 bytes, observed accesses; EnigmaXML slashBar
    uint32_t field_0x0098;  // +0x98, 4 bytes, observed accesses; EnigmaXML quarterSlash
    uint32_t field_0x009c;  // +0x9c, 4 bytes, observed accesses; EnigmaXML halfSlash
    uint32_t field_0x00a0;  // +0xa0, 4 bytes, observed accesses; EnigmaXML wholeSlash
    uint32_t field_0x00a4;  // +0xa4, 4 bytes, observed accesses; EnigmaXML dblWholeSlash
    uint32_t field_0x00a8;  // +0xa8, 4 bytes, observed accesses; EnigmaXML timeSigPlus
    uint32_t field_0x00ac;  // +0xac, 4 bytes, observed accesses; EnigmaXML timeSigPlusParts
    uint32_t field_0x00b0;  // +0xb0, 4 bytes, observed accesses; EnigmaXML timeSigAbrvCommon
    uint32_t field_0x00b4;  // +0xb4, 4 bytes, observed accesses; EnigmaXML timeSigAbrvCut
    uint32_t field_0x00b8;  // +0xb8, 4 bytes, observed accesses; EnigmaXML timeSigAbrvCommonParts
    uint32_t field_0x00bc;  // +0xbc, 4 bytes, observed accesses; EnigmaXML timeSigAbrvCutParts
    uint32_t field_0x00c0;  // +0xc0, 4 bytes, observed accesses; EnigmaXML augDot
    uint32_t field_0x00c4;  // +0xc4, 4 bytes, observed accesses; EnigmaXML forwardRepeatDot
    uint32_t field_0x00c8;  // +0xc8, 4 bytes, observed accesses; EnigmaXML backRepeatDot
    uint32_t field_0x00cc;  // +0xcc, 4 bytes, observed accesses; EnigmaXML eightVaUp
    uint32_t field_0x00d0;  // +0xd0, 4 bytes, observed accesses; EnigmaXML eightVbDown
    uint32_t field_0x00d4;  // +0xd4, 4 bytes, observed accesses; EnigmaXML fifteenMaUp
    uint32_t field_0x00d8;  // +0xd8, 4 bytes, observed accesses; EnigmaXML fifteenMbDown
    uint32_t field_0x00dc;  // +0xdc, 4 bytes, observed accesses; EnigmaXML trillChar
    uint32_t field_0x00e0;  // +0xe0, 4 bytes, observed accesses; EnigmaXML wiggleChar
    uint32_t field_0x00e4;  // +0xe4, 4 bytes, observed accesses; EnigmaXML flagUp
    uint32_t field_0x00e8;  // +0xe8, 4 bytes, observed accesses; EnigmaXML flagDown
    uint32_t field_0x00ec;  // +0xec, 4 bytes, observed accesses; EnigmaXML flag16Up
    uint32_t field_0x00f0;  // +0xf0, 4 bytes, observed accesses; EnigmaXML flag16Down
    uint32_t field_0x00f4;  // +0xf4, 4 bytes, observed accesses; EnigmaXML flag2Up
    uint32_t field_0x00f8;  // +0xf8, 4 bytes, observed accesses; EnigmaXML flag2Down
    uint32_t field_0x00fc;  // +0xfc, 4 bytes, observed accesses; EnigmaXML flagStraightUp
    uint32_t field_0x0100;  // +0x100, 4 bytes, observed accesses; EnigmaXML flagStraightDown
    // Constructors and destructor.
    MusicSymbolOptions(MusicSymbolOptions const& a1);
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateMusicSymbolOptions(MarkupElement const& a1, void* a2);
    unknown_return_t EncodeToSMuFL(ENCODETEXT_SMUFL& a1, FontOptions const& a2);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1);
    unknown_return_t GetAugDot() const;
    unknown_return_t GetBackRepeatDot() const;
    unknown_return_t GetChordDblFlat() const;
    unknown_return_t GetChordDblSharp() const;
    unknown_return_t GetChordFlat() const;
    unknown_return_t GetChordNatural() const;
    unknown_return_t GetChordSharp() const;
    unknown_return_t GetDblFlat() const;
    unknown_return_t GetDblSharp() const;
    unknown_return_t GetDblWholeSlash() const;
    unknown_return_t GetEightVaUp() const;
    unknown_return_t GetEightVbDown() const;
    unknown_return_t GetFifteenMaUp() const;
    unknown_return_t GetFifteenMbDown() const;
    unknown_return_t GetFlag16Down() const;
    unknown_return_t GetFlag16Up() const;
    unknown_return_t GetFlag2Down() const;
    unknown_return_t GetFlag2Up() const;
    unknown_return_t GetFlagDown() const;
    unknown_return_t GetFlagStraightDown() const;
    unknown_return_t GetFlagStraightUp() const;
    unknown_return_t GetFlagUp() const;
    unknown_return_t GetFlat() const;
    unknown_return_t GetForwardRepeatDot() const;
    unknown_return_t GetHalfSlash() const;
    unknown_return_t GetKeySigDblFlat() const;
    unknown_return_t GetKeySigDblSharp() const;
    unknown_return_t GetKeySigFlat() const;
    unknown_return_t GetKeySigNatural() const;
    unknown_return_t GetKeySigSharp() const;
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1) const;
    unknown_return_t GetMusicSymbolOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetNatural() const;
    unknown_return_t GetNoteheadDblWhole() const;
    unknown_return_t GetNoteheadHalf() const;
    unknown_return_t GetNoteheadQuarter() const;
    unknown_return_t GetNoteheadWhole() const;
    unknown_return_t GetOneBarRepeat() const;
    unknown_return_t GetParenDblFlat() const;
    unknown_return_t GetParenDblSharp() const;
    unknown_return_t GetParenFlat() const;
    unknown_return_t GetParenNatural() const;
    unknown_return_t GetParenSharp() const;
    unknown_return_t GetQuarterSlash() const;
    unknown_return_t GetRest128th() const;
    unknown_return_t GetRest16th() const;
    unknown_return_t GetRest32nd() const;
    unknown_return_t GetRest64th() const;
    unknown_return_t GetRestDblWhole() const;
    unknown_return_t GetRestDefMeas() const;
    unknown_return_t GetRestEighth() const;
    unknown_return_t GetRestHalf() const;
    unknown_return_t GetRestLonga() const;
    unknown_return_t GetRestQuarter() const;
    unknown_return_t GetRestWhole() const;
    unknown_return_t GetSharp() const;
    unknown_return_t GetSlashBar() const;
    unknown_return_t GetTimeSigAbrvCommon() const;
    unknown_return_t GetTimeSigAbrvCommonParts() const;
    unknown_return_t GetTimeSigAbrvCut() const;
    unknown_return_t GetTimeSigAbrvCutParts() const;
    unknown_return_t GetTimeSigPlus() const;
    unknown_return_t GetTimeSigPlusParts() const;
    unknown_return_t GetTrillChar() const;
    unknown_return_t GetTwoBarRepeat() const;
    unknown_return_t GetWholeSlash() const;
    unknown_return_t GetWiggleChar() const;
    unknown_return_t InitializeLibIOList() const;
    unknown_return_t Load();
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t Reset();
    unknown_return_t Save() const;
    unknown_return_t SetAugDot(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetAugDot(unsigned int a1);
    unknown_return_t SetBackRepeatDot(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetBackRepeatDot(unsigned int a1);
    unknown_return_t SetChordDblFlat(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetChordDblFlat(unsigned int a1);
    unknown_return_t SetChordDblSharp(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetChordDblSharp(unsigned int a1);
    unknown_return_t SetChordFlat(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetChordFlat(unsigned int a1);
    unknown_return_t SetChordNatural(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetChordNatural(unsigned int a1);
    unknown_return_t SetChordSharp(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetChordSharp(unsigned int a1);
    unknown_return_t SetDblFlat(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetDblFlat(unsigned int a1);
    unknown_return_t SetDblSharp(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetDblSharp(unsigned int a1);
    unknown_return_t SetDblWholeSlash(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetDblWholeSlash(unsigned int a1);
    unknown_return_t SetEightVaUp(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetEightVaUp(unsigned int a1);
    unknown_return_t SetEightVbDown(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetEightVbDown(unsigned int a1);
    unknown_return_t SetFifteenMaUp(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetFifteenMaUp(unsigned int a1);
    unknown_return_t SetFifteenMbDown(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetFifteenMbDown(unsigned int a1);
    unknown_return_t SetFlag16Down(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetFlag16Down(unsigned int a1);
    unknown_return_t SetFlag16Up(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetFlag16Up(unsigned int a1);
    unknown_return_t SetFlag2Down(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetFlag2Down(unsigned int a1);
    unknown_return_t SetFlag2Up(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetFlag2Up(unsigned int a1);
    unknown_return_t SetFlagDown(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetFlagDown(unsigned int a1);
    unknown_return_t SetFlagStraightDown(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetFlagStraightDown(unsigned int a1);
    unknown_return_t SetFlagStraightUp(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetFlagStraightUp(unsigned int a1);
    unknown_return_t SetFlagUp(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetFlagUp(unsigned int a1);
    unknown_return_t SetFlat(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetFlat(unsigned int a1);
    unknown_return_t SetForwardRepeatDot(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetForwardRepeatDot(unsigned int a1);
    unknown_return_t SetHalfSlash(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetHalfSlash(unsigned int a1);
    unknown_return_t SetKeySigDblFlat(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetKeySigDblFlat(unsigned int a1);
    unknown_return_t SetKeySigDblSharp(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetKeySigDblSharp(unsigned int a1);
    unknown_return_t SetKeySigFlat(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetKeySigFlat(unsigned int a1);
    unknown_return_t SetKeySigNatural(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetKeySigNatural(unsigned int a1);
    unknown_return_t SetKeySigSharp(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetKeySigSharp(unsigned int a1);
    unknown_return_t SetNatural(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetNatural(unsigned int a1);
    unknown_return_t SetNoteheadDblWhole(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetNoteheadDblWhole(unsigned int a1);
    unknown_return_t SetNoteheadHalf(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetNoteheadHalf(unsigned int a1);
    unknown_return_t SetNoteheadQuarter(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetNoteheadQuarter(unsigned int a1);
    unknown_return_t SetNoteheadWhole(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetNoteheadWhole(unsigned int a1);
    unknown_return_t SetOneBarRepeat(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetOneBarRepeat(unsigned int a1);
    unknown_return_t SetParenDblFlat(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetParenDblFlat(unsigned int a1);
    unknown_return_t SetParenDblSharp(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetParenDblSharp(unsigned int a1);
    unknown_return_t SetParenFlat(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetParenFlat(unsigned int a1);
    unknown_return_t SetParenNatural(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetParenNatural(unsigned int a1);
    unknown_return_t SetParenSharp(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetParenSharp(unsigned int a1);
    unknown_return_t SetQuarterSlash(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetQuarterSlash(unsigned int a1);
    unknown_return_t SetRest128th(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetRest128th(unsigned int a1);
    unknown_return_t SetRest16th(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetRest16th(unsigned int a1);
    unknown_return_t SetRest32nd(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetRest32nd(unsigned int a1);
    unknown_return_t SetRest64th(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetRest64th(unsigned int a1);
    unknown_return_t SetRestDblWhole(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetRestDblWhole(unsigned int a1);
    unknown_return_t SetRestDefMeas(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetRestDefMeas(unsigned int a1);
    unknown_return_t SetRestEighth(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetRestEighth(unsigned int a1);
    unknown_return_t SetRestHalf(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetRestHalf(unsigned int a1);
    unknown_return_t SetRestLonga(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetRestLonga(unsigned int a1);
    unknown_return_t SetRestQuarter(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetRestQuarter(unsigned int a1);
    unknown_return_t SetRestWhole(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetRestWhole(unsigned int a1);
    unknown_return_t SetSharp(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSharp(unsigned int a1);
    unknown_return_t SetSlashBar(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSlashBar(unsigned int a1);
    unknown_return_t SetTimeSigAbrvCommon(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetTimeSigAbrvCommon(unsigned int a1);
    unknown_return_t SetTimeSigAbrvCommonParts(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetTimeSigAbrvCommonParts(unsigned int a1);
    unknown_return_t SetTimeSigAbrvCut(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetTimeSigAbrvCut(unsigned int a1);
    unknown_return_t SetTimeSigAbrvCutParts(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetTimeSigAbrvCutParts(unsigned int a1);
    unknown_return_t SetTimeSigPlus(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetTimeSigPlus(unsigned int a1);
    unknown_return_t SetTimeSigPlusParts(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetTimeSigPlusParts(unsigned int a1);
    unknown_return_t SetTrillChar(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetTrillChar(unsigned int a1);
    unknown_return_t SetTwoBarRepeat(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetTwoBarRepeat(unsigned int a1);
    unknown_return_t SetWholeSlash(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetWholeSlash(unsigned int a1);
    unknown_return_t SetWiggleChar(MusicSymbolOptions& a1, MarkupElement const& a2);
    unknown_return_t SetWiggleChar(unsigned int a1);
    unknown_return_t WriteLibRecord(LIBFILE& a1) const;
    unknown_return_t operator=(MusicSymbolOptions const& a1);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc7cc0`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc7d08`
    static uint8_t s_libIOItems[24];  // 24 bytes at most, at `0x102bc7d20`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x0034) == 0x34, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x003c) == 0x3c, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x0044) == 0x44, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x004c) == 0x4c, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x0054) == 0x54, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x005c) == 0x5c, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x0064) == 0x64, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x006c) == 0x6c, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x0074) == 0x74, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x007c) == 0x7c, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x0080) == 0x80, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x0084) == 0x84, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x0088) == 0x88, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x008c) == 0x8c, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x0090) == 0x90, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x0094) == 0x94, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x0098) == 0x98, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x009c) == 0x9c, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x00a0) == 0xa0, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x00a4) == 0xa4, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x00a8) == 0xa8, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x00ac) == 0xac, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x00b0) == 0xb0, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x00b4) == 0xb4, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x00b8) == 0xb8, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x00bc) == 0xbc, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x00c0) == 0xc0, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x00c4) == 0xc4, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x00c8) == 0xc8, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x00cc) == 0xcc, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x00d0) == 0xd0, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x00d4) == 0xd4, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x00d8) == 0xd8, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x00dc) == 0xdc, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x00e0) == 0xe0, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x00e4) == 0xe4, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x00e8) == 0xe8, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x00ec) == 0xec, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x00f0) == 0xf0, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x00f4) == 0xf4, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x00f8) == 0xf8, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x00fc) == 0xfc, "");
static_assert(__builtin_offsetof(MusicSymbolOptions, field_0x0100) == 0x100, "");
#pragma clang diagnostic pop
```
