# `TestRegistry`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 3 |
| Origin | [CppUnitLite framework](../../../THIRD-PARTY.md#cppunitlite) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 8 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 3 in 1 file range | [545](../../../source-files/545-TestRegistry.cpp.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1008f805c` | `TestRegistry::addTest(Test*)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [CppUnitLite framework](../../../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x1008f8090` | `TestRegistry::runAllTests(TestResult&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [CppUnitLite framework](../../../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x1008f80a0` | `TestRegistry::run(TestResult&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [CppUnitLite framework](../../../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TestRegistry.h`.

<!-- header: global/T/TestRegistry.h -->
```cpp
// Draft header for `TestRegistry`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class TestRegistry {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    // Methods.
    unknown_return_t addTest(Test* a1);
    unknown_return_t run(TestResult& a1);
    unknown_return_t runAllTests(TestResult& a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TestRegistry, field_0x0000) == 0x0, "");
#pragma clang diagnostic pop
```
