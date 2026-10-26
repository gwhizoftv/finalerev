# DotOffset.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 555 of 635 · previous: [saveasaudio.cpp](554-saveasaudio.cpp.md) · next: [PercNotation.cpp](556-PercNotation.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10091bafc` |
| End (exclusive) | `0x10091c854` |
| Bytes | 3,416 |
| Functions | 24 (24 names) |
| Static initializer | `__GLOBAL__sub_I_DotOffset.cpp` at `0x10091c610`, 580 bytes |
| Types | static initializer 1, constructor 2, method 21 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 25 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 23, file-local 1 |
| Main owners | `DotOffset` 23, (unqualified) 1 |
| Cold parts at the end of the code | 1 (64 bytes) |
| Signatures | parameter types for 24, return types for 3; see [record layouts](record-layouts.md) |
| Data placed here | 24 objects: file-local static 21, qualified variable 3 |
| Data bytes | 0 exact, plus at most 372 more |
| Exception tables | 1 (20 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10091bafc` | 208 | constructor | hidden | `DotOffset::DotOffset()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:555` |
| `0x10091bbcc` | 4 | constructor | hidden | `DotOffset::DotOffset()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:555` |
| `0x10091bbd0` | 284 | method | hidden | `DotOffset::CreateDotOffset(int, bool) const` | — | 1. `int`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:555` |
| `0x10091bcec` | 24 | method | hidden | `DotOffset::SaveDotOffset(int, short, bool) const` | — | 1. `int`<br>2. `short`<br>3. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:555` |
| `0x10091bd04` | 16 | method | hidden | `DotOffset::Exists(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:555` |
| `0x10091bd14` | 28 | method | hidden | `DotOffset::ExistsForNoteID(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:555` |
| `0x10091bd30` | 20 | method | hidden | `DotOffset::ExistsForNoteIDInPart(int, short, short)` | — | 1. `int`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:555` |
| `0x10091bd44` | 20 | method | hidden | `DotOffset::LoadDotOffset(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:555` |
| `0x10091bd58` | 144 | method | hidden | `DotOffset::LoadDotOffsetPart(int, short, short)` | — | 1. `int`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:555` |
| `0x10091bde8` | 464 | method | hidden | `DotOffset::SaveDotOffsetPart(int, short, short, bool) const` | — | 1. `int`<br>2. `short`<br>3. `short`<br>4. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:555` |
| `0x10091bfb8` | 260 | method | hidden | `DotOffset::SetLinkState(int, short, short, short, SET_LINK_STATE)` | — | 1. `int`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `SET_LINK_STATE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:555` |
| `0x10091c0bc` | 20 | method | hidden | `DotOffset::DeleteAll(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:555` |
| `0x10091c0d0` | 16 | method | hidden | `DotOffset::DeleteIncident(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:555` |
| `0x10091c0e0` | 168 | method | hidden | `DotOffset::Sweep(edb::eDetailKey&, int, DotOffset&)` | — | 1. `edb::eDetailKey&`<br>2. `int`<br>3. `DotOffset&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:555` |
| `0x10091c188` | 148 | method | hidden | `DotOffset::SweepAll(int&, short&, short, DotOffset&)` | — | 1. `int&`<br>2. `short&`<br>3. `short`<br>4. `DotOffset&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:555` |
| `0x10091c21c` | 148 | method | hidden | `DotOffset::GetLinkState(int, short, short)` | — | 1. `int`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:555` |
| `0x10091c2b0` | 164 | method | hidden | `DotOffset::ResetXaddInPart(int, short, short)` | — | 1. `int`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:555` |
| `0x10091c354` | 128 | method | hidden | `DotOffset::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:555` |
| `0x10091c3d4` | 116 | method | hidden | `DotOffset::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:555` |
| `0x10091c448` | 104 | method | hidden | `DotOffset::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:555` |
| `0x10091c4b0` | 32 | method | hidden | `DotOffset::FX_DeleteEData(EDataID const&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:555` |
| `0x10091c4d0` | 160 | method | hidden | `DotOffset::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:555` |
| `0x10091c570` | 160 | method | hidden | `DotOffset::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:555` |
| `0x10091c610` | 580 | static initializer | file-local | `__GLOBAL__sub_I_DotOffset.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:555` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1ccd0` | 64 | cold clone | file-local | `DotOffset::DotOffset() (.cold.1)`<br>part of `0x10091bafc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10091bafc; range-inference:555` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b98330` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DotOffset.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98340` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DotOffset.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98350` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DotOffset.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98360` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DotOffset.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98370` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DotOffset.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98380` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DotOffset.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98390` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DotOffset.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b983a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DotOffset.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b983b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DotOffset.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b983c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DotOffset.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b983d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DotOffset.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b983e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DotOffset.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b983f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DotOffset.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98400` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DotOffset.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98410` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DotOffset.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98420` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DotOffset.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98430` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DotOffset.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98440` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DotOffset.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98450` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DotOffset.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98460` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DotOffset.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98470` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DotOffset.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102bc6a40` | ≤ 10 | `__DATA,__common` | qualified variable | hidden | `DotOffset::LinkNoOpAllMask` | used by code in this file only | 3 functions (`DotOffset::SetLinkState`, `DotOffset::GetLinkState`, …): write 2 at +0x0; write 8 at +0x2 | zero-filled |
| `0x102bc6a4a` | ≤ 14 | `__DATA,__common` | qualified variable | hidden | `DotOffset::LinkAllMask` | used by code in this file only | 3 functions (`DotOffset::SaveDotOffsetPart`, `DotOffset::SetLinkState`, …): read 8 at +0x0; write 8 at +0x0; read 2 at +0x8; write 2 at +0x8 | zero-filled |
| `0x102bc6a58` | ≤ 12 | `__DATA,__common` | qualified variable | hidden | `DotOffset::LinkNoneMask` | most functions of `DotOffset` are here | 6 functions (`DotOffset::SetXadd`, `DotOffset::SetYadd`, …): read 8 at +0x0; write 8 at +0x0; read 2 at +0x8; write 2 at +0x8 | zero-filled |
