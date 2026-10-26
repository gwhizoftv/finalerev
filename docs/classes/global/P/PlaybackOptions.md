# `PlaybackOptions`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 76, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 99 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 77 in 2 file ranges | [225](../../../source-files/225-PlaybackOptions.cpp.md) (76), [217](../../../source-files/217-LIBROTS.CPP.md) (1) |
| Declared in the header | 77 functions; 0 commented out with a reason | |
| Fields | 41 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 19 | data placement |
| Annotations applied | 48 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by PlaybackOptions::SetBeatsPerMinute; see docs/enigmaxml-fields/PlaybackOptions.CreateMarkupMap.md
- field 0x0000 xml: `beatsPerMinute` — Stored by PlaybackOptions::SetBeatsPerMinute; see docs/enigmaxml-fields/PlaybackOptions.CreateMarkupMap.md
- field 0x0002 type: `int32_t` — Stored by PlaybackOptions::SetEdusPerBeat; see docs/enigmaxml-fields/PlaybackOptions.CreateMarkupMap.md
- field 0x0002 xml: `edusPerBeat` — Stored by PlaybackOptions::SetEdusPerBeat; see docs/enigmaxml-fields/PlaybackOptions.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by PlaybackOptions::SetSwingValue; see docs/enigmaxml-fields/PlaybackOptions.CreateMarkupMap.md
- field 0x0006 xml: `swingValue` — Stored by PlaybackOptions::SetSwingValue; see docs/enigmaxml-fields/PlaybackOptions.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by PlaybackOptions::SetBaseVelocity; see docs/enigmaxml-fields/PlaybackOptions.CreateMarkupMap.md
- field 0x0008 xml: `playVelocity` — Stored by PlaybackOptions::SetBaseVelocity; see docs/enigmaxml-fields/PlaybackOptions.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by PlaybackOptions::SetStartMode; see docs/enigmaxml-fields/PlaybackOptions.CreateMarkupMap.md
- field 0x000a xml: `startMode` — Stored by PlaybackOptions::SetStartMode; see docs/enigmaxml-fields/PlaybackOptions.CreateMarkupMap.md
- field 0x000c type: `int16_t` — Stored by PlaybackOptions::SetStartMeas; see docs/enigmaxml-fields/PlaybackOptions.CreateMarkupMap.md
- field 0x000c xml: `stMeas` — Stored by PlaybackOptions::SetStartMeas; see docs/enigmaxml-fields/PlaybackOptions.CreateMarkupMap.md
- field 0x000e type: `int32_t` — Stored by PlaybackOptions::SetStartEdu; see docs/enigmaxml-fields/PlaybackOptions.CreateMarkupMap.md
- field 0x000e xml: `startEdu` — Stored by PlaybackOptions::SetStartEdu; see docs/enigmaxml-fields/PlaybackOptions.CreateMarkupMap.md
- field 0x0012 type: `int16_t` — Stored by PlaybackOptions::SetEndMeas; see docs/enigmaxml-fields/PlaybackOptions.CreateMarkupMap.md
- field 0x0012 xml: `enMeas` — Stored by PlaybackOptions::SetEndMeas; see docs/enigmaxml-fields/PlaybackOptions.CreateMarkupMap.md
- field 0x0014 type: `int32_t` — Stored by PlaybackOptions::SetEndEdu; see docs/enigmaxml-fields/PlaybackOptions.CreateMarkupMap.md
- field 0x0014 xml: `endEdu` — Stored by PlaybackOptions::SetEndEdu; see docs/enigmaxml-fields/PlaybackOptions.CreateMarkupMap.md
- field 0x0018 type: `int16_t` — Stored by PlaybackOptions::SetStartPass; see docs/enigmaxml-fields/PlaybackOptions.CreateMarkupMap.md
- field 0x0018 xml: `startPass` — Stored by PlaybackOptions::SetStartPass; see docs/enigmaxml-fields/PlaybackOptions.CreateMarkupMap.md
- field 0x001a type: `int16_t` — Stored by PlaybackOptions::SetEndPass; see docs/enigmaxml-fields/PlaybackOptions.CreateMarkupMap.md
- field 0x001a xml: `endPass` — Stored by PlaybackOptions::SetEndPass; see docs/enigmaxml-fields/PlaybackOptions.CreateMarkupMap.md
- field 0x001c type: `int16_t` — Stored by PlaybackOptions::SetDoPlaybackRepeats; see docs/enigmaxml-fields/PlaybackOptions.CreateMarkupMap.md
- field 0x001c xml: `doPlaybackRepeats` — Stored by PlaybackOptions::SetDoPlaybackRepeats; see docs/enigmaxml-fields/PlaybackOptions.CreateMarkupMap.md
- field 0x001e type: `int16_t` — Stored by PlaybackOptions::SetSmpteTimeType; see docs/enigmaxml-fields/PlaybackOptions.CreateMarkupMap.md
- field 0x001e xml: `smpteTimeType` — Stored by PlaybackOptions::SetSmpteTimeType; see docs/enigmaxml-fields/PlaybackOptions.CreateMarkupMap.md
- field 0x0020 type: `int32_t` — Stored by PlaybackOptions::SetSmpteStartTime; see docs/enigmaxml-fields/PlaybackOptions.CreateMarkupMap.md
- field 0x0020 xml: `smpteStartTime` — Stored by PlaybackOptions::SetSmpteStartTime; see docs/enigmaxml-fields/PlaybackOptions.CreateMarkupMap.md
- field 0x0024 type: `int16_t` — Stored by PlaybackOptions::SetCountOffBars; see docs/enigmaxml-fields/PlaybackOptions.CreateMarkupMap.md
- field 0x0024 xml: `countOffBars` — Stored by PlaybackOptions::SetCountOffBars; see docs/enigmaxml-fields/PlaybackOptions.CreateMarkupMap.md
- field 0x0026 type: `int16_t` — Stored by PlaybackOptions::SetCountOffWhenRecording; see docs/enigmaxml-fields/PlaybackOptions.CreateMarkupMap.md
- field 0x0026 xml: `countOffWhenRecording` — Stored by PlaybackOptions::SetCountOffWhenRecording; see docs/enigmaxml-fields/PlaybackOptions.CreateMarkupMap.md
- field 0x0028 type: `int16_t` — Stored by PlaybackOptions::SetCountOffWhenPlaying; see docs/enigmaxml-fields/PlaybackOptions.CreateMarkupMap.md
- field 0x0028 xml: `countOffWhenPlaying` — Stored by PlaybackOptions::SetCountOffWhenPlaying; see docs/enigmaxml-fields/PlaybackOptions.CreateMarkupMap.md
- field 0x002a type: `int16_t` — Stored by PlaybackOptions::SetClickWhenRecording; see docs/enigmaxml-fields/PlaybackOptions.CreateMarkupMap.md
- field 0x002a xml: `clickWhenRecording` — Stored by PlaybackOptions::SetClickWhenRecording; see docs/enigmaxml-fields/PlaybackOptions.CreateMarkupMap.md
- field 0x002c type: `int16_t` — Stored by PlaybackOptions::SetClickWhenPlaying; see docs/enigmaxml-fields/PlaybackOptions.CreateMarkupMap.md
- field 0x002c xml: `clickWhenPlaying` — Stored by PlaybackOptions::SetClickWhenPlaying; see docs/enigmaxml-fields/PlaybackOptions.CreateMarkupMap.md
- field 0x002e type: `int16_t` — Stored by PlaybackOptions::SetClickSourceType; see docs/enigmaxml-fields/PlaybackOptions.CreateMarkupMap.md
- field 0x002e xml: `clickSourceType` — Stored by PlaybackOptions::SetClickSourceType; see docs/enigmaxml-fields/PlaybackOptions.CreateMarkupMap.md
- field 0x0030 type: `int16_t` — Stored by PlaybackOptions::SetSendClickOff; see docs/enigmaxml-fields/PlaybackOptions.CreateMarkupMap.md
- field 0x0030 xml: `sendClickOff` — Stored by PlaybackOptions::SetSendClickOff; see docs/enigmaxml-fields/PlaybackOptions.CreateMarkupMap.md
- field 0x0032 type: `int16_t` — Stored by PlaybackOptions::SetHyperclickDataType; see docs/enigmaxml-fields/PlaybackOptions.CreateMarkupMap.md
- field 0x0032 xml: `hyperclickDataType` — Stored by PlaybackOptions::SetHyperclickDataType; see docs/enigmaxml-fields/PlaybackOptions.CreateMarkupMap.md
- field 0x0060 type: `int8_t` — Stored by PlaybackOptions::SetEndMeas; see docs/enigmaxml-fields/PlaybackOptions.CreateMarkupMap.md
- field 0x0060 xml: `enMeas` — Stored by PlaybackOptions::SetEndMeas; see docs/enigmaxml-fields/PlaybackOptions.CreateMarkupMap.md
- field 0x0061 type: `uint8_t` — Stored by PlaybackOptions::SetBeatsPerMinute, PlaybackOptions::SetDoPlaybackRepeats, PlaybackOptions::SetEdusPerBeat …; see docs/enigmaxml-fields/PlaybackOptions.CreateMarkupMap.md
- field 0x0061 xml: `beatsPerMinute, doPlaybackRepeats, edusPerBeat, smpteStartTime, smpteTimeType` — Stored by PlaybackOptions::SetBeatsPerMinute, PlaybackOptions::SetDoPlaybackRepeats, PlaybackOptions::SetEdusPerBeat …; see docs/enigmaxml-fields/PlaybackOptions.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×3; write 1×1; write 2×4; write 4×1; write 32×1 | 8 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `beatsPerMinute` |
| `0x0002` | 4 | read 4×3; write 1×1; write 2×1; write 4×3 | 6 | `int32_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `edusPerBeat` |
| `0x0006` | 2 | read 1×1; read 2×1; write 1×1; write 2×1; write 8×1 | 4 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `swingValue` |
| `0x0008` | 2 | read 2×2; write 2×1 | 2 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `playVelocity` |
| `0x000a` | 2 | read 2×1; write 2×2 | 3 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `startMode` |
| `0x000c` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x000c` **slot** | observed accesses; EnigmaXML `stMeas` |
| `0x000e` | 4 | read 4×1; write 4×2 | 3 | `int32_t` | `field_0x000e` **slot** | observed accesses; EnigmaXML `startEdu` |
| `0x0012` | 2 | read 2×3; write 2×3; write 4×1 | 7 | `int16_t` | `field_0x0012` **slot** | observed accesses; EnigmaXML `enMeas` |
| `0x0014` | 4 | read 4×2; write 4×1; write 8×1 | 4 | `int32_t` | `field_0x0014` **slot** | observed accesses; EnigmaXML `endEdu` |
| `0x0018` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0018` **slot** | observed accesses; EnigmaXML `startPass` |
| `0x001a` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x001a` **slot** | observed accesses; EnigmaXML `endPass` |
| `0x001c` | 2 | read 2×5; write 2×4 | 5 | `int16_t` | `field_0x001c` **slot** | observed accesses; EnigmaXML `doPlaybackRepeats` |
| `0x001e` | 2 | read 2×5; write 2×4 | 5 | `int16_t` | `field_0x001e` **slot** | observed accesses; EnigmaXML `smpteTimeType` |
| `0x0020` | 4 | read 4×5; write 4×4; write 32×1 | 6 | `int32_t` | `field_0x0020` **slot** | observed accesses; EnigmaXML `smpteStartTime` |
| `0x0024` | 2 | read 2×2; write 2×1; write 16×1 | 4 | `int16_t` | `field_0x0024` **slot** | observed accesses; EnigmaXML `countOffBars` |
| `0x0026` | 2 | read 2×2; write 2×1 | 3 | `int16_t` | `field_0x0026` **slot** | observed accesses; EnigmaXML `countOffWhenRecording` |
| `0x0028` | 2 | read 2×2; write 2×1 | 3 | `int16_t` | `field_0x0028` **slot** | observed accesses; EnigmaXML `countOffWhenPlaying` |
| `0x002a` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x002a` **slot** | observed accesses; EnigmaXML `clickWhenRecording` |
| `0x002c` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x002c` **slot** | observed accesses; EnigmaXML `clickWhenPlaying` |
| `0x002e` | 2 | read 2×2; write 2×1 | 3 | `int16_t` | `field_0x002e` **slot** | observed accesses; EnigmaXML `clickSourceType` |
| `0x0030` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0030` **slot** | observed accesses; EnigmaXML `sendClickOff` |
| `0x0032` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0032` **slot** | observed accesses; EnigmaXML `hyperclickDataType` |
| `0x0034` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0034` **slot** | observed accesses |
| `0x0038` | 1 | write 1×1; write 2×1 | 2 | `uint8_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0039` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0039` **slot** | observed accesses |
| `0x003b` | 1 | write 1×1; write 2×1 | 2 | `uint8_t` **slot** | `field_0x003b` **slot** | observed accesses |
| `0x003c` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x003c` **slot** | observed accesses |
| `0x003d` | 1 | write 1×2 | 2 | `uint8_t` **slot** | `field_0x003d` **slot** | observed accesses |
| `0x003e` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x003e` **slot** | observed accesses |
| `0x0046` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0046` **slot** | observed accesses |
| `0x0048` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x004c` | 1 | write 1×1; write 2×1 | 2 | `uint8_t` **slot** | `field_0x004c` **slot** | observed accesses |
| `0x004d` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x004d` **slot** | observed accesses |
| `0x004f` | 1 | write 1×1; write 2×1 | 2 | `uint8_t` **slot** | `field_0x004f` **slot** | observed accesses |
| `0x0050` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0051` | 1 | write 1×2 | 2 | `uint8_t` **slot** | `field_0x0051` **slot** | observed accesses |
| `0x0052` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0052` **slot** | observed accesses |
| `0x005a` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x005a` **slot** | observed accesses |
| `0x0060` | 1 | read 1×2; write 1×5; write 2×1 | 8 | `int8_t` | `field_0x0060` **slot** | observed accesses; EnigmaXML `enMeas` |
| `0x0061` | 1 | read 1×1; write 1×21 | 16 | `uint8_t` | `field_0x0061` **slot** | observed accesses; EnigmaXML `beatsPerMinute, doPlaybackRepeats, edusPerBeat, smpteStartTime, smpteTimeType` |
| `0x0062` | 1 | read 1×1; write 1×5 | 4 | `uint8_t` **slot** | `field_0x0062` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1003b9e08` | `PlaybackOptions::PlaybackOptions()` | constructor | none | none | [217](../../../source-files/217-LIBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003eb9b4` | `PlaybackOptions::GetPlaybackOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003eb9f8` | `PlaybackOptions::GetMIDIMessageSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003eba3c` | `PlaybackOptions::GetHyperClickSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003eba80` | `PlaybackOptions::SetEdusPerBeat(PlaybackOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ebac0` | `PlaybackOptions::SetEdusPerBeat(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ebadc` | `PlaybackOptions::SetSwingValue(PlaybackOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ebb08` | `PlaybackOptions::SetBaseVelocity(PlaybackOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ebb34` | `PlaybackOptions::SetStartMeas(PlaybackOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ebb60` | `PlaybackOptions::SetStartMode(PlaybackOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ebbd0` | `PlaybackOptions::SetEndMeas(PlaybackOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ebc18` | `PlaybackOptions::SetEndMeas(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ebc30` | `PlaybackOptions::SetStartEdu(PlaybackOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ebc5c` | `PlaybackOptions::SetEndEdu(PlaybackOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ebc88` | `PlaybackOptions::SetStartPass(PlaybackOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ebcb4` | `PlaybackOptions::SetEndPass(PlaybackOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ebce0` | `PlaybackOptions::SetBeatsPerMinute(PlaybackOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ebd20` | `PlaybackOptions::SetBeatsPerMinute(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ebd3c` | `PlaybackOptions::SetHyperclickBeatData(PlaybackOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ebd5c` | `PlaybackOptions::SetHyperclickBarData(PlaybackOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ebd7c` | `PlaybackOptions::SetHyperclickDataType(PlaybackOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ebdec` | `PlaybackOptions::SetHyperclickBeatNote(PlaybackOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ebe08` | `PlaybackOptions::SetHyperclickBarNote(PlaybackOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ebe24` | `PlaybackOptions::SetCountOffBars(PlaybackOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ebe50` | `PlaybackOptions::SetClickSourceType(PlaybackOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ebec0` | `PlaybackOptions::SetSendClickOff(PlaybackOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ebecc` | `PlaybackOptions::SetCountOffWhenRecording(PlaybackOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ebed8` | `PlaybackOptions::SetCountOffWhenPlaying(PlaybackOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ebee4` | `PlaybackOptions::SetClickWhenRecording(PlaybackOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ebef0` | `PlaybackOptions::SetClickWhenPlaying(PlaybackOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ebefc` | `PlaybackOptions::SetDoPlaybackRepeats(PlaybackOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ebf18` | `PlaybackOptions::SetDoPlaybackRepeats(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ebf3c` | `PlaybackOptions::SetSmpteTimeType(PlaybackOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ebfc0` | `PlaybackOptions::SetSMPTETimeType(emidi::MTCFrame::SMPTE_FRAME_RATE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ebfdc` | `PlaybackOptions::SetSmpteStartTime(PlaybackOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ec01c` | `PlaybackOptions::SetSMPTEStartTime(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ec038` | `PlaybackOptions::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ec954` | `PlaybackOptions::CreatePlaybackOptions(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ecbb8` | `PlaybackOptions::Load()` | method | `unknown_return_t` **slot** | none | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ecc40` | `PlaybackOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ed3ac` | `PlaybackOptions::GetEndingMeasPoint() const` | method | `unknown_return_t` **slot** | none | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ed3d4` | `PlaybackOptions::AddHyperclickDataToMarkup(MarkupElement&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, HYPERCLICK_TYPE, HYPERCLICK_DATA_TYPE) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ed6a4` | `PlaybackOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ed770` | `PlaybackOptions::SetTempo(eplay::TEMPO)` | method | `unknown_return_t` **slot** | `a1` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ed78c` | `PlaybackOptions::SetEndingMeasPoint(MeasPoint const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ed7b4` | `PlaybackOptions::Reset()` | method | `unknown_return_t` **slot** | none | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ed918` | `PlaybackOptions::SaveWithoutSync() const` | method | `unknown_return_t` **slot** | none | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ed98c` | `PlaybackOptions::Save() const` | method | `unknown_return_t` **slot** | none | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ed9c8` | `PlaybackOptions::SetClickOnMidiMessage(HYPERCLICK_TYPE, HYPERCLICK_DATA_TYPE, unsigned char, unsigned char, unsigned char)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003eda30` | `PlaybackOptions::SetClickOffMidiMessage(HYPERCLICK_TYPE, HYPERCLICK_DATA_TYPE, unsigned char, unsigned char, unsigned char)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003eda80` | `PlaybackOptions::SetClickVirtChannel(HYPERCLICK_TYPE, HYPERCLICK_DATA_TYPE, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003edac8` | `PlaybackOptions::SetClickDuration(HYPERCLICK_TYPE, HYPERCLICK_DATA_TYPE, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003edb10` | `PlaybackOptions::GetClickOnMidiMessage(HYPERCLICK_TYPE, HYPERCLICK_DATA_TYPE, unsigned char&, unsigned char&, unsigned char&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003edb6c` | `PlaybackOptions::GetClickOffMidiMessage(HYPERCLICK_TYPE, HYPERCLICK_DATA_TYPE, unsigned char&, unsigned char&, unsigned char&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003edbc8` | `PlaybackOptions::GetClickVirtChannel(HYPERCLICK_TYPE, HYPERCLICK_DATA_TYPE) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003edc10` | `PlaybackOptions::GetClickDuration(HYPERCLICK_TYPE, HYPERCLICK_DATA_TYPE) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003edc58` | `PlaybackOptions::AddMidiDataToMarkup(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, MarkupElement&, bool, unsigned char, unsigned char, unsigned char) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003eddac` | `PlaybackOptions::CreateMIDIMessageMarkupMap()` | method | `unknown_return_t` **slot** | none | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003edf14` | `PlaybackOptions::SetMIDIMessageData0(eplay::MIDIMESSAGE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003edf40` | `PlaybackOptions::SetMIDIMessageData1(eplay::MIDIMESSAGE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003edf6c` | `PlaybackOptions::SetMIDIMessageStatus(eplay::MIDIMESSAGE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003edfcc` | `PlaybackOptions::CreateHyperClickMarkupMap()` | method | `unknown_return_t` **slot** | none | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ee188` | `PlaybackOptions::SetHyperClickOn(eplay::HYPERCLICK&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ee1e0` | `PlaybackOptions::SetHyperClickOff(eplay::HYPERCLICK&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ee238` | `PlaybackOptions::SetHyperVirtChan(eplay::HYPERCLICK&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ee264` | `PlaybackOptions::SetHyperClickDur(eplay::HYPERCLICK&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ee2b8` | `PlaybackOptions::MakeClickOn(emidi::MIDIPACKET&, HYPERCLICK_TYPE, HYPERCLICK_DATA_TYPE) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ee314` | `PlaybackOptions::MakeClickOff(emidi::MIDIPACKET&, HYPERCLICK_TYPE, HYPERCLICK_DATA_TYPE) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ee370` | `PlaybackOptions::GetRuntimeClickVirtChannel(HYPERCLICK_TYPE, HYPERCLICK_DATA_TYPE) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ee3d0` | `PlaybackOptions::SetPlaybackStartMode(PlaybackStartMode)` | method | `unknown_return_t` **slot** | `a1` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ee3e0` | `PlaybackOptions::GetRuntimeShouldBeClicking(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ee400` | `PlaybackOptions::GetRuntimeCountOffBars(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ee424` | `PlaybackOptions::InitializeLibIOList() const` | method | `unknown_return_t` **slot** | none | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ee6bc` | `PlaybackOptions::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ee88c` | `PlaybackOptions::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003ee918` | `PlaybackOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003eeb9c` | `PlaybackOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x1028644d0` | `PlaybackOptions::s_kDefaultSwingValue` | ≤ 2 | `__TEXT,__const` |
| `0x1028644d2` | `PlaybackOptions::s_kDefaultBaseVelocity` | ≤ 2 | `__TEXT,__const` |
| `0x1028644d4` | `PlaybackOptions::s_kDefaultStartPass` | ≤ 2 | `__TEXT,__const` |
| `0x1028644d6` | `PlaybackOptions::s_kDefaultEndPass` | ≤ 2 | `__TEXT,__const` |
| `0x1028644d8` | `PlaybackOptions::s_kDefaultClickWhenRecording` | ≤ 1 | `__TEXT,__const` |
| `0x1028644d9` | `PlaybackOptions::s_kDefaultClickWhenPlaying` | ≤ 3 | `__TEXT,__const` |
| `0x1028644dc` | `PlaybackOptions::s_kMidiGmKeyRimshot` | ≤ 2 | `__TEXT,__const` |
| `0x1028644de` | `PlaybackOptions::s_kDefaultHyperClickNoteOnStatus` | ≤ 1 | `__TEXT,__const` |
| `0x1028644df` | `PlaybackOptions::s_kDefaultHyperClickNoteOnBarVolume` | ≤ 1 | `__TEXT,__const` |
| `0x1028644e0` | `PlaybackOptions::s_kDefaultHyperClickNoteOnBeatVolume` | ≤ 1 | `__TEXT,__const` |
| `0x1028644e1` | `PlaybackOptions::s_kDefaultHyperClickNoteOffStatus` | ≤ 1 | `__TEXT,__const` |
| `0x1028644e2` | `PlaybackOptions::s_kDefaultHyperClickNoteOffVolume` | ≤ 4 | `__TEXT,__const` |
| `0x102bbfff0` | `PlaybackOptions::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc0038` | `PlaybackOptions::markupReaderMIDIMessage` | ≤ 72 | `__DATA,__common` |
| `0x102bc0080` | `PlaybackOptions::markupReaderHyperClick` | ≤ 72 | `__DATA,__common` |
| `0x102bc00c8` | `PlaybackOptions::m_markupMap` | ≤ 24 | `__DATA,__common` |
| `0x102bc00e0` | `PlaybackOptions::m_MIDIMessageMarkupMap` | ≤ 24 | `__DATA,__common` |
| `0x102bc00f8` | `PlaybackOptions::m_HyperClickMarkupMap` | ≤ 24 | `__DATA,__common` |
| `0x102bc0110` | `PlaybackOptions::s_libIOItems` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/P/PlaybackOptions.h`.

<!-- header: global/P/PlaybackOptions.h -->
```cpp
// Draft header for `PlaybackOptions`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "emidi/MTCFrame.h"

#pragma pack(push, 1)
class PlaybackOptions {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML beatsPerMinute
    int32_t field_0x0002;  // +0x2, 4 bytes, observed accesses; EnigmaXML edusPerBeat
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML swingValue
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML playVelocity
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML startMode
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses; EnigmaXML stMeas
    int32_t field_0x000e;  // +0xe, 4 bytes, observed accesses; EnigmaXML startEdu
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses; EnigmaXML enMeas
    int32_t field_0x0014;  // +0x14, 4 bytes, observed accesses; EnigmaXML endEdu
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses; EnigmaXML startPass
    int16_t field_0x001a;  // +0x1a, 2 bytes, observed accesses; EnigmaXML endPass
    int16_t field_0x001c;  // +0x1c, 2 bytes, observed accesses; EnigmaXML doPlaybackRepeats
    int16_t field_0x001e;  // +0x1e, 2 bytes, observed accesses; EnigmaXML smpteTimeType
    int32_t field_0x0020;  // +0x20, 4 bytes, observed accesses; EnigmaXML smpteStartTime
    int16_t field_0x0024;  // +0x24, 2 bytes, observed accesses; EnigmaXML countOffBars
    int16_t field_0x0026;  // +0x26, 2 bytes, observed accesses; EnigmaXML countOffWhenRecording
    int16_t field_0x0028;  // +0x28, 2 bytes, observed accesses; EnigmaXML countOffWhenPlaying
    int16_t field_0x002a;  // +0x2a, 2 bytes, observed accesses; EnigmaXML clickWhenRecording
    int16_t field_0x002c;  // +0x2c, 2 bytes, observed accesses; EnigmaXML clickWhenPlaying
    int16_t field_0x002e;  // +0x2e, 2 bytes, observed accesses; EnigmaXML clickSourceType
    int16_t field_0x0030;  // +0x30, 2 bytes, observed accesses; EnigmaXML sendClickOff
    int16_t field_0x0032;  // +0x32, 2 bytes, observed accesses; EnigmaXML hyperclickDataType
    int32_t field_0x0034;  // +0x34, 4 bytes, observed accesses
    uint8_t field_0x0038;  // +0x38, 1 bytes, observed accesses
    int16_t field_0x0039;  // +0x39, 2 bytes, observed accesses
    uint8_t field_0x003b;  // +0x3b, 1 bytes, observed accesses
    uint8_t field_0x003c;  // +0x3c, 1 bytes, observed accesses
    uint8_t field_0x003d;  // +0x3d, 1 bytes, observed accesses
    int64_t field_0x003e;  // +0x3e, 8 bytes, observed accesses
    int16_t field_0x0046;  // +0x46, 2 bytes, observed accesses
    int32_t field_0x0048;  // +0x48, 4 bytes, observed accesses
    uint8_t field_0x004c;  // +0x4c, 1 bytes, observed accesses
    int16_t field_0x004d;  // +0x4d, 2 bytes, observed accesses
    uint8_t field_0x004f;  // +0x4f, 1 bytes, observed accesses
    uint8_t field_0x0050;  // +0x50, 1 bytes, observed accesses
    uint8_t field_0x0051;  // +0x51, 1 bytes, observed accesses
    int64_t field_0x0052;  // +0x52, 8 bytes, observed accesses
    int16_t field_0x005a;  // +0x5a, 2 bytes, observed accesses
    uint8_t unknown_0x005c[4];
    int8_t field_0x0060;  // +0x60, 1 bytes, observed accesses; EnigmaXML enMeas
    uint8_t field_0x0061;  // +0x61, 1 bytes, observed accesses; EnigmaXML beatsPerMinute, doPlaybackRepeats, edusPerBeat, smpteStartTime, smpteTimeType
    uint8_t field_0x0062;  // +0x62, 1 bytes, observed accesses
    // Constructors and destructor.
    PlaybackOptions();
    // Methods.
    unknown_return_t AddHyperclickDataToMarkup(MarkupElement& a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> a2, HYPERCLICK_TYPE a3, HYPERCLICK_DATA_TYPE a4) const;
    unknown_return_t AddMidiDataToMarkup(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> a1, MarkupElement& a2, bool a3, unsigned char a4, unsigned char a5, unsigned char a6) const;
    unknown_return_t CreateHyperClickMarkupMap();
    unknown_return_t CreateMIDIMessageMarkupMap();
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreatePlaybackOptions(MarkupElement const& a1, void* a2);
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1);
    unknown_return_t GetClickDuration(HYPERCLICK_TYPE a1, HYPERCLICK_DATA_TYPE a2) const;
    unknown_return_t GetClickOffMidiMessage(HYPERCLICK_TYPE a1, HYPERCLICK_DATA_TYPE a2, unsigned char& a3, unsigned char& a4, unsigned char& a5) const;
    unknown_return_t GetClickOnMidiMessage(HYPERCLICK_TYPE a1, HYPERCLICK_DATA_TYPE a2, unsigned char& a3, unsigned char& a4, unsigned char& a5) const;
    unknown_return_t GetClickVirtChannel(HYPERCLICK_TYPE a1, HYPERCLICK_DATA_TYPE a2) const;
    unknown_return_t GetEndingMeasPoint() const;
    unknown_return_t GetHyperClickSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMIDIMessageSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1) const;
    unknown_return_t GetPlaybackOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetRuntimeClickVirtChannel(HYPERCLICK_TYPE a1, HYPERCLICK_DATA_TYPE a2) const;
    unknown_return_t GetRuntimeCountOffBars(bool a1) const;
    unknown_return_t GetRuntimeShouldBeClicking(bool a1) const;
    unknown_return_t InitializeLibIOList() const;
    unknown_return_t Load();
    unknown_return_t MakeClickOff(emidi::MIDIPACKET& a1, HYPERCLICK_TYPE a2, HYPERCLICK_DATA_TYPE a3) const;
    unknown_return_t MakeClickOn(emidi::MIDIPACKET& a1, HYPERCLICK_TYPE a2, HYPERCLICK_DATA_TYPE a3) const;
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t Reset();
    unknown_return_t Save() const;
    unknown_return_t SaveWithoutSync() const;
    unknown_return_t SetBaseVelocity(PlaybackOptions& a1, MarkupElement const& a2);
    unknown_return_t SetBeatsPerMinute(PlaybackOptions& a1, MarkupElement const& a2);
    unknown_return_t SetBeatsPerMinute(short a1);
    unknown_return_t SetClickDuration(HYPERCLICK_TYPE a1, HYPERCLICK_DATA_TYPE a2, short a3);
    unknown_return_t SetClickOffMidiMessage(HYPERCLICK_TYPE a1, HYPERCLICK_DATA_TYPE a2, unsigned char a3, unsigned char a4, unsigned char a5);
    unknown_return_t SetClickOnMidiMessage(HYPERCLICK_TYPE a1, HYPERCLICK_DATA_TYPE a2, unsigned char a3, unsigned char a4, unsigned char a5);
    unknown_return_t SetClickSourceType(PlaybackOptions& a1, MarkupElement const& a2);
    unknown_return_t SetClickVirtChannel(HYPERCLICK_TYPE a1, HYPERCLICK_DATA_TYPE a2, short a3);
    unknown_return_t SetClickWhenPlaying(PlaybackOptions& a1, MarkupElement const& a2);
    unknown_return_t SetClickWhenRecording(PlaybackOptions& a1, MarkupElement const& a2);
    unknown_return_t SetCountOffBars(PlaybackOptions& a1, MarkupElement const& a2);
    unknown_return_t SetCountOffWhenPlaying(PlaybackOptions& a1, MarkupElement const& a2);
    unknown_return_t SetCountOffWhenRecording(PlaybackOptions& a1, MarkupElement const& a2);
    unknown_return_t SetDoPlaybackRepeats(PlaybackOptions& a1, MarkupElement const& a2);
    unknown_return_t SetDoPlaybackRepeats(bool a1);
    unknown_return_t SetEdusPerBeat(PlaybackOptions& a1, MarkupElement const& a2);
    unknown_return_t SetEdusPerBeat(int a1);
    unknown_return_t SetEndEdu(PlaybackOptions& a1, MarkupElement const& a2);
    unknown_return_t SetEndMeas(PlaybackOptions& a1, MarkupElement const& a2);
    unknown_return_t SetEndMeas(short a1);
    unknown_return_t SetEndPass(PlaybackOptions& a1, MarkupElement const& a2);
    unknown_return_t SetEndingMeasPoint(MeasPoint const& a1);
    unknown_return_t SetHyperClickDur(eplay::HYPERCLICK& a1, MarkupElement const& a2);
    unknown_return_t SetHyperClickOff(eplay::HYPERCLICK& a1, MarkupElement const& a2);
    unknown_return_t SetHyperClickOn(eplay::HYPERCLICK& a1, MarkupElement const& a2);
    unknown_return_t SetHyperVirtChan(eplay::HYPERCLICK& a1, MarkupElement const& a2);
    unknown_return_t SetHyperclickBarData(PlaybackOptions& a1, MarkupElement const& a2);
    unknown_return_t SetHyperclickBarNote(PlaybackOptions& a1, MarkupElement const& a2);
    unknown_return_t SetHyperclickBeatData(PlaybackOptions& a1, MarkupElement const& a2);
    unknown_return_t SetHyperclickBeatNote(PlaybackOptions& a1, MarkupElement const& a2);
    unknown_return_t SetHyperclickDataType(PlaybackOptions& a1, MarkupElement const& a2);
    unknown_return_t SetMIDIMessageData0(eplay::MIDIMESSAGE& a1, MarkupElement const& a2);
    unknown_return_t SetMIDIMessageData1(eplay::MIDIMESSAGE& a1, MarkupElement const& a2);
    unknown_return_t SetMIDIMessageStatus(eplay::MIDIMESSAGE& a1, MarkupElement const& a2);
    unknown_return_t SetPlaybackStartMode(PlaybackStartMode a1);
    unknown_return_t SetSMPTEStartTime(int a1);
    unknown_return_t SetSMPTETimeType(emidi::MTCFrame::SMPTE_FRAME_RATE a1);
    unknown_return_t SetSendClickOff(PlaybackOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSmpteStartTime(PlaybackOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSmpteTimeType(PlaybackOptions& a1, MarkupElement const& a2);
    unknown_return_t SetStartEdu(PlaybackOptions& a1, MarkupElement const& a2);
    unknown_return_t SetStartMeas(PlaybackOptions& a1, MarkupElement const& a2);
    unknown_return_t SetStartMode(PlaybackOptions& a1, MarkupElement const& a2);
    unknown_return_t SetStartPass(PlaybackOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSwingValue(PlaybackOptions& a1, MarkupElement const& a2);
    unknown_return_t SetTempo(eplay::TEMPO a1);
    unknown_return_t WriteLibRecord(LIBFILE& a1) const;
    // Static members.
    static int16_t s_kDefaultSwingValue;  // 2 bytes at most, at `0x1028644d0`
    static int16_t s_kDefaultBaseVelocity;  // 2 bytes at most, at `0x1028644d2`
    static int16_t s_kDefaultStartPass;  // 2 bytes at most, at `0x1028644d4`
    static int16_t s_kDefaultEndPass;  // 2 bytes at most, at `0x1028644d6`
    static uint8_t s_kDefaultClickWhenRecording;  // 1 bytes at most, at `0x1028644d8`
    static uint8_t s_kDefaultClickWhenPlaying[3];  // 3 bytes at most, at `0x1028644d9`
    static int16_t s_kMidiGmKeyRimshot;  // 2 bytes at most, at `0x1028644dc`
    static uint8_t s_kDefaultHyperClickNoteOnStatus;  // 1 bytes at most, at `0x1028644de`
    static uint8_t s_kDefaultHyperClickNoteOnBarVolume;  // 1 bytes at most, at `0x1028644df`
    static uint8_t s_kDefaultHyperClickNoteOnBeatVolume;  // 1 bytes at most, at `0x1028644e0`
    static uint8_t s_kDefaultHyperClickNoteOffStatus;  // 1 bytes at most, at `0x1028644e1`
    static int32_t s_kDefaultHyperClickNoteOffVolume;  // 4 bytes at most, at `0x1028644e2`
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bbfff0`
    static uint8_t markupReaderMIDIMessage[72];  // 72 bytes at most, at `0x102bc0038`
    static uint8_t markupReaderHyperClick[72];  // 72 bytes at most, at `0x102bc0080`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc00c8`
    static uint8_t m_MIDIMessageMarkupMap[24];  // 24 bytes at most, at `0x102bc00e0`
    static uint8_t m_HyperClickMarkupMap[24];  // 24 bytes at most, at `0x102bc00f8`
    static uint8_t s_libIOItems[24];  // 24 bytes at most, at `0x102bc0110`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(PlaybackOptions, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(PlaybackOptions, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(PlaybackOptions, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(PlaybackOptions, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(PlaybackOptions, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(PlaybackOptions, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(PlaybackOptions, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(PlaybackOptions, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(PlaybackOptions, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(PlaybackOptions, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(PlaybackOptions, field_0x001a) == 0x1a, "");
static_assert(__builtin_offsetof(PlaybackOptions, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(PlaybackOptions, field_0x001e) == 0x1e, "");
static_assert(__builtin_offsetof(PlaybackOptions, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(PlaybackOptions, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(PlaybackOptions, field_0x0026) == 0x26, "");
static_assert(__builtin_offsetof(PlaybackOptions, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(PlaybackOptions, field_0x002a) == 0x2a, "");
static_assert(__builtin_offsetof(PlaybackOptions, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(PlaybackOptions, field_0x002e) == 0x2e, "");
static_assert(__builtin_offsetof(PlaybackOptions, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(PlaybackOptions, field_0x0032) == 0x32, "");
static_assert(__builtin_offsetof(PlaybackOptions, field_0x0034) == 0x34, "");
static_assert(__builtin_offsetof(PlaybackOptions, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(PlaybackOptions, field_0x0039) == 0x39, "");
static_assert(__builtin_offsetof(PlaybackOptions, field_0x003b) == 0x3b, "");
static_assert(__builtin_offsetof(PlaybackOptions, field_0x003c) == 0x3c, "");
static_assert(__builtin_offsetof(PlaybackOptions, field_0x003d) == 0x3d, "");
static_assert(__builtin_offsetof(PlaybackOptions, field_0x003e) == 0x3e, "");
static_assert(__builtin_offsetof(PlaybackOptions, field_0x0046) == 0x46, "");
static_assert(__builtin_offsetof(PlaybackOptions, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(PlaybackOptions, field_0x004c) == 0x4c, "");
static_assert(__builtin_offsetof(PlaybackOptions, field_0x004d) == 0x4d, "");
static_assert(__builtin_offsetof(PlaybackOptions, field_0x004f) == 0x4f, "");
static_assert(__builtin_offsetof(PlaybackOptions, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(PlaybackOptions, field_0x0051) == 0x51, "");
static_assert(__builtin_offsetof(PlaybackOptions, field_0x0052) == 0x52, "");
static_assert(__builtin_offsetof(PlaybackOptions, field_0x005a) == 0x5a, "");
static_assert(__builtin_offsetof(PlaybackOptions, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(PlaybackOptions, field_0x0061) == 0x61, "");
static_assert(__builtin_offsetof(PlaybackOptions, field_0x0062) == 0x62, "");
#pragma clang diagnostic pop
```
