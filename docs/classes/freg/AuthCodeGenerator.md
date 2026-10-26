# `freg::AuthCodeGenerator`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5, destructor 3, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 5,664 bytes (allocation) | `operator new(5664)` before its constructor |
| Polymorphic | yes: vtable `0x1028ee4b0`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 7 in 1 file range | [295](../../source-files/295-REGDATA.cpp.md) (7) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 4 | read 4×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0070` | 4 | read 4×2; write 4×1 | 3 | `int32_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x00f8` | 4 | read 4×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x00f8` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `freg::AuthCodeGenerator::~AuthCodeGenerator()` | [295](../../source-files/295-REGDATA.cpp.md) |
| 1 | function `freg::AuthCodeGenerator::~AuthCodeGenerator()` | [295](../../source-files/295-REGDATA.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004fa4e4` | `freg::AuthCodeGenerator::GetInstance()` | method | `unknown_return_t` **slot** | none | [295](../../source-files/295-REGDATA.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fa534` | `freg::AuthCodeGenerator::ComputeAuthCode(FinString const&, FinString const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [295](../../source-files/295-REGDATA.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fc000` | `freg::AuthCodeGenerator::AuthCodeGenerator()` | constructor | none | none | [295](../../source-files/295-REGDATA.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fc22c` | `freg::AuthCodeGenerator::GetTableIndexForMachineID(FinString const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [295](../../source-files/295-REGDATA.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fc2f8` | `freg::AuthCodeGenerator::StringToInt(FinString const&, int, FinString const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [295](../../source-files/295-REGDATA.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fc558` | `freg::AuthCodeGenerator::IntToString(unsigned long long, int, FinString const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [295](../../source-files/295-REGDATA.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fc708` | `freg::AuthCodeGenerator::~AuthCodeGenerator()` | destructor | none | none | [295](../../source-files/295-REGDATA.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:295` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc1bb8` | `freg::AuthCodeGenerator::instance` | ≤ 8 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/freg/AuthCodeGenerator.h`.

<!-- header: freg/AuthCodeGenerator.h -->
```cpp
// Draft header for `freg::AuthCodeGenerator`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace freg {
#pragma pack(push, 1)
class AuthCodeGenerator {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    uint8_t unknown_0x000c[100];
    int32_t field_0x0070;  // +0x70, 4 bytes, observed accesses
    uint8_t unknown_0x0074[132];
    int32_t field_0x00f8;  // +0xf8, 4 bytes, observed accesses
    uint8_t unknown_0x00fc[5412];
    // Virtual functions in vtable slot order.
    virtual ~AuthCodeGenerator();  // slot 0
    // Constructors and destructor.
    AuthCodeGenerator();
    // Methods.
    unknown_return_t ComputeAuthCode(FinString const& a1, FinString const& a2) const;
    unknown_return_t GetInstance();
    unknown_return_t GetTableIndexForMachineID(FinString const& a1) const;
    unknown_return_t IntToString(unsigned long long a1, int a2, FinString const& a3) const;
    unknown_return_t StringToInt(FinString const& a1, int a2, FinString const& a3) const;
    // Static members.
    static int64_t instance;  // 8 bytes at most, at `0x102bc1bb8`
};
#pragma pack(pop)
}

static_assert(sizeof(freg::AuthCodeGenerator) == 5664, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(freg::AuthCodeGenerator, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(freg::AuthCodeGenerator, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(freg::AuthCodeGenerator, field_0x00f8) == 0xf8, "");
#pragma clang diagnostic pop
```
