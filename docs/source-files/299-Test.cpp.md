# Test.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 299 of 635 · previous: [STAFFLST.CPP](298-STAFFLST.CPP.md) · next: [FinaleAppGlobals.cpp](300-FinaleAppGlobals.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100506770` |
| End (exclusive) | `0x100506b1c` |
| Bytes | 940 |
| Functions | 13 (13 names) |
| Static initializer | `__GLOBAL__sub_I_Test.cpp` at `0x100506ac4`, 88 bytes |
| Types | static initializer 1, constructor 1, method 2, C++ function 9 |
| Origins (including cold parts) | [CppUnitLite framework](../THIRD-PARTY.md#cppunitlite) 4, [Finale](../THIRD-PARTY.md#finale) 9 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 12, file-local 1 |
| Main owners | (unqualified) 10, `Test` 3 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 13, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 3 objects: file-local static 3 |
| Data bytes | 0 exact, plus at most 40 more |
| Exception tables | 3 (60 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100506770` | 12 | C++ function | hidden | `GetRunUnitTestsOnLaunchCppUnitLite()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:299` |
| `0x10050677c` | 12 | C++ function | hidden | `SetRunUnitTestsOnLaunchCppUnitLite(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:299` |
| `0x100506788` | 12 | C++ function | hidden | `GetRunCPPUnitLiteTestsFromCommandLineAndQuit()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:299` |
| `0x100506794` | 12 | C++ function | hidden | `SetRunCPPUnitLiteTestsFromCommandLineAndQuit(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:299` |
| `0x1005067a0` | 12 | C++ function | hidden | `GetTestRunOptionsForCommandLine()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:299` |
| `0x1005067ac` | 64 | C++ function | hidden | `SetTestRunOptionsForCommandLine(TestRunOptions const&)` | — | 1. `TestRunOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:299` |
| `0x1005067ec` | 12 | C++ function | hidden | `SkipDueToCppUnitLiteCommandLineRun()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:299` |
| `0x1005067f8` | 356 | C++ function | hidden | `SkipDueToSilentMode()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:299` |
| `0x10050695c` | 88 | constructor | hidden | `Test::Test(SimpleString const&)` | none (constructor) | 1. `SimpleString const&` | [CppUnitLite framework](../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x1005069b4` | 8 | method | hidden | `Test::getNext() const` | — | none<br>qualifier `const` | [CppUnitLite framework](../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x1005069bc` | 8 | method | hidden | `Test::setNext(Test*)` | — | 1. `Test*` | [CppUnitLite framework](../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x1005069c4` | 256 | C++ function | hidden | `RunUnitTestsCppUnitLite(TestRunOptions const&)` | — | 1. `TestRunOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:299` |
| `0x100506ac4` | 88 | static initializer | file-local | `__GLOBAL__sub_I_Test.cpp` | `void` | none | [CppUnitLite framework](../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b760b0` | ≤ 1 | `__DATA,__bss` | file-local static | file-local | `s_runUnitTestsOnLaunch` | used only by code in this file | 2 functions (`GetRunUnitTestsOnLaunchCppUnitLite`, `SetRunUnitTestsOnLaunchCppUnitLite`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b760b1` | ≤ 7 | `__DATA,__bss` | file-local static | file-local | `s_runUnitTestsFromCommandLineAndQuit` | used only by code in this file | 3 functions (`GetRunCPPUnitLiteTestsFromCommandLineAndQuit`, `SetRunCPPUnitLiteTestsFromCommandLineAndQuit`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b760b8` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `s_testRunOptionsForCommandLine` | used only by code in this file | 3 functions (`GetTestRunOptionsForCommandLine`, `SetTestRunOptionsForCommandLine`, …): write 8 at +0x0; write 1 at +0x8; write 1 at +0x18 | zero-filled |
