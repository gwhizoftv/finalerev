# `FCFretInst_Pre25_3`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 97 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 6 in 1 file range | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) (6) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 11 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | write 4×1; write 16×1 | 2 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0004` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0006` | 2 | read 2×7; write 2×1 | 3 | `int16_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x0008` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x003c` | 8 | write 8×2 | 1 | `int64_t` **slot** | `field_0x003c` **slot** | observed accesses |
| `0x0044` | 8 | read 8×4; write 8×1 | 4 | `int64_t` **slot** | `field_0x0044` **slot** | observed accesses |
| `0x004c` | 8 | read 8×3; write 8×2 | 4 | `int64_t` **slot** | `field_0x004c` **slot** | observed accesses |
| `0x0054` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0054` **slot** | observed accesses |
| `0x005c` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x005c` **slot** | observed accesses |
| `0x005e` | 2 | read 2×1; write 2×3 | 3 | `int16_t` **slot** | `field_0x005e` **slot** | observed accesses |
| `0x0060` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0060` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100913dd4` | `FCFretInst_Pre25_3::GetName(FinString&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100916420` | `FCFretInst_Pre25_3::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100916640` | `FCFretInst_Pre25_3::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x1009166ac` | `FCFretInst_Pre25_3::FCFretInst_Pre25_3(bool)` | constructor | none | `a1` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100916758` | `FCFretInst_Pre25_3::Init()` | method | `unknown_return_t` **slot** | none | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x100916864` | `FCFretInst_Pre25_3::LoadFretInst(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FCFretInst_Pre25_3.h`.

<!-- header: global/F/FCFretInst_Pre25_3.h -->
```cpp
// Draft header for `FCFretInst_Pre25_3`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FCFretInst_Pre25_3 {
public:
    // Nested types named in signatures.
    class FCFretInst_FileData_Pre25_3;
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    uint8_t unknown_0x000a[50];
    int64_t field_0x003c;  // +0x3c, 8 bytes, observed accesses
    int64_t field_0x0044;  // +0x44, 8 bytes, observed accesses
    int64_t field_0x004c;  // +0x4c, 8 bytes, observed accesses
    int64_t field_0x0054;  // +0x54, 8 bytes, observed accesses
    int16_t field_0x005c;  // +0x5c, 2 bytes, observed accesses
    int16_t field_0x005e;  // +0x5e, 2 bytes, observed accesses
    uint8_t field_0x0060;  // +0x60, 1 bytes, observed accesses
    // Constructors and destructor.
    FCFretInst_Pre25_3(bool a1);
    // Methods.
    unknown_return_t GetName(FinString& a1) const;
    unknown_return_t Init();
    unknown_return_t LoadFretInst(unsigned short a1);
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t ReverseBytes();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FCFretInst_Pre25_3, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FCFretInst_Pre25_3, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(FCFretInst_Pre25_3, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(FCFretInst_Pre25_3, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(FCFretInst_Pre25_3, field_0x003c) == 0x3c, "");
static_assert(__builtin_offsetof(FCFretInst_Pre25_3, field_0x0044) == 0x44, "");
static_assert(__builtin_offsetof(FCFretInst_Pre25_3, field_0x004c) == 0x4c, "");
static_assert(__builtin_offsetof(FCFretInst_Pre25_3, field_0x0054) == 0x54, "");
static_assert(__builtin_offsetof(FCFretInst_Pre25_3, field_0x005c) == 0x5c, "");
static_assert(__builtin_offsetof(FCFretInst_Pre25_3, field_0x005e) == 0x5e, "");
static_assert(__builtin_offsetof(FCFretInst_Pre25_3, field_0x0060) == 0x60, "");
#pragma clang diagnostic pop
```
