# `FC_HPPref_Data`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 73, constructor 2, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 106 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 76 in 2 file ranges | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) (39), [206](../../../source-files/206-HPPreferences.cpp.md) (37) |
| Declared in the header | 76 functions; 0 commented out with a reason | |
| Fields | 24 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 42 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by FC_HPPref_Data::SetVolumeType; see docs/enigmaxml-fields/FC_HPPref_Data.CreateMarkupMap.md
- field 0x0000 xml: `volumeType` — Stored by FC_HPPref_Data::SetVolumeType; see docs/enigmaxml-fields/FC_HPPref_Data.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by FC_HPPref_Data::SetVelocityType; see docs/enigmaxml-fields/FC_HPPref_Data.CreateMarkupMap.md
- field 0x0002 xml: `velocityType` — Stored by FC_HPPref_Data::SetVelocityType; see docs/enigmaxml-fields/FC_HPPref_Data.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by FC_HPPref_Data::SetTempoType; see docs/enigmaxml-fields/FC_HPPref_Data.CreateMarkupMap.md
- field 0x0004 xml: `tempoType` — Stored by FC_HPPref_Data::SetTempoType; see docs/enigmaxml-fields/FC_HPPref_Data.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by FC_HPPref_Data::SetStartStopType; see docs/enigmaxml-fields/FC_HPPref_Data.CreateMarkupMap.md
- field 0x0006 xml: `startStopType` — Stored by FC_HPPref_Data::SetStartStopType; see docs/enigmaxml-fields/FC_HPPref_Data.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by FC_HPPref_Data::SetContinuousDynamicApproach; see docs/enigmaxml-fields/FC_HPPref_Data.CreateMarkupMap.md
- field 0x0008 xml: `continuousDynamicApproach` — Stored by FC_HPPref_Data::SetContinuousDynamicApproach; see docs/enigmaxml-fields/FC_HPPref_Data.CreateMarkupMap.md
- field 0x000a type: `uint16_t` — Stored by FC_HPPref_Data::SetPitchBendRange; see docs/enigmaxml-fields/FC_HPPref_Data.CreateMarkupMap.md
- field 0x000a xml: `pitchBendRange` — Stored by FC_HPPref_Data::SetPitchBendRange; see docs/enigmaxml-fields/FC_HPPref_Data.CreateMarkupMap.md
- field 0x000c type: `uint16_t` — Stored by FC_HPPref_Data::SetMidiAnticipation; see docs/enigmaxml-fields/FC_HPPref_Data.CreateMarkupMap.md
- field 0x000c xml: `midiAnticipation` — Stored by FC_HPPref_Data::SetMidiAnticipation; see docs/enigmaxml-fields/FC_HPPref_Data.CreateMarkupMap.md
- field 0x000e type: `uint16_t` — Stored by FC_HPPref_Data::SetGPOVelocityBaseAttack; see docs/enigmaxml-fields/FC_HPPref_Data.CreateMarkupMap.md
- field 0x000e xml: `GPOVelocityBaseAttack` — Stored by FC_HPPref_Data::SetGPOVelocityBaseAttack; see docs/enigmaxml-fields/FC_HPPref_Data.CreateMarkupMap.md
- field 0x0010 type: `int16_t` — Stored by FC_HPPref_Data::SetAutomaticDiminuendo, FC_HPPref_Data::SetDelayGliss, FC_HPPref_Data::SetGPOApplySpecialsToKontakt2 …; see docs/enigmaxml-fields/FC_HPPref_Data.CreateMarkupMap.md
- field 0x0010 xml: `automaticDiminuendo[0x8], delayGliss[0x1000], garritanSoloStringsAutoVibrato[0x4000], garritanSoloStringsOptimize[0x800], gpoApplySpecialsToKontakt2[0x200], gpoEnhancedJazzTonguing[0x40], gpoEnhancedPercRollsUsingCC[0x80], gpoEnhancedStringWindTrillsUsingCC[0x100], humanizeRollsAndTrills[0x10], keepTimingSafe[0x400], optimizeVelocityForGarritan[0x4], ritardandoBeforeFermata[0x2000], shakesUsePitchBend[0x20]` — Stored by FC_HPPref_Data::SetAutomaticDiminuendo, FC_HPPref_Data::SetDelayGliss, FC_HPPref_Data::SetGPOApplySpecialsToKontakt2 …; see docs/enigmaxml-fields/FC_HPPref_Data.CreateMarkupMap.md
- field 0x0012 type: `int16_t` — Stored by FC_HPPref_Data::SetSetAttachedToFile, FC_HPPref_Data::SetThisPrefsSetIsLocked; see docs/enigmaxml-fields/FC_HPPref_Data.CreateMarkupMap.md
- field 0x0012 xml: `setAttachedToFile[0x1], thisPrefsSetIsLocked[0x2]` — Stored by FC_HPPref_Data::SetSetAttachedToFile, FC_HPPref_Data::SetThisPrefsSetIsLocked; see docs/enigmaxml-fields/FC_HPPref_Data.CreateMarkupMap.md
- field 0x0014 type: `int16_t` — Stored by FC_HPPref_Data::SetHairpinType; see docs/enigmaxml-fields/FC_HPPref_Data.CreateMarkupMap.md
- field 0x0014 xml: `hairpinType` — Stored by FC_HPPref_Data::SetHairpinType; see docs/enigmaxml-fields/FC_HPPref_Data.CreateMarkupMap.md
- field 0x0016 type: `int16_t` — Stored by FC_HPPref_Data::SetHairpinCurve; see docs/enigmaxml-fields/FC_HPPref_Data.CreateMarkupMap.md
- field 0x0016 xml: `hairpinCurve` — Stored by FC_HPPref_Data::SetHairpinCurve; see docs/enigmaxml-fields/FC_HPPref_Data.CreateMarkupMap.md
- field 0x0018 type: `int16_t` — Stored by FC_HPPref_Data::SetGlissType; see docs/enigmaxml-fields/FC_HPPref_Data.CreateMarkupMap.md
- field 0x0018 xml: `glissType` — Stored by FC_HPPref_Data::SetGlissType; see docs/enigmaxml-fields/FC_HPPref_Data.CreateMarkupMap.md
- field 0x001a type: `int16_t` — Stored by FC_HPPref_Data::SetGlissCurve; see docs/enigmaxml-fields/FC_HPPref_Data.CreateMarkupMap.md
- field 0x001a xml: `glissCurve` — Stored by FC_HPPref_Data::SetGlissCurve; see docs/enigmaxml-fields/FC_HPPref_Data.CreateMarkupMap.md
- field 0x001c type: `int16_t` — Stored by FC_HPPref_Data::SetAutoExpressionEmphasis; see docs/enigmaxml-fields/FC_HPPref_Data.CreateMarkupMap.md
- field 0x001c xml: `autoExpressionEmphasis` — Stored by FC_HPPref_Data::SetAutoExpressionEmphasis; see docs/enigmaxml-fields/FC_HPPref_Data.CreateMarkupMap.md
- field 0x001e type: `int16_t` — Stored by FC_HPPref_Data::SetHairpinPairEmphasis; see docs/enigmaxml-fields/FC_HPPref_Data.CreateMarkupMap.md
- field 0x001e xml: `hairpinPairEmphasis` — Stored by FC_HPPref_Data::SetHairpinPairEmphasis; see docs/enigmaxml-fields/FC_HPPref_Data.CreateMarkupMap.md
- field 0x0020 type: `int16_t` — Stored by FC_HPPref_Data::SetVolumeBaseValue; see docs/enigmaxml-fields/FC_HPPref_Data.CreateMarkupMap.md
- field 0x0020 xml: `volumeBaseValue` — Stored by FC_HPPref_Data::SetVolumeBaseValue; see docs/enigmaxml-fields/FC_HPPref_Data.CreateMarkupMap.md
- field 0x0022 type: `uint16_t` — Stored by FC_HPPref_Data::SetTrillCentiSpeed; see docs/enigmaxml-fields/FC_HPPref_Data.CreateMarkupMap.md
- field 0x0022 xml: `trillCentiSpeed` — Stored by FC_HPPref_Data::SetTrillCentiSpeed; see docs/enigmaxml-fields/FC_HPPref_Data.CreateMarkupMap.md
- field 0x0024 type: `uint16_t` — Stored by FC_HPPref_Data::SetTremoloCentiSpeed; see docs/enigmaxml-fields/FC_HPPref_Data.CreateMarkupMap.md
- field 0x0024 xml: `tremoloCentiSpeed` — Stored by FC_HPPref_Data::SetTremoloCentiSpeed; see docs/enigmaxml-fields/FC_HPPref_Data.CreateMarkupMap.md
- field 0x0026 type: `int16_t` — Stored by FC_HPPref_Data::SetFermataMinCentiDura; see docs/enigmaxml-fields/FC_HPPref_Data.CreateMarkupMap.md
- field 0x0026 xml: `fermataMinCentiDura` — Stored by FC_HPPref_Data::SetFermataMinCentiDura; see docs/enigmaxml-fields/FC_HPPref_Data.CreateMarkupMap.md
- field 0x0028 type: `int16_t` — Stored by FC_HPPref_Data::SetHpVersion; see docs/enigmaxml-fields/FC_HPPref_Data.CreateMarkupMap.md
- field 0x0028 xml: `hpVersion` — Stored by FC_HPPref_Data::SetHpVersion; see docs/enigmaxml-fields/FC_HPPref_Data.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; write 2×1; write 8×1; write 16×1; write 32×1 | 5 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `volumeType` |
| `0x0002` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `velocityType` |
| `0x0004` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `tempoType` |
| `0x0006` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `startStopType` |
| `0x0008` | 2 | read 2×1; write 2×1; write 8×1 | 3 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `continuousDynamicApproach` |
| `0x000a` | 2 | read 2×1; write 2×1 | 2 | `uint16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `pitchBendRange` |
| `0x000c` | 2 | read 2×1; read 16×1; write 2×1; write 16×1 | 4 | `uint16_t` | `field_0x000c` **slot** | observed accesses; EnigmaXML `midiAnticipation` |
| `0x000e` | 2 | read 2×1; write 2×1 | 2 | `uint16_t` | `field_0x000e` **slot** | observed accesses; EnigmaXML `GPOVelocityBaseAttack` |
| `0x0010` | 2 | read 1×6; read 2×13; write 2×13; write 4×1; write 16×1 | 21 | `int16_t` | `field_0x0010` **slot** | observed accesses; EnigmaXML `automaticDiminuendo[0x8], delayGliss[0x1000], garritanSoloStringsAutoVibrato[0x4000], garritanSoloStringsOptimize[0x800], gpoApplySpecialsToKontakt2[0x200], gpoEnhancedJazzTonguing[0x40], gpoEnhancedPercRollsUsingCC[0x80], gpoEnhancedStringWindTrillsUsingCC[0x100], humanizeRollsAndTrills[0x10], keepTimingSafe[0x400], optimizeVelocityForGarritan[0x4], ritardandoBeforeFermata[0x2000], shakesUsePitchBend[0x20]` |
| `0x0012` | 2 | read 1×1; read 2×3; write 2×2 | 4 | `int16_t` | `field_0x0012` **slot** | observed accesses; EnigmaXML `setAttachedToFile[0x1], thisPrefsSetIsLocked[0x2]` |
| `0x0014` | 2 | read 2×1; write 2×1; write 8×1 | 3 | `int16_t` | `field_0x0014` **slot** | observed accesses; EnigmaXML `hairpinType` |
| `0x0016` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0016` **slot** | observed accesses; EnigmaXML `hairpinCurve` |
| `0x0018` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0018` **slot** | observed accesses; EnigmaXML `glissType` |
| `0x001a` | 2 | read 2×1; write 2×1; write 16×1 | 3 | `int16_t` | `field_0x001a` **slot** | observed accesses; EnigmaXML `glissCurve` |
| `0x001c` | 2 | read 2×1; read 16×1; write 2×1; write 8×1; write 16×1 | 5 | `int16_t` | `field_0x001c` **slot** | observed accesses; EnigmaXML `autoExpressionEmphasis` |
| `0x001e` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x001e` **slot** | observed accesses; EnigmaXML `hairpinPairEmphasis` |
| `0x0020` | 2 | read 2×1; write 2×1; write 8×1 | 3 | `int16_t` | `field_0x0020` **slot** | observed accesses; EnigmaXML `volumeBaseValue` |
| `0x0022` | 2 | read 2×1; write 2×1; write 8×1 | 3 | `uint16_t` | `field_0x0022` **slot** | observed accesses; EnigmaXML `trillCentiSpeed` |
| `0x0024` | 2 | read 2×1; write 2×1 | 2 | `uint16_t` | `field_0x0024` **slot** | observed accesses; EnigmaXML `tremoloCentiSpeed` |
| `0x0026` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0026` **slot** | observed accesses; EnigmaXML `fermataMinCentiDura` |
| `0x0028` | 2 | read 2×1; write 2×2 | 3 | `int16_t` | `field_0x0028` **slot** | observed accesses; EnigmaXML `hpVersion` |
| `0x002e` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x002e` **slot** | observed accesses |
| `0x0036` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0036` **slot** | observed accesses |
| `0x0068` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10030615c` | `FC_HPPref_Data::GetHPPreferencesSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x1003061a0` | `FC_HPPref_Data::SetHpVersion(FC_HPPref_Data&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x1003061d8` | `FC_HPPref_Data::SetVolumeType(FC_HPPref_Data&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x10030624c` | `FC_HPPref_Data::SetVelocityType(FC_HPPref_Data&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x1003062c0` | `FC_HPPref_Data::SetTempoType(FC_HPPref_Data&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x100306334` | `FC_HPPref_Data::SetStartStopType(FC_HPPref_Data&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x1003063a8` | `FC_HPPref_Data::SetContinuousDynamicApproach(FC_HPPref_Data&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x100306418` | `FC_HPPref_Data::SetPitchBendRange(FC_HPPref_Data&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x100306444` | `FC_HPPref_Data::SetMidiAnticipation(FC_HPPref_Data&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x100306470` | `FC_HPPref_Data::SetGPOVelocityBaseAttack(FC_HPPref_Data&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x10030649c` | `FC_HPPref_Data::SetOptimizeVelocityForGarritan(FC_HPPref_Data&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x1003064a4` | `FC_HPPref_Data::SetAutomaticDiminuendo(FC_HPPref_Data&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x1003064ac` | `FC_HPPref_Data::SetHumanizeRollsAndTrills(FC_HPPref_Data&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x1003064b4` | `FC_HPPref_Data::SetShakesUsePitchBend(FC_HPPref_Data&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x1003064bc` | `FC_HPPref_Data::SetGPOEnhancedJazzTonguing(FC_HPPref_Data&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x1003064c4` | `FC_HPPref_Data::SetGPOEnhancedPercRollsUsingCC(FC_HPPref_Data&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x1003064cc` | `FC_HPPref_Data::SetGPOEnhancedStringWindTrillsUsingCC(FC_HPPref_Data&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x1003064d4` | `FC_HPPref_Data::SetGPOApplySpecialsToKontakt2(FC_HPPref_Data&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x1003064dc` | `FC_HPPref_Data::SetKeepTimingSafe(FC_HPPref_Data&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x1003064e4` | `FC_HPPref_Data::SetGarritanSoloStringsOptimize(FC_HPPref_Data&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x1003064ec` | `FC_HPPref_Data::SetDelayGliss(FC_HPPref_Data&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x1003064f4` | `FC_HPPref_Data::SetRitardandoBeforeFermata(FC_HPPref_Data&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x1003064fc` | `FC_HPPref_Data::SetGarritanSoloStringsAutoVibrato(FC_HPPref_Data&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x100306504` | `FC_HPPref_Data::SetSetAttachedToFile(FC_HPPref_Data&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x10030650c` | `FC_HPPref_Data::SetThisPrefsSetIsLocked(FC_HPPref_Data&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x100306514` | `FC_HPPref_Data::SetHairpinType(FC_HPPref_Data&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x100306588` | `FC_HPPref_Data::SetHairpinCurve(FC_HPPref_Data&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x1003065fc` | `FC_HPPref_Data::SetGlissType(FC_HPPref_Data&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x100306670` | `FC_HPPref_Data::SetGlissCurve(FC_HPPref_Data&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x1003066e4` | `FC_HPPref_Data::SetAutoExpressionEmphasis(FC_HPPref_Data&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x100306710` | `FC_HPPref_Data::SetHairpinPairEmphasis(FC_HPPref_Data&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x10030673c` | `FC_HPPref_Data::SetVolumeBaseValue(FC_HPPref_Data&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x100306768` | `FC_HPPref_Data::SetTrillCentiSpeed(FC_HPPref_Data&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x100306794` | `FC_HPPref_Data::SetTremoloCentiSpeed(FC_HPPref_Data&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x1003067c0` | `FC_HPPref_Data::SetFermataMinCentiDura(FC_HPPref_Data&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x1003067ec` | `FC_HPPref_Data::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x1003073a8` | `FC_HPPref_Data::CreateHPPreferences(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x1003074c4` | `FC_HPPref_Data::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x100307514` | `FC_HPPref_Data::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x100374474` | `FC_HPPref_Data::SaveHPPrefData(humanplayback::Preferences const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [206](../../../source-files/206-HPPreferences.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x1003746bc` | `FC_HPPref_Data::LoadHPPrefData(humanplayback::Preferences&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [206](../../../source-files/206-HPPreferences.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374cd4` | `FC_HPPref_Data::FC_HPPref_Data()` | constructor | none | none | [206](../../../source-files/206-HPPreferences.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374ce4` | `FC_HPPref_Data::FC_HPPref_Data(char const*)` | constructor | none | `a1` **slots** | [206](../../../source-files/206-HPPreferences.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374d04` | `FC_HPPref_Data::operator=(FC_HPPref_Data const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [206](../../../source-files/206-HPPreferences.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374d30` | `FC_HPPref_Data::LoadHPData(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [206](../../../source-files/206-HPPreferences.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374d60` | `FC_HPPref_Data::SaveHPData(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [206](../../../source-files/206-HPPreferences.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374d74` | `FC_HPPref_Data::GetOptimizeVelocityForGarritan() const` | method | `unknown_return_t` **slot** | none | [206](../../../source-files/206-HPPreferences.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374d80` | `FC_HPPref_Data::SetOptimizeVelocityForGarritan(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [206](../../../source-files/206-HPPreferences.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374da0` | `FC_HPPref_Data::GetAutomaticDiminuendo() const` | method | `unknown_return_t` **slot** | none | [206](../../../source-files/206-HPPreferences.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374dac` | `FC_HPPref_Data::SetAutomaticDiminuendo(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [206](../../../source-files/206-HPPreferences.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374dcc` | `FC_HPPref_Data::GetHumanizeRollsAndTrills() const` | method | `unknown_return_t` **slot** | none | [206](../../../source-files/206-HPPreferences.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374dd8` | `FC_HPPref_Data::SetHumanizeRollsAndTrills(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [206](../../../source-files/206-HPPreferences.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374df8` | `FC_HPPref_Data::GetShakesUsePitchBend() const` | method | `unknown_return_t` **slot** | none | [206](../../../source-files/206-HPPreferences.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374e04` | `FC_HPPref_Data::SetShakesUsePitchBend(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [206](../../../source-files/206-HPPreferences.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374e24` | `FC_HPPref_Data::GetGPOEnhancedJazzTonguing() const` | method | `unknown_return_t` **slot** | none | [206](../../../source-files/206-HPPreferences.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374e30` | `FC_HPPref_Data::SetGPOEnhancedJazzTonguing(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [206](../../../source-files/206-HPPreferences.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374e50` | `FC_HPPref_Data::GetGPOEnhancedPercRollsUsingCC() const` | method | `unknown_return_t` **slot** | none | [206](../../../source-files/206-HPPreferences.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374e5c` | `FC_HPPref_Data::SetGPOEnhancedPercRollsUsingCC(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [206](../../../source-files/206-HPPreferences.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374e7c` | `FC_HPPref_Data::GetGPOEnhancedStringWindTrillsUsingCC() const` | method | `unknown_return_t` **slot** | none | [206](../../../source-files/206-HPPreferences.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374e88` | `FC_HPPref_Data::SetGPOEnhancedStringWindTrillsUsingCC(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [206](../../../source-files/206-HPPreferences.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374ea8` | `FC_HPPref_Data::GetGPOApplySpecialsToKontakt2() const` | method | `unknown_return_t` **slot** | none | [206](../../../source-files/206-HPPreferences.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374eb4` | `FC_HPPref_Data::SetGPOApplySpecialsToKontakt2(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [206](../../../source-files/206-HPPreferences.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374ed4` | `FC_HPPref_Data::GetKeepTimingSafe() const` | method | `unknown_return_t` **slot** | none | [206](../../../source-files/206-HPPreferences.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374ee0` | `FC_HPPref_Data::SetKeepTimingSafe(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [206](../../../source-files/206-HPPreferences.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374f00` | `FC_HPPref_Data::GetGarritanSoloStringsOptimize() const` | method | `unknown_return_t` **slot** | none | [206](../../../source-files/206-HPPreferences.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374f0c` | `FC_HPPref_Data::SetGarritanSoloStringsOptimize(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [206](../../../source-files/206-HPPreferences.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374f2c` | `FC_HPPref_Data::GetDelayGliss() const` | method | `unknown_return_t` **slot** | none | [206](../../../source-files/206-HPPreferences.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374f38` | `FC_HPPref_Data::SetDelayGliss(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [206](../../../source-files/206-HPPreferences.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374f58` | `FC_HPPref_Data::GetRitardandoBeforeFermata() const` | method | `unknown_return_t` **slot** | none | [206](../../../source-files/206-HPPreferences.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374f64` | `FC_HPPref_Data::SetRitardandoBeforeFermata(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [206](../../../source-files/206-HPPreferences.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374f84` | `FC_HPPref_Data::GetGarritanSoloStringsAutoVibrato() const` | method | `unknown_return_t` **slot** | none | [206](../../../source-files/206-HPPreferences.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374f90` | `FC_HPPref_Data::SetGarritanSoloStringsAutoVibrato(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [206](../../../source-files/206-HPPreferences.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374fb0` | `FC_HPPref_Data::GetAttachedToFile() const` | method | `unknown_return_t` **slot** | none | [206](../../../source-files/206-HPPreferences.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374fbc` | `FC_HPPref_Data::SetAttachedToFile(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [206](../../../source-files/206-HPPreferences.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374fd0` | `FC_HPPref_Data::GetLocked() const` | method | `unknown_return_t` **slot** | none | [206](../../../source-files/206-HPPreferences.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374fdc` | `FC_HPPref_Data::SetLocked(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [206](../../../source-files/206-HPPreferences.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:206` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbec60` | `FC_HPPref_Data::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bbeca8` | `FC_HPPref_Data::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FC_HPPref_Data.h`.

<!-- header: global/F/FC_HPPref_Data.h -->
```cpp
// Draft header for `FC_HPPref_Data`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FC_HPPref_Data {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML volumeType
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML velocityType
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML tempoType
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML startStopType
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML continuousDynamicApproach
    uint16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML pitchBendRange
    uint16_t field_0x000c;  // +0xc, 2 bytes, observed accesses; EnigmaXML midiAnticipation
    uint16_t field_0x000e;  // +0xe, 2 bytes, observed accesses; EnigmaXML GPOVelocityBaseAttack
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses; EnigmaXML automaticDiminuendo[0x8], delayGliss[0x1000], garritanSoloStringsAutoVibrato[0x4000], garritanSoloStringsOptimize[0x800], gpoApplySpecialsToKontakt2[0x200], gpoEnhancedJazzTonguing[0x40], gpoEnhancedPercRollsUsingCC[0x80], gpoEnhancedStringWindTrillsUsingCC[0x100], humanizeRollsAndTrills[0x10], keepTimingSafe[0x400], optimizeVelocityForGarritan[0x4], ritardandoBeforeFermata[0x2000], shakesUsePitchBend[0x20]
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses; EnigmaXML setAttachedToFile[0x1], thisPrefsSetIsLocked[0x2]
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses; EnigmaXML hairpinType
    int16_t field_0x0016;  // +0x16, 2 bytes, observed accesses; EnigmaXML hairpinCurve
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses; EnigmaXML glissType
    int16_t field_0x001a;  // +0x1a, 2 bytes, observed accesses; EnigmaXML glissCurve
    int16_t field_0x001c;  // +0x1c, 2 bytes, observed accesses; EnigmaXML autoExpressionEmphasis
    int16_t field_0x001e;  // +0x1e, 2 bytes, observed accesses; EnigmaXML hairpinPairEmphasis
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses; EnigmaXML volumeBaseValue
    uint16_t field_0x0022;  // +0x22, 2 bytes, observed accesses; EnigmaXML trillCentiSpeed
    uint16_t field_0x0024;  // +0x24, 2 bytes, observed accesses; EnigmaXML tremoloCentiSpeed
    int16_t field_0x0026;  // +0x26, 2 bytes, observed accesses; EnigmaXML fermataMinCentiDura
    int16_t field_0x0028;  // +0x28, 2 bytes, observed accesses; EnigmaXML hpVersion
    uint8_t unknown_0x002a[4];
    int64_t field_0x002e;  // +0x2e, 8 bytes, observed accesses
    int16_t field_0x0036;  // +0x36, 2 bytes, observed accesses
    uint8_t unknown_0x0038[48];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    // Constructors and destructor.
    FC_HPPref_Data();
    FC_HPPref_Data(char const* a1);
    // Methods.
    unknown_return_t CreateHPPreferences(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetAttachedToFile() const;
    unknown_return_t GetAutomaticDiminuendo() const;
    unknown_return_t GetDelayGliss() const;
    unknown_return_t GetGPOApplySpecialsToKontakt2() const;
    unknown_return_t GetGPOEnhancedJazzTonguing() const;
    unknown_return_t GetGPOEnhancedPercRollsUsingCC() const;
    unknown_return_t GetGPOEnhancedStringWindTrillsUsingCC() const;
    unknown_return_t GetGarritanSoloStringsAutoVibrato() const;
    unknown_return_t GetGarritanSoloStringsOptimize() const;
    unknown_return_t GetHPPreferencesSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetHumanizeRollsAndTrills() const;
    unknown_return_t GetKeepTimingSafe() const;
    unknown_return_t GetLocked() const;
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2) const;
    unknown_return_t GetOptimizeVelocityForGarritan() const;
    unknown_return_t GetRitardandoBeforeFermata() const;
    unknown_return_t GetShakesUsePitchBend() const;
    unknown_return_t LoadHPData(unsigned short a1);
    unknown_return_t LoadHPPrefData(humanplayback::Preferences& a1);
    unknown_return_t SaveHPData(unsigned short a1);
    unknown_return_t SaveHPPrefData(humanplayback::Preferences const& a1);
    unknown_return_t SetAttachedToFile(bool a1);
    unknown_return_t SetAutoExpressionEmphasis(FC_HPPref_Data& a1, MarkupElement const& a2);
    unknown_return_t SetAutomaticDiminuendo(FC_HPPref_Data& a1, MarkupElement const& a2);
    unknown_return_t SetAutomaticDiminuendo(bool a1);
    unknown_return_t SetContinuousDynamicApproach(FC_HPPref_Data& a1, MarkupElement const& a2);
    unknown_return_t SetDelayGliss(FC_HPPref_Data& a1, MarkupElement const& a2);
    unknown_return_t SetDelayGliss(bool a1);
    unknown_return_t SetFermataMinCentiDura(FC_HPPref_Data& a1, MarkupElement const& a2);
    unknown_return_t SetGPOApplySpecialsToKontakt2(FC_HPPref_Data& a1, MarkupElement const& a2);
    unknown_return_t SetGPOApplySpecialsToKontakt2(bool a1);
    unknown_return_t SetGPOEnhancedJazzTonguing(FC_HPPref_Data& a1, MarkupElement const& a2);
    unknown_return_t SetGPOEnhancedJazzTonguing(bool a1);
    unknown_return_t SetGPOEnhancedPercRollsUsingCC(FC_HPPref_Data& a1, MarkupElement const& a2);
    unknown_return_t SetGPOEnhancedPercRollsUsingCC(bool a1);
    unknown_return_t SetGPOEnhancedStringWindTrillsUsingCC(FC_HPPref_Data& a1, MarkupElement const& a2);
    unknown_return_t SetGPOEnhancedStringWindTrillsUsingCC(bool a1);
    unknown_return_t SetGPOVelocityBaseAttack(FC_HPPref_Data& a1, MarkupElement const& a2);
    unknown_return_t SetGarritanSoloStringsAutoVibrato(FC_HPPref_Data& a1, MarkupElement const& a2);
    unknown_return_t SetGarritanSoloStringsAutoVibrato(bool a1);
    unknown_return_t SetGarritanSoloStringsOptimize(FC_HPPref_Data& a1, MarkupElement const& a2);
    unknown_return_t SetGarritanSoloStringsOptimize(bool a1);
    unknown_return_t SetGlissCurve(FC_HPPref_Data& a1, MarkupElement const& a2);
    unknown_return_t SetGlissType(FC_HPPref_Data& a1, MarkupElement const& a2);
    unknown_return_t SetHairpinCurve(FC_HPPref_Data& a1, MarkupElement const& a2);
    unknown_return_t SetHairpinPairEmphasis(FC_HPPref_Data& a1, MarkupElement const& a2);
    unknown_return_t SetHairpinType(FC_HPPref_Data& a1, MarkupElement const& a2);
    unknown_return_t SetHpVersion(FC_HPPref_Data& a1, MarkupElement const& a2);
    unknown_return_t SetHumanizeRollsAndTrills(FC_HPPref_Data& a1, MarkupElement const& a2);
    unknown_return_t SetHumanizeRollsAndTrills(bool a1);
    unknown_return_t SetKeepTimingSafe(FC_HPPref_Data& a1, MarkupElement const& a2);
    unknown_return_t SetKeepTimingSafe(bool a1);
    unknown_return_t SetLocked(bool a1);
    unknown_return_t SetMidiAnticipation(FC_HPPref_Data& a1, MarkupElement const& a2);
    unknown_return_t SetOptimizeVelocityForGarritan(FC_HPPref_Data& a1, MarkupElement const& a2);
    unknown_return_t SetOptimizeVelocityForGarritan(bool a1);
    unknown_return_t SetPitchBendRange(FC_HPPref_Data& a1, MarkupElement const& a2);
    unknown_return_t SetRitardandoBeforeFermata(FC_HPPref_Data& a1, MarkupElement const& a2);
    unknown_return_t SetRitardandoBeforeFermata(bool a1);
    unknown_return_t SetSetAttachedToFile(FC_HPPref_Data& a1, MarkupElement const& a2);
    unknown_return_t SetShakesUsePitchBend(FC_HPPref_Data& a1, MarkupElement const& a2);
    unknown_return_t SetShakesUsePitchBend(bool a1);
    unknown_return_t SetStartStopType(FC_HPPref_Data& a1, MarkupElement const& a2);
    unknown_return_t SetTempoType(FC_HPPref_Data& a1, MarkupElement const& a2);
    unknown_return_t SetThisPrefsSetIsLocked(FC_HPPref_Data& a1, MarkupElement const& a2);
    unknown_return_t SetTremoloCentiSpeed(FC_HPPref_Data& a1, MarkupElement const& a2);
    unknown_return_t SetTrillCentiSpeed(FC_HPPref_Data& a1, MarkupElement const& a2);
    unknown_return_t SetVelocityType(FC_HPPref_Data& a1, MarkupElement const& a2);
    unknown_return_t SetVolumeBaseValue(FC_HPPref_Data& a1, MarkupElement const& a2);
    unknown_return_t SetVolumeType(FC_HPPref_Data& a1, MarkupElement const& a2);
    unknown_return_t operator=(FC_HPPref_Data const& a1);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bbec60`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bbeca8`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FC_HPPref_Data, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FC_HPPref_Data, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(FC_HPPref_Data, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(FC_HPPref_Data, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(FC_HPPref_Data, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(FC_HPPref_Data, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(FC_HPPref_Data, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(FC_HPPref_Data, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(FC_HPPref_Data, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(FC_HPPref_Data, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(FC_HPPref_Data, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(FC_HPPref_Data, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(FC_HPPref_Data, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(FC_HPPref_Data, field_0x001a) == 0x1a, "");
static_assert(__builtin_offsetof(FC_HPPref_Data, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(FC_HPPref_Data, field_0x001e) == 0x1e, "");
static_assert(__builtin_offsetof(FC_HPPref_Data, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(FC_HPPref_Data, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(FC_HPPref_Data, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(FC_HPPref_Data, field_0x0026) == 0x26, "");
static_assert(__builtin_offsetof(FC_HPPref_Data, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(FC_HPPref_Data, field_0x002e) == 0x2e, "");
static_assert(__builtin_offsetof(FC_HPPref_Data, field_0x0036) == 0x36, "");
static_assert(__builtin_offsetof(FC_HPPref_Data, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
