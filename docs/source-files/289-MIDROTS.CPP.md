# MIDROTS.CPP

[Index](../SOURCE-FILES.md) · range 289 of 635 · previous: [DotOffsetMarkup.cpp](288-DotOffsetMarkup.cpp.md) · next: [LyricsMarkup.cpp](290-LyricsMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1004e2d28` |
| End (exclusive) | `0x1004e48a8` |
| Bytes | 7,040 |
| Functions | 17 (17 names) |
| Static initializer | `__GLOBAL__sub_I_MIDROTS.CPP` at `0x1004e4658`, 592 bytes |
| Types | static initializer 1, constructor 1, method 1, C++ function 14 |
| Linkage | hidden 15, file-local 2 |
| Main owners | (unqualified) 15, `MIDIACTION` 2 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1004e2d28` | 92 | C++ function | hidden | `IsMidiModeFullScreen()` |
| `0x1004e2d84` | 92 | C++ function | hidden | `IsMidiModeSplitScreen()` |
| `0x1004e2de0` | 20 | constructor | hidden | `MIDIACTION::MIDIACTION()` |
| `0x1004e2df4` | 72 | method | hidden | `MIDIACTION::AllowEdit(short, IU_TRACK_TYPE) const` |
| `0x1004e2e3c` | 180 | C++ function | hidden | `NewMidiAction(int, MIDIACTION&, short, short)` |
| `0x1004e2ef0` | 240 | C++ function | hidden | `StartFinaleMidiEdit(int, MIDIACTION*)` |
| `0x1004e2fe0` | 136 | C++ function | hidden | `StartFinaleMidiClear(int)` |
| `0x1004e3068` | 136 | C++ function | hidden | `StartFinaleMidiMove(int)` |
| `0x1004e30f0` | 364 | C++ function | hidden | `MatchSelPerfValues(short, short&, short&)` |
| `0x1004e325c` | 336 | C++ function | hidden | `GetSelectedElapsedDuration(int&, short)` |
| `0x1004e33ac` | 720 | C++ function | hidden | `GetSliceElapsedDuration(MIDIEDITSLICE const*, int, int&, short)` |
| `0x1004e367c` | 1,176 | C++ function | hidden | `EditMidiNote(int, FINREGION const&, DeprecatedSelectionHandle const&)` |
| `0x1004e3b14` | 216 | C++ function | hidden | `SyncSelMeasMidi(short, short&)` |
| `0x1004e3bec` | 964 | C++ function | hidden | `MidiClear(FINREGION const&, bool)` |
| `0x1004e3fb0` | 1,276 | C++ function | hidden | `DrawTextRepresentation(int, int, short, short, MidiExprs*, TempoDef*)` |
| `0x1004e44ac` | 428 | C++ function | file-local | `MidiStatusString(short, unsigned char)` |
| `0x1004e4658` | 592 | static initializer | file-local | `__GLOBAL__sub_I_MIDROTS.CPP` |
