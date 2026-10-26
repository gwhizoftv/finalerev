# `edlg::STAFFLINES_DATA`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 11, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 276 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 12 in 1 file range | [542](../../source-files/542-SADLG.CPP.md) (12) |
| Declared in the header | 12 functions; 0 commented out with a reason | |
| Fields | 26 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×5; read 16×3; write 8×1 | 6 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×5; write 8×1 | 3 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×8; write 8×1 | 6 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0028` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0034` | 2 | read 2×4; write 2×2 | 2 | `int16_t` **slot** | `field_0x0034` **slot** | observed accesses |
| `0x0038` | 2 | read 1×3; read 2×3 | 5 | `int16_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0042` | 2 | read 1×1; read 2×3; write 2×1 | 2 | `int16_t` **slot** | `field_0x0042` **slot** | observed accesses |
| `0x0044` | 2 | read 1×1; read 2×3; write 2×1 | 2 | `int16_t` **slot** | `field_0x0044` **slot** | observed accesses |
| `0x0046` | 2 | read 2×2; write 2×1 | 2 | `int16_t` **slot** | `field_0x0046` **slot** | observed accesses |
| `0x004c` | 2 | read 1×1; read 2×3; write 2×1 | 2 | `int16_t` **slot** | `field_0x004c` **slot** | observed accesses |
| `0x004e` | 4 | read 4×3; write 4×1 | 3 | `int32_t` **slot** | `field_0x004e` **slot** | observed accesses |
| `0x0098` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0098` **slot** | observed accesses |
| `0x00a0` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x00a0` **slot** | observed accesses |
| `0x00a2` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x00a2` **slot** | observed accesses |
| `0x00a6` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x00a6` **slot** | observed accesses |
| `0x00a8` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x00a8` **slot** | observed accesses |
| `0x00ac` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x00ac` **slot** | observed accesses |
| `0x00b0` | 8 | read 4×1; write 8×1; write 16×1 | 3 | `int64_t` **slot** | `field_0x00b0` **slot** | observed accesses |
| `0x00b8` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x00b8` **slot** | observed accesses |
| `0x00c0` | 8 | read 8×2; write 16×2 | 4 | `int64_t` **slot** | `field_0x00c0` **slot** | observed accesses |
| `0x00c8` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x00c8` **slot** | observed accesses |
| `0x00d0` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00d0` **slot** | observed accesses |
| `0x0108` | 1 | write 1×3 | 3 | `uint8_t` **slot** | `field_0x0108` **slot** | observed accesses |
| `0x010a` | 2 | read 2×3; write 2×5 | 6 | `int16_t` **slot** | `field_0x010a` **slot** | observed accesses |
| `0x010c` | 4 | write 4×3 | 3 | `int32_t` **slot** | `field_0x010c` **slot** | observed accesses |
| `0x0110` | 4 | read 4×8; write 4×1 | 4 | `int32_t` **slot** | `field_0x0110` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1008e452c` | `edlg::STAFFLINES_DATA::InitStaffSetupDialog()` | method | `unknown_return_t` **slot** | none | [542](../../source-files/542-SADLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:542` |
| `0x1008e4740` | `edlg::STAFFLINES_DATA::SetDlgItemsToCurrent() const` | method | `unknown_return_t` **slot** | none | [542](../../source-files/542-SADLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:542` |
| `0x1008e4954` | `edlg::STAFFLINES_DATA::PaintStaffSetupFrame(ECNTL)` | method | `unknown_return_t` **slot** | `a1` **slots** | [542](../../source-files/542-SADLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:542` |
| `0x1008e4a28` | `edlg::STAFFLINES_DATA::PaintStaffSetupFrameGuts(ECNTL, EDC)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [542](../../source-files/542-SADLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:542` |
| `0x1008e550c` | `edlg::STAFFLINES_DATA::CreateSelectionHandles() const` | method | `unknown_return_t` **slot** | none | [542](../../source-files/542-SADLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:542` |
| `0x1008e55d0` | `edlg::STAFFLINES_DATA::PositionSelectionHandles() const` | method | `unknown_return_t` **slot** | none | [542](../../source-files/542-SADLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:542` |
| `0x1008e57c4` | `edlg::STAFFLINES_DATA::ClickHandle(EHPOINT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [542](../../source-files/542-SADLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:542` |
| `0x1008e59dc` | `edlg::STAFFLINES_DATA::CommitEditText(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [542](../../source-files/542-SADLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:542` |
| `0x1008e5e88` | `edlg::STAFFLINES_DATA::ExtractEditTextItems()` | method | `unknown_return_t` **slot** | none | [542](../../source-files/542-SADLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:542` |
| `0x1008e5fdc` | `edlg::STAFFLINES_DATA::SetFactoryDefaults(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [542](../../source-files/542-SADLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:542` |
| `0x1008e6044` | `edlg::STAFFLINES_DATA::SetUnitsDependentControls() const` | method | `unknown_return_t` **slot** | none | [542](../../source-files/542-SADLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:542` |
| `0x1008e6b78` | `edlg::STAFFLINES_DATA::STAFFLINES_DATA()` | constructor | none | none | [542](../../source-files/542-SADLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:542` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/STAFFLINES_DATA.h`.

<!-- header: edlg/STAFFLINES_DATA.h -->
```cpp
// Draft header for `edlg::STAFFLINES_DATA`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class STAFFLINES_DATA {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[16];
    uint8_t field_0x0028;  // +0x28, 1 bytes, observed accesses
    uint8_t unknown_0x0029[11];
    int16_t field_0x0034;  // +0x34, 2 bytes, observed accesses
    uint8_t unknown_0x0036[2];
    int16_t field_0x0038;  // +0x38, 2 bytes, observed accesses
    uint8_t unknown_0x003a[8];
    int16_t field_0x0042;  // +0x42, 2 bytes, observed accesses
    int16_t field_0x0044;  // +0x44, 2 bytes, observed accesses
    int16_t field_0x0046;  // +0x46, 2 bytes, observed accesses
    uint8_t unknown_0x0048[4];
    int16_t field_0x004c;  // +0x4c, 2 bytes, observed accesses
    int32_t field_0x004e;  // +0x4e, 4 bytes, observed accesses
    uint8_t unknown_0x0052[70];
    int64_t field_0x0098;  // +0x98, 8 bytes, observed accesses
    int16_t field_0x00a0;  // +0xa0, 2 bytes, observed accesses
    int32_t field_0x00a2;  // +0xa2, 4 bytes, observed accesses
    int16_t field_0x00a6;  // +0xa6, 2 bytes, observed accesses
    int32_t field_0x00a8;  // +0xa8, 4 bytes, observed accesses
    uint8_t field_0x00ac;  // +0xac, 1 bytes, observed accesses
    uint8_t unknown_0x00ad[3];
    int64_t field_0x00b0;  // +0xb0, 8 bytes, observed accesses
    int64_t field_0x00b8;  // +0xb8, 8 bytes, observed accesses
    int64_t field_0x00c0;  // +0xc0, 8 bytes, observed accesses
    int64_t field_0x00c8;  // +0xc8, 8 bytes, observed accesses
    int64_t field_0x00d0;  // +0xd0, 8 bytes, observed accesses
    uint8_t unknown_0x00d8[48];
    uint8_t field_0x0108;  // +0x108, 1 bytes, observed accesses
    uint8_t unknown_0x0109[1];
    int16_t field_0x010a;  // +0x10a, 2 bytes, observed accesses
    int32_t field_0x010c;  // +0x10c, 4 bytes, observed accesses
    int32_t field_0x0110;  // +0x110, 4 bytes, observed accesses
    // Constructors and destructor.
    STAFFLINES_DATA();
    // Methods.
    unknown_return_t ClickHandle(EHPOINT const& a1);
    unknown_return_t CommitEditText(short a1, bool a2);
    unknown_return_t CreateSelectionHandles() const;
    unknown_return_t ExtractEditTextItems();
    unknown_return_t InitStaffSetupDialog();
    unknown_return_t PaintStaffSetupFrame(ECNTL a1);
    unknown_return_t PaintStaffSetupFrameGuts(ECNTL a1, EDC a2);
    unknown_return_t PositionSelectionHandles() const;
    unknown_return_t SetDlgItemsToCurrent() const;
    unknown_return_t SetFactoryDefaults(short a1);
    unknown_return_t SetUnitsDependentControls() const;
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::STAFFLINES_DATA, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edlg::STAFFLINES_DATA, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edlg::STAFFLINES_DATA, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(edlg::STAFFLINES_DATA, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(edlg::STAFFLINES_DATA, field_0x0034) == 0x34, "");
static_assert(__builtin_offsetof(edlg::STAFFLINES_DATA, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(edlg::STAFFLINES_DATA, field_0x0042) == 0x42, "");
static_assert(__builtin_offsetof(edlg::STAFFLINES_DATA, field_0x0044) == 0x44, "");
static_assert(__builtin_offsetof(edlg::STAFFLINES_DATA, field_0x0046) == 0x46, "");
static_assert(__builtin_offsetof(edlg::STAFFLINES_DATA, field_0x004c) == 0x4c, "");
static_assert(__builtin_offsetof(edlg::STAFFLINES_DATA, field_0x004e) == 0x4e, "");
static_assert(__builtin_offsetof(edlg::STAFFLINES_DATA, field_0x0098) == 0x98, "");
static_assert(__builtin_offsetof(edlg::STAFFLINES_DATA, field_0x00a0) == 0xa0, "");
static_assert(__builtin_offsetof(edlg::STAFFLINES_DATA, field_0x00a2) == 0xa2, "");
static_assert(__builtin_offsetof(edlg::STAFFLINES_DATA, field_0x00a6) == 0xa6, "");
static_assert(__builtin_offsetof(edlg::STAFFLINES_DATA, field_0x00a8) == 0xa8, "");
static_assert(__builtin_offsetof(edlg::STAFFLINES_DATA, field_0x00ac) == 0xac, "");
static_assert(__builtin_offsetof(edlg::STAFFLINES_DATA, field_0x00b0) == 0xb0, "");
static_assert(__builtin_offsetof(edlg::STAFFLINES_DATA, field_0x00b8) == 0xb8, "");
static_assert(__builtin_offsetof(edlg::STAFFLINES_DATA, field_0x00c0) == 0xc0, "");
static_assert(__builtin_offsetof(edlg::STAFFLINES_DATA, field_0x00c8) == 0xc8, "");
static_assert(__builtin_offsetof(edlg::STAFFLINES_DATA, field_0x00d0) == 0xd0, "");
static_assert(__builtin_offsetof(edlg::STAFFLINES_DATA, field_0x0108) == 0x108, "");
static_assert(__builtin_offsetof(edlg::STAFFLINES_DATA, field_0x010a) == 0x10a, "");
static_assert(__builtin_offsetof(edlg::STAFFLINES_DATA, field_0x010c) == 0x10c, "");
static_assert(__builtin_offsetof(edlg::STAFFLINES_DATA, field_0x0110) == 0x110, "");
#pragma clang diagnostic pop
```
