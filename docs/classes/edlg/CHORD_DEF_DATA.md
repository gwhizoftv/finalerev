# `edlg::CHORD_DEF_DATA`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5, constructor 1, destructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 2,313 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 7 in 1 file range | [228](../../source-files/228-CHDEFDLG.CPP.md) (7) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 12 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×37; read 16×1; write 8×1; write 32×1 | 6 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×37; write 8×1 | 5 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×38; write 8×1 | 5 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0020` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0054` | 1 | read 1×1; read 2×1 | 1 | `uint8_t` **slot** | `field_0x0054` **slot** | observed accesses |
| `0x0870` | 8 | read 8×1; write 8×1; write 16×1 | 3 | `int64_t` **slot** | `field_0x0870` **slot** | observed accesses |
| `0x0878` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0878` **slot** | observed accesses |
| `0x08b0` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x08b0` **slot** | observed accesses |
| `0x08b8` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x08b8` **slot** | observed accesses |
| `0x08c0` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x08c0` **slot** | observed accesses |
| `0x0908` | 1 | write 1×2 | 2 | `uint8_t` **slot** | `field_0x0908` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1003fde5c` | `edlg::CHORD_DEF_DATA::SelectSuffix()` | method | `unknown_return_t` **slot** | none | [228](../../source-files/228-CHDEFDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003fdfb8` | `edlg::CHORD_DEF_DATA::ValidateChordString()` | method | `unknown_return_t` **slot** | none | [228](../../source-files/228-CHDEFDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003fe1ac` | `edlg::CHORD_DEF_DATA::UpdateChordString(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [228](../../source-files/228-CHDEFDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003fe2e0` | `edlg::CHORD_DEF_DATA::UpdateDependencies()` | method | `unknown_return_t` **slot** | none | [228](../../source-files/228-CHDEFDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003fe9f4` | `edlg::CHORD_DEF_DATA::DoEditLostFocus()` | method | `unknown_return_t` **slot** | none | [228](../../source-files/228-CHDEFDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003ffa14` | `edlg::CHORD_DEF_DATA::CHORD_DEF_DATA()` | constructor | none | none | [228](../../source-files/228-CHDEFDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003ffb10` | `edlg::CHORD_DEF_DATA::~CHORD_DEF_DATA()` | destructor | none | none | [228](../../source-files/228-CHDEFDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:228` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/CHORD_DEF_DATA.h`.

<!-- header: edlg/CHORD_DEF_DATA.h -->
```cpp
// Draft header for `edlg::CHORD_DEF_DATA`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class CHORD_DEF_DATA {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[8];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int32_t field_0x0028;  // +0x28, 4 bytes, observed accesses
    uint8_t unknown_0x002c[40];
    uint8_t field_0x0054;  // +0x54, 1 bytes, observed accesses
    uint8_t unknown_0x0055[2075];
    int64_t field_0x0870;  // +0x870, 8 bytes, observed accesses
    int64_t field_0x0878;  // +0x878, 8 bytes, observed accesses
    uint8_t unknown_0x0880[48];
    int64_t field_0x08b0;  // +0x8b0, 8 bytes, observed accesses
    int64_t field_0x08b8;  // +0x8b8, 8 bytes, observed accesses
    int64_t field_0x08c0;  // +0x8c0, 8 bytes, observed accesses
    uint8_t unknown_0x08c8[64];
    uint8_t field_0x0908;  // +0x908, 1 bytes, observed accesses
    // Constructors and destructor.
    CHORD_DEF_DATA();
    ~CHORD_DEF_DATA();
    // Methods.
    unknown_return_t DoEditLostFocus();
    unknown_return_t SelectSuffix();
    unknown_return_t UpdateChordString(bool a1);
    unknown_return_t UpdateDependencies();
    unknown_return_t ValidateChordString();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::CHORD_DEF_DATA, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edlg::CHORD_DEF_DATA, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edlg::CHORD_DEF_DATA, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(edlg::CHORD_DEF_DATA, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(edlg::CHORD_DEF_DATA, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(edlg::CHORD_DEF_DATA, field_0x0054) == 0x54, "");
static_assert(__builtin_offsetof(edlg::CHORD_DEF_DATA, field_0x0870) == 0x870, "");
static_assert(__builtin_offsetof(edlg::CHORD_DEF_DATA, field_0x0878) == 0x878, "");
static_assert(__builtin_offsetof(edlg::CHORD_DEF_DATA, field_0x08b0) == 0x8b0, "");
static_assert(__builtin_offsetof(edlg::CHORD_DEF_DATA, field_0x08b8) == 0x8b8, "");
static_assert(__builtin_offsetof(edlg::CHORD_DEF_DATA, field_0x08c0) == 0x8c0, "");
static_assert(__builtin_offsetof(edlg::CHORD_DEF_DATA, field_0x0908) == 0x908, "");
#pragma clang diagnostic pop
```
