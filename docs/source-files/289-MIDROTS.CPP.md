# MIDROTS.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 289 of 635 · previous: [DotOffsetMarkup.cpp](288-DotOffsetMarkup.cpp.md) · next: [LyricsMarkup.cpp](290-LyricsMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1004e2d28` |
| End (exclusive) | `0x1004e48a8` |
| Bytes | 7,040 |
| Functions | 17 (17 names) |
| Static initializer | `__GLOBAL__sub_I_MIDROTS.CPP` at `0x1004e4658`, 592 bytes |
| Types | static initializer 1, constructor 1, method 1, C++ function 14 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 17 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 15, file-local 2 |
| Main owners | (unqualified) 15, `MIDIACTION` 2 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 17, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 22 objects: file-local static 22 |
| Data bytes | 0 exact, plus at most 360 more |
| Exception tables | 4 (396 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1004e2d28` | 92 | C++ function | hidden | `IsMidiModeFullScreen()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:289` |
| `0x1004e2d84` | 92 | C++ function | hidden | `IsMidiModeSplitScreen()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:289` |
| `0x1004e2de0` | 20 | constructor | hidden | `MIDIACTION::MIDIACTION()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:289` |
| `0x1004e2df4` | 72 | method | hidden | `MIDIACTION::AllowEdit(short, IU_TRACK_TYPE) const` | — | 1. `short`<br>2. `IU_TRACK_TYPE`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:289` |
| `0x1004e2e3c` | 180 | C++ function | hidden | `NewMidiAction(int, MIDIACTION&, short, short)` | — | 1. `int`<br>2. `MIDIACTION&`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:289` |
| `0x1004e2ef0` | 240 | C++ function | hidden | `StartFinaleMidiEdit(int, MIDIACTION*)` | — | 1. `int`<br>2. `MIDIACTION*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:289` |
| `0x1004e2fe0` | 136 | C++ function | hidden | `StartFinaleMidiClear(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:289` |
| `0x1004e3068` | 136 | C++ function | hidden | `StartFinaleMidiMove(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:289` |
| `0x1004e30f0` | 364 | C++ function | hidden | `MatchSelPerfValues(short, short&, short&)` | — | 1. `short`<br>2. `short&`<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:289` |
| `0x1004e325c` | 336 | C++ function | hidden | `GetSelectedElapsedDuration(int&, short)` | — | 1. `int&`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:289` |
| `0x1004e33ac` | 720 | C++ function | hidden | `GetSliceElapsedDuration(MIDIEDITSLICE const*, int, int&, short)` | — | 1. `MIDIEDITSLICE const*`<br>2. `int`<br>3. `int&`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:289` |
| `0x1004e367c` | 1,176 | C++ function | hidden | `EditMidiNote(int, FINREGION const&, DeprecatedSelectionHandle const&)` | — | 1. `int`<br>2. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>3. `DeprecatedSelectionHandle const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:289` |
| `0x1004e3b14` | 216 | C++ function | hidden | `SyncSelMeasMidi(short, short&)` | — | 1. `short`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:289` |
| `0x1004e3bec` | 964 | C++ function | hidden | `MidiClear(FINREGION const&, bool)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:289` |
| `0x1004e3fb0` | 1,276 | C++ function | hidden | `DrawTextRepresentation(int, int, short, short, MidiExprs*, TempoDef*)` | — | 1. `int`<br>2. `int`<br>3. `short`<br>4. `short`<br>5. `MidiExprs*`<br>6. `TempoDef*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:289` |
| `0x1004e44ac` | 428 | C++ function | file-local | `MidiStatusString(short, unsigned char)` | — | 1. `short`<br>2. `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:289` |
| `0x1004e4658` | 592 | static initializer | file-local | `__GLOBAL__sub_I_MIDROTS.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:289` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b754a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b754b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b754c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b754d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b754e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b754f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75500` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75510` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75520` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75530` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75540` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75550` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75560` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75570` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75580` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75590` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b755a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b755b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b755c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b755d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b755e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDROTS.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b755f0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDROTS.CPP`) | zero-filled |
