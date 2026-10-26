# `edlg::STAFF_ATTR_DATA`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 15, constructor 1, destructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 432 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 17 in 1 file range | [542](../../source-files/542-SADLG.CPP.md) (17) |
| Declared in the header | 17 functions; 0 commented out with a reason | |
| Fields | 23 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×79; write 8×1; write 32×1 | 11 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×79; write 8×1 | 10 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×79; write 8×1 | 10 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0020` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 2 | read 2×5; write 2×1; write 4×1 | 6 | `int16_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x002a` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x002a` **slot** | observed accesses |
| `0x002c` | 2 | read 2×9; write 2×2 | 6 | `int16_t` **slot** | `field_0x002c` **slot** | observed accesses |
| `0x0034` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0034` **slot** | observed accesses |
| `0x0036` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0036` **slot** | observed accesses |
| `0x0038` | 2 | read 1×1; read 2×16; write 2×9 | 4 | `int16_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0044` | 2 | read 2×30; write 2×15 | 3 | `int16_t` **slot** | `field_0x0044` **slot** | observed accesses |
| `0x005a` | 2 | read 2×10; write 2×6 | 4 | `int16_t` **slot** | `field_0x005a` **slot** | observed accesses |
| `0x007c` | 2 | read 1×1; read 2×4; write 2×2 | 3 | `int16_t` **slot** | `field_0x007c` **slot** | observed accesses |
| `0x00c8` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x00c8` **slot** | observed accesses |
| `0x0100` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0100` **slot** | observed accesses |
| `0x0156` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x0156` **slot** | observed accesses |
| `0x0158` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x0158` **slot** | observed accesses |
| `0x015a` | 1 | read 1×1; read 2×1 | 2 | `uint8_t` **slot** | `field_0x015a` **slot** | observed accesses |
| `0x015c` | 1 | write 1×2 | 2 | `uint8_t` **slot** | `field_0x015c` **slot** | observed accesses |
| `0x015e` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x015e` **slot** | observed accesses |
| `0x0198` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0198` **slot** | observed accesses |
| `0x01a0` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x01a0` **slot** | observed accesses |
| `0x01a8` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x01a8` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1008e22d8` | `edlg::STAFF_ATTR_DATA::StaffAttributesBoxProc(EDLG, unsigned int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [542](../../source-files/542-SADLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:542` |
| `0x1008e26b0` | `edlg::STAFF_ATTR_DATA::InitStaffAttributesDialog()` | method | `unknown_return_t` **slot** | none | [542](../../source-files/542-SADLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:542` |
| `0x1008e2768` | `edlg::STAFF_ATTR_DATA::LoadStaffAttributes(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [542](../../source-files/542-SADLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:542` |
| `0x1008e2998` | `edlg::STAFF_ATTR_DATA::SaveStaffAttributes()` | method | `unknown_return_t` **slot** | none | [542](../../source-files/542-SADLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:542` |
| `0x1008e2a88` | `edlg::STAFF_ATTR_DATA::SwitchStaff(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [542](../../source-files/542-SADLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:542` |
| `0x1008e2acc` | `edlg::STAFF_ATTR_DATA::DoPositionButton(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [542](../../source-files/542-SADLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:542` |
| `0x1008e2ba4` | `edlg::STAFF_ATTR_DATA::DoFloatMusicFontButton()` | method | `unknown_return_t` **slot** | none | [542](../../source-files/542-SADLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:542` |
| `0x1008e2c74` | `edlg::STAFF_ATTR_DATA::DoFloatShapeButton()` | method | `unknown_return_t` **slot** | none | [542](../../source-files/542-SADLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:542` |
| `0x1008e2d3c` | `edlg::STAFF_ATTR_DATA::ExtractHideModeSettings()` | method | `unknown_return_t` **slot** | none | [542](../../source-files/542-SADLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:542` |
| `0x1008e2e6c` | `edlg::STAFF_ATTR_DATA::UpdateStaffPopupItem()` | method | `unknown_return_t` **slot** | none | [542](../../source-files/542-SADLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:542` |
| `0x1008e2ee4` | `edlg::STAFF_ATTR_DATA::DoStaffSpin(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [542](../../source-files/542-SADLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:542` |
| `0x1008e2f40` | `edlg::STAFF_ATTR_DATA::ExtractStaffAttributes()` | method | `unknown_return_t` **slot** | none | [542](../../source-files/542-SADLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:542` |
| `0x1008e37b0` | `edlg::STAFF_ATTR_DATA::StaffIndexToNumber(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [542](../../source-files/542-SADLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:542` |
| `0x1008e3840` | `edlg::STAFF_ATTR_DATA::InstallStaffAttributes()` | method | `unknown_return_t` **slot** | none | [542](../../source-files/542-SADLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:542` |
| `0x1008e3f0c` | `edlg::STAFF_ATTR_DATA::InstallHideModeSettings()` | method | `unknown_return_t` **slot** | none | [542](../../source-files/542-SADLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:542` |
| `0x1008e6a70` | `edlg::STAFF_ATTR_DATA::STAFF_ATTR_DATA()` | constructor | none | none | [542](../../source-files/542-SADLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:542` |
| `0x1008e6b28` | `edlg::STAFF_ATTR_DATA::~STAFF_ATTR_DATA()` | destructor | none | none | [542](../../source-files/542-SADLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:542` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/STAFF_ATTR_DATA.h`.

<!-- header: edlg/STAFF_ATTR_DATA.h -->
```cpp
// Draft header for `edlg::STAFF_ATTR_DATA`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class STAFF_ATTR_DATA {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[8];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int16_t field_0x0028;  // +0x28, 2 bytes, observed accesses
    int16_t field_0x002a;  // +0x2a, 2 bytes, observed accesses
    int16_t field_0x002c;  // +0x2c, 2 bytes, observed accesses
    uint8_t unknown_0x002e[6];
    int16_t field_0x0034;  // +0x34, 2 bytes, observed accesses
    int16_t field_0x0036;  // +0x36, 2 bytes, observed accesses
    int16_t field_0x0038;  // +0x38, 2 bytes, observed accesses
    uint8_t unknown_0x003a[10];
    int16_t field_0x0044;  // +0x44, 2 bytes, observed accesses
    uint8_t unknown_0x0046[20];
    int16_t field_0x005a;  // +0x5a, 2 bytes, observed accesses
    uint8_t unknown_0x005c[32];
    int16_t field_0x007c;  // +0x7c, 2 bytes, observed accesses
    uint8_t unknown_0x007e[74];
    int16_t field_0x00c8;  // +0xc8, 2 bytes, observed accesses
    uint8_t unknown_0x00ca[54];
    uint8_t field_0x0100;  // +0x100, 1 bytes, observed accesses
    uint8_t unknown_0x0101[85];
    int16_t field_0x0156;  // +0x156, 2 bytes, observed accesses
    int16_t field_0x0158;  // +0x158, 2 bytes, observed accesses
    uint8_t field_0x015a;  // +0x15a, 1 bytes, observed accesses
    uint8_t unknown_0x015b[1];
    uint8_t field_0x015c;  // +0x15c, 1 bytes, observed accesses
    uint8_t unknown_0x015d[1];
    int16_t field_0x015e;  // +0x15e, 2 bytes, observed accesses
    uint8_t unknown_0x0160[56];
    int64_t field_0x0198;  // +0x198, 8 bytes, observed accesses
    int64_t field_0x01a0;  // +0x1a0, 8 bytes, observed accesses
    int64_t field_0x01a8;  // +0x1a8, 8 bytes, observed accesses
    // Constructors and destructor.
    STAFF_ATTR_DATA();
    ~STAFF_ATTR_DATA();
    // Methods.
    unknown_return_t DoFloatMusicFontButton();
    unknown_return_t DoFloatShapeButton();
    unknown_return_t DoPositionButton(bool a1);
    unknown_return_t DoStaffSpin(bool a1);
    unknown_return_t ExtractHideModeSettings();
    unknown_return_t ExtractStaffAttributes();
    unknown_return_t InitStaffAttributesDialog();
    unknown_return_t InstallHideModeSettings();
    unknown_return_t InstallStaffAttributes();
    unknown_return_t LoadStaffAttributes(short a1);
    unknown_return_t SaveStaffAttributes();
    unknown_return_t StaffAttributesBoxProc(EDLG a1, unsigned int a2, long a3, long a4);
    unknown_return_t StaffIndexToNumber(short a1) const;
    unknown_return_t SwitchStaff(short a1);
    unknown_return_t UpdateStaffPopupItem();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::STAFF_ATTR_DATA, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edlg::STAFF_ATTR_DATA, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edlg::STAFF_ATTR_DATA, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(edlg::STAFF_ATTR_DATA, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(edlg::STAFF_ATTR_DATA, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(edlg::STAFF_ATTR_DATA, field_0x002a) == 0x2a, "");
static_assert(__builtin_offsetof(edlg::STAFF_ATTR_DATA, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(edlg::STAFF_ATTR_DATA, field_0x0034) == 0x34, "");
static_assert(__builtin_offsetof(edlg::STAFF_ATTR_DATA, field_0x0036) == 0x36, "");
static_assert(__builtin_offsetof(edlg::STAFF_ATTR_DATA, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(edlg::STAFF_ATTR_DATA, field_0x0044) == 0x44, "");
static_assert(__builtin_offsetof(edlg::STAFF_ATTR_DATA, field_0x005a) == 0x5a, "");
static_assert(__builtin_offsetof(edlg::STAFF_ATTR_DATA, field_0x007c) == 0x7c, "");
static_assert(__builtin_offsetof(edlg::STAFF_ATTR_DATA, field_0x00c8) == 0xc8, "");
static_assert(__builtin_offsetof(edlg::STAFF_ATTR_DATA, field_0x0100) == 0x100, "");
static_assert(__builtin_offsetof(edlg::STAFF_ATTR_DATA, field_0x0156) == 0x156, "");
static_assert(__builtin_offsetof(edlg::STAFF_ATTR_DATA, field_0x0158) == 0x158, "");
static_assert(__builtin_offsetof(edlg::STAFF_ATTR_DATA, field_0x015a) == 0x15a, "");
static_assert(__builtin_offsetof(edlg::STAFF_ATTR_DATA, field_0x015c) == 0x15c, "");
static_assert(__builtin_offsetof(edlg::STAFF_ATTR_DATA, field_0x015e) == 0x15e, "");
static_assert(__builtin_offsetof(edlg::STAFF_ATTR_DATA, field_0x0198) == 0x198, "");
static_assert(__builtin_offsetof(edlg::STAFF_ATTR_DATA, field_0x01a0) == 0x1a0, "");
static_assert(__builtin_offsetof(edlg::STAFF_ATTR_DATA, field_0x01a8) == 0x1a8, "");
#pragma clang diagnostic pop
```
