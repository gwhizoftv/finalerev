# `ENIGMA_DOCUMENT`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 5, method 2, destructor 2, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 10,640 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 7 in 1 file range | [265](../../../source-files/265-DOCUMENT.CPP.md) (7) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 11 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×1; write 4×3 | 4 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0070` | 1 | write 1×3 | 3 | `uint8_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x0074` | 8 | write 8×3 | 3 | `int64_t` **slot** | `field_0x0074` **slot** | observed accesses |
| `0x007c` | 1 | write 1×3 | 3 | `uint8_t` **slot** | `field_0x007c` **slot** | observed accesses |
| `0x007e` | 8 | write 8×4 | 4 | `int64_t` **slot** | `field_0x007e` **slot** | observed accesses |
| `0x0086` | 8 | write 2×2; write 8×2 | 4 | `int64_t` **slot** | `field_0x0086` **slot** | observed accesses |
| `0x008e` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x008e` **slot** | observed accesses |
| `0x0092` | 8 | write 8×4 | 4 | `int64_t` **slot** | `field_0x0092` **slot** | observed accesses |
| `0x009a` | 2 | write 2×3 | 3 | `int16_t` **slot** | `field_0x009a` **slot** | observed accesses |
| `0x2980` | 8 | write 8×3; write 16×3 | 4 | `int64_t` **slot** | `field_0x2980` **slot** | observed accesses |
| `0x2988` | 8 | read 8×3; write 8×3 | 3 | `int64_t` **slot** | `field_0x2988` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10047c8a0` | `ENIGMA_DOCUMENT::ENIGMA_DOCUMENT()` | constructor | none | none | [265](../../../source-files/265-DOCUMENT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047c924` | `ENIGMA_DOCUMENT::ENIGMA_DOCUMENT(ENIGMA_DOCUMENT const&)` | constructor | none | `a1` **slots** | [265](../../../source-files/265-DOCUMENT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047cc1c` | `ENIGMA_DOCUMENT::ENIGMA_DOCUMENT(short)` | constructor | none | `a1` **slots** | [265](../../../source-files/265-DOCUMENT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047ccc4` | `ENIGMA_DOCUMENT::GetEnigmaDocumentRecord(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [265](../../../source-files/265-DOCUMENT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047cdcc` | `ENIGMA_DOCUMENT::operator=(ENIGMA_DOCUMENT const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [265](../../../source-files/265-DOCUMENT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047ceb8` | `ENIGMA_DOCUMENT::~ENIGMA_DOCUMENT()` | destructor | none | none | [265](../../../source-files/265-DOCUMENT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047cf70` | `ENIGMA_DOCUMENT::SaveEnigmaDocumentRecord(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [265](../../../source-files/265-DOCUMENT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:265` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/ENIGMA_DOCUMENT.h`.

<!-- header: global/E/ENIGMA_DOCUMENT.h -->
```cpp
// Draft header for `ENIGMA_DOCUMENT`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class ENIGMA_DOCUMENT {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    uint8_t unknown_0x0004[108];
    uint8_t field_0x0070;  // +0x70, 1 bytes, observed accesses
    uint8_t unknown_0x0071[3];
    int64_t field_0x0074;  // +0x74, 8 bytes, observed accesses
    uint8_t field_0x007c;  // +0x7c, 1 bytes, observed accesses
    uint8_t unknown_0x007d[1];
    int64_t field_0x007e;  // +0x7e, 8 bytes, observed accesses
    int64_t field_0x0086;  // +0x86, 8 bytes, observed accesses
    int32_t field_0x008e;  // +0x8e, 4 bytes, observed accesses
    int64_t field_0x0092;  // +0x92, 8 bytes, observed accesses
    int16_t field_0x009a;  // +0x9a, 2 bytes, observed accesses
    uint8_t unknown_0x009c[10468];
    int64_t field_0x2980;  // +0x2980, 8 bytes, observed accesses
    int64_t field_0x2988;  // +0x2988, 8 bytes, observed accesses
    // Constructors and destructor.
    ENIGMA_DOCUMENT();
    ENIGMA_DOCUMENT(ENIGMA_DOCUMENT const& a1);
    ENIGMA_DOCUMENT(short a1);
    ~ENIGMA_DOCUMENT();
    // Methods.
    unknown_return_t GetEnigmaDocumentRecord(short a1);
    unknown_return_t SaveEnigmaDocumentRecord(short a1) const;
    unknown_return_t operator=(ENIGMA_DOCUMENT const& a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ENIGMA_DOCUMENT, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(ENIGMA_DOCUMENT, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(ENIGMA_DOCUMENT, field_0x0074) == 0x74, "");
static_assert(__builtin_offsetof(ENIGMA_DOCUMENT, field_0x007c) == 0x7c, "");
static_assert(__builtin_offsetof(ENIGMA_DOCUMENT, field_0x007e) == 0x7e, "");
static_assert(__builtin_offsetof(ENIGMA_DOCUMENT, field_0x0086) == 0x86, "");
static_assert(__builtin_offsetof(ENIGMA_DOCUMENT, field_0x008e) == 0x8e, "");
static_assert(__builtin_offsetof(ENIGMA_DOCUMENT, field_0x0092) == 0x92, "");
static_assert(__builtin_offsetof(ENIGMA_DOCUMENT, field_0x009a) == 0x9a, "");
static_assert(__builtin_offsetof(ENIGMA_DOCUMENT, field_0x2980) == 0x2980, "");
static_assert(__builtin_offsetof(ENIGMA_DOCUMENT, field_0x2988) == 0x2988, "");
#pragma clang diagnostic pop
```
