# `TestResult`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 8, constructor 2, destructor 2 |
| Origin | [CppUnitLite framework](../../../THIRD-PARTY.md#cppunitlite) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 113 bytes | |
| Polymorphic | yes: vtable `0x1028e2318`, 9 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 10 in 1 file range | [179](../../../source-files/179-TestResult.cpp.md) (10) |
| Declared in the header | 10 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 4 | read 4×3; read 8×1; write 4×1 | 3 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000c` | 4 | read 4×6; write 4×1 | 3 | `int32_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0010` | 1 | read 1×1; write 1×3 | 3 | `uint8_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0014` | 4 | read 4×2; write 4×3 | 3 | `int32_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0058` | 8 | write 8×3 | 3 | `int64_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x0060` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0070` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0070` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `TestResult::~TestResult()` | [179](../../../source-files/179-TestResult.cpp.md) |
| 1 | function `TestResult::~TestResult()` | [179](../../../source-files/179-TestResult.cpp.md) |
| 2 | function `TestResult::testsStarted()` | [179](../../../source-files/179-TestResult.cpp.md) |
| 3 | function `TestResult::addFailure(Failure const&)` | [179](../../../source-files/179-TestResult.cpp.md) |
| 4 | function `TestResult::recordSuccess(ahLibFConv::CharString const&)` | [179](../../../source-files/179-TestResult.cpp.md) |
| 5 | function `TestResult::recordResult(ahLibFConv::CharString const&)` | [179](../../../source-files/179-TestResult.cpp.md) |
| 6 | function `TestResult::GetFailureCount()` | [179](../../../source-files/179-TestResult.cpp.md) |
| 7 | function `TestResult::incrementTestCount()` | [179](../../../source-files/179-TestResult.cpp.md) |
| 8 | function `TestResult::testsEnded()` | [179](../../../source-files/179-TestResult.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10032e060` | `TestResult::TestResult()` | constructor | none | none | [179](../../../source-files/179-TestResult.cpp.md) | [CppUnitLite framework](../../../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x10032e16c` | `TestResult::testsStarted()` | method | `unknown_return_t` **slot** | none | [179](../../../source-files/179-TestResult.cpp.md) | [CppUnitLite framework](../../../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x10032e17c` | `TestResult::ResetForNextTest()` | method | `unknown_return_t` **slot** | none | [179](../../../source-files/179-TestResult.cpp.md) | [CppUnitLite framework](../../../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x10032e188` | `TestResult::recordResult(ahLibFConv::CharString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [179](../../../source-files/179-TestResult.cpp.md) | [CppUnitLite framework](../../../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x10032e26c` | `TestResult::recordSuccess(ahLibFConv::CharString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [179](../../../source-files/179-TestResult.cpp.md) | [CppUnitLite framework](../../../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x10032e344` | `TestResult::addFailure(Failure const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [179](../../../source-files/179-TestResult.cpp.md) | [CppUnitLite framework](../../../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x10032e468` | `TestResult::testsEnded()` | method | `unknown_return_t` **slot** | none | [179](../../../source-files/179-TestResult.cpp.md) | [CppUnitLite framework](../../../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x10032e7d0` | `TestResult::~TestResult()` | destructor | none | none | [179](../../../source-files/179-TestResult.cpp.md) | [CppUnitLite framework](../../../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x10032e868` | `TestResult::GetFailureCount()` | method | `unknown_return_t` **slot** | none | [179](../../../source-files/179-TestResult.cpp.md) | [CppUnitLite framework](../../../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x10032e870` | `TestResult::incrementTestCount()` | method | `unknown_return_t` **slot** | none | [179](../../../source-files/179-TestResult.cpp.md) | [CppUnitLite framework](../../../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TestResult.h`.

<!-- header: global/T/TestResult.h -->
```cpp
// Draft header for `TestResult`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/A/ahLibFConv.h"

#pragma pack(push, 1)
class TestResult {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    int32_t field_0x000c;  // +0xc, 4 bytes, observed accesses
    uint8_t field_0x0010;  // +0x10, 1 bytes, observed accesses
    uint8_t unknown_0x0011[3];
    int32_t field_0x0014;  // +0x14, 4 bytes, observed accesses
    uint8_t unknown_0x0018[64];
    int64_t field_0x0058;  // +0x58, 8 bytes, observed accesses
    uint8_t field_0x0060;  // +0x60, 1 bytes, observed accesses
    uint8_t unknown_0x0061[15];
    uint8_t field_0x0070;  // +0x70, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~TestResult();  // slot 0
    virtual unknown_return_t testsStarted();  // slot 2
    virtual unknown_return_t addFailure(Failure const& a1);  // slot 3
    virtual unknown_return_t recordSuccess(ahLibFConv::CharString const& a1);  // slot 4
    virtual unknown_return_t recordResult(ahLibFConv::CharString const& a1);  // slot 5
    virtual unknown_return_t GetFailureCount();  // slot 6
    virtual unknown_return_t incrementTestCount();  // slot 7
    virtual unknown_return_t testsEnded();  // slot 8
    // Constructors and destructor.
    TestResult();
    // Methods.
    unknown_return_t ResetForNextTest();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TestResult, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(TestResult, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(TestResult, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(TestResult, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(TestResult, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(TestResult, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(TestResult, field_0x0070) == 0x70, "");
#pragma clang diagnostic pop
```
