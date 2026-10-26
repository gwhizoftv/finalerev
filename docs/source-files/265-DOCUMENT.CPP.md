# DOCUMENT.CPP

[Index](../SOURCE-FILES.md) · range 265 of 635 · previous: [PerfDataMarkup.cpp](264-PerfDataMarkup.cpp.md) · next: [NoteAlterMarkup.cpp](266-NoteAlterMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10047c8a0` |
| End (exclusive) | `0x10047e618` |
| Bytes | 7,544 |
| Functions | 51 (51 names) |
| Static initializer | `__GLOBAL__sub_I_DOCUMENT.CPP` at `0x10047e594`, 132 bytes |
| Types | static initializer 1, constructor 5, destructor 7, method 6, operator 2, namespace function 4, C++ function 18, C function 4, template instantiation 4 |
| Linkage | hidden 45, file-local 6 |
| Main owners | (unqualified) 23, `ENIGMA_DOCUMENT` 10, `FINLIST<EDOCREC>` 7, `edb::DocUndoInfo` 7, `edb` 4 |
| Cold parts at the end of the code | 6 (216 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10047c8a0` | 128 | constructor | hidden | `ENIGMA_DOCUMENT::ENIGMA_DOCUMENT()` |
| `0x10047c920` | 4 | constructor | hidden | `ENIGMA_DOCUMENT::ENIGMA_DOCUMENT()` |
| `0x10047c924` | 336 | constructor | hidden | `ENIGMA_DOCUMENT::ENIGMA_DOCUMENT(ENIGMA_DOCUMENT const&)` |
| `0x10047ca74` | 424 | C++ function | hidden | `SetCurrentEnigmaPart(short, bool)` |
| `0x10047cc1c` | 168 | constructor | hidden | `ENIGMA_DOCUMENT::ENIGMA_DOCUMENT(short)` |
| `0x10047ccc4` | 260 | method | hidden | `ENIGMA_DOCUMENT::GetEnigmaDocumentRecord(short)` |
| `0x10047cdc8` | 4 | constructor | hidden | `ENIGMA_DOCUMENT::ENIGMA_DOCUMENT(short)` |
| `0x10047cdcc` | 236 | operator | hidden | `ENIGMA_DOCUMENT::operator=(ENIGMA_DOCUMENT const&)` |
| `0x10047ceb8` | 176 | destructor | hidden | `ENIGMA_DOCUMENT::~ENIGMA_DOCUMENT()` |
| `0x10047cf68` | 4 | destructor | hidden | `ENIGMA_DOCUMENT::~ENIGMA_DOCUMENT()` |
| `0x10047cf6c` | 4 | destructor | hidden | `FINLIST<EDOCREC>::~FINLIST()` |
| `0x10047cf70` | 120 | method | hidden | `ENIGMA_DOCUMENT::SaveEnigmaDocumentRecord(short) const` |
| `0x10047cfe8` | 80 | C++ function | hidden | `SetCurrentEnigmaDocumentDirtyFlag(EDIRTYFLAG)` |
| `0x10047d038` | 88 | C++ function | hidden | `InitEnigmaDocumentSystem()` |
| `0x10047d090` | 56 | C++ function | hidden | `ReleaseEnigmaDocumentSystem()` |
| `0x10047d0c8` | 348 | C++ function | hidden | `NewEnigmaDocument(short)` |
| `0x10047d224` | 300 | C++ function | file-local | `InactivateEnigmaDocument()` |
| `0x10047d350` | 184 | C++ function | hidden | `SetCurrentEnigmaDocument(short)` |
| `0x10047d408` | 296 | C++ function | hidden | `ActivateEnigmaDocument(short)` |
| `0x10047d530` | 92 | C++ function | hidden | `GetNextEnigmaDocument(short)` |
| `0x10047d58c` | 444 | C++ function | hidden | `CloseEnigmaDocument(short)` |
| `0x10047d748` | 252 | C++ function | hidden | `SetEnigmaDocumentDirtyFlag(short, EDIRTYFLAG)` |
| `0x10047d844` | 196 | C++ function | hidden | `GetEnigmaDocumentDirtyFlag(short)` |
| `0x10047d908` | 204 | C++ function | hidden | `GetCurrentDocPluginIDForBank(short)` |
| `0x10047d9d4` | 48 | destructor | hidden | `edb::DocUndoInfo::~DocUndoInfo()` |
| `0x10047da04` | 48 | destructor | hidden | `edb::DocUndoInfo::~DocUndoInfo()` |
| `0x10047da34` | 64 | operator | hidden | `edb::DocUndoInfo::operator=(edb::DocUndoInfo const&)` |
| `0x10047da74` | 380 | method | hidden | `edb::DocUndoInfo::GetCurrentUndoInfo(bool)` |
| `0x10047dbf0` | 8 | method | hidden | `edb::DocUndoInfo::IsSystemTransaction() const` |
| `0x10047dbf8` | 360 | method | hidden | `edb::DocUndoInfo::GetCurrentRedoInfo(bool)` |
| `0x10047dd60` | 156 | method | hidden | `edb::DocUndoInfo::GetString(unsigned short*, int) const` |
| `0x10047ddfc` | 12 | namespace function | hidden | `edb::GetCurrentEnigmaDocumentTransaction()` |
| `0x10047de08` | 168 | namespace function | hidden | `edb::GetEnigmaDocumentTransaction(short)` |
| `0x10047deb0` | 16 | namespace function | hidden | `edb::SetCurrentEnigmaDocumentTransaction(unsigned int)` |
| `0x10047dec0` | 184 | namespace function | hidden | `edb::SetEnigmaDocumentTransaction(short, unsigned int)` |
| `0x10047df78` | 180 | C++ function | hidden | `GetCurrentEnigmaDocumentIsUndoTruncated()` |
| `0x10047e02c` | 184 | C++ function | hidden | `SetCurrentEnigmaDocumentUndoIsTruncated()` |
| `0x10047e0e4` | 16 | C++ function | hidden | `EnigmaFileTypeIsMarkup(EFILE_TYPE)` |
| `0x10047e0f4` | 356 | C++ function | hidden | `FileWasConverted(short)` |
| `0x10047e258` | 28 | C++ function | hidden | `SetCurrentEnigmaPartToLastViewed()` |
| `0x10047e274` | 100 | template instantiation | hidden | `FINLIST<EDOCREC>::AddItem(EDOCREC const&, bool)` |
| `0x10047e2d8` | 332 | template instantiation | hidden | `FINLIST<EDOCREC>::ResizeArray(int, bool, bool)` |
| `0x10047e424` | 20 | destructor | hidden | `FINLIST<EDOCREC>::~FINLIST()` |
| `0x10047e438` | 212 | template instantiation | hidden | `FINLIST<EDOCREC>::SetSize(int, bool)` |
| `0x10047e50c` | 12 | template instantiation | hidden | `FINLIST<EDOCREC>::SetSizeRaw(int)` |
| `0x10047e518` | 76 | destructor | hidden | `FINLIST<EDOCREC>::~FINLIST()` |
| `0x10047e564` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10047e574` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x10047e584` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10047e58c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x10047e594` | 132 | static initializer | file-local | `__GLOBAL__sub_I_DOCUMENT.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b112e4` | 36 | cold clone | file-local | `SetCurrentEnigmaPart(short, bool) (.cold.1)`<br>part of `0x10047ca74` |
| `0x100b11308` | 36 | cold clone | file-local | `SetCurrentEnigmaPart(short, bool) (.cold.2)`<br>part of `0x10047ca74` |
| `0x100b1132c` | 36 | cold clone | file-local | `NewEnigmaDocument(short) (.cold.1)`<br>part of `0x10047d0c8` |
| `0x100b11350` | 36 | cold clone | file-local | `SetCurrentEnigmaDocument(short) (.cold.1)`<br>part of `0x10047d350` |
| `0x100b11374` | 36 | cold clone | file-local | `SetCurrentEnigmaDocument(short) (.cold.2)`<br>part of `0x10047d350` |
| `0x100b11398` | 36 | cold clone | file-local | `CloseEnigmaDocument(short) (.cold.1)`<br>part of `0x10047d58c` |
