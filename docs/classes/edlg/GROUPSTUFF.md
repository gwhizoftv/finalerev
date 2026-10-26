# `edlg::GROUPSTUFF`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6, constructor 1, destructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 344 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 8 in 1 file range | [235](../../source-files/235-StaffToolUtil.cpp.md) (8) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 23 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0006` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x0008` | 2 | read 2×3 | 3 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000e` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x000e` **slot** | observed accesses |
| `0x0010` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0012` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0012` **slot** | observed accesses |
| `0x0014` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0016` | 2 | read 2×3; write 2×2 | 2 | `int16_t` **slot** | `field_0x0016` **slot** | observed accesses |
| `0x001a` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x001a` **slot** | observed accesses |
| `0x0024` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x0026` | 2 | read 2×2; write 2×1 | 2 | `int16_t` **slot** | `field_0x0026` **slot** | observed accesses |
| `0x0054` | 4 | read 4×1; write 4×2; write 8×1 | 3 | `int32_t` **slot** | `field_0x0054` **slot** | observed accesses |
| `0x0058` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x005a` | 2 | read 2×3; write 2×1 | 2 | `int16_t` **slot** | `field_0x005a` **slot** | observed accesses |
| `0x005c` | 2 | read 2×1; write 2×2 | 3 | `int16_t` **slot** | `field_0x005c` **slot** | observed accesses |
| `0x0070` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x0088` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0088` **slot** | observed accesses |
| `0x00a0` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00a0` **slot** | observed accesses |
| `0x00b8` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x00b8` **slot** | observed accesses |
| `0x00c0` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00c0` **slot** | observed accesses |
| `0x0140` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0140` **slot** | observed accesses |
| `0x0148` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0148` **slot** | observed accesses |
| `0x0150` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0150` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10041de20` | `edlg::GROUPSTUFF::DidGroupNameChange()` | method | `unknown_return_t` **slot** | none | [235](../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041de98` | `edlg::GROUPSTUFF::InitGroupDialog(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [235](../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041e3dc` | `edlg::GROUPSTUFF::LoadGroupDialog(EDLG, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [235](../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041f040` | `edlg::GROUPSTUFF::ApplyMeasRangeSettingsToDlg(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [235](../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041f15c` | `edlg::GROUPSTUFF::CommitGroupDialog(EDLG, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [235](../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041f68c` | `edlg::GROUPSTUFF::ExtractMeasRangeSettingsFromDlg(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [235](../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100422ce8` | `edlg::GROUPSTUFF::GROUPSTUFF()` | constructor | none | none | [235](../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100422db0` | `edlg::GROUPSTUFF::~GROUPSTUFF()` | destructor | none | none | [235](../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:235` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/GROUPSTUFF.h`.

<!-- header: edlg/GROUPSTUFF.h -->
```cpp
// Draft header for `edlg::GROUPSTUFF`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class GROUPSTUFF {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    uint8_t unknown_0x0004[2];
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    uint8_t unknown_0x000a[4];
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses
    int16_t field_0x0016;  // +0x16, 2 bytes, observed accesses
    uint8_t unknown_0x0018[2];
    int16_t field_0x001a;  // +0x1a, 2 bytes, observed accesses
    uint8_t unknown_0x001c[8];
    int16_t field_0x0024;  // +0x24, 2 bytes, observed accesses
    int16_t field_0x0026;  // +0x26, 2 bytes, observed accesses
    uint8_t unknown_0x0028[44];
    int32_t field_0x0054;  // +0x54, 4 bytes, observed accesses
    int16_t field_0x0058;  // +0x58, 2 bytes, observed accesses
    int16_t field_0x005a;  // +0x5a, 2 bytes, observed accesses
    int16_t field_0x005c;  // +0x5c, 2 bytes, observed accesses
    uint8_t unknown_0x005e[18];
    int64_t field_0x0070;  // +0x70, 8 bytes, observed accesses
    uint8_t unknown_0x0078[16];
    int32_t field_0x0088;  // +0x88, 4 bytes, observed accesses
    uint8_t unknown_0x008c[20];
    int64_t field_0x00a0;  // +0xa0, 8 bytes, observed accesses
    uint8_t unknown_0x00a8[16];
    int32_t field_0x00b8;  // +0xb8, 4 bytes, observed accesses
    uint8_t unknown_0x00bc[4];
    int64_t field_0x00c0;  // +0xc0, 8 bytes, observed accesses
    uint8_t unknown_0x00c8[120];
    int64_t field_0x0140;  // +0x140, 8 bytes, observed accesses
    int64_t field_0x0148;  // +0x148, 8 bytes, observed accesses
    int64_t field_0x0150;  // +0x150, 8 bytes, observed accesses
    // Constructors and destructor.
    GROUPSTUFF();
    ~GROUPSTUFF();
    // Methods.
    unknown_return_t ApplyMeasRangeSettingsToDlg(EDLG a1);
    unknown_return_t CommitGroupDialog(EDLG a1, bool a2);
    unknown_return_t DidGroupNameChange();
    unknown_return_t ExtractMeasRangeSettingsFromDlg(EDLG a1);
    unknown_return_t InitGroupDialog(EDLG a1);
    unknown_return_t LoadGroupDialog(EDLG a1, short a2);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::GROUPSTUFF, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edlg::GROUPSTUFF, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(edlg::GROUPSTUFF, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edlg::GROUPSTUFF, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(edlg::GROUPSTUFF, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(edlg::GROUPSTUFF, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(edlg::GROUPSTUFF, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(edlg::GROUPSTUFF, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(edlg::GROUPSTUFF, field_0x001a) == 0x1a, "");
static_assert(__builtin_offsetof(edlg::GROUPSTUFF, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(edlg::GROUPSTUFF, field_0x0026) == 0x26, "");
static_assert(__builtin_offsetof(edlg::GROUPSTUFF, field_0x0054) == 0x54, "");
static_assert(__builtin_offsetof(edlg::GROUPSTUFF, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(edlg::GROUPSTUFF, field_0x005a) == 0x5a, "");
static_assert(__builtin_offsetof(edlg::GROUPSTUFF, field_0x005c) == 0x5c, "");
static_assert(__builtin_offsetof(edlg::GROUPSTUFF, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(edlg::GROUPSTUFF, field_0x0088) == 0x88, "");
static_assert(__builtin_offsetof(edlg::GROUPSTUFF, field_0x00a0) == 0xa0, "");
static_assert(__builtin_offsetof(edlg::GROUPSTUFF, field_0x00b8) == 0xb8, "");
static_assert(__builtin_offsetof(edlg::GROUPSTUFF, field_0x00c0) == 0xc0, "");
static_assert(__builtin_offsetof(edlg::GROUPSTUFF, field_0x0140) == 0x140, "");
static_assert(__builtin_offsetof(edlg::GROUPSTUFF, field_0x0148) == 0x148, "");
static_assert(__builtin_offsetof(edlg::GROUPSTUFF, field_0x0150) == 0x150, "");
#pragma clang diagnostic pop
```
