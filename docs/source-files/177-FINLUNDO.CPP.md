# FINLUNDO.CPP

[Index](../SOURCE-FILES.md) · range 177 of 635 · previous: [PlaySpecHandler.cpp](176-PlaySpecHandler.cpp.md) · next: [LockMeasMarkup.cpp](178-LockMeasMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10032b2cc` |
| End (exclusive) | `0x10032d700` |
| Bytes | 9,268 |
| Functions | 29 (29 names) |
| Static initializer | `__GLOBAL__sub_I_FINLUNDO.CPP` at `0x10032d480`, 640 bytes |
| Types | static initializer 1, destructor 2, method 2, namespace function 2, C++ function 16, template instantiation 2, library 4 |
| Linkage | hidden 19, file-local 10 |
| Main owners | (unqualified) 17, `FinVector<NESTUNDO>` 4, `ftool::FinaleTool` 2, `edlg` 2, `std::__1::vector<NESTUNDO, std::__1::allocator<NESTUNDO>>` 2 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10032b2cc` | 64 | destructor | hidden | `FinVector<NESTUNDO>::~FinVector()` |
| `0x10032b30c` | 152 | C++ function | hidden | `StartFinaleEdit(int, bool, ftool::FINTOOLID, edb::UndoData const*, unsigned short const*)` |
| `0x10032b3a4` | 252 | template instantiation | hidden | `FinVector<NESTUNDO>::AddItem(NESTUNDO const&)` |
| `0x10032b4a0` | 404 | C++ function | hidden | `EndFinaleEdit(bool, bool)` |
| `0x10032b634` | 12 | template instantiation | hidden | `FinVector<NESTUNDO>::SetSize(int)` |
| `0x10032b640` | 492 | C++ function | file-local | `LogTransactionToUndoFile()` |
| `0x10032b82c` | 320 | C++ function | hidden | `CancelFinaleEdit()` |
| `0x10032b96c` | 424 | C++ function | hidden | `FinaleUndo(unsigned int)` |
| `0x10032bb14` | 452 | C++ function | hidden | `FinaleRedo(unsigned int)` |
| `0x10032bcd8` | 160 | C++ function | file-local | `BuildMessageBarUndoString(int, unsigned int, bool)` |
| `0x10032bd78` | 452 | C++ function | file-local | `BuildMessageBarUndoString(FinUString const&, unsigned int, bool)` |
| `0x10032bf3c` | 84 | method | hidden | `ftool::FinaleTool::DoUndone(edb::DocUndoInfo const&)` |
| `0x10032bf90` | 256 | C++ function | file-local | `PostFinaleUndoRedo()` |
| `0x10032c090` | 84 | method | hidden | `ftool::FinaleTool::DoRedone(edb::DocUndoInfo const&)` |
| `0x10032c0e4` | 12 | C++ function | hidden | `GetKeepUndoLog()` |
| `0x10032c0f0` | 12 | C++ function | hidden | `SetKeepUndoLog(bool)` |
| `0x10032c0fc` | 412 | C++ function | hidden | `LogMergedTransactions(unsigned int, unsigned int, int)` |
| `0x10032c298` | 312 | C++ function | file-local | `PrefixUndoLogWithFilename()` |
| `0x10032c3d0` | 292 | C++ function | hidden | `GetUndoString(unsigned short*, int, bool)` |
| `0x10032c4f4` | 292 | C++ function | hidden | `GetRedoString(unsigned short*, int, bool)` |
| `0x10032c618` | 80 | namespace function | hidden | `edlg::UndoListDialog(EWND, unsigned int)` |
| `0x10032c668` | 2,768 | namespace function | file-local | `edlg::UndoListDialogProc(EDLG, unsigned int, long, long, void*)` |
| `0x10032d138` | 316 | C++ function | file-local | `DoUndoFileSessionHeader()` |
| `0x10032d274` | 64 | destructor | hidden | `FinVector<NESTUNDO>::~FinVector()` |
| `0x10032d2b4` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x10032d2fc` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x10032d328` | 44 | library | hidden | `std::__1::vector<NESTUNDO, std::__1::allocator<NESTUNDO>>::resize(unsigned long)` |
| `0x10032d354` | 300 | library | hidden | `std::__1::vector<NESTUNDO, std::__1::allocator<NESTUNDO>>::__append(unsigned long)` |
| `0x10032d480` | 640 | static initializer | file-local | `__GLOBAL__sub_I_FINLUNDO.CPP` |
