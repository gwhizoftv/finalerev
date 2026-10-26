# `edlg::USAGESTUFF`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 177 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 6 in 1 file range | [235](../../source-files/235-StaffToolUtil.cpp.md) (6) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×11; write 2×1 | 6 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 2 | read 2×9; write 2×2 | 5 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0038` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0040` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0048` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x00b0` | 1 | read 1×1; write 1×3 | 3 | `uint8_t` **slot** | `field_0x00b0` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10041baf4` | `edlg::USAGESTUFF::DoStaffUsageBoxProc(EDLG, unsigned int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [235](../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041bd94` | `edlg::USAGESTUFF::Init(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [235](../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041bf58` | `edlg::USAGESTUFF::Update(EDLG, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [235](../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041c094` | `edlg::USAGESTUFF::ApplyCurrentSettings(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [235](../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041c27c` | `edlg::USAGESTUFF::DoUpdateFromSpinControl(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [235](../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100422c80` | `edlg::USAGESTUFF::USAGESTUFF(unsigned short, short)` | constructor | none | `a1`, `a2` **slots** | [235](../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:235` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/USAGESTUFF.h`.

<!-- header: edlg/USAGESTUFF.h -->
```cpp
// Draft header for `edlg::USAGESTUFF`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class USAGESTUFF {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    uint8_t unknown_0x0004[52];
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    int64_t field_0x0048;  // +0x48, 8 bytes, observed accesses
    uint8_t unknown_0x0050[96];
    uint8_t field_0x00b0;  // +0xb0, 1 bytes, observed accesses
    // Constructors and destructor.
    USAGESTUFF(unsigned short a1, short a2);
    // Methods.
    unknown_return_t ApplyCurrentSettings(EDLG a1);
    unknown_return_t DoStaffUsageBoxProc(EDLG a1, unsigned int a2, long a3, long a4);
    unknown_return_t DoUpdateFromSpinControl(EDLG a1);
    unknown_return_t Init(EDLG a1);
    unknown_return_t Update(EDLG a1, short a2);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::USAGESTUFF, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edlg::USAGESTUFF, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(edlg::USAGESTUFF, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(edlg::USAGESTUFF, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(edlg::USAGESTUFF, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(edlg::USAGESTUFF, field_0x00b0) == 0xb0, "");
#pragma clang diagnostic pop
```
