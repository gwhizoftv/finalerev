# AudioClipDlg.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 205 of 635 · previous: [ARBMUSIC.CPP](204-ARBMUSIC.CPP.md) · next: [HPPreferences.cpp](206-HPPreferences.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100370264` |
| End (exclusive) | `0x100372770` |
| Bytes | 9,484 |
| Functions | 18 (18 names) |
| Static initializer | `__GLOBAL__sub_I_AudioClipDlg.cpp` at `0x100372540`, 560 bytes |
| Types | static initializer 1, namespace function 2, C++ function 15 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 18 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 12, file-local 6 |
| Main owners | (unqualified) 16, `edlg` 2 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 18, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 30 objects: file-local static 29, qualified variable 1 |
| Data bytes | 0 exact, plus at most 372 more |
| Exception tables | 6 (376 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100370264` | 20 | C++ function | hidden | `GetAudioPlayThru()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:205` |
| `0x100370278` | 12 | C++ function | hidden | `SetAudioPlayThru(PLAYTHRU_TYPE)` | — | 1. `PLAYTHRU_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:205` |
| `0x100370284` | 12 | C++ function | hidden | `GetAudioRecordingLatency()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:205` |
| `0x100370290` | 12 | C++ function | hidden | `SetAudioRecordingLatency(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:205` |
| `0x10037029c` | 12 | C++ function | hidden | `GetAudioInputReverbType()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:205` |
| `0x1003702a8` | 12 | C++ function | hidden | `SetAudioInputReverbType(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:205` |
| `0x1003702b4` | 12 | C++ function | hidden | `GetAudioInputReverbLevel()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:205` |
| `0x1003702c0` | 12 | C++ function | hidden | `SetAudioInputReverbLevel(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:205` |
| `0x1003702cc` | 164 | C++ function | hidden | `AudioClipAttributes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:205` |
| `0x100370370` | 712 | namespace function | hidden | `edlg::AudioClipAttributesDialog(EWND, short, short, short)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:205` |
| `0x100370638` | 108 | C++ function | hidden | `ReplaceSingleAudioClipWarning(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:205` |
| `0x1003706a4` | 6,220 | namespace function | file-local | `edlg::AudioClipAttributesBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:205` |
| `0x100371ef0` | 48 | C++ function | hidden | `MillisecondsToSamples(int, float)` | — | 1. `int`<br>2. `float` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:205` |
| `0x100371f20` | 296 | C++ function | file-local | `GetAudioFileInfo(XFile&, float&, int&, int&, int&, int&)` | — | 1. `XFile&`<br>2. `float&`<br>3. `int&`<br>4. `int&`<br>5. `int&`<br>6. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:205` |
| `0x100372048` | 284 | C++ function | file-local | `SetDlgItemAudioFileType(EDLG, short, int)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:205` |
| `0x100372164` | 816 | C++ function | file-local | `SetDlgItemAudioFileFormat(EDLG, short, int, int, float, int)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `int`<br>4. `int`<br>5. `float`<br>6. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:205` |
| `0x100372494` | 172 | C++ function | file-local | `GetDlgItemMeasPoint(EDLG, short, MeasPoint&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `MeasPoint&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:205` |
| `0x100372540` | 560 | static initializer | file-local | `__GLOBAL__sub_I_AudioClipDlg.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:205` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102956f28` | ≤ 2 | `__DATA,__data` | file-local static | file-local | `gAudioInputReverbType` | used only by code in this file | 2 functions (`GetAudioInputReverbType`, `SetAudioInputReverbType`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102956f2a` | ≤ 2 | `__DATA,__data` | file-local static | file-local | `AudioClipDisplayUnitTime` | used only by code in this file | 1 function (`edlg::AudioClipAttributesBoxProc`): read 1 at +0x0; write 1 at +0x0 |  |
| `0x1029ef718` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `juce::compileUnitMismatchSentinel` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioClipDlg.cpp`) | zero-filled |
| `0x1029ef720` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioClipDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef730` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioClipDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef740` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioClipDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef750` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioClipDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef760` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioClipDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef770` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioClipDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef780` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioClipDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef790` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioClipDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef7a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioClipDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef7b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioClipDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef7c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioClipDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef7d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioClipDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef7e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioClipDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef7f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioClipDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef800` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioClipDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef810` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioClipDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef820` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioClipDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef830` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioClipDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef840` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioClipDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef850` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioClipDlg.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ef860` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AudioClipDlg.cpp`) | zero-filled |
| `0x1029ef878` | ≤ 4 | `__DATA,__bss` | file-local static | file-local | `gAudioPlayThru` | used only by code in this file | 2 functions (`GetAudioPlayThru`, `SetAudioPlayThru`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x1029ef87c` | ≤ 4 | `__DATA,__bss` | file-local static | file-local | `gAudioRecordingLatency` | used only by code in this file | 2 functions (`GetAudioRecordingLatency`, `SetAudioRecordingLatency`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x1029ef880` | ≤ 2 | `__DATA,__bss` | file-local static | file-local | `gAudioInputReverbLevel` | used only by code in this file | 2 functions (`GetAudioInputReverbLevel`, `SetAudioInputReverbLevel`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x1029ef882` | ≤ 1 | `__DATA,__bss` | file-local static | file-local | `user_EN_CHANGE` | used only by code in this file | 1 function (`edlg::AudioClipAttributesBoxProc`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029ef883` | ≤ 1 | `__DATA,__bss` | file-local static | file-local | `got_EN_CHANGE_START_IN_CLIP` | used only by code in this file | 1 function (`edlg::AudioClipAttributesBoxProc`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029ef884` | ≤ 4 | `__DATA,__bss` | file-local static | file-local | `got_EN_CHANGE_END_IN_CLIP` | used only by code in this file | 1 function (`edlg::AudioClipAttributesBoxProc`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
