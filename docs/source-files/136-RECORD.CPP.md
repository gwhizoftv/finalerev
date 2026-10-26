# RECORD.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 136 of 635 · previous: [JuceAudioRecordingMech.cpp](135-JuceAudioRecordingMech.cpp.md) · next: [FretGroupMarkup.cpp](137-FretGroupMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10025e3c8` |
| End (exclusive) | `0x10025f010` |
| Bytes | 3,144 |
| Functions | 2 (2 names) |
| Static initializer | `__GLOBAL__sub_I_RECORD.CPP` at `0x10025edbc`, 596 bytes |
| Types | static initializer 1, method 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 2 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 1, file-local 1 |
| Main owners | `escrb::ScrbList` 1, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 2, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 22 objects: file-local static 22 |
| Data bytes | 0 exact, plus at most 360 more |
| Exception tables | 1 (76 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10025e3c8` | 2,548 | method | hidden | `escrb::ScrbList::Record(TGRAF&, short, short, short, short, int, int, int) const` | — | 1. `TGRAF&`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `short`<br>6. `int`<br>7. `int`<br>8. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:136` |
| `0x10025edbc` | 596 | static initializer | file-local | `__GLOBAL__sub_I_RECORD.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:136` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1029e9f80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RECORD.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029e9f90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RECORD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9fa0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RECORD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9fb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RECORD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9fc0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RECORD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9fd0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RECORD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9fe0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RECORD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9ff0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RECORD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea000` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RECORD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea010` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RECORD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea020` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RECORD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea030` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RECORD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea040` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RECORD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea050` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RECORD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea060` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RECORD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea070` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RECORD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea080` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RECORD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea090` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RECORD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea0a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RECORD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea0b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RECORD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea0c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RECORD.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea0d0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RECORD.CPP`) | zero-filled |
