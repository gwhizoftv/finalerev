# `EditTextHandler`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 84 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [615](../../../source-files/615-TBROTS.CPP.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0014` | 2 | read 2×7 | 1 | `int16_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0018` | 2 | read 2×5 | 1 | `int16_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x001a` | 2 | read 2×5 | 1 | `int16_t` **slot** | `field_0x001a` **slot** | observed accesses |
| `0x0020` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0030` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0031` | 1 | read 1×2 | 1 | `uint8_t` **slot** | `field_0x0031` **slot** | observed accesses |
| `0x0050` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0050` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100a84c64` | `EditTextHandler::OpenEditText(DeprecatedSelectionHandle const&, bool, bool)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [615](../../../source-files/615-TBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a851d0` | `EditTextHandler::MouseEditTask(TM_MOUSECLICK_DATA const&, DeprecatedSelectionHandle&)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [615](../../../source-files/615-TBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:615` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x10295b730` | `EditTextHandler::openEditText` | ≤ 8 | `__DATA,__data` |
| `0x10295b738` | `EditTextHandler::doFrameAttributes` | ≤ 8 | `__DATA,__data` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/EditTextHandler.h`.

<!-- header: global/E/EditTextHandler.h -->
```cpp
// Draft header for `EditTextHandler`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class EditTextHandler {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[20];
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses
    uint8_t unknown_0x0016[2];
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses
    int16_t field_0x001a;  // +0x1a, 2 bytes, observed accesses
    uint8_t unknown_0x001c[4];
    uint8_t field_0x0020;  // +0x20, 1 bytes, observed accesses
    uint8_t unknown_0x0021[15];
    uint8_t field_0x0030;  // +0x30, 1 bytes, observed accesses
    uint8_t field_0x0031;  // +0x31, 1 bytes, observed accesses
    uint8_t unknown_0x0032[30];
    int32_t field_0x0050;  // +0x50, 4 bytes, observed accesses
    // Methods.
    unknown_return_t MouseEditTask(TM_MOUSECLICK_DATA const& a1, DeprecatedSelectionHandle& a2);
    unknown_return_t OpenEditText(DeprecatedSelectionHandle const& a1, bool a2, bool a3);
    // Static members.
    static int64_t openEditText;  // 8 bytes at most, at `0x10295b730`
    static int64_t doFrameAttributes;  // 8 bytes at most, at `0x10295b738`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(EditTextHandler, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(EditTextHandler, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(EditTextHandler, field_0x001a) == 0x1a, "");
static_assert(__builtin_offsetof(EditTextHandler, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(EditTextHandler, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(EditTextHandler, field_0x0031) == 0x31, "");
static_assert(__builtin_offsetof(EditTextHandler, field_0x0050) == 0x50, "");
#pragma clang diagnostic pop
```
