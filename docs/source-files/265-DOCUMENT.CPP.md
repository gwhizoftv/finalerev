# DOCUMENT.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 265 of 635 · previous: [PerfDataMarkup.cpp](264-PerfDataMarkup.cpp.md) · next: [NoteAlterMarkup.cpp](266-NoteAlterMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10047c8a0` |
| End (exclusive) | `0x10047e618` |
| Bytes | 7,544 |
| Functions | 51 (51 names) |
| Static initializer | `__GLOBAL__sub_I_DOCUMENT.CPP` at `0x10047e594`, 132 bytes |
| Types | static initializer 1, constructor 5, destructor 7, method 6, operator 2, namespace function 4, C++ function 18, C function 4, template instantiation 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 57 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 45, file-local 6 |
| Main owners | (unqualified) 23, `ENIGMA_DOCUMENT` 10, `FINLIST<EDOCREC>` 7, `edb::DocUndoInfo` 7, `edb` 4 |
| Cold parts at the end of the code | 6 (216 bytes) |
| Signatures | parameter types for 47, return types for 13; see [record layouts](record-layouts.md) |
| Data placed here | 10 objects: file-local static 3, qualified variable 1, typeinfo 2, typeinfo name 2, vtable 2 |
| Data bytes | 159 exact, plus at most 60 more |
| Exception tables | 22 (568 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10047c8a0` | 128 | constructor | hidden | `ENIGMA_DOCUMENT::ENIGMA_DOCUMENT()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047c920` | 4 | constructor | hidden | `ENIGMA_DOCUMENT::ENIGMA_DOCUMENT()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047c924` | 336 | constructor | hidden | `ENIGMA_DOCUMENT::ENIGMA_DOCUMENT(ENIGMA_DOCUMENT const&)` | none (constructor) | 1. `ENIGMA_DOCUMENT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047ca74` | 424 | C++ function | hidden | `SetCurrentEnigmaPart(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047cc1c` | 168 | constructor | hidden | `ENIGMA_DOCUMENT::ENIGMA_DOCUMENT(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047ccc4` | 260 | method | hidden | `ENIGMA_DOCUMENT::GetEnigmaDocumentRecord(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047cdc8` | 4 | constructor | hidden | `ENIGMA_DOCUMENT::ENIGMA_DOCUMENT(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047cdcc` | 236 | operator | hidden | `ENIGMA_DOCUMENT::operator=(ENIGMA_DOCUMENT const&)` | — | 1. `ENIGMA_DOCUMENT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047ceb8` | 176 | destructor | hidden | `ENIGMA_DOCUMENT::~ENIGMA_DOCUMENT()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047cf68` | 4 | destructor | hidden | `ENIGMA_DOCUMENT::~ENIGMA_DOCUMENT()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047cf6c` | 4 | destructor | hidden | `FINLIST<EDOCREC>::~FINLIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047cf70` | 120 | method | hidden | `ENIGMA_DOCUMENT::SaveEnigmaDocumentRecord(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047cfe8` | 80 | C++ function | hidden | `SetCurrentEnigmaDocumentDirtyFlag(EDIRTYFLAG)` | — | 1. `EDIRTYFLAG` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047d038` | 88 | C++ function | hidden | `InitEnigmaDocumentSystem()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047d090` | 56 | C++ function | hidden | `ReleaseEnigmaDocumentSystem()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047d0c8` | 348 | C++ function | hidden | `NewEnigmaDocument(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047d224` | 300 | C++ function | file-local | `InactivateEnigmaDocument()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047d350` | 184 | C++ function | hidden | `SetCurrentEnigmaDocument(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047d408` | 296 | C++ function | hidden | `ActivateEnigmaDocument(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047d530` | 92 | C++ function | hidden | `GetNextEnigmaDocument(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047d58c` | 444 | C++ function | hidden | `CloseEnigmaDocument(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047d748` | 252 | C++ function | hidden | `SetEnigmaDocumentDirtyFlag(short, EDIRTYFLAG)` | — | 1. `short`<br>2. `EDIRTYFLAG` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047d844` | 196 | C++ function | hidden | `GetEnigmaDocumentDirtyFlag(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047d908` | 204 | C++ function | hidden | `GetCurrentDocPluginIDForBank(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047d9d4` | 48 | destructor | hidden | `edb::DocUndoInfo::~DocUndoInfo()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047da04` | 48 | destructor | hidden | `edb::DocUndoInfo::~DocUndoInfo()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047da34` | 64 | operator | hidden | `edb::DocUndoInfo::operator=(edb::DocUndoInfo const&)` | — | 1. `edb::DocUndoInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047da74` | 380 | method | hidden | `edb::DocUndoInfo::GetCurrentUndoInfo(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047dbf0` | 8 | method | hidden | `edb::DocUndoInfo::IsSystemTransaction() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047dbf8` | 360 | method | hidden | `edb::DocUndoInfo::GetCurrentRedoInfo(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047dd60` | 156 | method | hidden | `edb::DocUndoInfo::GetString(unsigned short*, int) const` | — | 1. `unsigned short*`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047ddfc` | 12 | namespace function | hidden | `edb::GetCurrentEnigmaDocumentTransaction()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047de08` | 168 | namespace function | hidden | `edb::GetEnigmaDocumentTransaction(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047deb0` | 16 | namespace function | hidden | `edb::SetCurrentEnigmaDocumentTransaction(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047dec0` | 184 | namespace function | hidden | `edb::SetEnigmaDocumentTransaction(short, unsigned int)` | — | 1. `short`<br>2. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047df78` | 180 | C++ function | hidden | `GetCurrentEnigmaDocumentIsUndoTruncated()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047e02c` | 184 | C++ function | hidden | `SetCurrentEnigmaDocumentUndoIsTruncated()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047e0e4` | 16 | C++ function | hidden | `EnigmaFileTypeIsMarkup(EFILE_TYPE)` | — | 1. `EFILE_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047e0f4` | 356 | C++ function | hidden | `FileWasConverted(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047e258` | 28 | C++ function | hidden | `SetCurrentEnigmaPartToLastViewed()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047e274` | 100 | template instantiation | hidden | `FINLIST<EDOCREC>::AddItem(EDOCREC const&, bool)` | — | 1. `EDOCREC const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047e2d8` | 332 | template instantiation | hidden | `FINLIST<EDOCREC>::ResizeArray(int, bool, bool)` | — | 1. `int`<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047e424` | 20 | destructor | hidden | `FINLIST<EDOCREC>::~FINLIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047e438` | 212 | template instantiation | hidden | `FINLIST<EDOCREC>::SetSize(int, bool)` | — | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047e50c` | 12 | template instantiation | hidden | `FINLIST<EDOCREC>::SetSizeRaw(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047e518` | 76 | destructor | hidden | `FINLIST<EDOCREC>::~FINLIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047e564` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047e574` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047e584` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047e58c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047e594` | 132 | static initializer | file-local | `__GLOBAL__sub_I_DOCUMENT.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:265` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b112e4` | 36 | cold clone | file-local | `SetCurrentEnigmaPart(short, bool) (.cold.1)`<br>part of `0x10047ca74` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10047ca74; range-inference:265` |
| `0x100b11308` | 36 | cold clone | file-local | `SetCurrentEnigmaPart(short, bool) (.cold.2)`<br>part of `0x10047ca74` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10047ca74; range-inference:265` |
| `0x100b1132c` | 36 | cold clone | file-local | `NewEnigmaDocument(short) (.cold.1)`<br>part of `0x10047d0c8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10047d0c8; range-inference:265` |
| `0x100b11350` | 36 | cold clone | file-local | `SetCurrentEnigmaDocument(short) (.cold.1)`<br>part of `0x10047d350` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10047d350; range-inference:265` |
| `0x100b11374` | 36 | cold clone | file-local | `SetCurrentEnigmaDocument(short) (.cold.2)`<br>part of `0x10047d350` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10047d350; range-inference:265` |
| `0x100b11398` | 36 | cold clone | file-local | `CloseEnigmaDocument(short) (.cold.1)`<br>part of `0x10047d58c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10047d58c; range-inference:265` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102866056` | 20 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edb::DocUndoInfo` | most functions of `edb::DocUndoInfo` are here |  | `N3edb11DocUndoInfoE` |
| `0x10286606a` | 19 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FINLIST<EDOCREC>` | most functions of `FINLIST<EDOCREC>` are here |  | `7FINLISTI7EDOCRECE` |
| `0x1028eb048` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::DocUndoInfo` | virtual functions of `edb::DocUndoInfo` are in this file | 22 functions (`-[FCFinaleUndoManager undoActionName]`, `-[FCFinaleUndoManager redoActionName]`, …) | 1 group, 2 slots; see Classes |
| `0x1028eb068` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::DocUndoInfo` | most functions of `edb::DocUndoInfo` are here |  | no base |
| `0x1028eb078` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FINLIST<EDOCREC>` | used by code in this file only | 2 functions (`FINLIST<EDOCREC>::~FINLIST`, `__GLOBAL__sub_I_DOCUMENT.CPP`) | 1 group, 4 slots; see Classes |
| `0x1028eb0a8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FINLIST<EDOCREC>` | most functions of `FINLIST<EDOCREC>` are here |  | single base: `FINLIST_BASE` (public) |
| `0x102957f34` | ≤ 4 | `__DATA,__data` | file-local static | file-local | `DocumentCount` | used only by code in this file | 2 functions (`InitEnigmaDocumentSystem`, `ReleaseEnigmaDocumentSystem`): read 4 at +0x0; write 4 at +0x0 |  |
| `0x102b73878` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOCUMENT.CPP`) | zero-filled |
| `0x102b73890` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `juce::compileUnitMismatchSentinel` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOCUMENT.CPP`) | zero-filled |
| `0x102b73898` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `DocumentList` | used only by code in this file | 8 functions (`ENIGMA_DOCUMENT::GetEnigmaDocumentRecord`, `ENIGMA_DOCUMENT::SaveEnigmaDocumentRecord`, …): read 8 at +0x0; write 8 at +0x0; read 4 at +0x8; write 16 at +0x8; read 8 at +0x10 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `edb::DocUndoInfo`

Vtable `0x1028eb048`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `edb::DocUndoInfo::~DocUndoInfo()` | [265](265-DOCUMENT.CPP.md) |
| 0 (0) | 1 | function `edb::DocUndoInfo::~DocUndoInfo()` | [265](265-DOCUMENT.CPP.md) |

</details>
### `FINLIST<EDOCREC>`

Vtable `0x1028eb078`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `FINLIST_BASE` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FINLIST<EDOCREC>::~FINLIST()` | [265](265-DOCUMENT.CPP.md) |
| 0 (0) | 1 | function `FINLIST<EDOCREC>::~FINLIST()` | [265](265-DOCUMENT.CPP.md) |
| 0 (0) | 2 | function `FINLIST<EDOCREC>::SetSize(int, bool)` | [265](265-DOCUMENT.CPP.md) |
| 0 (0) | 3 | function `FINLIST<EDOCREC>::SetSizeRaw(int)` | [265](265-DOCUMENT.CPP.md) |

</details>
