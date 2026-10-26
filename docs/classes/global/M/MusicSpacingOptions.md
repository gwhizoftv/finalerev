# `MusicSpacingOptions`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 44, constructor 1, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 38 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 46 in 1 file range | [412](../../../source-files/412-MusicSpacingOptions.cpp.md) (46) |
| Declared in the header | 46 functions; 0 commented out with a reason | |
| Fields | 15 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 5 | data placement |
| Annotations applied | 30 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by MusicSpacingOptions::SetLayoutType; see docs/enigmaxml-fields/MusicSpacingOptions.CreateMarkupMap.md
- field 0x0000 xml: `layoutType` — Stored by MusicSpacingOptions::SetLayoutType; see docs/enigmaxml-fields/MusicSpacingOptions.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by MusicSpacingOptions::SetMinWidth; see docs/enigmaxml-fields/MusicSpacingOptions.CreateMarkupMap.md
- field 0x0002 xml: `minWidth` — Stored by MusicSpacingOptions::SetMinWidth; see docs/enigmaxml-fields/MusicSpacingOptions.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by MusicSpacingOptions::SetMaxWidth; see docs/enigmaxml-fields/MusicSpacingOptions.CreateMarkupMap.md
- field 0x0004 xml: `maxWidth` — Stored by MusicSpacingOptions::SetMaxWidth; see docs/enigmaxml-fields/MusicSpacingOptions.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by MusicSpacingOptions::SetMinDistance; see docs/enigmaxml-fields/MusicSpacingOptions.CreateMarkupMap.md
- field 0x0006 xml: `minDistance` — Stored by MusicSpacingOptions::SetMinDistance; see docs/enigmaxml-fields/MusicSpacingOptions.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by MusicSpacingOptions::SetMinDistTiedNotes; see docs/enigmaxml-fields/MusicSpacingOptions.CreateMarkupMap.md
- field 0x0008 xml: `minDistTiedNotes` — Stored by MusicSpacingOptions::SetMinDistTiedNotes; see docs/enigmaxml-fields/MusicSpacingOptions.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by MusicSpacingOptions::SetAvoidColArtics, MusicSpacingOptions::SetAvoidColChords, MusicSpacingOptions::SetAvoidColClefs …; see docs/enigmaxml-fields/MusicSpacingOptions.CreateMarkupMap.md
- field 0x000a xml: `avoidColArtics[0x8], avoidColChords[0x4], avoidColClefs[0x20], avoidColLedgers[0x100], avoidColLyrics[0x2], avoidColNotes[0x1], avoidColSeconds[0x40], avoidColStems[0x400], avoidColUnisons[0x280], ignoreHidden[0x800], interpolateAllotments[0x4000], manualPositioning[0xa000], usePrinter[0x1000]` — Stored by MusicSpacingOptions::SetAvoidColArtics, MusicSpacingOptions::SetAvoidColChords, MusicSpacingOptions::SetAvoidColClefs …; see docs/enigmaxml-fields/MusicSpacingOptions.CreateMarkupMap.md
- field 0x000c type: `int32_t` — Stored by MusicSpacingOptions::SetReferenceDuration; see docs/enigmaxml-fields/MusicSpacingOptions.CreateMarkupMap.md
- field 0x000c xml: `referenceDuration` — Stored by MusicSpacingOptions::SetReferenceDuration; see docs/enigmaxml-fields/MusicSpacingOptions.CreateMarkupMap.md
- field 0x0010 type: `int32_t` — Stored by MusicSpacingOptions::SetReferenceWidth; see docs/enigmaxml-fields/MusicSpacingOptions.CreateMarkupMap.md
- field 0x0010 xml: `referenceWidth` — Stored by MusicSpacingOptions::SetReferenceWidth; see docs/enigmaxml-fields/MusicSpacingOptions.CreateMarkupMap.md
- field 0x0014 type: `int32_t` — Stored by MusicSpacingOptions::SetScalingFactor; see docs/enigmaxml-fields/MusicSpacingOptions.CreateMarkupMap.md
- field 0x0014 xml: `scalingFactor` — Stored by MusicSpacingOptions::SetScalingFactor; see docs/enigmaxml-fields/MusicSpacingOptions.CreateMarkupMap.md
- field 0x0018 type: `int16_t` — Stored by MusicSpacingOptions::SetUseAllottmentTables; see docs/enigmaxml-fields/MusicSpacingOptions.CreateMarkupMap.md
- field 0x0018 xml: `useAllottmentTables` — Stored by MusicSpacingOptions::SetUseAllottmentTables; see docs/enigmaxml-fields/MusicSpacingOptions.CreateMarkupMap.md
- field 0x001a type: `int16_t` — Stored by MusicSpacingOptions::SetDefaultAllotment; see docs/enigmaxml-fields/MusicSpacingOptions.CreateMarkupMap.md
- field 0x001a xml: `defaultAllotment` — Stored by MusicSpacingOptions::SetDefaultAllotment; see docs/enigmaxml-fields/MusicSpacingOptions.CreateMarkupMap.md
- field 0x001c type: `int32_t` — Stored by MusicSpacingOptions::SetMinDistGrace; see docs/enigmaxml-fields/MusicSpacingOptions.CreateMarkupMap.md
- field 0x001c xml: `minDistGrace` — Stored by MusicSpacingOptions::SetMinDistGrace; see docs/enigmaxml-fields/MusicSpacingOptions.CreateMarkupMap.md
- field 0x0020 type: `int16_t` — Stored by MusicSpacingOptions::SetGraceNoteManualPositioning; see docs/enigmaxml-fields/MusicSpacingOptions.CreateMarkupMap.md
- field 0x0020 xml: `graceNoteManualPositioning` — Stored by MusicSpacingOptions::SetGraceNoteManualPositioning; see docs/enigmaxml-fields/MusicSpacingOptions.CreateMarkupMap.md
- field 0x0022 type: `int16_t` — Stored by MusicSpacingOptions::SetMusFront; see docs/enigmaxml-fields/MusicSpacingOptions.CreateMarkupMap.md
- field 0x0022 xml: `musFront` — Stored by MusicSpacingOptions::SetMusFront; see docs/enigmaxml-fields/MusicSpacingOptions.CreateMarkupMap.md
- field 0x0024 type: `int16_t` — Stored by MusicSpacingOptions::SetMusBack; see docs/enigmaxml-fields/MusicSpacingOptions.CreateMarkupMap.md
- field 0x0024 xml: `musBack` — Stored by MusicSpacingOptions::SetMusBack; see docs/enigmaxml-fields/MusicSpacingOptions.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; write 2×1; write 32×2 | 4 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `layoutType` |
| `0x0002` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `minWidth` |
| `0x0004` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `maxWidth` |
| `0x0006` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `minDistance` |
| `0x0008` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `minDistTiedNotes` |
| `0x000a` | 2 | read 2×26; write 2×15 | 14 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `avoidColArtics[0x8], avoidColChords[0x4], avoidColClefs[0x20], avoidColLedgers[0x100], avoidColLyrics[0x2], avoidColNotes[0x1], avoidColSeconds[0x40], avoidColStems[0x400], avoidColUnisons[0x280], ignoreHidden[0x800], interpolateAllotments[0x4000], manualPositioning[0xa000], usePrinter[0x1000]` |
| `0x000c` | 4 | read 4×1; write 4×1 | 2 | `int32_t` | `field_0x000c` **slot** | observed accesses; EnigmaXML `referenceDuration` |
| `0x0010` | 4 | read 4×1; read 8×1; write 4×1 | 3 | `int32_t` | `field_0x0010` **slot** | observed accesses; EnigmaXML `referenceWidth` |
| `0x0014` | 4 | read 4×1; write 4×1 | 2 | `int32_t` | `field_0x0014` **slot** | observed accesses; EnigmaXML `scalingFactor` |
| `0x0018` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0018` **slot** | observed accesses; EnigmaXML `useAllottmentTables` |
| `0x001a` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x001a` **slot** | observed accesses; EnigmaXML `defaultAllotment` |
| `0x001c` | 4 | read 4×1; write 4×1 | 2 | `int32_t` | `field_0x001c` **slot** | observed accesses; EnigmaXML `minDistGrace` |
| `0x0020` | 2 | read 2×1; write 2×3 | 4 | `int16_t` | `field_0x0020` **slot** | observed accesses; EnigmaXML `graceNoteManualPositioning` |
| `0x0022` | 2 | read 2×3; write 2×2; write 4×1 | 6 | `int16_t` | `field_0x0022` **slot** | observed accesses; EnigmaXML `musFront` |
| `0x0024` | 2 | read 2×3; write 2×2 | 5 | `int16_t` | `field_0x0024` **slot** | observed accesses; EnigmaXML `musBack` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1006eea64` | `MusicSpacingOptions::MusicSpacingOptions(MusicSpacingOptions const&)` | constructor | none | `a1` **slots** | [412](../../../source-files/412-MusicSpacingOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:412` |
| `0x1006eeab0` | `MusicSpacingOptions::operator=(MusicSpacingOptions const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [412](../../../source-files/412-MusicSpacingOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:412` |
| `0x1006eead4` | `MusicSpacingOptions::GetMusicSpacingOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [412](../../../source-files/412-MusicSpacingOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:412` |
| `0x1006eeb18` | `MusicSpacingOptions::SetLayoutType(MusicSpacingOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [412](../../../source-files/412-MusicSpacingOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:412` |
| `0x1006eeb88` | `MusicSpacingOptions::SetMinWidth(MusicSpacingOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [412](../../../source-files/412-MusicSpacingOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:412` |
| `0x1006eebb4` | `MusicSpacingOptions::SetMaxWidth(MusicSpacingOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [412](../../../source-files/412-MusicSpacingOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:412` |
| `0x1006eebe0` | `MusicSpacingOptions::SetMinDistance(MusicSpacingOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [412](../../../source-files/412-MusicSpacingOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:412` |
| `0x1006eec0c` | `MusicSpacingOptions::SetMinDistTiedNotes(MusicSpacingOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [412](../../../source-files/412-MusicSpacingOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:412` |
| `0x1006eec38` | `MusicSpacingOptions::SetAvoidColNotes(MusicSpacingOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [412](../../../source-files/412-MusicSpacingOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:412` |
| `0x1006eec48` | `MusicSpacingOptions::SetAvoidColLyrics(MusicSpacingOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [412](../../../source-files/412-MusicSpacingOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:412` |
| `0x1006eec58` | `MusicSpacingOptions::SetAvoidColChords(MusicSpacingOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [412](../../../source-files/412-MusicSpacingOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:412` |
| `0x1006eec68` | `MusicSpacingOptions::SetAvoidColArtics(MusicSpacingOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [412](../../../source-files/412-MusicSpacingOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:412` |
| `0x1006eec78` | `MusicSpacingOptions::SetAvoidColClefs(MusicSpacingOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [412](../../../source-files/412-MusicSpacingOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:412` |
| `0x1006eec88` | `MusicSpacingOptions::SetAvoidColSeconds(MusicSpacingOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [412](../../../source-files/412-MusicSpacingOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:412` |
| `0x1006eec98` | `MusicSpacingOptions::SetAvoidColStems(MusicSpacingOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [412](../../../source-files/412-MusicSpacingOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:412` |
| `0x1006eeca8` | `MusicSpacingOptions::SetAvoidColUnisons(MusicSpacingOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [412](../../../source-files/412-MusicSpacingOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:412` |
| `0x1006eed48` | `MusicSpacingOptions::SetAvoidColLedgers(MusicSpacingOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [412](../../../source-files/412-MusicSpacingOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:412` |
| `0x1006eed58` | `MusicSpacingOptions::SetManualPositioning(MusicSpacingOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [412](../../../source-files/412-MusicSpacingOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:412` |
| `0x1006eedf4` | `MusicSpacingOptions::SetInterpolateAllotments(MusicSpacingOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [412](../../../source-files/412-MusicSpacingOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:412` |
| `0x1006eee04` | `MusicSpacingOptions::SetUsePrinter(MusicSpacingOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [412](../../../source-files/412-MusicSpacingOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:412` |
| `0x1006eee14` | `MusicSpacingOptions::SetIgnoreHidden(MusicSpacingOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [412](../../../source-files/412-MusicSpacingOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:412` |
| `0x1006eee24` | `MusicSpacingOptions::SetUseAllottmentTables(MusicSpacingOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [412](../../../source-files/412-MusicSpacingOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:412` |
| `0x1006eee30` | `MusicSpacingOptions::SetReferenceDuration(MusicSpacingOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [412](../../../source-files/412-MusicSpacingOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:412` |
| `0x1006eee5c` | `MusicSpacingOptions::SetReferenceWidth(MusicSpacingOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [412](../../../source-files/412-MusicSpacingOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:412` |
| `0x1006eee88` | `MusicSpacingOptions::SetScalingFactor(MusicSpacingOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [412](../../../source-files/412-MusicSpacingOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:412` |
| `0x1006eeed4` | `MusicSpacingOptions::SetDefaultAllotment(MusicSpacingOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [412](../../../source-files/412-MusicSpacingOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:412` |
| `0x1006eef00` | `MusicSpacingOptions::SetMinDistGrace(MusicSpacingOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [412](../../../source-files/412-MusicSpacingOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:412` |
| `0x1006eef2c` | `MusicSpacingOptions::SetGraceNoteManualPositioning(MusicSpacingOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [412](../../../source-files/412-MusicSpacingOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:412` |
| `0x1006eef9c` | `MusicSpacingOptions::SetMusFront(MusicSpacingOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [412](../../../source-files/412-MusicSpacingOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:412` |
| `0x1006eefc8` | `MusicSpacingOptions::SetMusBack(MusicSpacingOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [412](../../../source-files/412-MusicSpacingOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:412` |
| `0x1006eeff4` | `MusicSpacingOptions::GetMusicFrontSeparationFromMeas(MSPEC const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [412](../../../source-files/412-MusicSpacingOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:412` |
| `0x1006ef008` | `MusicSpacingOptions::GetMusicFrontSeparationFromMeas(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [412](../../../source-files/412-MusicSpacingOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:412` |
| `0x1006ef058` | `MusicSpacingOptions::GetMusicBackSeparationFromMeas(MSPEC const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [412](../../../source-files/412-MusicSpacingOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:412` |
| `0x1006ef06c` | `MusicSpacingOptions::GetMusicBackSeparationFromMeas(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [412](../../../source-files/412-MusicSpacingOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:412` |
| `0x1006ef0bc` | `MusicSpacingOptions::Load()` | method | `unknown_return_t` **slot** | none | [412](../../../source-files/412-MusicSpacingOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:412` |
| `0x1006ef104` | `MusicSpacingOptions::Reset()` | method | `unknown_return_t` **slot** | none | [412](../../../source-files/412-MusicSpacingOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:412` |
| `0x1006ef184` | `MusicSpacingOptions::Save() const` | method | `unknown_return_t` **slot** | none | [412](../../../source-files/412-MusicSpacingOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:412` |
| `0x1006ef1d4` | `MusicSpacingOptions::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [412](../../../source-files/412-MusicSpacingOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:412` |
| `0x1006ef260` | `MusicSpacingOptions::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [412](../../../source-files/412-MusicSpacingOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:412` |
| `0x1006ef2ec` | `MusicSpacingOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [412](../../../source-files/412-MusicSpacingOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:412` |
| `0x1006ef418` | `MusicSpacingOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [412](../../../source-files/412-MusicSpacingOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:412` |
| `0x1006ef578` | `MusicSpacingOptions::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [412](../../../source-files/412-MusicSpacingOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:412` |
| `0x1006efee8` | `MusicSpacingOptions::CreateMusicSpacingOptions(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [412](../../../source-files/412-MusicSpacingOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:412` |
| `0x1006f00d0` | `MusicSpacingOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [412](../../../source-files/412-MusicSpacingOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:412` |
| `0x1006f01a0` | `MusicSpacingOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [412](../../../source-files/412-MusicSpacingOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:412` |
| `0x1006f08d0` | `MusicSpacingOptions::InitializeLibIOList() const` | method | `unknown_return_t` **slot** | none | [412](../../../source-files/412-MusicSpacingOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:412` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x10286e5e4` | `MusicSpacingOptions::s_kMusicFrontSeparation` | ≤ 2 | `__TEXT,__const` |
| `0x10286e5e6` | `MusicSpacingOptions::s_kMusicBackSeparation` | ≤ 2 | `__TEXT,__const` |
| `0x102bc3e70` | `MusicSpacingOptions::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc3eb8` | `MusicSpacingOptions::m_markupMap` | ≤ 24 | `__DATA,__common` |
| `0x102bc3ed0` | `MusicSpacingOptions::s_libIOItems` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MusicSpacingOptions.h`.

<!-- header: global/M/MusicSpacingOptions.h -->
```cpp
// Draft header for `MusicSpacingOptions`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MusicSpacingOptions {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML layoutType
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML minWidth
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML maxWidth
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML minDistance
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML minDistTiedNotes
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML avoidColArtics[0x8], avoidColChords[0x4], avoidColClefs[0x20], avoidColLedgers[0x100], avoidColLyrics[0x2], avoidColNotes[0x1], avoidColSeconds[0x40], avoidColStems[0x400], avoidColUnisons[0x280], ignoreHidden[0x800], interpolateAllotments[0x4000], manualPositioning[0xa000], usePrinter[0x1000]
    int32_t field_0x000c;  // +0xc, 4 bytes, observed accesses; EnigmaXML referenceDuration
    int32_t field_0x0010;  // +0x10, 4 bytes, observed accesses; EnigmaXML referenceWidth
    int32_t field_0x0014;  // +0x14, 4 bytes, observed accesses; EnigmaXML scalingFactor
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses; EnigmaXML useAllottmentTables
    int16_t field_0x001a;  // +0x1a, 2 bytes, observed accesses; EnigmaXML defaultAllotment
    int32_t field_0x001c;  // +0x1c, 4 bytes, observed accesses; EnigmaXML minDistGrace
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses; EnigmaXML graceNoteManualPositioning
    int16_t field_0x0022;  // +0x22, 2 bytes, observed accesses; EnigmaXML musFront
    int16_t field_0x0024;  // +0x24, 2 bytes, observed accesses; EnigmaXML musBack
    // Constructors and destructor.
    MusicSpacingOptions(MusicSpacingOptions const& a1);
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateMusicSpacingOptions(MarkupElement const& a1, void* a2);
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1) const;
    unknown_return_t GetMusicBackSeparationFromMeas(MSPEC const& a1) const;
    unknown_return_t GetMusicBackSeparationFromMeas(short a1) const;
    unknown_return_t GetMusicFrontSeparationFromMeas(MSPEC const& a1) const;
    unknown_return_t GetMusicFrontSeparationFromMeas(short a1) const;
    unknown_return_t GetMusicSpacingOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t InitializeLibIOList() const;
    unknown_return_t Load();
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t Reset();
    unknown_return_t Save() const;
    unknown_return_t SetAvoidColArtics(MusicSpacingOptions& a1, MarkupElement const& a2);
    unknown_return_t SetAvoidColChords(MusicSpacingOptions& a1, MarkupElement const& a2);
    unknown_return_t SetAvoidColClefs(MusicSpacingOptions& a1, MarkupElement const& a2);
    unknown_return_t SetAvoidColLedgers(MusicSpacingOptions& a1, MarkupElement const& a2);
    unknown_return_t SetAvoidColLyrics(MusicSpacingOptions& a1, MarkupElement const& a2);
    unknown_return_t SetAvoidColNotes(MusicSpacingOptions& a1, MarkupElement const& a2);
    unknown_return_t SetAvoidColSeconds(MusicSpacingOptions& a1, MarkupElement const& a2);
    unknown_return_t SetAvoidColStems(MusicSpacingOptions& a1, MarkupElement const& a2);
    unknown_return_t SetAvoidColUnisons(MusicSpacingOptions& a1, MarkupElement const& a2);
    unknown_return_t SetDefaultAllotment(MusicSpacingOptions& a1, MarkupElement const& a2);
    unknown_return_t SetGraceNoteManualPositioning(MusicSpacingOptions& a1, MarkupElement const& a2);
    unknown_return_t SetIgnoreHidden(MusicSpacingOptions& a1, MarkupElement const& a2);
    unknown_return_t SetInterpolateAllotments(MusicSpacingOptions& a1, MarkupElement const& a2);
    unknown_return_t SetLayoutType(MusicSpacingOptions& a1, MarkupElement const& a2);
    unknown_return_t SetManualPositioning(MusicSpacingOptions& a1, MarkupElement const& a2);
    unknown_return_t SetMaxWidth(MusicSpacingOptions& a1, MarkupElement const& a2);
    unknown_return_t SetMinDistGrace(MusicSpacingOptions& a1, MarkupElement const& a2);
    unknown_return_t SetMinDistTiedNotes(MusicSpacingOptions& a1, MarkupElement const& a2);
    unknown_return_t SetMinDistance(MusicSpacingOptions& a1, MarkupElement const& a2);
    unknown_return_t SetMinWidth(MusicSpacingOptions& a1, MarkupElement const& a2);
    unknown_return_t SetMusBack(MusicSpacingOptions& a1, MarkupElement const& a2);
    unknown_return_t SetMusFront(MusicSpacingOptions& a1, MarkupElement const& a2);
    unknown_return_t SetReferenceDuration(MusicSpacingOptions& a1, MarkupElement const& a2);
    unknown_return_t SetReferenceWidth(MusicSpacingOptions& a1, MarkupElement const& a2);
    unknown_return_t SetScalingFactor(MusicSpacingOptions& a1, MarkupElement const& a2);
    unknown_return_t SetUseAllottmentTables(MusicSpacingOptions& a1, MarkupElement const& a2);
    unknown_return_t SetUsePrinter(MusicSpacingOptions& a1, MarkupElement const& a2);
    unknown_return_t WriteLibRecord(LIBFILE& a1) const;
    unknown_return_t operator=(MusicSpacingOptions const& a1);
    // Static members.
    static int16_t s_kMusicFrontSeparation;  // 2 bytes at most, at `0x10286e5e4`
    static int16_t s_kMusicBackSeparation;  // 2 bytes at most, at `0x10286e5e6`
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc3e70`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc3eb8`
    static uint8_t s_libIOItems[24];  // 24 bytes at most, at `0x102bc3ed0`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MusicSpacingOptions, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(MusicSpacingOptions, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(MusicSpacingOptions, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(MusicSpacingOptions, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(MusicSpacingOptions, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(MusicSpacingOptions, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(MusicSpacingOptions, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(MusicSpacingOptions, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(MusicSpacingOptions, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(MusicSpacingOptions, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(MusicSpacingOptions, field_0x001a) == 0x1a, "");
static_assert(__builtin_offsetof(MusicSpacingOptions, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(MusicSpacingOptions, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(MusicSpacingOptions, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(MusicSpacingOptions, field_0x0024) == 0x24, "");
#pragma clang diagnostic pop
```
