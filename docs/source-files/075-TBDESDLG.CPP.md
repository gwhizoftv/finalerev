# TBDESDLG.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 75 of 635 · previous: [CHTYPE.CPP](074-CHTYPE.CPP.md) · next: [MeasSpecMarkup.cpp](076-MeasSpecMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100153418` |
| End (exclusive) | `0x100155b50` |
| Bytes | 10,040 |
| Functions | 26 (26 names) |
| Static initializer | `__GLOBAL__sub_I_TBDESDLG.CPP` at `0x1001558fc`, 596 bytes |
| Types | static initializer 1, constructor 3, destructor 3, method 11, namespace function 7, template instantiation 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 26 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 20, file-local 6 |
| Main owners | `ahLibFConv::ahStreamWrite` 12, `edlg` 7, `edlg::TBLDStuff` 4, `ahLibFConv::ahQueue<ahLibFConv::ahStreamBuffer*>` 1, `ahLibFConv` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 26, return types for 8; see [record layouts](record-layouts.md) |
| Data placed here | 24 objects: file-local static 22, function-local static 2 |
| Data bytes | 0 exact, plus at most 368 more |
| Exception tables | 6 (336 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100153418` | 172 | constructor | hidden | `ahLibFConv::ahStreamWrite::ahStreamWrite()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:75` |
| `0x1001534c4` | 44 | destructor | hidden | `ahLibFConv::ahQueue<ahLibFConv::ahStreamBuffer*>::~ahQueue()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:75` |
| `0x1001534f0` | 4 | constructor | hidden | `ahLibFConv::ahStreamWrite::ahStreamWrite()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:75` |
| `0x1001534f4` | 112 | destructor | hidden | `ahLibFConv::ahStreamWrite::~ahStreamWrite()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:75` |
| `0x100153564` | 624 | method | hidden | `ahLibFConv::ahStreamWrite::Close()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:75` |
| `0x1001537d4` | 4 | destructor | hidden | `ahLibFConv::ahStreamWrite::~ahStreamWrite()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:75` |
| `0x1001537d8` | 560 | method | hidden | `ahLibFConv::ahStreamWrite::OpenForWrite(ahLibFConv::ahFile*, int)` | — | 1. `ahLibFConv::ahFile*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:75` |
| `0x100153a08` | 108 | method | hidden | `ahLibFConv::ahStreamWrite::ptStreamThread(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:75` |
| `0x100153a74` | 544 | method | hidden | `ahLibFConv::ahStreamWrite::OpenForRead(ahLibFConv::ahFile*, int)` | — | 1. `ahLibFConv::ahFile*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:75` |
| `0x100153c94` | 324 | method | hidden | `ahLibFConv::ahStreamWrite::DoStreamRead()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:75` |
| `0x100153dd8` | 60 | template instantiation | hidden | `void ahLibFConv::deletePtr<ahLibFConv::ahStreamBuffer>(ahLibFConv::ahStreamBuffer*&)` | `void` | 1. `ahLibFConv::ahStreamBuffer*&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:75` |
| `0x100153e14` | 448 | method | hidden | `ahLibFConv::ahStreamWrite::Write(unsigned char const*, int)` | — | 1. `unsigned char const*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:75` |
| `0x100153fd4` | 396 | method | hidden | `ahLibFConv::ahStreamWrite::Read(unsigned char*, int)` | — | 1. `unsigned char*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:75` |
| `0x100154160` | 248 | method | hidden | `ahLibFConv::ahStreamWrite::DoStreamWrite()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:75` |
| `0x100154258` | 152 | namespace function | hidden | `edlg::CustomFrameDialog(EWND, ETextBlock&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `ETextBlock&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:75` |
| `0x1001542f0` | 1,604 | namespace function | file-local | `edlg::CustomFrameBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:75` |
| `0x100154934` | 852 | method | hidden | `edlg::TBLDStuff::PaintTBDESFrame()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:75` |
| `0x100154c88` | 484 | method | hidden | `edlg::TBLDStuff::ShowTBDESBoxes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:75` |
| `0x100154e6c` | 120 | method | hidden | `edlg::TBLDStuff::NewViewPercent(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:75` |
| `0x100154ee4` | 116 | namespace function | hidden | `edlg::LineSpacingDialog(EWND, bool&, short&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `bool&`<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:75` |
| `0x100154f58` | 1,268 | namespace function | file-local | `edlg::LineSpacingBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:75` |
| `0x10015544c` | 88 | constructor | hidden | `edlg::TBLDStuff::TBLDStuff()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:75` |
| `0x1001554a4` | 324 | namespace function | file-local | `edlg::TBDESFrameProc(ECNTL, unsigned int, long, long, void*)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:75` |
| `0x1001555e8` | 376 | namespace function | file-local | `edlg::Track_TBFrame_drag(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>3. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>4. `int`<br>5. `int`<br>6. `int`<br>7. `int`<br>8. `int`<br>9. `int`<br>10. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>11. `void*`<br>12. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:75` |
| `0x100155760` | 412 | namespace function | file-local | `edlg::CheckLineSpacingDependencies(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:75` |
| `0x1001558fc` | 596 | static initializer | file-local | `__GLOBAL__sub_I_TBDESDLG.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:75` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10295470c` | ≤ 4 | `__DATA,__data` | function-local static | file-local | `edlg::CustomFrameDialog(EWND, ETextBlock&)::savePerc` | static in `edlg::CustomFrameDialog(EWND, ETextBlock&)` | 1 function (`edlg::CustomFrameDialog`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102954710` | ≤ 4 | `__DATA,__data` | function-local static | file-local | `edlg::LineSpacingBoxProc(EDLG, unsigned int, long, long, void*)::lineSpacingUnits` | static in `edlg::LineSpacingBoxProc(EDLG, unsigned int, long, long, void*)` | 1 function (`edlg::LineSpacingBoxProc`): read 4 at +0x0; write 4 at +0x0 |  |
| `0x102963ec0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TBDESDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963ed0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TBDESDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963ee0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TBDESDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963ef0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TBDESDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963f00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TBDESDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963f10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TBDESDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963f20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TBDESDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963f30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TBDESDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963f40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TBDESDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963f50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TBDESDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963f60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TBDESDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963f70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TBDESDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963f80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TBDESDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963f90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TBDESDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963fa0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TBDESDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963fb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TBDESDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963fc0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TBDESDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963fd0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TBDESDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963fe0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TBDESDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963ff0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TBDESDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102964000` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TBDESDLG.CPP`) | zero-filled |
| `0x102964018` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TBDESDLG.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
