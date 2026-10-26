# MSPEC.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 502 of 635 · previous: [ExprAssigns.cpp](501-ExprAssigns.cpp.md) · next: [emath.cpp](503-emath.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100842afc` |
| End (exclusive) | `0x10084403c` |
| Bytes | 5,440 |
| Functions | 43 (43 names) |
| Static initializer | `__GLOBAL__sub_I_MSPEC.CPP` at `0x100843dec`, 592 bytes |
| Types | static initializer 1, method 42 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 44 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 42, file-local 1 |
| Main owners | `MSPEC` 21, `MeasSpecData` 21, (unqualified) 1 |
| Cold parts at the end of the code | 1 (64 bytes) |
| Signatures | parameter types for 43, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 22 objects: file-local static 22 |
| Data bytes | 0 exact, plus at most 360 more |
| Exception tables | 1 (20 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100842afc` | 64 | method | hidden | `MSPEC::LoadMSPEC(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100842b3c` | 52 | method | hidden | `MSPEC::LoadMSPEC(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100842b70` | 156 | method | hidden | `MeasSpecData::LoadMSPEC(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100842c0c` | 52 | method | hidden | `MSPEC::LoadMSPEC(short, edb::MeasSpecListMgr const&)` | — | 1. `short`<br>2. `edb::MeasSpecListMgr const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100842c40` | 120 | method | hidden | `MeasSpecData::LoadMSPEC(short, edb::MeasSpecListMgr const&)` | — | 1. `short`<br>2. `edb::MeasSpecListMgr const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100842cb8` | 20 | method | hidden | `MSPEC::SaveMSPEC() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100842ccc` | 136 | method | hidden | `MeasSpecData::SaveMSPEC(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100842d54` | 12 | method | hidden | `MSPEC::SaveMSPEC(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100842d60` | 52 | method | hidden | `MSPEC::CreateMSPEC() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100842d94` | 40 | method | hidden | `MSPEC::CreateMSPEC(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100842dbc` | 84 | method | hidden | `MeasSpecData::CreateMSPEC(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100842e10` | 8 | method | hidden | `MSPEC::InsertMSPEC(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100842e18` | 84 | method | hidden | `MeasSpecData::InsertMSPEC(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100842e6c` | 12 | method | hidden | `MSPEC::DeepCopy(MSPEC const&)` | — | 1. `MSPEC const&` (layout: [MSPEC](record-layouts.md#layout-MSPEC)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100842e78` | 300 | method | hidden | `MeasSpecData::DeepCopy(MeasSpecData const&)` | — | 1. `MeasSpecData const&` (layout: [MeasSpecData](record-layouts.md#layout-MeasSpecData)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100842fa4` | 32 | method | hidden | `MSPEC::CountMeasures()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100842fc4` | 4 | method | hidden | `MSPEC::GetMgrConst()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100842fc8` | 72 | method | hidden | `MSPEC::Exist(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100843010` | 148 | method | hidden | `MSPEC::ExistPart(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x1008430a4` | 192 | method | hidden | `MSPEC::Delete(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100843164` | 104 | method | hidden | `MSPEC::Copy(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x1008431cc` | 64 | method | hidden | `MSPEC::MeasureHasBackRepeatAndEnding(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x10084320c` | 76 | method | hidden | `MSPEC::GetDataPtrConst(short, edb::MeasSpecListMgr const*)` | — | 1. `short`<br>2. `edb::MeasSpecListMgr const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100843258` | 268 | method | hidden | `MSPEC::ReplaceShapes(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100843364` | 156 | method | hidden | `MSPEC::SearchShapes(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100843400` | 272 | method | hidden | `MSPEC::ModifyShapes(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100843510` | 252 | method | hidden | `MSPEC::DeleteShapes(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x10084360c` | 116 | method | hidden | `MeasSpecData::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100843680` | 68 | method | hidden | `MeasSpecData::GetTimeSig(TIMESIG&) const` | — | 1. `TIMESIG&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x1008436c4` | 68 | method | hidden | `MeasSpecData::GetTimeSig() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100843708` | 68 | method | hidden | `MeasSpecData::GetDispTimeSig() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x10084374c` | 180 | method | hidden | `MeasSpecData::SetTimeSig(TIMESIG const&)` | — | 1. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100843800` | 112 | method | hidden | `MeasSpecData::SetTimeSig(MeasSpecData const&)` | — | 1. `MeasSpecData const&` (layout: [MeasSpecData](record-layouts.md#layout-MeasSpecData)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100843870` | 72 | method | hidden | `MeasSpecData::DeleteTimeSig()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x1008438b8` | 80 | method | hidden | `MeasSpecData::GetDispTimeSig(TIMESIG&) const` | — | 1. `TIMESIG&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100843908` | 88 | method | hidden | `MeasSpecData::SetDispTimeSig(TIMESIG const&)` | — | 1. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100843960` | 184 | method | hidden | `MeasSpecData::SetDispTimeSig(MeasSpecData const&)` | — | 1. `MeasSpecData const&` (layout: [MeasSpecData](record-layouts.md#layout-MeasSpecData)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100843a18` | 144 | method | hidden | `MeasSpecData::DeleteDispTimeSig()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100843aa8` | 268 | method | hidden | `MeasSpecData::GetMeasureDuration(short, bool) const` | — | 1. `short`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100843bb4` | 372 | method | hidden | `MeasSpecData::ResetToDefault()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100843d28` | 108 | method | hidden | `MeasSpecData::SetHasBackwardRepeatBar(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100843d94` | 88 | method | hidden | `MeasSpecData::SetHasForwardRepeatBar(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100843dec` | 592 | static initializer | file-local | `__GLOBAL__sub_I_MSPEC.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:502` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1a5a0` | 64 | cold clone | file-local | `MeasSpecData::GetMeasureDuration(short, bool) const (.cold.1)`<br>part of `0x100843aa8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100843aa8; range-inference:502` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b929b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSPEC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b929c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSPEC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b929d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSPEC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b929e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSPEC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b929f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSPEC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92a00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSPEC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92a10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSPEC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92a20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSPEC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92a30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSPEC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92a40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSPEC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92a50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSPEC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92a60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSPEC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92a70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSPEC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92a80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSPEC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92a90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSPEC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92aa0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSPEC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92ab0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSPEC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92ac0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSPEC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92ad0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSPEC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92ae0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSPEC.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92af0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSPEC.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b92b00` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSPEC.CPP`) | zero-filled |
