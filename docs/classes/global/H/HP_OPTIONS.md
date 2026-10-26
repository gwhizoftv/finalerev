# `HP_OPTIONS`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 117, constructor 4, operator 3, destructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 106 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 124 in 2 file ranges | [113](../../../source-files/113-PLOPTDLG.CPP.md) (88), [229](../../../source-files/229-HPOptionsMarkup.cpp.md) (36) |
| Declared in the header | 124 functions; 0 commented out with a reason | |
| Fields | 19 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 3 | data placement |
| Annotations applied | 18 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by HP_OPTIONS::SetInterpretAccRallTexts, HP_OPTIONS::SetInterpretFermatas, HP_OPTIONS::SetInterpretFinalBars …; see docs/enigmaxml-fields/HP_OPTIONS.CreateMarkupMap.md
- field 0x0000 xml: `interpretAccRallTexts[0x40], interpretFermatas[0x80], interpretFinalBars[0x200], interpretGlissandiAndBends[0x20], interpretHairpins[0x10], interpretOrnaments[0x7fff], interpretSlurs[0x8], pedalMarkings[0x4]` — Stored by HP_OPTIONS::SetInterpretAccRallTexts, HP_OPTIONS::SetInterpretFermatas, HP_OPTIONS::SetInterpretFinalBars …; see docs/enigmaxml-fields/HP_OPTIONS.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by HP_OPTIONS::SetAdjustChordBalance, HP_OPTIONS::SetAdjustDottedEighth, HP_OPTIONS::SetAdjustLonger …; see docs/enigmaxml-fields/HP_OPTIONS.CreateMarkupMap.md
- field 0x0002 xml: `adjustChordBalance[0x200], adjustDottedEighth[0x10], adjustLonger[0x20], autoDetectSolo[0x800], automaticEspressivo[0x80], automaticPanning[0x4], automaticPedaling[0x2], baroqueStyle[0x40], detectAccompaniment[0x100], emphasizeShortSyncops[0x1], exactDrumRolls[0x7fff], interpretCadences[0x2000], softenBasses[0x400], stringHarmonics[0x8], strumChords[0x4000], vienneseWaltzFeel[0x1000]` — Stored by HP_OPTIONS::SetAdjustChordBalance, HP_OPTIONS::SetAdjustDottedEighth, HP_OPTIONS::SetAdjustLonger …; see docs/enigmaxml-fields/HP_OPTIONS.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by HP_OPTIONS::SetRhythmicFeel; see docs/enigmaxml-fields/HP_OPTIONS.CreateMarkupMap.md
- field 0x0004 xml: `rhythmicFeel` — Stored by HP_OPTIONS::SetRhythmicFeel; see docs/enigmaxml-fields/HP_OPTIONS.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by HP_OPTIONS::SetRhythmicAccents; see docs/enigmaxml-fields/HP_OPTIONS.CreateMarkupMap.md
- field 0x0006 xml: `rhythmicAccents` — Stored by HP_OPTIONS::SetRhythmicAccents; see docs/enigmaxml-fields/HP_OPTIONS.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by HP_OPTIONS::SetRubato; see docs/enigmaxml-fields/HP_OPTIONS.CreateMarkupMap.md
- field 0x0008 xml: `rubato` — Stored by HP_OPTIONS::SetRubato; see docs/enigmaxml-fields/HP_OPTIONS.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by HP_OPTIONS::SetReverb; see docs/enigmaxml-fields/HP_OPTIONS.CreateMarkupMap.md
- field 0x000a xml: `reverb` — Stored by HP_OPTIONS::SetReverb; see docs/enigmaxml-fields/HP_OPTIONS.CreateMarkupMap.md
- field 0x000c type: `int16_t` — Stored by HP_OPTIONS::SetSelectedPreset; see docs/enigmaxml-fields/HP_OPTIONS.CreateMarkupMap.md
- field 0x000c xml: `selectedPreset` — Stored by HP_OPTIONS::SetSelectedPreset; see docs/enigmaxml-fields/HP_OPTIONS.CreateMarkupMap.md
- field 0x000e type: `int16_t` — Stored by HP_OPTIONS::SetSwing; see docs/enigmaxml-fields/HP_OPTIONS.CreateMarkupMap.md
- field 0x000e xml: `swing` — Stored by HP_OPTIONS::SetSwing; see docs/enigmaxml-fields/HP_OPTIONS.CreateMarkupMap.md
- field 0x0010 type: `int16_t` — Stored by HP_OPTIONS::SetMood; see docs/enigmaxml-fields/HP_OPTIONS.CreateMarkupMap.md
- field 0x0010 xml: `mood` — Stored by HP_OPTIONS::SetMood; see docs/enigmaxml-fields/HP_OPTIONS.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 1×6; read 2×10; write 2×9; write 16×2; write 32×1 | 20 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `interpretAccRallTexts[0x40], interpretFermatas[0x80], interpretFinalBars[0x200], interpretGlissandiAndBends[0x20], interpretHairpins[0x10], interpretOrnaments[0x7fff], interpretSlurs[0x8], pedalMarkings[0x4]` |
| `0x0002` | 2 | read 1×7; read 2×19; write 2×17 | 27 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `adjustChordBalance[0x200], adjustDottedEighth[0x10], adjustLonger[0x20], autoDetectSolo[0x800], automaticEspressivo[0x80], automaticPanning[0x4], automaticPedaling[0x2], baroqueStyle[0x40], detectAccompaniment[0x100], emphasizeShortSyncops[0x1], exactDrumRolls[0x7fff], interpretCadences[0x2000], softenBasses[0x400], stringHarmonics[0x8], strumChords[0x4000], vienneseWaltzFeel[0x1000]` |
| `0x0004` | 2 | read 2×2; write 2×2 | 4 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `rhythmicFeel` |
| `0x0006` | 2 | read 2×2; write 2×2 | 4 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `rhythmicAccents` |
| `0x0008` | 2 | read 2×2; write 2×2 | 4 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `rubato` |
| `0x000a` | 2 | read 2×2; write 2×2 | 4 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `reverb` |
| `0x000c` | 2 | read 2×4; write 2×3 | 7 | `int16_t` | `field_0x000c` **slot** | observed accesses; EnigmaXML `selectedPreset` |
| `0x000e` | 2 | read 2×2; write 2×2 | 4 | `int16_t` | `field_0x000e` **slot** | observed accesses; EnigmaXML `swing` |
| `0x0010` | 2 | read 2×2; write 2×2; write 16×2 | 6 | `int16_t` | `field_0x0010` **slot** | observed accesses; EnigmaXML `mood` |
| `0x0012` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0012` **slot** | observed accesses |
| `0x0014` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0016` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0016` **slot** | observed accesses |
| `0x0018` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x001a` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x001a` **slot** | observed accesses |
| `0x001c` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x001c` **slot** | observed accesses |
| `0x001e` | 2 | read 2×1; read 4×1; write 2×1 | 3 | `int16_t` **slot** | `field_0x001e` **slot** | observed accesses |
| `0x0020` | 2 | read 1×4; read 2×8; write 2×9; write 4×1 | 17 | `int16_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0022` | 2 | read 2×1; write 2×3 | 4 | `int16_t` **slot** | `field_0x0022` **slot** | observed accesses |
| `0x0068` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001ee460` | `HP_OPTIONS::HP_OPTIONS(unsigned short, unsigned short, short, short, short, short, short, short, short, unsigned short, short, short, short, short, short, unsigned short, unsigned short, short)` | constructor | none | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12`, `a13`, `a14`, `a15`, `a16`, `a17`, `a18` **slots** | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee4e0` | `HP_OPTIONS::~HP_OPTIONS()` | destructor | none | none | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee4e4` | `HP_OPTIONS::HP_OPTIONS()` | constructor | none | none | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee4f4` | `HP_OPTIONS::HP_OPTIONS(HP_OPTIONS const&)` | constructor | none | `a1` **slots** | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee51c` | `HP_OPTIONS::operator==(HP_OPTIONS const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee648` | `HP_OPTIONS::operator!=(HP_OPTIONS const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee660` | `HP_OPTIONS::operator=(HP_OPTIONS const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee68c` | `HP_OPTIONS::Save() const` | method | `unknown_return_t` **slot** | none | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee6a4` | `HP_OPTIONS::Load()` | method | `unknown_return_t` **slot** | none | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee718` | `HP_OPTIONS::CopyOptionsWithoutAHPFlags(HP_OPTIONS const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee73c` | `HP_OPTIONS::StyleToIndexMap(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee768` | `HP_OPTIONS::ConvertAndSave()` | method | `unknown_return_t` **slot** | none | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee88c` | `HP_OPTIONS::SetSelectedPreset(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee894` | `HP_OPTIONS::SetRhythmicFeel(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee89c` | `HP_OPTIONS::GetRhythmicFeel() const` | method | `unknown_return_t` **slot** | none | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee8a4` | `HP_OPTIONS::SetRhythmicAccents(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee8ac` | `HP_OPTIONS::GetRhythmicAccents() const` | method | `unknown_return_t` **slot** | none | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee8b4` | `HP_OPTIONS::SetRubato(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee8bc` | `HP_OPTIONS::GetRubato() const` | method | `unknown_return_t` **slot** | none | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee8c4` | `HP_OPTIONS::SetReverb(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee8cc` | `HP_OPTIONS::GetReverb() const` | method | `unknown_return_t` **slot** | none | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee8d4` | `HP_OPTIONS::GetSelectedPreset() const` | method | `unknown_return_t` **slot** | none | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee8dc` | `HP_OPTIONS::SetSwing(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee8e4` | `HP_OPTIONS::GetSwing() const` | method | `unknown_return_t` **slot** | none | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee8ec` | `HP_OPTIONS::IsStyleSwingable(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee944` | `HP_OPTIONS::IsInterpretAccRallText() const` | method | `unknown_return_t` **slot** | none | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee950` | `HP_OPTIONS::SetInterpretAccRallText(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee970` | `HP_OPTIONS::IsInterpretFinalBars() const` | method | `unknown_return_t` **slot** | none | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee97c` | `HP_OPTIONS::SetInterpretFinalBars(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee99c` | `HP_OPTIONS::IsInterpretFermatas() const` | method | `unknown_return_t` **slot** | none | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee9a8` | `HP_OPTIONS::SetInterpretFermatas(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee9c8` | `HP_OPTIONS::IsInterpretGlissAndBends() const` | method | `unknown_return_t` **slot** | none | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee9d4` | `HP_OPTIONS::SetInterpretGlissAndBends(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ee9f4` | `HP_OPTIONS::IsInterpretHairpins() const` | method | `unknown_return_t` **slot** | none | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eea00` | `HP_OPTIONS::SetInterpretHairpins(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eea20` | `HP_OPTIONS::IsInterpretOrnaments() const` | method | `unknown_return_t` **slot** | none | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eea2c` | `HP_OPTIONS::SetInterpretOrnaments(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eea48` | `HP_OPTIONS::IsInterpretSlurs() const` | method | `unknown_return_t` **slot** | none | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eea54` | `HP_OPTIONS::SetInterpretSlurs(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eea74` | `HP_OPTIONS::IsPedalMarkings() const` | method | `unknown_return_t` **slot** | none | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eea80` | `HP_OPTIONS::SetPedalMarkings(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eeaa0` | `HP_OPTIONS::IsVienneseWaltzFeel() const` | method | `unknown_return_t` **slot** | none | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eeaac` | `HP_OPTIONS::SetVienneseWaltzFeel(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eeacc` | `HP_OPTIONS::IsAdjustChordBalance() const` | method | `unknown_return_t` **slot** | none | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eead8` | `HP_OPTIONS::SetAdjustChordBalance(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eeaf8` | `HP_OPTIONS::IsAdjustDottedEigth() const` | method | `unknown_return_t` **slot** | none | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eeb04` | `HP_OPTIONS::SetAdjustDottedEigth(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eeb24` | `HP_OPTIONS::IsAutomaticExpressivo() const` | method | `unknown_return_t` **slot** | none | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eeb30` | `HP_OPTIONS::SetAutomaticEspressivo(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eeb50` | `HP_OPTIONS::IsAdjustLonger() const` | method | `unknown_return_t` **slot** | none | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eeb5c` | `HP_OPTIONS::SetAdjustLonger(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eeb7c` | `HP_OPTIONS::IsAutoDetectSolo() const` | method | `unknown_return_t` **slot** | none | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eeb88` | `HP_OPTIONS::SetAutoDetectSolo(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eeba8` | `HP_OPTIONS::IsAutomaticPedaling() const` | method | `unknown_return_t` **slot** | none | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eebb4` | `HP_OPTIONS::SetAutomaticPedaling(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eebd4` | `HP_OPTIONS::IsDetectAccompaniment() const` | method | `unknown_return_t` **slot** | none | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eebe0` | `HP_OPTIONS::SetDetectAccompaniment(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eec00` | `HP_OPTIONS::IsExactDrumRolls() const` | method | `unknown_return_t` **slot** | none | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eec0c` | `HP_OPTIONS::SetExactDrumRolls(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eec28` | `HP_OPTIONS::IsInterpretCadences() const` | method | `unknown_return_t` **slot** | none | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eec34` | `HP_OPTIONS::SetInterpretCadences(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eec54` | `HP_OPTIONS::IsSoftenBasses() const` | method | `unknown_return_t` **slot** | none | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eec60` | `HP_OPTIONS::SetSoftenBasses(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eec80` | `HP_OPTIONS::IsStrumChords() const` | method | `unknown_return_t` **slot** | none | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eec8c` | `HP_OPTIONS::SetStrumChords(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eecac` | `HP_OPTIONS::IsBaroqueStyle() const` | method | `unknown_return_t` **slot** | none | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eecb8` | `HP_OPTIONS::SetBaroqueStyle(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eecd8` | `HP_OPTIONS::IsEmphasizeShortSyncops() const` | method | `unknown_return_t` **slot** | none | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eece4` | `HP_OPTIONS::SetEmphasizeShortSyncops(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eecf8` | `HP_OPTIONS::IsStringHarmonics() const` | method | `unknown_return_t` **slot** | none | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eed04` | `HP_OPTIONS::SetStringHarmonics(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eed24` | `HP_OPTIONS::IsAHPClearAHPitems() const` | method | `unknown_return_t` **slot** | none | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eed30` | `HP_OPTIONS::SetAHPClearAHPitems(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eed44` | `HP_OPTIONS::IsAHPClearTempos() const` | method | `unknown_return_t` **slot** | none | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eed50` | `HP_OPTIONS::SetAHPClearTempos(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eed70` | `HP_OPTIONS::IsAHPClearAllContinuous() const` | method | `unknown_return_t` **slot** | none | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eed7c` | `HP_OPTIONS::SetAHPClearAllContinuous(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eed9c` | `HP_OPTIONS::IsAHPClearVelocities() const` | method | `unknown_return_t` **slot** | none | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eeda8` | `HP_OPTIONS::SetAHPClearVelocities(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eedc8` | `HP_OPTIONS::IsAHPClearStartStop() const` | method | `unknown_return_t` **slot** | none | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eedd4` | `HP_OPTIONS::SetAHPClearStartStop(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eedf4` | `HP_OPTIONS::GetAutoPanning() const` | method | `unknown_return_t` **slot** | none | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eee00` | `HP_OPTIONS::SetAutoPanning(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eee20` | `HP_OPTIONS::SetMood(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eee28` | `HP_OPTIONS::GetMood() const` | method | `unknown_return_t` **slot** | none | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eee30` | `HP_OPTIONS::SetRawAHPFlag2(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eee38` | `HP_OPTIONS::GetRawAHPFlag2() const` | method | `unknown_return_t` **slot** | none | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001eee40` | `HP_OPTIONS::telerikLogPresetModified(HPOptionsEnum)` | method | `unknown_return_t` **slot** | `a1` **slots** | [113](../../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x100400e84` | `HP_OPTIONS::GetHPOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [229](../../../source-files/229-HPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:229` |
| `0x100400ec8` | `HP_OPTIONS::SetSelectedPreset(HP_OPTIONS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [229](../../../source-files/229-HPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:229` |
| `0x100400f50` | `HP_OPTIONS::SetRhythmicFeel(HP_OPTIONS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [229](../../../source-files/229-HPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:229` |
| `0x100400f80` | `HP_OPTIONS::SetRhythmicAccents(HP_OPTIONS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [229](../../../source-files/229-HPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:229` |
| `0x100400fb0` | `HP_OPTIONS::SetRubato(HP_OPTIONS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [229](../../../source-files/229-HPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:229` |
| `0x100400fe0` | `HP_OPTIONS::SetReverb(HP_OPTIONS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [229](../../../source-files/229-HPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:229` |
| `0x100401010` | `HP_OPTIONS::SetSwing(HP_OPTIONS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [229](../../../source-files/229-HPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:229` |
| `0x100401040` | `HP_OPTIONS::SetMood(HP_OPTIONS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [229](../../../source-files/229-HPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:229` |
| `0x100401070` | `HP_OPTIONS::SetPedalMarkings(HP_OPTIONS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [229](../../../source-files/229-HPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:229` |
| `0x100401078` | `HP_OPTIONS::SetInterpretSlurs(HP_OPTIONS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [229](../../../source-files/229-HPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:229` |
| `0x100401080` | `HP_OPTIONS::SetInterpretHairpins(HP_OPTIONS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [229](../../../source-files/229-HPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:229` |
| `0x100401088` | `HP_OPTIONS::SetInterpretGlissandiAndBends(HP_OPTIONS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [229](../../../source-files/229-HPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:229` |
| `0x100401090` | `HP_OPTIONS::SetInterpretAccRallTexts(HP_OPTIONS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [229](../../../source-files/229-HPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:229` |
| `0x100401098` | `HP_OPTIONS::SetInterpretFermatas(HP_OPTIONS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [229](../../../source-files/229-HPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:229` |
| `0x1004010a0` | `HP_OPTIONS::SetInterpretFinalBars(HP_OPTIONS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [229](../../../source-files/229-HPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:229` |
| `0x1004010a8` | `HP_OPTIONS::SetInterpretOrnaments(HP_OPTIONS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [229](../../../source-files/229-HPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:229` |
| `0x1004010b0` | `HP_OPTIONS::SetEmphasizeShortSyncops(HP_OPTIONS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [229](../../../source-files/229-HPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:229` |
| `0x1004010b8` | `HP_OPTIONS::SetAutomaticPedaling(HP_OPTIONS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [229](../../../source-files/229-HPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:229` |
| `0x1004010c0` | `HP_OPTIONS::SetAutomaticPanning(HP_OPTIONS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [229](../../../source-files/229-HPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:229` |
| `0x1004010c8` | `HP_OPTIONS::SetStringHarmonics(HP_OPTIONS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [229](../../../source-files/229-HPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:229` |
| `0x1004010d0` | `HP_OPTIONS::SetAdjustDottedEighth(HP_OPTIONS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [229](../../../source-files/229-HPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:229` |
| `0x1004010d8` | `HP_OPTIONS::SetAdjustLonger(HP_OPTIONS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [229](../../../source-files/229-HPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:229` |
| `0x1004010e0` | `HP_OPTIONS::SetBaroqueStyle(HP_OPTIONS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [229](../../../source-files/229-HPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:229` |
| `0x1004010e8` | `HP_OPTIONS::SetAutomaticEspressivo(HP_OPTIONS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [229](../../../source-files/229-HPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:229` |
| `0x1004010f0` | `HP_OPTIONS::SetDetectAccompaniment(HP_OPTIONS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [229](../../../source-files/229-HPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:229` |
| `0x1004010f8` | `HP_OPTIONS::SetAdjustChordBalance(HP_OPTIONS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [229](../../../source-files/229-HPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:229` |
| `0x100401100` | `HP_OPTIONS::SetSoftenBasses(HP_OPTIONS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [229](../../../source-files/229-HPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:229` |
| `0x100401108` | `HP_OPTIONS::SetAutoDetectSolo(HP_OPTIONS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [229](../../../source-files/229-HPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:229` |
| `0x100401110` | `HP_OPTIONS::SetVienneseWaltzFeel(HP_OPTIONS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [229](../../../source-files/229-HPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:229` |
| `0x100401118` | `HP_OPTIONS::SetInterpretCadences(HP_OPTIONS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [229](../../../source-files/229-HPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:229` |
| `0x100401120` | `HP_OPTIONS::SetStrumChords(HP_OPTIONS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [229](../../../source-files/229-HPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:229` |
| `0x100401128` | `HP_OPTIONS::SetExactDrumRolls(HP_OPTIONS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [229](../../../source-files/229-HPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:229` |
| `0x100401130` | `HP_OPTIONS::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [229](../../../source-files/229-HPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:229` |
| `0x100401bf0` | `HP_OPTIONS::CreateHPOptions(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [229](../../../source-files/229-HPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:229` |
| `0x100401d40` | `HP_OPTIONS::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [229](../../../source-files/229-HPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:229` |
| `0x100401db8` | `HP_OPTIONS::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [229](../../../source-files/229-HPOptionsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:229` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x10285b054` | `HP_OPTIONS::indexToStyleMap` | ≤ 130 | `__TEXT,__const` |
| `0x102bc0228` | `HP_OPTIONS::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc0270` | `HP_OPTIONS::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/H/HP_OPTIONS.h`.

<!-- header: global/H/HP_OPTIONS.h -->
```cpp
// Draft header for `HP_OPTIONS`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class HP_OPTIONS {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML interpretAccRallTexts[0x40], interpretFermatas[0x80], interpretFinalBars[0x200], interpretGlissandiAndBends[0x20], interpretHairpins[0x10], interpretOrnaments[0x7fff], interpretSlurs[0x8], pedalMarkings[0x4]
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML adjustChordBalance[0x200], adjustDottedEighth[0x10], adjustLonger[0x20], autoDetectSolo[0x800], automaticEspressivo[0x80], automaticPanning[0x4], automaticPedaling[0x2], baroqueStyle[0x40], detectAccompaniment[0x100], emphasizeShortSyncops[0x1], exactDrumRolls[0x7fff], interpretCadences[0x2000], softenBasses[0x400], stringHarmonics[0x8], strumChords[0x4000], vienneseWaltzFeel[0x1000]
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML rhythmicFeel
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML rhythmicAccents
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML rubato
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML reverb
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses; EnigmaXML selectedPreset
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses; EnigmaXML swing
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses; EnigmaXML mood
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses
    int16_t field_0x0016;  // +0x16, 2 bytes, observed accesses
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses
    int16_t field_0x001a;  // +0x1a, 2 bytes, observed accesses
    int16_t field_0x001c;  // +0x1c, 2 bytes, observed accesses
    int16_t field_0x001e;  // +0x1e, 2 bytes, observed accesses
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses
    int16_t field_0x0022;  // +0x22, 2 bytes, observed accesses
    uint8_t unknown_0x0024[68];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    // Constructors and destructor.
    HP_OPTIONS(unsigned short a1, unsigned short a2, short a3, short a4, short a5, short a6, short a7, short a8, short a9, unsigned short a10, short a11, short a12, short a13, short a14, short a15, unsigned short a16, unsigned short a17, short a18);
    ~HP_OPTIONS();
    HP_OPTIONS();
    HP_OPTIONS(HP_OPTIONS const& a1);
    // Methods.
    unknown_return_t ConvertAndSave();
    unknown_return_t CopyOptionsWithoutAHPFlags(HP_OPTIONS const& a1);
    unknown_return_t CreateHPOptions(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetAutoPanning() const;
    unknown_return_t GetHPOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2) const;
    unknown_return_t GetMood() const;
    unknown_return_t GetRawAHPFlag2() const;
    unknown_return_t GetReverb() const;
    unknown_return_t GetRhythmicAccents() const;
    unknown_return_t GetRhythmicFeel() const;
    unknown_return_t GetRubato() const;
    unknown_return_t GetSelectedPreset() const;
    unknown_return_t GetSwing() const;
    unknown_return_t IsAHPClearAHPitems() const;
    unknown_return_t IsAHPClearAllContinuous() const;
    unknown_return_t IsAHPClearStartStop() const;
    unknown_return_t IsAHPClearTempos() const;
    unknown_return_t IsAHPClearVelocities() const;
    unknown_return_t IsAdjustChordBalance() const;
    unknown_return_t IsAdjustDottedEigth() const;
    unknown_return_t IsAdjustLonger() const;
    unknown_return_t IsAutoDetectSolo() const;
    unknown_return_t IsAutomaticExpressivo() const;
    unknown_return_t IsAutomaticPedaling() const;
    unknown_return_t IsBaroqueStyle() const;
    unknown_return_t IsDetectAccompaniment() const;
    unknown_return_t IsEmphasizeShortSyncops() const;
    unknown_return_t IsExactDrumRolls() const;
    unknown_return_t IsInterpretAccRallText() const;
    unknown_return_t IsInterpretCadences() const;
    unknown_return_t IsInterpretFermatas() const;
    unknown_return_t IsInterpretFinalBars() const;
    unknown_return_t IsInterpretGlissAndBends() const;
    unknown_return_t IsInterpretHairpins() const;
    unknown_return_t IsInterpretOrnaments() const;
    unknown_return_t IsInterpretSlurs() const;
    unknown_return_t IsPedalMarkings() const;
    unknown_return_t IsSoftenBasses() const;
    unknown_return_t IsStringHarmonics() const;
    unknown_return_t IsStrumChords() const;
    unknown_return_t IsStyleSwingable(short a1) const;
    unknown_return_t IsVienneseWaltzFeel() const;
    unknown_return_t Load();
    unknown_return_t Save() const;
    unknown_return_t SetAHPClearAHPitems(bool a1);
    unknown_return_t SetAHPClearAllContinuous(bool a1);
    unknown_return_t SetAHPClearStartStop(bool a1);
    unknown_return_t SetAHPClearTempos(bool a1);
    unknown_return_t SetAHPClearVelocities(bool a1);
    unknown_return_t SetAdjustChordBalance(HP_OPTIONS& a1, MarkupElement const& a2);
    unknown_return_t SetAdjustChordBalance(bool a1);
    unknown_return_t SetAdjustDottedEighth(HP_OPTIONS& a1, MarkupElement const& a2);
    unknown_return_t SetAdjustDottedEigth(bool a1);
    unknown_return_t SetAdjustLonger(HP_OPTIONS& a1, MarkupElement const& a2);
    unknown_return_t SetAdjustLonger(bool a1);
    unknown_return_t SetAutoDetectSolo(HP_OPTIONS& a1, MarkupElement const& a2);
    unknown_return_t SetAutoDetectSolo(bool a1);
    unknown_return_t SetAutoPanning(bool a1);
    unknown_return_t SetAutomaticEspressivo(HP_OPTIONS& a1, MarkupElement const& a2);
    unknown_return_t SetAutomaticEspressivo(bool a1);
    unknown_return_t SetAutomaticPanning(HP_OPTIONS& a1, MarkupElement const& a2);
    unknown_return_t SetAutomaticPedaling(HP_OPTIONS& a1, MarkupElement const& a2);
    unknown_return_t SetAutomaticPedaling(bool a1);
    unknown_return_t SetBaroqueStyle(HP_OPTIONS& a1, MarkupElement const& a2);
    unknown_return_t SetBaroqueStyle(bool a1);
    unknown_return_t SetDetectAccompaniment(HP_OPTIONS& a1, MarkupElement const& a2);
    unknown_return_t SetDetectAccompaniment(bool a1);
    unknown_return_t SetEmphasizeShortSyncops(HP_OPTIONS& a1, MarkupElement const& a2);
    unknown_return_t SetEmphasizeShortSyncops(bool a1);
    unknown_return_t SetExactDrumRolls(HP_OPTIONS& a1, MarkupElement const& a2);
    unknown_return_t SetExactDrumRolls(bool a1);
    unknown_return_t SetInterpretAccRallText(bool a1);
    unknown_return_t SetInterpretAccRallTexts(HP_OPTIONS& a1, MarkupElement const& a2);
    unknown_return_t SetInterpretCadences(HP_OPTIONS& a1, MarkupElement const& a2);
    unknown_return_t SetInterpretCadences(bool a1);
    unknown_return_t SetInterpretFermatas(HP_OPTIONS& a1, MarkupElement const& a2);
    unknown_return_t SetInterpretFermatas(bool a1);
    unknown_return_t SetInterpretFinalBars(HP_OPTIONS& a1, MarkupElement const& a2);
    unknown_return_t SetInterpretFinalBars(bool a1);
    unknown_return_t SetInterpretGlissAndBends(bool a1);
    unknown_return_t SetInterpretGlissandiAndBends(HP_OPTIONS& a1, MarkupElement const& a2);
    unknown_return_t SetInterpretHairpins(HP_OPTIONS& a1, MarkupElement const& a2);
    unknown_return_t SetInterpretHairpins(bool a1);
    unknown_return_t SetInterpretOrnaments(HP_OPTIONS& a1, MarkupElement const& a2);
    unknown_return_t SetInterpretOrnaments(bool a1);
    unknown_return_t SetInterpretSlurs(HP_OPTIONS& a1, MarkupElement const& a2);
    unknown_return_t SetInterpretSlurs(bool a1);
    unknown_return_t SetMood(HP_OPTIONS& a1, MarkupElement const& a2);
    unknown_return_t SetMood(short a1);
    unknown_return_t SetPedalMarkings(HP_OPTIONS& a1, MarkupElement const& a2);
    unknown_return_t SetPedalMarkings(bool a1);
    unknown_return_t SetRawAHPFlag2(unsigned short a1);
    unknown_return_t SetReverb(HP_OPTIONS& a1, MarkupElement const& a2);
    unknown_return_t SetReverb(short a1);
    unknown_return_t SetRhythmicAccents(HP_OPTIONS& a1, MarkupElement const& a2);
    unknown_return_t SetRhythmicAccents(short a1);
    unknown_return_t SetRhythmicFeel(HP_OPTIONS& a1, MarkupElement const& a2);
    unknown_return_t SetRhythmicFeel(short a1);
    unknown_return_t SetRubato(HP_OPTIONS& a1, MarkupElement const& a2);
    unknown_return_t SetRubato(short a1);
    unknown_return_t SetSelectedPreset(HP_OPTIONS& a1, MarkupElement const& a2);
    unknown_return_t SetSelectedPreset(short a1);
    unknown_return_t SetSoftenBasses(HP_OPTIONS& a1, MarkupElement const& a2);
    unknown_return_t SetSoftenBasses(bool a1);
    unknown_return_t SetStringHarmonics(HP_OPTIONS& a1, MarkupElement const& a2);
    unknown_return_t SetStringHarmonics(bool a1);
    unknown_return_t SetStrumChords(HP_OPTIONS& a1, MarkupElement const& a2);
    unknown_return_t SetStrumChords(bool a1);
    unknown_return_t SetSwing(HP_OPTIONS& a1, MarkupElement const& a2);
    unknown_return_t SetSwing(short a1);
    unknown_return_t SetVienneseWaltzFeel(HP_OPTIONS& a1, MarkupElement const& a2);
    unknown_return_t SetVienneseWaltzFeel(bool a1);
    unknown_return_t StyleToIndexMap(short a1) const;
    unknown_return_t operator!=(HP_OPTIONS const& a1);
    unknown_return_t operator=(HP_OPTIONS const& a1);
    unknown_return_t operator==(HP_OPTIONS const& a1);
    unknown_return_t telerikLogPresetModified(HPOptionsEnum a1);
    // Static members.
    static uint8_t indexToStyleMap[130];  // 130 bytes at most, at `0x10285b054`
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc0228`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc0270`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(HP_OPTIONS, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(HP_OPTIONS, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(HP_OPTIONS, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(HP_OPTIONS, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(HP_OPTIONS, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(HP_OPTIONS, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(HP_OPTIONS, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(HP_OPTIONS, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(HP_OPTIONS, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(HP_OPTIONS, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(HP_OPTIONS, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(HP_OPTIONS, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(HP_OPTIONS, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(HP_OPTIONS, field_0x001a) == 0x1a, "");
static_assert(__builtin_offsetof(HP_OPTIONS, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(HP_OPTIONS, field_0x001e) == 0x1e, "");
static_assert(__builtin_offsetof(HP_OPTIONS, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(HP_OPTIONS, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(HP_OPTIONS, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
