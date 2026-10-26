# `CUnicode`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 4, method 3, destructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 19 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 8 in 1 file range | [52](../../../source-files/052-INITENIGMA.CPP.md) (8) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×2; write 8×5; write 16×3 | 8 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×1; write 8×3 | 4 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 2 | write 2×4 | 4 | `int16_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0012` | 1 | write 1×4 | 4 | `uint8_t` **slot** | `field_0x0012` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000dd328` | `CUnicode::init(unsigned char const*, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [52](../../../source-files/052-INITENIGMA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:52` |
| `0x1000dd3c8` | `CUnicode::CUnicode(unsigned char const*, unsigned int, bool)` | constructor | none | `a1`, `a2`, `a3` **slots** | [52](../../../source-files/052-INITENIGMA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:52` |
| `0x1000dd400` | `CUnicode::init(char const*, unsigned long, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [52](../../../source-files/052-INITENIGMA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:52` |
| `0x1000dd4a4` | `CUnicode::CUnicode(char const*, unsigned int, bool)` | constructor | none | `a1`, `a2`, `a3` **slots** | [52](../../../source-files/052-INITENIGMA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:52` |
| `0x1000dd500` | `CUnicode::CUnicode(char, unsigned int, bool)` | constructor | none | `a1`, `a2`, `a3` **slots** | [52](../../../source-files/052-INITENIGMA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:52` |
| `0x1000dd550` | `CUnicode::CUnicode(unsigned short const*, unsigned long, bool)` | constructor | none | `a1`, `a2`, `a3` **slots** | [52](../../../source-files/052-INITENIGMA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:52` |
| `0x1000dd5c4` | `CUnicode::~CUnicode()` | destructor | none | none | [52](../../../source-files/052-INITENIGMA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:52` |
| `0x1000dd5fc` | `CUnicode::CreateCFString()` | method | `unknown_return_t` **slot** | none | [52](../../../source-files/052-INITENIGMA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:52` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/CUnicode.h`.

<!-- header: global/C/CUnicode.h -->
```cpp
// Draft header for `CUnicode`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class CUnicode {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses
    uint8_t field_0x0012;  // +0x12, 1 bytes, observed accesses
    // Constructors and destructor.
    CUnicode(unsigned char const* a1, unsigned int a2, bool a3);
    CUnicode(char const* a1, unsigned int a2, bool a3);
    CUnicode(char a1, unsigned int a2, bool a3);
    CUnicode(unsigned short const* a1, unsigned long a2, bool a3);
    ~CUnicode();
    // Methods.
    unknown_return_t CreateCFString();
    unknown_return_t init(char const* a1, unsigned long a2, unsigned int a3);
    unknown_return_t init(unsigned char const* a1, unsigned int a2);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(CUnicode, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(CUnicode, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(CUnicode, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(CUnicode, field_0x0012) == 0x12, "");
#pragma clang diagnostic pop
```
