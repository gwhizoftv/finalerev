# TestResult.cpp

[Index](../SOURCE-FILES.md) · range 179 of 635 · previous: [LockMeasMarkup.cpp](178-LockMeasMarkup.cpp.md) · next: [HumanPlaybackWrapper.cpp](180-HumanPlaybackWrapper.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10032e060` |
| End (exclusive) | `0x10032e8c4` |
| Bytes | 2,148 |
| Functions | 13 (13 names) |
| Static initializer | `__GLOBAL__sub_I_TestResult.cpp` at `0x10032e880`, 68 bytes |
| Types | static initializer 1, constructor 2, destructor 2, method 8 |
| Linkage | hidden 12, file-local 1 |
| Main owners | `TestResult` 12, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10032e060` | 264 | constructor | hidden | `TestResult::TestResult()` |
| `0x10032e168` | 4 | constructor | hidden | `TestResult::TestResult()` |
| `0x10032e16c` | 16 | method | hidden | `TestResult::testsStarted()` |
| `0x10032e17c` | 12 | method | hidden | `TestResult::ResetForNextTest()` |
| `0x10032e188` | 228 | method | hidden | `TestResult::recordResult(ahLibFConv::CharString const&)` |
| `0x10032e26c` | 216 | method | hidden | `TestResult::recordSuccess(ahLibFConv::CharString const&)` |
| `0x10032e344` | 292 | method | hidden | `TestResult::addFailure(Failure const&)` |
| `0x10032e468` | 872 | method | hidden | `TestResult::testsEnded()` |
| `0x10032e7d0` | 76 | destructor | hidden | `TestResult::~TestResult()` |
| `0x10032e81c` | 76 | destructor | hidden | `TestResult::~TestResult()` |
| `0x10032e868` | 8 | method | hidden | `TestResult::GetFailureCount()` |
| `0x10032e870` | 16 | method | hidden | `TestResult::incrementTestCount()` |
| `0x10032e880` | 68 | static initializer | file-local | `__GLOBAL__sub_I_TestResult.cpp` |
