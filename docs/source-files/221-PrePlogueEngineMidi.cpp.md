# PrePlogueEngineMidi.cpp

[Index](../SOURCE-FILES.md) · range 221 of 635 · previous: [TextRepeatAssignMarkup.cpp](220-TextRepeatAssignMarkup.cpp.md) · next: [DRUMMAP.CPP](222-DRUMMAP.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1003c9b10` |
| End (exclusive) | `0x1003ca068` |
| Bytes | 1,368 |
| Functions | 3 (3 names) |
| Static initializer | `__GLOBAL__sub_I_PrePlogueEngineMidi.cpp` at `0x1003c9fa4`, 196 bytes |
| Types | static initializer 1, C++ function 2 |
| Linkage | hidden 2, file-local 1 |
| Main owners | (unqualified) 3 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Data placed here | 7 objects: file-local static 7 |
| Data bytes | 0 exact, plus at most 1,572,904 more |
| Exception tables | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1003c9b10` | 352 | C++ function | hidden | `PrePlogueEngineProcessMIDIData(short, int, int, int, int, int)` |
| `0x1003c9c70` | 820 | C++ function | hidden | `ProcessMidiData(PEMIDIEvents*, PEMIDIEvents*, double)` |
| `0x1003c9fa4` | 196 | static initializer | file-local | `__GLOBAL__sub_I_PrePlogueEngineMidi.cpp` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1029f0e88` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PrePlogueEngineMidi.cpp`) | zero-filled |
| `0x1029f0ea0` | ≤ 524,288 | `__DATA,__bss` | file-local static | file-local | `thePlaybackMidiArray` | used only by code in this file | 3 functions (`PrePlogueEngineProcessMIDIData`, `ProcessMidiData`, …) | zero-filled |
| `0x102a70ea0` | ≤ 524,288 | `__DATA,__bss` | file-local static | file-local | `theInstantMidiArray` | used only by code in this file | 3 functions (`PrePlogueEngineProcessMIDIData`, `ProcessMidiData`, …) | zero-filled |
| `0x102af0ea0` | ≤ 524,288 | `__DATA,__bss` | file-local static | file-local | `theClickMidiArray` | used only by code in this file | 3 functions (`PrePlogueEngineProcessMIDIData`, `ProcessMidiData`, …): read 1 at +0x0; write 16 at +0x0; read 1 at +0x1; read 1 at +0x2; read 4 at +0x8 | zero-filled |
| `0x102b70ea0` | ≤ 4 | `__DATA,__bss` | file-local static | file-local | `thePlaybackMidiDataCount` | used only by code in this file | 2 functions (`PrePlogueEngineProcessMIDIData`, `ProcessMidiData`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102b70ea4` | ≤ 4 | `__DATA,__bss` | file-local static | file-local | `theInstantMidiDataCount` | used only by code in this file | 2 functions (`PrePlogueEngineProcessMIDIData`, `ProcessMidiData`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102b70ea8` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `theClickMidiDataCount` | used only by code in this file | 2 functions (`PrePlogueEngineProcessMIDIData`, `ProcessMidiData`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
