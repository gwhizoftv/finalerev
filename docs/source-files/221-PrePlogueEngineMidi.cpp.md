# PrePlogueEngineMidi.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 221 of 635 · previous: [TextRepeatAssignMarkup.cpp](220-TextRepeatAssignMarkup.cpp.md) · next: [DRUMMAP.CPP](222-DRUMMAP.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1003c9b10` |
| End (exclusive) | `0x1003ca068` |
| Bytes | 1,368 |
| Functions | 3 (3 names) |
| Static initializer | `__GLOBAL__sub_I_PrePlogueEngineMidi.cpp` at `0x1003c9fa4`, 196 bytes |
| Types | static initializer 1, C++ function 2 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 3 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 2, file-local 1 |
| Main owners | (unqualified) 3 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 3, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 7 objects: file-local static 7 |
| Data bytes | 0 exact, plus at most 1,572,904 more |
| Exception tables | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1003c9b10` | 352 | C++ function | hidden | `PrePlogueEngineProcessMIDIData(short, int, int, int, int, int)` | — | 1. `short`<br>2. `int`<br>3. `int`<br>4. `int`<br>5. `int`<br>6. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:221` |
| `0x1003c9c70` | 820 | C++ function | hidden | `ProcessMidiData(PEMIDIEvents*, PEMIDIEvents*, double)` | — | 1. `PEMIDIEvents*`<br>2. `PEMIDIEvents*`<br>3. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:221` |
| `0x1003c9fa4` | 196 | static initializer | file-local | `__GLOBAL__sub_I_PrePlogueEngineMidi.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:221` |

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
