# ETFFMTS.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 112 of 635 · previous: [BeamMarkup.cpp](111-BeamMarkup.cpp.md) · next: [PLOPTDLG.CPP](113-PLOPTDLG.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1001ed3a8` |
| End (exclusive) | `0x1001ee460` |
| Bytes | 4,280 |
| Functions | 5 (5 names) |
| Static initializer | `__GLOBAL__sub_I_ETFFMTS.CPP` at `0x1001ee210`, 592 bytes |
| Types | static initializer 1, method 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 5 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 4, file-local 1 |
| Main owners | `ETFFILE` 2, `NoteAlterMgr` 1, `PercussionNoteCodeMgr` 1, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 5, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 46 objects: file-local static 45, typeinfo name 1 |
| Data bytes | 11 exact, plus at most 1,556 more |
| Exception tables | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1001ed3a8` | 3,048 | method | hidden | `ETFFILE::WhichOtherFormat(short, unsigned short, short, FinVersion const&, FinVersion const&)` | — | 1. `short`<br>2. `unsigned short`<br>3. `short`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion))<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:112` |
| `0x1001edf90` | 616 | method | hidden | `ETFFILE::WhichDetailFormat(short, short, FinVersion const&, FinVersion const&)` | — | 1. `short`<br>2. `short`<br>3. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion))<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:112` |
| `0x1001ee1f8` | 12 | method | hidden | `NoteAlterMgr::WhichDetailFormat(short, FinVersion const&, FinVersion const&)` | — | 1. `short`<br>2. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion))<br>3. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:112` |
| `0x1001ee204` | 12 | method | hidden | `PercussionNoteCodeMgr::WhichDetailFormat(short, FinVersion const&, FinVersion const&)` | — | 1. `short`<br>2. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion))<br>3. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:112` |
| `0x1001ee210` | 592 | static initializer | file-local | `__GLOBAL__sub_I_ETFFMTS.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:112` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10285ab20` | ≤ 52 | `__TEXT,__const` | file-local static | file-local | `otf_1` | used only by code in this file | 1 function (`ETFFILE::WhichOtherFormat`) |  |
| `0x10285ab54` | 11 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for OthersMgr` | lies between data placed in this file |  | `9OthersMgr` |
| `0x10285ab60` | ≤ 52 | `__TEXT,__const` | file-local static | file-local | `otf_3` | used only by code in this file | 1 function (`ETFFILE::WhichOtherFormat`) |  |
| `0x10285ab94` | ≤ 52 | `__TEXT,__const` | file-local static | file-local | `otf_8` | used only by code in this file | 1 function (`ETFFILE::WhichOtherFormat`) |  |
| `0x10285abc8` | ≤ 52 | `__TEXT,__const` | file-local static | file-local | `otf_5` | used only by code in this file | 1 function (`ETFFILE::WhichOtherFormat`) |  |
| `0x10285abfc` | ≤ 52 | `__TEXT,__const` | file-local static | file-local | `otf_6` | used only by code in this file | 1 function (`ETFFILE::WhichOtherFormat`) |  |
| `0x10285ac30` | ≤ 52 | `__TEXT,__const` | file-local static | file-local | `otf_9` | used only by code in this file | 1 function (`ETFFILE::WhichOtherFormat`) |  |
| `0x10285ac64` | ≤ 52 | `__TEXT,__const` | file-local static | file-local | `otf_13` | used only by code in this file | 1 function (`ETFFILE::WhichOtherFormat`) |  |
| `0x10285ac98` | ≤ 52 | `__TEXT,__const` | file-local static | file-local | `otf_14` | used only by code in this file | 1 function (`ETFFILE::WhichOtherFormat`) |  |
| `0x10285accc` | ≤ 52 | `__TEXT,__const` | file-local static | file-local | `otf_class` | used only by code in this file | 1 function (`ETFFILE::WhichOtherFormat`) |  |
| `0x10285ad00` | ≤ 52 | `__TEXT,__const` | file-local static | file-local | `otf_10` | used only by code in this file | 1 function (`ETFFILE::WhichOtherFormat`) |  |
| `0x10285ad34` | ≤ 52 | `__TEXT,__const` | file-local static | file-local | `otf_17` | used only by code in this file | 1 function (`ETFFILE::WhichOtherFormat`) |  |
| `0x10285ad68` | ≤ 52 | `__TEXT,__const` | file-local static | file-local | `otf_16` | used only by code in this file | 1 function (`ETFFILE::WhichOtherFormat`) |  |
| `0x10285ad9c` | ≤ 52 | `__TEXT,__const` | file-local static | file-local | `dtf_1` | used only by code in this file | 3 functions (`ETFFILE::WhichDetailFormat`, `NoteAlterMgr::WhichDetailFormat`, …) |  |
| `0x10285add0` | ≤ 52 | `__TEXT,__const` | file-local static | file-local | `dtf_6` | used only by code in this file | 1 function (`ETFFILE::WhichDetailFormat`) |  |
| `0x10285ae04` | ≤ 52 | `__TEXT,__const` | file-local static | file-local | `dtf_4` | used only by code in this file | 1 function (`ETFFILE::WhichDetailFormat`) |  |
| `0x10285ae38` | ≤ 52 | `__TEXT,__const` | file-local static | file-local | `otf_2` | used only by code in this file | 1 function (`ETFFILE::WhichOtherFormat`) |  |
| `0x10285ae6c` | ≤ 52 | `__TEXT,__const` | file-local static | file-local | `otf_4` | used only by code in this file | 1 function (`ETFFILE::WhichOtherFormat`) |  |
| `0x10285aea0` | ≤ 52 | `__TEXT,__const` | file-local static | file-local | `otf_7` | used only by code in this file | 1 function (`ETFFILE::WhichOtherFormat`) |  |
| `0x10285aed4` | ≤ 52 | `__TEXT,__const` | file-local static | file-local | `otf_12` | used only by code in this file | 1 function (`ETFFILE::WhichOtherFormat`) |  |
| `0x10285af08` | ≤ 52 | `__TEXT,__const` | file-local static | file-local | `otf_11` | used only by code in this file | 1 function (`ETFFILE::WhichOtherFormat`) |  |
| `0x10285af3c` | ≤ 52 | `__TEXT,__const` | file-local static | file-local | `otf_15` | used only by code in this file | 1 function (`ETFFILE::WhichOtherFormat`) |  |
| `0x10285af70` | ≤ 52 | `__TEXT,__const` | file-local static | file-local | `dtf_3` | used only by code in this file | 1 function (`ETFFILE::WhichDetailFormat`) |  |
| `0x10285afa4` | ≤ 52 | `__TEXT,__const` | file-local static | file-local | `dtf_2` | used only by code in this file | 1 function (`ETFFILE::WhichDetailFormat`) |  |
| `0x1029e7568` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ETFFMTS.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029e7578` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ETFFMTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7588` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ETFFMTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7598` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ETFFMTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e75a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ETFFMTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e75b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ETFFMTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e75c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ETFFMTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e75d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ETFFMTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e75e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ETFFMTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e75f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ETFFMTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7608` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ETFFMTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7618` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ETFFMTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7628` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ETFFMTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7638` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ETFFMTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7648` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ETFFMTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7658` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ETFFMTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7668` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ETFFMTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7678` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ETFFMTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7688` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ETFFMTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7698` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ETFFMTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e76a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ETFFMTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e76b8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ETFFMTS.CPP`) | zero-filled |
