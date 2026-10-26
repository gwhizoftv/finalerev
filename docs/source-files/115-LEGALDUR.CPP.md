# LEGALDUR.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 115 of 635 · previous: [SHDESDLG.CPP](114-SHDESDLG.CPP.md) · next: [FilePath.cpp](116-FilePath.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1001fa7cc` |
| End (exclusive) | `0x1001faa18` |
| Bytes | 588 |
| Functions | 4 (4 names) |
| Static initializer | `__GLOBAL__sub_I_LEGALDUR.CPP` at `0x1001fa9dc`, 60 bytes |
| Types | static initializer 1, constructor 1, method 1, namespace function 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 4 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 3, file-local 1 |
| Main owners | `FinalelegaldurTest` 2, `escrb` 1, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 4, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 2 objects: global 1, vtable 1 |
| Data bytes | 40 exact, plus at most 24 more |
| Exception tables | 2 (48 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1001fa7cc` | 148 | namespace function | hidden | `escrb::legaldur(int, int*, bool)` | — | 1. `int`<br>2. `int*`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:115` |
| `0x1001fa860` | 272 | method | hidden | `FinalelegaldurTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:115` |
| `0x1001fa970` | 108 | constructor | hidden | `FinalelegaldurTest::FinalelegaldurTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:115` |
| `0x1001fa9dc` | 60 | static initializer | file-local | `__GLOBAL__sub_I_LEGALDUR.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:115` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028d93f0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinalelegaldurTest` | used by code in this file only | 1 function (`FinalelegaldurTest::FinalelegaldurTest`) | 1 group, 3 slots; see Classes |
| `0x102bbd840` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinalelegaldurInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_LEGALDUR.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinalelegaldurTest`

Vtable `0x1028d93f0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinalelegaldurTest::run(TestResult&)` | [115](115-LEGALDUR.CPP.md) |

</details>
