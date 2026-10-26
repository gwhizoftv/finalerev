# `Test`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 2, destructor 2, constructor 1 |
| Origin | [CppUnitLite framework](../../../THIRD-PARTY.md#cppunitlite) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 24 bytes | |
| Polymorphic | yes: vtable `0x1028c1c60`, 3 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 4 in 2 file ranges | [299](../../../source-files/299-Test.cpp.md) (3), [635](../../../source-files/635-after-last-initializer.md) (1) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0010` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `Test::~Test()` | [635](../../../source-files/635-after-last-initializer.md) |
| 1 | function `Test::~Test()` | [635](../../../source-files/635-after-last-initializer.md) |
| 2 | external `___cxa_pure_virtual` |  |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10050695c` | `Test::Test(SimpleString const&)` | constructor | none | `a1` **slots** | [299](../../../source-files/299-Test.cpp.md) | [CppUnitLite framework](../../../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x1005069b4` | `Test::getNext() const` | method | `unknown_return_t` **slot** | none | [299](../../../source-files/299-Test.cpp.md) | [CppUnitLite framework](../../../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x1005069bc` | `Test::setNext(Test*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [299](../../../source-files/299-Test.cpp.md) | [CppUnitLite framework](../../../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x100b0655c` | `Test::~Test()` | destructor | none | none | [635](../../../source-files/635-after-last-initializer.md) | [CppUnitLite framework](../../../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/Test.h`.

<!-- header: global/T/Test.h -->
```cpp
// Draft header for `Test`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class Test {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0008[8];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~Test();  // slot 0
    virtual unknown_return_t pure_slot_2() = 0;  // slot 2: pure virtual, name not recorded
    // Constructors and destructor.
    Test(SimpleString const& a1);
    // Methods.
    unknown_return_t getNext() const;
    unknown_return_t setNext(Test* a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(Test, field_0x0010) == 0x10, "");
#pragma clang diagnostic pop
```
