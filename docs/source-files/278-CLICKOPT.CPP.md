# CLICKOPT.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 278 of 635 · previous: [MIDIEDIT.CPP](277-MIDIEDIT.CPP.md) · next: [TestHelpersCppUnitLite.cpp](279-TestHelpersCppUnitLite.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1004c14c8` |
| End (exclusive) | `0x1004c2f54` |
| Bytes | 6,796 |
| Functions | 13 (13 names) |
| Static initializer | `__GLOBAL__sub_I_CLICKOPT.CPP` at `0x1004c2cf8`, 604 bytes |
| Types | static initializer 1, method 8, namespace function 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 14 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 9, file-local 4 |
| Main owners | `edlg` 4, `edlg::MIDIDATA_CLICK_STUFF` 4, `edlg::MIDINOTE_CLICK_STUFF` 4, (unqualified) 1 |
| Cold parts at the end of the code | 1 (64 bytes) |
| Signatures | parameter types for 13, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 23 objects: file-local static 22, qualified variable 1 |
| Data bytes | 0 exact, plus at most 368 more |
| Exception tables | 3 (152 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1004c14c8` | 64 | namespace function | hidden | `edlg::ClickCountoffOptionsDialog(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:278` |
| `0x1004c1508` | 2,808 | namespace function | file-local | `edlg::ClickCountoffOptionsBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:278` |
| `0x1004c2000` | 352 | method | hidden | `edlg::MIDIDATA_CLICK_STUFF::SetDlgClickData(EDLG, short, short, short, short, short) const` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `short`<br>6. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:278` |
| `0x1004c2160` | 280 | method | hidden | `edlg::MIDINOTE_CLICK_STUFF::SetDlgClickData(EDLG, short, short, short, short) const` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:278` |
| `0x1004c2278` | 300 | method | hidden | `edlg::MIDINOTE_CLICK_STUFF::GetDlgClickData(EDLG, HYPERCLICK_TYPE)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `HYPERCLICK_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:278` |
| `0x1004c23a4` | 360 | method | hidden | `edlg::MIDIDATA_CLICK_STUFF::GetDlgClickData(EDLG, HYPERCLICK_TYPE)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `HYPERCLICK_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:278` |
| `0x1004c250c` | 336 | method | hidden | `edlg::MIDINOTE_CLICK_STUFF::GetOptionsClickData(HYPERCLICK_TYPE)` | — | 1. `HYPERCLICK_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:278` |
| `0x1004c265c` | 344 | method | hidden | `edlg::MIDIDATA_CLICK_STUFF::GetOptionsClickData(HYPERCLICK_TYPE)` | — | 1. `HYPERCLICK_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:278` |
| `0x1004c27b4` | 136 | method | hidden | `edlg::MIDINOTE_CLICK_STUFF::SetOptionsClickData(PlaybackOptions&, HYPERCLICK_TYPE) const` | — | 1. `PlaybackOptions&`<br>2. `HYPERCLICK_TYPE`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:278` |
| `0x1004c283c` | 136 | method | hidden | `edlg::MIDIDATA_CLICK_STUFF::SetOptionsClickData(PlaybackOptions&, HYPERCLICK_TYPE) const` | — | 1. `PlaybackOptions&`<br>2. `HYPERCLICK_TYPE`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:278` |
| `0x1004c28c4` | 788 | namespace function | file-local | `edlg::CheckDependencies(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:278` |
| `0x1004c2bd8` | 288 | namespace function | file-local | `edlg::SetDlgClickData(EDLG, HYPERCLICK_TYPE, HYPERCLICK_DATA_TYPE)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `HYPERCLICK_TYPE`<br>3. `HYPERCLICK_DATA_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:278` |
| `0x1004c2cf8` | 604 | static initializer | file-local | `__GLOBAL__sub_I_CLICKOPT.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:278` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b11e9c` | 64 | cold clone | file-local | `edlg::ClickCountoffOptionsBoxProc(EDLG, unsigned int, long, long, void*) (.cold.1)`<br>part of `0x1004c1508` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004c1508; range-inference:278` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b74a90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLICKOPT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74aa0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLICKOPT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74ab0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLICKOPT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74ac0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLICKOPT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74ad0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLICKOPT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74ae0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLICKOPT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74af0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLICKOPT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74b00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLICKOPT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74b10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLICKOPT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74b20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLICKOPT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74b30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLICKOPT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74b40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLICKOPT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74b50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLICKOPT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74b60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLICKOPT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74b70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLICKOPT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74b80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLICKOPT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74b90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLICKOPT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74ba0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLICKOPT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74bb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLICKOPT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74bc0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLICKOPT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74bd0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLICKOPT.CPP`) | zero-filled |
| `0x102b74be8` | ≤ 18 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLICKOPT.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b74bfa` | ≤ 6 | `__DATA,__bss` | qualified variable | file-local | `juce::compileUnitMismatchSentinel` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CLICKOPT.CPP`) | zero-filled |
