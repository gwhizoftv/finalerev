# TestResult.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 179 of 635 · previous: [LockMeasMarkup.cpp](178-LockMeasMarkup.cpp.md) · next: [HumanPlaybackWrapper.cpp](180-HumanPlaybackWrapper.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10032e060` |
| End (exclusive) | `0x10032e8c4` |
| Bytes | 2,148 |
| Functions | 13 (13 names) |
| Static initializer | `__GLOBAL__sub_I_TestResult.cpp` at `0x10032e880`, 68 bytes |
| Types | static initializer 1, constructor 2, destructor 2, method 8 |
| Origins (including cold parts) | [CppUnitLite framework](../THIRD-PARTY.md#cppunitlite) 13 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 12, file-local 1 |
| Main owners | `TestResult` 12, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 13, return types for 5; see [record layouts](record-layouts.md) |
| Data placed here | 4 objects: file-local static 1, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 117 exact, plus at most 16 more |
| Exception tables | 5 (316 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10032e060` | 264 | constructor | hidden | `TestResult::TestResult()` | none (constructor) | none | [CppUnitLite framework](../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x10032e168` | 4 | constructor | hidden | `TestResult::TestResult()` | none (constructor) | none | [CppUnitLite framework](../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x10032e16c` | 16 | method | hidden | `TestResult::testsStarted()` | — | none | [CppUnitLite framework](../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x10032e17c` | 12 | method | hidden | `TestResult::ResetForNextTest()` | — | none | [CppUnitLite framework](../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x10032e188` | 228 | method | hidden | `TestResult::recordResult(ahLibFConv::CharString const&)` | — | 1. `ahLibFConv::CharString const&` | [CppUnitLite framework](../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x10032e26c` | 216 | method | hidden | `TestResult::recordSuccess(ahLibFConv::CharString const&)` | — | 1. `ahLibFConv::CharString const&` | [CppUnitLite framework](../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x10032e344` | 292 | method | hidden | `TestResult::addFailure(Failure const&)` | — | 1. `Failure const&` | [CppUnitLite framework](../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x10032e468` | 872 | method | hidden | `TestResult::testsEnded()` | — | none | [CppUnitLite framework](../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x10032e7d0` | 76 | destructor | hidden | `TestResult::~TestResult()` | none (destructor) | none | [CppUnitLite framework](../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x10032e81c` | 76 | destructor | hidden | `TestResult::~TestResult()` | none (destructor) | none | [CppUnitLite framework](../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x10032e868` | 8 | method | hidden | `TestResult::GetFailureCount()` | — | none | [CppUnitLite framework](../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x10032e870` | 16 | method | hidden | `TestResult::incrementTestCount()` | — | none | [CppUnitLite framework](../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x10032e880` | 68 | static initializer | file-local | `__GLOBAL__sub_I_TestResult.cpp` | `void` | none | [CppUnitLite framework](../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102860ea7` | 13 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TestResult` | most functions of `TestResult` are here |  | `10TestResult` |
| `0x1028e2318` | 88 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TestResult` | virtual functions of `TestResult` are in this file | 4 functions (`TestResult::TestResult`, `TestResult::~TestResult`, …) | 1 group, 9 slots; see Classes |
| `0x1028e2370` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TestResult` | most functions of `TestResult` are here |  | no base |
| `0x1029edb00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `Section` | used only by code in this file | 4 functions (`TestResult::testsStarted`, `TestResult::recordResult`, …) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `TestResult`

Vtable `0x1028e2318`, 88 bytes, 1 group(s), 9 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `TestResult::~TestResult()` | [179](179-TestResult.cpp.md) |
| 0 (0) | 1 | function `TestResult::~TestResult()` | [179](179-TestResult.cpp.md) |
| 0 (0) | 2 | function `TestResult::testsStarted()` | [179](179-TestResult.cpp.md) |
| 0 (0) | 3 | function `TestResult::addFailure(Failure const&)` | [179](179-TestResult.cpp.md) |
| 0 (0) | 4 | function `TestResult::recordSuccess(ahLibFConv::CharString const&)` | [179](179-TestResult.cpp.md) |
| 0 (0) | 5 | function `TestResult::recordResult(ahLibFConv::CharString const&)` | [179](179-TestResult.cpp.md) |
| 0 (0) | 6 | function `TestResult::GetFailureCount()` | [179](179-TestResult.cpp.md) |
| 0 (0) | 7 | function `TestResult::incrementTestCount()` | [179](179-TestResult.cpp.md) |
| 0 (0) | 8 | function `TestResult::testsEnded()` | [179](179-TestResult.cpp.md) |

</details>
