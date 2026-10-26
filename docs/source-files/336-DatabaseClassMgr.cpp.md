# DatabaseClassMgr.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 336 of 635 · previous: [InstUsedMarkup.cpp](335-InstUsedMarkup.cpp.md) · next: [PLAYDISK.CPP](337-PLAYDISK.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1005dcdf0` |
| End (exclusive) | `0x1005dd0bc` |
| Bytes | 716 |
| Functions | 6 (6 names) |
| Static initializer | `__GLOBAL__sub_I_DatabaseClassMgr.cpp` at `0x1005dd080`, 60 bytes |
| Types | static initializer 1, constructor 1, method 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 6 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 5, file-local 1 |
| Main owners | `DatabaseClassMgr` 3, `FinaleTestDatabaseClassMgrTest` 2, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 6, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 7 objects: file-local static 3, global 1, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 75 exact, plus at most 48 more |
| Exception tables | 2 (72 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1005dcdf0` | 44 | method | hidden | `DatabaseClassMgr::GetDatabaseClassMgr(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:336` |
| `0x1005dce1c` | 44 | method | hidden | `DatabaseClassMgr::GetDatabaseClassMgrConst(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:336` |
| `0x1005dce48` | 4 | method | hidden | `DatabaseClassMgr::EncodeText(TEXT_ENCODING, ENCODETEXT_DATA_BASE&)` | — | 1. `TEXT_ENCODING`<br>2. `ENCODETEXT_DATA_BASE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:336` |
| `0x1005dce4c` | 456 | method | hidden | `FinaleTestDatabaseClassMgrTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:336` |
| `0x1005dd014` | 108 | constructor | hidden | `FinaleTestDatabaseClassMgrTest::FinaleTestDatabaseClassMgrTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:336` |
| `0x1005dd080` | 60 | static initializer | file-local | `__GLOBAL__sub_I_DatabaseClassMgr.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:336` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286b32e` | 19 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for DatabaseClassMgr` | most functions of `DatabaseClassMgr` are here |  | `16DatabaseClassMgr` |
| `0x1028f34f0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for DatabaseClassMgr` | most functions of `DatabaseClassMgr` are here | 13 functions (`ETFFILE::WhichOtherFormat`, `ETFFILE::WhichDetailFormat`, …) | no base |
| `0x1028f3500` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTestDatabaseClassMgrTest` | used by code in this file only | 1 function (`FinaleTestDatabaseClassMgrTest::FinaleTestDatabaseClassMgrTest`) | 1 group, 3 slots; see Classes |
| `0x102958df0` | ≤ 8 | `__DATA,__data` | file-local static | file-local | `nullDatabaseClassMgr` | used only by code in this file | 3 functions (`DatabaseClassMgr::GetDatabaseClassMgr`, `DatabaseClassMgr::GetDatabaseClassMgrConst`, …) | 1 pointer: +0x0 address `0x1028f34c8` in __DATA_CONST,__const |
| `0x102958df8` | ≤ 8 | `__DATA,__data` | file-local static | file-local | `noteAlterMgr` | used only by code in this file | 2 functions (`DatabaseClassMgr::GetDatabaseClassMgr`, `DatabaseClassMgr::GetDatabaseClassMgrConst`) | 1 pointer: +0x0 address `0x1028e7968` in __DATA_CONST,__const |
| `0x102958e00` | ≤ 8 | `__DATA,__data` | file-local static | file-local | `percNoteCodeMgr` | used only by code in this file | 3 functions (`DatabaseClassMgr::GetDatabaseClassMgr`, `DatabaseClassMgr::GetDatabaseClassMgrConst`, …) | 1 pointer: +0x0 address `0x1028e7a48` in __DATA_CONST,__const |
| `0x102bc2808` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTestDatabaseClassMgrInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_DatabaseClassMgr.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinaleTestDatabaseClassMgrTest`

Vtable `0x1028f3500`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleTestDatabaseClassMgrTest::run(TestResult&)` | [336](336-DatabaseClassMgr.cpp.md) |

</details>
