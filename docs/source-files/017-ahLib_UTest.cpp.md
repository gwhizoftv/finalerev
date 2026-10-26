# ahLib_UTest.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 17 of 635 · previous: [StudioView.mm](016-StudioView.mm.md) · next: [CMSERVC.cpp](018-CMSERVC.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100041d08` |
| End (exclusive) | `0x100047ccc` |
| Bytes | 24,516 |
| Functions | 16 (16 names) |
| Static initializer | `__GLOBAL__sub_I_ahLib_UTest.cpp` at `0x100047c68`, 100 bytes |
| Types | static initializer 1, constructor 2, destructor 7, method 2, C++ function 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 16 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 15, file-local 1 |
| Main owners | (unqualified) 5, `FinaleTest_ahFileClassTest` 4, `FinaleTest_ahLibMiscTest` 4, `ahLibFConv::ahList<ahLibFConv::ahFile*, 16>` 3 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 16, return types for 10; see [record layouts](record-layouts.md) |
| Data placed here | 11 objects: global 2, typeinfo 3, typeinfo name 3, vtable 3 |
| Data bytes | 273 exact, plus at most 48 more |
| Exception tables | 7 (4,740 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100041d08` | 96 | C++ function | hidden | `testIsDirectory(ahLibFConv::CharString)` | — | 1. `ahLibFConv::CharString` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:17` |
| `0x100041d68` | 92 | C++ function | hidden | `testDirectoryEndsWith(ahLibFConv::CharString, ahLibFConv::CharString)` | — | 1. `ahLibFConv::CharString`<br>2. `ahLibFConv::CharString` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:17` |
| `0x100041dc4` | 132 | C++ function | hidden | `testDirectoryDoesNotEndWith(ahLibFConv::CharString, ahLibFConv::CharString)` | — | 1. `ahLibFConv::CharString`<br>2. `ahLibFConv::CharString` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:17` |
| `0x100041e48` | 196 | C++ function | hidden | `testDirectoryContainsFile(ahLibFConv::CharString, ahLibFConv::CharString)` | — | 1. `ahLibFConv::CharString`<br>2. `ahLibFConv::CharString` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:17` |
| `0x100041f0c` | 4 | destructor | hidden | `ahLibFConv::ahList<ahLibFConv::ahFile*, 16>::~ahList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:17` |
| `0x100041f10` | 48 | destructor | hidden | `FinaleTest_ahFileClassTest::~FinaleTest_ahFileClassTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:17` |
| `0x100041f40` | 22,488 | method | hidden | `FinaleTest_ahFileClassTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:17` |
| `0x100047718` | 48 | destructor | hidden | `FinaleTest_ahLibMiscTest::~FinaleTest_ahLibMiscTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:17` |
| `0x100047748` | 856 | method | hidden | `FinaleTest_ahLibMiscTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:17` |
| `0x100047aa0` | 48 | destructor | hidden | `FinaleTest_ahFileClassTest::~FinaleTest_ahFileClassTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:17` |
| `0x100047ad0` | 48 | destructor | hidden | `FinaleTest_ahLibMiscTest::~FinaleTest_ahLibMiscTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:17` |
| `0x100047b00` | 108 | constructor | hidden | `FinaleTest_ahFileClassTest::FinaleTest_ahFileClassTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:17` |
| `0x100047b6c` | 108 | constructor | hidden | `FinaleTest_ahLibMiscTest::FinaleTest_ahLibMiscTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:17` |
| `0x100047bd8` | 20 | destructor | hidden | `ahLibFConv::ahList<ahLibFConv::ahFile*, 16>::~ahList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:17` |
| `0x100047bec` | 124 | destructor | hidden | `ahLibFConv::ahList<ahLibFConv::ahFile*, 16>::~ahList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:17` |
| `0x100047c68` | 100 | static initializer | file-local | `__GLOBAL__sub_I_ahLib_UTest.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:17` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100c26f87` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleTest_ahFileClassTest` | most functions of `FinaleTest_ahFileClassTest` are here |  | `26FinaleTest_ahFileClassTest` |
| `0x100c26fa4` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleTest_ahLibMiscTest` | most functions of `FinaleTest_ahLibMiscTest` are here |  | `24FinaleTest_ahLibMiscTest` |
| `0x100c26fbf` | 41 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ahLibFConv::ahList<ahLibFConv::ahFile*, 16>` | most functions of `ahLibFConv::ahList<ahLibFConv::ahFile*, 16>` are here |  | `N10ahLibFConv6ahListIPNS_6ahFileELi16EEE` |
| `0x1028ce568` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTest_ahFileClassTest` | used by code in this file only | 1 function (`FinaleTest_ahFileClassTest::FinaleTest_ahFileClassTest`) | 1 group, 3 slots; see Classes |
| `0x1028ce590` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleTest_ahFileClassTest` | most functions of `FinaleTest_ahFileClassTest` are here |  | single base: `Test` (public) |
| `0x1028ce5a8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTest_ahLibMiscTest` | used by code in this file only | 1 function (`FinaleTest_ahLibMiscTest::FinaleTest_ahLibMiscTest`) | 1 group, 3 slots; see Classes |
| `0x1028ce5d0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleTest_ahLibMiscTest` | most functions of `FinaleTest_ahLibMiscTest` are here |  | single base: `Test` (public) |
| `0x1028ce5e8` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ahLibFConv::ahList<ahLibFConv::ahFile*, 16>` | virtual functions of `ahLibFConv::ahList<ahLibFConv::ahFile*, 16>` are in this file | 5 functions (`testDirectoryContainsFile`, `FinaleTest_ahFileClassTest::run`, …) | 1 group, 2 slots; see Classes |
| `0x1028ce608` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ahLibFConv::ahList<ahLibFConv::ahFile*, 16>` | most functions of `ahLibFConv::ahList<ahLibFConv::ahFile*, 16>` are here |  | no base |
| `0x102bbb6a0` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTest_ahFileClassInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_ahLib_UTest.cpp`) | zero-filled |
| `0x102bbb6b8` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTest_ahLibMiscInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_ahLib_UTest.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinaleTest_ahFileClassTest`

Vtable `0x1028ce568`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleTest_ahFileClassTest::~FinaleTest_ahFileClassTest()` | [17](017-ahLib_UTest.cpp.md) |
| 0 (0) | 1 | function `FinaleTest_ahFileClassTest::~FinaleTest_ahFileClassTest()` | [17](017-ahLib_UTest.cpp.md) |
| 0 (0) | 2 | function `FinaleTest_ahFileClassTest::run(TestResult&)` | [17](017-ahLib_UTest.cpp.md) |

</details>
### `FinaleTest_ahLibMiscTest`

Vtable `0x1028ce5a8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleTest_ahLibMiscTest::~FinaleTest_ahLibMiscTest()` | [17](017-ahLib_UTest.cpp.md) |
| 0 (0) | 1 | function `FinaleTest_ahLibMiscTest::~FinaleTest_ahLibMiscTest()` | [17](017-ahLib_UTest.cpp.md) |
| 0 (0) | 2 | function `FinaleTest_ahLibMiscTest::run(TestResult&)` | [17](017-ahLib_UTest.cpp.md) |

</details>
### `ahLibFConv::ahList<ahLibFConv::ahFile*, 16>`

Vtable `0x1028ce5e8`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ahLibFConv::ahList<ahLibFConv::ahFile*, 16>::~ahList()` | [17](017-ahLib_UTest.cpp.md) |
| 0 (0) | 1 | function `ahLibFConv::ahList<ahLibFConv::ahFile*, 16>::~ahList()` | [17](017-ahLib_UTest.cpp.md) |

</details>
