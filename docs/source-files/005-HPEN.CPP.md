# HPEN.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 5 of 635 · previous: [InternalSound.cpp](004-InternalSound.cpp.md) · next: [MCMWindowController.mm](006-MCMWindowController.mm.md)

| Property | Value |
| --- | --- |
| Start | `0x100013bd4` |
| End (exclusive) | `0x100014fd4` |
| Bytes | 5,120 |
| Functions | 20 (20 names) |
| Static initializer | `__GLOBAL__sub_I_HPEN.CPP` at `0x100014f4c`, 136 bytes |
| Types | static initializer 1, constructor 3, destructor 6, method 3, operator 2, qualified function 5 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 20 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 19, file-local 1 |
| Main owners | `egraf::MacHpen` 5, `egraf::FinaleMACHPENIsRealizedTest` 4, `egraf::FinaleMACHPENRealizationScalingTest` 4, `egraf::FinaleRealizeHardPenWithDashOnTest` 4, `EPEN` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 20, return types for 10; see [record layouts](record-layouts.md) |
| Data placed here | 12 objects: qualified variable 3, typeinfo 3, typeinfo name 3, vtable 3 |
| Data bytes | 321 exact, plus at most 72 more |
| Exception tables | 7 (480 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100013bd4` | 8 | qualified function | hidden | `egraf::MacHpen::ResetHardPen()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:5` |
| `0x100013bdc` | 48 | destructor | hidden | `egraf::FinaleMACHPENIsRealizedTest::~FinaleMACHPENIsRealizedTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:5` |
| `0x100013c0c` | 1,960 | method | hidden | `egraf::FinaleMACHPENIsRealizedTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:5` |
| `0x1000143b4` | 68 | operator | hidden | `EPEN::operator=(EPEN const&)` | — | 1. `EPEN const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:5` |
| `0x1000143f8` | 48 | destructor | hidden | `egraf::FinaleMACHPENRealizationScalingTest::~FinaleMACHPENRealizationScalingTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:5` |
| `0x100014428` | 1,084 | method | hidden | `egraf::FinaleMACHPENRealizationScalingTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:5` |
| `0x100014864` | 160 | qualified function | hidden | `egraf::MacHpen::IsHardPenRealized(EPEN const&)` | — | 1. `EPEN const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:5` |
| `0x100014904` | 116 | qualified function | hidden | `egraf::MacHpen::NeedToRescalePen(EPEN const&)` | — | 1. `EPEN const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:5` |
| `0x100014978` | 48 | destructor | hidden | `egraf::FinaleRealizeHardPenWithDashOnTest::~FinaleRealizeHardPenWithDashOnTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:5` |
| `0x1000149a8` | 436 | method | hidden | `egraf::FinaleRealizeHardPenWithDashOnTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:5` |
| `0x100014b5c` | 340 | qualified function | hidden | `egraf::MacHpen::RealizeHardPen(EPEN const&)` | — | 1. `EPEN const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:5` |
| `0x100014cb0` | 76 | qualified function | hidden | `egraf::MacHpen::GetHardPenAttributes(int*, double*, double*, double*)` | — | 1. `int*`<br>2. `double*`<br>3. `double*`<br>4. `double*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:5` |
| `0x100014cfc` | 48 | destructor | hidden | `egraf::FinaleMACHPENIsRealizedTest::~FinaleMACHPENIsRealizedTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:5` |
| `0x100014d2c` | 48 | destructor | hidden | `egraf::FinaleMACHPENRealizationScalingTest::~FinaleMACHPENRealizationScalingTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:5` |
| `0x100014d5c` | 48 | destructor | hidden | `egraf::FinaleRealizeHardPenWithDashOnTest::~FinaleRealizeHardPenWithDashOnTest()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:5` |
| `0x100014d8c` | 108 | constructor | hidden | `egraf::FinaleMACHPENIsRealizedTest::FinaleMACHPENIsRealizedTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:5` |
| `0x100014df8` | 108 | constructor | hidden | `egraf::FinaleMACHPENRealizationScalingTest::FinaleMACHPENRealizationScalingTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:5` |
| `0x100014e64` | 124 | operator | hidden | `LINECAP::operator==(LINECAP const&) const` | — | 1. `LINECAP const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:5` |
| `0x100014ee0` | 108 | constructor | hidden | `egraf::FinaleRealizeHardPenWithDashOnTest::FinaleRealizeHardPenWithDashOnTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:5` |
| `0x100014f4c` | 136 | static initializer | file-local | `__GLOBAL__sub_I_HPEN.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:5` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100c269b4` | 38 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for egraf::FinaleMACHPENIsRealizedTest` | most functions of `egraf::FinaleMACHPENIsRealizedTest` are here |  | `N5egraf27FinaleMACHPENIsRealizedTestE` |
| `0x100c269da` | 46 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for egraf::FinaleMACHPENRealizationScalingTest` | most functions of `egraf::FinaleMACHPENRealizationScalingTest` are here |  | `N5egraf35FinaleMACHPENRealizationScalingTestE` |
| `0x100c26a08` | 45 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for egraf::FinaleRealizeHardPenWithDashOnTest` | most functions of `egraf::FinaleRealizeHardPenWithDashOnTest` are here |  | `N5egraf34FinaleRealizeHardPenWithDashOnTestE` |
| `0x1028cd2f0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::FinaleMACHPENIsRealizedTest` | used by code in this file only | 1 function (`egraf::FinaleMACHPENIsRealizedTest::FinaleMACHPENIsRealizedTest`) | 1 group, 3 slots; see Classes |
| `0x1028cd318` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::FinaleMACHPENIsRealizedTest` | most functions of `egraf::FinaleMACHPENIsRealizedTest` are here |  | single base: `Test` (public) |
| `0x1028cd330` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::FinaleMACHPENRealizationScalingTest` | used by code in this file only | 1 function (`egraf::FinaleMACHPENRealizationScalingTest::FinaleMACHPENRealizationScalingTest`) | 1 group, 3 slots; see Classes |
| `0x1028cd358` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::FinaleMACHPENRealizationScalingTest` | most functions of `egraf::FinaleMACHPENRealizationScalingTest` are here |  | single base: `Test` (public) |
| `0x1028cd370` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for egraf::FinaleRealizeHardPenWithDashOnTest` | used by code in this file only | 1 function (`egraf::FinaleRealizeHardPenWithDashOnTest::FinaleRealizeHardPenWithDashOnTest`) | 1 group, 3 slots; see Classes |
| `0x1028cd398` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for egraf::FinaleRealizeHardPenWithDashOnTest` | most functions of `egraf::FinaleRealizeHardPenWithDashOnTest` are here |  | single base: `Test` (public) |
| `0x102bbb578` | ≤ 24 | `__DATA,__common` | qualified variable | hidden | `egraf::FinaleMACHPENIsRealizedInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_HPEN.CPP`) | zero-filled |
| `0x102bbb590` | ≤ 24 | `__DATA,__common` | qualified variable | hidden | `egraf::FinaleMACHPENRealizationScalingInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_HPEN.CPP`) | zero-filled |
| `0x102bbb5a8` | ≤ 24 | `__DATA,__common` | qualified variable | hidden | `egraf::FinaleRealizeHardPenWithDashOnInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_HPEN.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `egraf::FinaleMACHPENIsRealizedTest`

Vtable `0x1028cd2f0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `egraf::FinaleMACHPENIsRealizedTest::~FinaleMACHPENIsRealizedTest()` | [5](005-HPEN.CPP.md) |
| 0 (0) | 1 | function `egraf::FinaleMACHPENIsRealizedTest::~FinaleMACHPENIsRealizedTest()` | [5](005-HPEN.CPP.md) |
| 0 (0) | 2 | function `egraf::FinaleMACHPENIsRealizedTest::run(TestResult&)` | [5](005-HPEN.CPP.md) |

