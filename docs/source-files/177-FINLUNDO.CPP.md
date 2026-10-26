# FINLUNDO.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 177 of 635 · previous: [PlaySpecHandler.cpp](176-PlaySpecHandler.cpp.md) · next: [LockMeasMarkup.cpp](178-LockMeasMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10032b2cc` |
| End (exclusive) | `0x10032d700` |
| Bytes | 9,268 |
| Functions | 29 (29 names) |
| Static initializer | `__GLOBAL__sub_I_FINLUNDO.CPP` at `0x10032d480`, 640 bytes |
| Types | static initializer 1, destructor 2, method 2, namespace function 2, C++ function 16, template instantiation 2, library 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 29 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 19, file-local 10 |
| Main owners | (unqualified) 17, `FinVector<NESTUNDO>` 4, `ftool::FinaleTool` 2, `edlg` 2, `std::__1::vector<NESTUNDO, std::__1::allocator<NESTUNDO>>` 2 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 29, return types for 3; see [record layouts](record-layouts.md) |
| Data placed here | 29 objects: file-local static 25, function-local static 1, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 78 exact, plus at most 412 more |
| Exception tables | 13 (560 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10032b2cc` | 64 | destructor | hidden | `FinVector<NESTUNDO>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:177` |
| `0x10032b30c` | 152 | C++ function | hidden | `StartFinaleEdit(int, bool, ftool::FINTOOLID, edb::UndoData const*, unsigned short const*)` | — | 1. `int`<br>2. `bool`<br>3. `ftool::FINTOOLID`<br>4. `edb::UndoData const*`<br>5. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:177` |
| `0x10032b3a4` | 252 | template instantiation | hidden | `FinVector<NESTUNDO>::AddItem(NESTUNDO const&)` | — | 1. `NESTUNDO const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:177` |
| `0x10032b4a0` | 404 | C++ function | hidden | `EndFinaleEdit(bool, bool)` | — | 1. `bool`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:177` |
| `0x10032b634` | 12 | template instantiation | hidden | `FinVector<NESTUNDO>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:177` |
| `0x10032b640` | 492 | C++ function | file-local | `LogTransactionToUndoFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:177` |
| `0x10032b82c` | 320 | C++ function | hidden | `CancelFinaleEdit()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:177` |
| `0x10032b96c` | 424 | C++ function | hidden | `FinaleUndo(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:177` |
| `0x10032bb14` | 452 | C++ function | hidden | `FinaleRedo(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:177` |
| `0x10032bcd8` | 160 | C++ function | file-local | `BuildMessageBarUndoString(int, unsigned int, bool)` | — | 1. `int`<br>2. `unsigned int`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:177` |
| `0x10032bd78` | 452 | C++ function | file-local | `BuildMessageBarUndoString(FinUString const&, unsigned int, bool)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `unsigned int`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:177` |
| `0x10032bf3c` | 84 | method | hidden | `ftool::FinaleTool::DoUndone(edb::DocUndoInfo const&)` | — | 1. `edb::DocUndoInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:177` |
| `0x10032bf90` | 256 | C++ function | file-local | `PostFinaleUndoRedo()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:177` |
| `0x10032c090` | 84 | method | hidden | `ftool::FinaleTool::DoRedone(edb::DocUndoInfo const&)` | — | 1. `edb::DocUndoInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:177` |
| `0x10032c0e4` | 12 | C++ function | hidden | `GetKeepUndoLog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:177` |
| `0x10032c0f0` | 12 | C++ function | hidden | `SetKeepUndoLog(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:177` |
| `0x10032c0fc` | 412 | C++ function | hidden | `LogMergedTransactions(unsigned int, unsigned int, int)` | — | 1. `unsigned int`<br>2. `unsigned int`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:177` |
| `0x10032c298` | 312 | C++ function | file-local | `PrefixUndoLogWithFilename()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:177` |
| `0x10032c3d0` | 292 | C++ function | hidden | `GetUndoString(unsigned short*, int, bool)` | — | 1. `unsigned short*`<br>2. `int`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:177` |
| `0x10032c4f4` | 292 | C++ function | hidden | `GetRedoString(unsigned short*, int, bool)` | — | 1. `unsigned short*`<br>2. `int`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:177` |
| `0x10032c618` | 80 | namespace function | hidden | `edlg::UndoListDialog(EWND, unsigned int)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:177` |
| `0x10032c668` | 2,768 | namespace function | file-local | `edlg::UndoListDialogProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:177` |
| `0x10032d138` | 316 | C++ function | file-local | `DoUndoFileSessionHeader()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:177` |
| `0x10032d274` | 64 | destructor | hidden | `FinVector<NESTUNDO>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:177` |
| `0x10032d2b4` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10032d2fc` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10032d328` | 44 | library | hidden | `std::__1::vector<NESTUNDO, std::__1::allocator<NESTUNDO>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10032d354` | 300 | library | hidden | `std::__1::vector<NESTUNDO, std::__1::allocator<NESTUNDO>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10032d480` | 640 | static initializer | file-local | `__GLOBAL__sub_I_FINLUNDO.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:177` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102860e84` | ≤ 12 | `__TEXT,__const` | file-local static | file-local | `UndoLogFile` | used only by code in this file | 5 functions (`LogTransactionToUndoFile`, `BuildMessageBarUndoString`, …) |  |
| `0x102860e90` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<NESTUNDO>` | most functions of `FinVector<NESTUNDO>` are here |  | `9FinVectorI8NESTUNDOE` |
| `0x1028e22e0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<NESTUNDO>` | used by code in this file only | 3 functions (`FinVector<NESTUNDO>::~FinVector`, `FinVector<NESTUNDO>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028e2308` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<NESTUNDO>` | most functions of `FinVector<NESTUNDO>` are here |  | no base |
| `0x1029ed970` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINLUNDO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed980` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINLUNDO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed990` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINLUNDO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed9a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINLUNDO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed9b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINLUNDO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed9c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINLUNDO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed9d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINLUNDO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed9e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINLUNDO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed9f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINLUNDO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eda00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINLUNDO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eda10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINLUNDO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eda20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINLUNDO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eda30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINLUNDO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eda40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINLUNDO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eda50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINLUNDO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eda60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINLUNDO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eda70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINLUNDO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eda80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINLUNDO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eda90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINLUNDO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029edaa0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINLUNDO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029edab0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINLUNDO.CPP`) | zero-filled |
| `0x1029edac8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FINLUNDO.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029edad8` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `UndoStack` | used only by code in this file | 4 functions (`StartFinaleEdit`, `EndFinaleEdit`, …): write 16 at +0x0; read 16 at +0x8; write 16 at +0x10 | zero-filled |
| `0x1029edaf8` | ≤ 1 | `__DATA,__bss` | file-local static | file-local | `KeepUndoLog` | used only by code in this file | 5 functions (`LogTransactionToUndoFile`, `BuildMessageBarUndoString`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029edaf9` | ≤ 7 | `__DATA,__bss` | function-local static | file-local | `DoUndoFileSessionHeader()::firstTime` | static in `DoUndoFileSessionHeader()` | 1 function (`DoUndoFileSessionHeader`): read 1 at +0x0; write 1 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinVector<NESTUNDO>`

Vtable `0x1028e22e0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<NESTUNDO>::~FinVector()` | [177](177-FINLUNDO.CPP.md) |
| 0 (0) | 1 | function `FinVector<NESTUNDO>::~FinVector()` | [177](177-FINLUNDO.CPP.md) |
| 0 (0) | 2 | function `FinVector<NESTUNDO>::SetSize(int)` | [177](177-FINLUNDO.CPP.md) |

</details>
