# `EDIT_TEXT_INFO`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 1, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 648 bytes (allocation) | `operator new(648)` before its constructor |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [615](../../../source-files/615-TBROTS.CPP.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 8 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0188` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0188` **slot** | observed accesses |
| `0x0268` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0268` **slot** | observed accesses |
| `0x026c` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x026c` **slot** | observed accesses |
| `0x026e` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x026e` **slot** | observed accesses |
| `0x0270` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0270` **slot** | observed accesses |
| `0x0284` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0284` **slot** | observed accesses |
| `0x0286` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0286` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100a83b8c` | `EDIT_TEXT_INFO::SetupEditTextPaint()` | method | `unknown_return_t` **slot** | none | [615](../../../source-files/615-TBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a87bb0` | `EDIT_TEXT_INFO::EDIT_TEXT_INFO(short, short, unsigned short, short, short, bool)` | constructor | none | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [615](../../../source-files/615-TBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:615` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/EDIT_TEXT_INFO.h`.

<!-- header: global/E/EDIT_TEXT_INFO.h -->
```cpp
// Draft header for `EDIT_TEXT_INFO`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class EDIT_TEXT_INFO {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    uint8_t unknown_0x0008[384];
    int64_t field_0x0188;  // +0x188, 8 bytes, observed accesses
    uint8_t unknown_0x0190[216];
    uint8_t field_0x0268;  // +0x268, 1 bytes, observed accesses
    uint8_t unknown_0x0269[3];
    int16_t field_0x026c;  // +0x26c, 2 bytes, observed accesses
    int16_t field_0x026e;  // +0x26e, 2 bytes, observed accesses
    int16_t field_0x0270;  // +0x270, 2 bytes, observed accesses
    uint8_t unknown_0x0272[18];
    int16_t field_0x0284;  // +0x284, 2 bytes, observed accesses
    int16_t field_0x0286;  // +0x286, 2 bytes, observed accesses
    // Constructors and destructor.
    EDIT_TEXT_INFO(short a1, short a2, unsigned short a3, short a4, short a5, bool a6);
    // Methods.
    unknown_return_t SetupEditTextPaint();
};
#pragma pack(pop)

static_assert(sizeof(EDIT_TEXT_INFO) == 648, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(EDIT_TEXT_INFO, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(EDIT_TEXT_INFO, field_0x0188) == 0x188, "");
static_assert(__builtin_offsetof(EDIT_TEXT_INFO, field_0x0268) == 0x268, "");
static_assert(__builtin_offsetof(EDIT_TEXT_INFO, field_0x026c) == 0x26c, "");
static_assert(__builtin_offsetof(EDIT_TEXT_INFO, field_0x026e) == 0x26e, "");
static_assert(__builtin_offsetof(EDIT_TEXT_INFO, field_0x0270) == 0x270, "");
static_assert(__builtin_offsetof(EDIT_TEXT_INFO, field_0x0284) == 0x284, "");
static_assert(__builtin_offsetof(EDIT_TEXT_INFO, field_0x0286) == 0x286, "");
#pragma clang diagnostic pop
```
