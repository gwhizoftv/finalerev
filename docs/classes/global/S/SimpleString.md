# `SimpleString`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 5, method 3, operator 1, destructor 1 |
| Origin | [CppUnitLite framework](../../../THIRD-PARTY.md#cppunitlite) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 8 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 8 in 1 file range | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) (8) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×5; write 8×4 | 8 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100179ce4` | `SimpleString::SimpleString()` | constructor | none | none | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [CppUnitLite framework](../../../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x100179d14` | `SimpleString::SimpleString(char const*)` | constructor | none | `a1` **slots** | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [CppUnitLite framework](../../../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x100179d58` | `SimpleString::SimpleString(SimpleString const&)` | constructor | none | `a1` **slots** | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [CppUnitLite framework](../../../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x100179d9c` | `SimpleString::size() const` | method | `unknown_return_t` **slot** | none | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [CppUnitLite framework](../../../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x100179db8` | `SimpleString::operator=(SimpleString const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [CppUnitLite framework](../../../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x100179e08` | `SimpleString::asCharString() const` | method | `unknown_return_t` **slot** | none | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [CppUnitLite framework](../../../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x100179e10` | `SimpleString::FileNameFromFullPath() const` | method | `unknown_return_t` **slot** | none | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [CppUnitLite framework](../../../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x100179e64` | `SimpleString::~SimpleString()` | destructor | none | none | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [CppUnitLite framework](../../../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SimpleString.h`.

<!-- header: global/S/SimpleString.h -->
```cpp
// Draft header for `SimpleString`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class SimpleString {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    // Constructors and destructor.
    SimpleString();
    SimpleString(char const* a1);
    SimpleString(SimpleString const& a1);
    ~SimpleString();
    // Methods.
    unknown_return_t FileNameFromFullPath() const;
    unknown_return_t asCharString() const;
    unknown_return_t operator=(SimpleString const& a1);
    unknown_return_t size() const;
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(SimpleString, field_0x0000) == 0x0, "");
#pragma clang diagnostic pop
```
