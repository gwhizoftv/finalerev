# SPFRAME.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 218 of 635 · previous: [LIBROTS.CPP](217-LIBROTS.CPP.md) · next: [RepeatOptions.cpp](219-RepeatOptions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1003c0fb0` |
| End (exclusive) | `0x1003c3bb4` |
| Bytes | 11,268 |
| Functions | 20 (20 names) |
| Static initializer | `__GLOBAL__sub_I_SPFRAME.CPP` at `0x1003c3964`, 592 bytes |
| Types | static initializer 1, constructor 2, method 12, namespace function 1, C function 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 50 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 14, file-local 6 |
| Main owners | `SPEEDYFRAME` 10, (unqualified) 5, `SpeedyStaffSpec` 4, `edlg` 1 |
| Cold parts at the end of the code | 30 (1,080 bytes) |
| Signatures | parameter types for 16, return types for 3; see [record layouts](record-layouts.md) |
| Data placed here | 24 objects: file-local static 23, function-local static 1 |
| Data bytes | 0 exact, plus at most 370 more |
| Exception tables | 8 (860 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1003c0fb0` | 276 | method | hidden | `SPEEDYFRAME::LoadFrame(short, short, bool, short&, short&)` | — | 1. `short`<br>2. `short`<br>3. `bool`<br>4. `short&`<br>5. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:218` |
| `0x1003c10c4` | 152 | method | hidden | `SPEEDYFRAME::CheckSpacing()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:218` |
| `0x1003c115c` | 1,836 | method | hidden | `SPEEDYFRAME::OpenFrame(bool, short&, short&)` | — | 1. `bool`<br>2. `short&`<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:218` |
| `0x1003c1888` | 732 | method | hidden | `SPEEDYFRAME::InitGlobals(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:218` |
| `0x1003c1b64` | 1,736 | method | hidden | `SPEEDYFRAME::SaveFrame(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:218` |
| `0x1003c222c` | 248 | namespace function | file-local | `edlg::SaveFrameBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:218` |
| `0x1003c2324` | 428 | method | hidden | `SPEEDYFRAME::TransposeIntervalAdjust(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:218` |
| `0x1003c24d0` | 544 | method | hidden | `SPEEDYFRAME::StoreFrame(short, short, bool) const` | — | 1. `short`<br>2. `short`<br>3. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:218` |
| `0x1003c26f0` | 2,656 | method | hidden | `SPEEDYFRAME::fr_chunk(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:218` |
| `0x1003c3150` | 244 | method | hidden | `SPEEDYFRAME::CloseFrameAndUpdateSpacing(bool, bool)` | — | 1. `bool`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:218` |
| `0x1003c3244` | 500 | method | hidden | `SPEEDYFRAME::ActivateFrame(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:218` |
| `0x1003c3438` | 160 | method | hidden | `SpeedyStaffSpec::LocateStaffLine(int, short, int) const` | — | 1. `int`<br>2. `short`<br>3. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:218` |
| `0x1003c34d8` | 916 | method | hidden | `SpeedyStaffSpec::FindLineOrSpace(int, int, short) const` | — | 1. `int`<br>2. `int`<br>3. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:218` |
| `0x1003c386c` | 196 | constructor | hidden | `SpeedyStaffSpec::SpeedyStaffSpec(short, short, int)` | none (constructor) | 1. `short`<br>2. `short`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:218` |
| `0x1003c3930` | 4 | constructor | hidden | `SpeedyStaffSpec::SpeedyStaffSpec(short, short, int)` | none (constructor) | 1. `short`<br>2. `short`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:218` |
| `0x1003c3934` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:218` |
| `0x1003c3944` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:218` |
| `0x1003c3954` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:218` |
| `0x1003c395c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:218` |
| `0x1003c3964` | 592 | static initializer | file-local | `__GLOBAL__sub_I_SPFRAME.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:218` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0ec0c` | 36 | cold clone | file-local | `SPEEDYFRAME::OpenFrame(bool, short&, short&) (.cold.1)`<br>part of `0x1003c115c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003c115c; range-inference:218` |
| `0x100b0ec30` | 36 | cold clone | file-local | `SPEEDYFRAME::InitGlobals(short, short) (.cold.1)`<br>part of `0x1003c1888` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003c1888; range-inference:218` |
| `0x100b0ec54` | 36 | cold clone | file-local | `SPEEDYFRAME::InitGlobals(short, short) (.cold.2)`<br>part of `0x1003c1888` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003c1888; range-inference:218` |
| `0x100b0ec78` | 36 | cold clone | file-local | `SPEEDYFRAME::SaveFrame(bool) (.cold.1)`<br>part of `0x1003c1b64` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003c1b64; range-inference:218` |
| `0x100b0ec9c` | 36 | cold clone | file-local | `SPEEDYFRAME::SaveFrame(bool) (.cold.2)`<br>part of `0x1003c1b64` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003c1b64; range-inference:218` |
| `0x100b0ecc0` | 36 | cold clone | file-local | `SPEEDYFRAME::SaveFrame(bool) (.cold.3)`<br>part of `0x1003c1b64` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003c1b64; range-inference:218` |
| `0x100b0ece4` | 36 | cold clone | file-local | `SPEEDYFRAME::SaveFrame(bool) (.cold.4)`<br>part of `0x1003c1b64` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003c1b64; range-inference:218` |
| `0x100b0ed08` | 36 | cold clone | file-local | `SPEEDYFRAME::SaveFrame(bool) (.cold.5)`<br>part of `0x1003c1b64` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003c1b64; range-inference:218` |
| `0x100b0ed2c` | 36 | cold clone | file-local | `SPEEDYFRAME::SaveFrame(bool) (.cold.6)`<br>part of `0x1003c1b64` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003c1b64; range-inference:218` |
| `0x100b0ed50` | 36 | cold clone | file-local | `SPEEDYFRAME::TransposeIntervalAdjust(bool) (.cold.1)`<br>part of `0x1003c2324` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003c2324; range-inference:218` |
| `0x100b0ed74` | 36 | cold clone | file-local | `SPEEDYFRAME::TransposeIntervalAdjust(bool) (.cold.2)`<br>part of `0x1003c2324` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003c2324; range-inference:218` |
| `0x100b0ed98` | 36 | cold clone | file-local | `SPEEDYFRAME::StoreFrame(short, short, bool) const (.cold.1)`<br>part of `0x1003c24d0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003c24d0; range-inference:218` |
| `0x100b0edbc` | 36 | cold clone | file-local | `SPEEDYFRAME::StoreFrame(short, short, bool) const (.cold.2)`<br>part of `0x1003c24d0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003c24d0; range-inference:218` |
| `0x100b0ede0` | 36 | cold clone | file-local | `SPEEDYFRAME::StoreFrame(short, short, bool) const (.cold.3)`<br>part of `0x1003c24d0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003c24d0; range-inference:218` |
| `0x100b0ee04` | 36 | cold clone | file-local | `SPEEDYFRAME::fr_chunk(short, short, short) (.cold.1)`<br>part of `0x1003c26f0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003c26f0; range-inference:218` |
| `0x100b0ee28` | 36 | cold clone | file-local | `SPEEDYFRAME::fr_chunk(short, short, short) (.cold.2)`<br>part of `0x1003c26f0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003c26f0; range-inference:218` |
| `0x100b0ee4c` | 36 | cold clone | file-local | `SPEEDYFRAME::fr_chunk(short, short, short) (.cold.3)`<br>part of `0x1003c26f0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003c26f0; range-inference:218` |
| `0x100b0ee70` | 36 | cold clone | file-local | `SPEEDYFRAME::fr_chunk(short, short, short) (.cold.4)`<br>part of `0x1003c26f0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003c26f0; range-inference:218` |
| `0x100b0ee94` | 36 | cold clone | file-local | `SPEEDYFRAME::fr_chunk(short, short, short) (.cold.5)`<br>part of `0x1003c26f0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003c26f0; range-inference:218` |
| `0x100b0eeb8` | 36 | cold clone | file-local | `SPEEDYFRAME::fr_chunk(short, short, short) (.cold.6)`<br>part of `0x1003c26f0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003c26f0; range-inference:218` |
| `0x100b0eedc` | 36 | cold clone | file-local | `SPEEDYFRAME::fr_chunk(short, short, short) (.cold.7)`<br>part of `0x1003c26f0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003c26f0; range-inference:218` |
| `0x100b0ef00` | 36 | cold clone | file-local | `SPEEDYFRAME::fr_chunk(short, short, short) (.cold.8)`<br>part of `0x1003c26f0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003c26f0; range-inference:218` |
| `0x100b0ef24` | 36 | cold clone | file-local | `SPEEDYFRAME::fr_chunk(short, short, short) (.cold.9)`<br>part of `0x1003c26f0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003c26f0; range-inference:218` |
| `0x100b0ef48` | 36 | cold clone | file-local | `SPEEDYFRAME::fr_chunk(short, short, short) (.cold.10)`<br>part of `0x1003c26f0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003c26f0; range-inference:218` |
| `0x100b0ef6c` | 36 | cold clone | file-local | `SPEEDYFRAME::fr_chunk(short, short, short) (.cold.11)`<br>part of `0x1003c26f0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003c26f0; range-inference:218` |
| `0x100b0ef90` | 36 | cold clone | file-local | `SPEEDYFRAME::fr_chunk(short, short, short) (.cold.12)`<br>part of `0x1003c26f0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003c26f0; range-inference:218` |
| `0x100b0efb4` | 36 | cold clone | file-local | `SPEEDYFRAME::fr_chunk(short, short, short) (.cold.13)`<br>part of `0x1003c26f0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003c26f0; range-inference:218` |
| `0x100b0efd8` | 36 | cold clone | file-local | `SPEEDYFRAME::fr_chunk(short, short, short) (.cold.14)`<br>part of `0x1003c26f0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003c26f0; range-inference:218` |
| `0x100b0effc` | 36 | cold clone | file-local | `SPEEDYFRAME::fr_chunk(short, short, short) (.cold.15)`<br>part of `0x1003c26f0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003c26f0; range-inference:218` |
| `0x100b0f020` | 36 | cold clone | file-local | `SPEEDYFRAME::ActivateFrame(bool) (.cold.1)`<br>part of `0x1003c3244` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003c3244; range-inference:218` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102957a30` | ≤ 2 | `__DATA,__data` | function-local static | file-local | `edlg::SaveFrameBoxProc(EDLG, unsigned int, long, long, void*)::button` | static in `edlg::SaveFrameBoxProc(EDLG, unsigned int, long, long, void*)` | 1 function (`edlg::SaveFrameBoxProc`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x1029f0ac0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPFRAME.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0ad0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPFRAME.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0ae0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPFRAME.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0af0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPFRAME.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0b00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPFRAME.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0b10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPFRAME.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0b20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPFRAME.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0b30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPFRAME.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0b40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPFRAME.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0b50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPFRAME.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0b60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPFRAME.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0b70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPFRAME.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0b80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPFRAME.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0b90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPFRAME.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0ba0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPFRAME.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0bb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPFRAME.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0bc0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPFRAME.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0bd0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPFRAME.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0be0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPFRAME.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0bf0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPFRAME.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0c00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPFRAME.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029f0c10` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPFRAME.CPP`) | zero-filled |
| `0x1029f0c28` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `nCurrSys` | used only by code in this file | 1 function (`SPEEDYFRAME::OpenFrame`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