</details>
### `egraf::FinaleMACHPENRealizationScalingTest`

Vtable `0x1028cd330`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `egraf::FinaleMACHPENRealizationScalingTest::~FinaleMACHPENRealizationScalingTest()` | [5](005-HPEN.CPP.md) |
| 0 (0) | 1 | function `egraf::FinaleMACHPENRealizationScalingTest::~FinaleMACHPENRealizationScalingTest()` | [5](005-HPEN.CPP.md) |
| 0 (0) | 2 | function `egraf::FinaleMACHPENRealizationScalingTest::run(TestResult&)` | [5](005-HPEN.CPP.md) |

</details>
### `egraf::FinaleRealizeHardPenWithDashOnTest`

Vtable `0x1028cd370`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `egraf::FinaleRealizeHardPenWithDashOnTest::~FinaleRealizeHardPenWithDashOnTest()` | [5](005-HPEN.CPP.md) |
| 0 (0) | 1 | function `egraf::FinaleRealizeHardPenWithDashOnTest::~FinaleRealizeHardPenWithDashOnTest()` | [5](005-HPEN.CPP.md) |
| 0 (0) | 2 | function `egraf::FinaleRealizeHardPenWithDashOnTest::run(TestResult&)` | [5](005-HPEN.CPP.md) |

</details>
