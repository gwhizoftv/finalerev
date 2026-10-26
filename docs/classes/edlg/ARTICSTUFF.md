# `edlg::ARTICSTUFF`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 210 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 7 in 1 file range | [438](../../source-files/438-IMDLG.CPP.md) (7) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 31 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×1; write 8×1; write 32×1 | 3 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0020` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 2 | read 2×7; write 2×2 | 3 | `int16_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x002a` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x002a` **slot** | observed accesses |
| `0x0032` | 4 | read 16×1; write 4×1; write 16×2 | 2 | `int32_t` **slot** | `field_0x0032` **slot** | observed accesses |
| `0x0036` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0036` **slot** | observed accesses |
| `0x0038` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x003a` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x003a` **slot** | observed accesses |
| `0x003c` | 2 | read 2×14; write 2×1 | 2 | `int16_t` **slot** | `field_0x003c` **slot** | observed accesses |
| `0x003e` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x003e` **slot** | observed accesses |
| `0x0042` | 2 | read 16×1; write 2×1; write 16×2 | 2 | `int16_t` **slot** | `field_0x0042` **slot** | observed accesses |
| `0x0048` | 2 | read 2×1; write 2×2 | 2 | `int16_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x004a` | 2 | read 1×2; read 2×11; write 2×5 | 5 | `int16_t` **slot** | `field_0x004a` **slot** | observed accesses |
| `0x004c` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x004c` **slot** | observed accesses |
| `0x004e` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x004e` **slot** | observed accesses |
| `0x0058` | 2 | read 2×4; write 2×1; write 8×1 | 3 | `int16_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x005a` | 2 | read 2×3; write 2×1 | 3 | `int16_t` **slot** | `field_0x005a` **slot** | observed accesses |
| `0x005c` | 2 | read 2×3; write 2×1 | 3 | `int16_t` **slot** | `field_0x005c` **slot** | observed accesses |
| `0x005e` | 2 | read 2×3; read 16×1; write 2×1; write 16×2 | 5 | `int16_t` **slot** | `field_0x005e` **slot** | observed accesses |
| `0x0060` | 2 | read 2×2; write 2×1; write 4×1 | 2 | `int16_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0062` | 2 | read 2×2; write 2×1 | 2 | `int16_t` **slot** | `field_0x0062` **slot** | observed accesses |
| `0x0064` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0064` **slot** | observed accesses |
| `0x006e` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x006e` **slot** | observed accesses |
| `0x0080` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0080` **slot** | observed accesses |
| `0x00b2` | 2 | read 2×2; write 2×1 | 3 | `int16_t` **slot** | `field_0x00b2` **slot** | observed accesses |
| `0x00b8` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00b8` **slot** | observed accesses |
| `0x00c0` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x00c0` **slot** | observed accesses |
| `0x00c8` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00c8` **slot** | observed accesses |
| `0x00d0` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x00d0` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100748e04` | `edlg::ARTICSTUFF::InitArticDefDialog(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [438](../../source-files/438-IMDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:438` |
| `0x1007493a8` | `edlg::ARTICSTUFF::LoadArtic(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [438](../../source-files/438-IMDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:438` |
| `0x100749c84` | `edlg::ARTICSTUFF::GetInitialPlaybackItem() const` | method | `unknown_return_t` **slot** | none | [438](../../source-files/438-IMDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:438` |
| `0x100749d2c` | `edlg::ARTICSTUFF::LoadPlayPopupValues(EDLG) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [438](../../source-files/438-IMDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:438` |
| `0x10074a478` | `edlg::ARTICSTUFF::SaveArtic(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [438](../../source-files/438-IMDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:438` |
| `0x10074acf0` | `edlg::ARTICSTUFF::StorePlayPopupValues(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [438](../../source-files/438-IMDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:438` |
| `0x10074aec0` | `edlg::ARTICSTUFF::ARTICSTUFF()` | constructor | none | none | [438](../../source-files/438-IMDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:438` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/ARTICSTUFF.h`.

<!-- header: edlg/ARTICSTUFF.h -->
```cpp
// Draft header for `edlg::ARTICSTUFF`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class ARTICSTUFF {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[8];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int16_t field_0x0028;  // +0x28, 2 bytes, observed accesses
    int64_t field_0x002a;  // +0x2a, 8 bytes, observed accesses
    int32_t field_0x0032;  // +0x32, 4 bytes, observed accesses
    int16_t field_0x0036;  // +0x36, 2 bytes, observed accesses
    int16_t field_0x0038;  // +0x38, 2 bytes, observed accesses
    int16_t field_0x003a;  // +0x3a, 2 bytes, observed accesses
    int16_t field_0x003c;  // +0x3c, 2 bytes, observed accesses
    int32_t field_0x003e;  // +0x3e, 4 bytes, observed accesses
    int16_t field_0x0042;  // +0x42, 2 bytes, observed accesses
    uint8_t unknown_0x0044[4];
    int16_t field_0x0048;  // +0x48, 2 bytes, observed accesses
    int16_t field_0x004a;  // +0x4a, 2 bytes, observed accesses
    int16_t field_0x004c;  // +0x4c, 2 bytes, observed accesses
    int16_t field_0x004e;  // +0x4e, 2 bytes, observed accesses
    uint8_t unknown_0x0050[8];
    int16_t field_0x0058;  // +0x58, 2 bytes, observed accesses
    int16_t field_0x005a;  // +0x5a, 2 bytes, observed accesses
    int16_t field_0x005c;  // +0x5c, 2 bytes, observed accesses
    int16_t field_0x005e;  // +0x5e, 2 bytes, observed accesses
    int16_t field_0x0060;  // +0x60, 2 bytes, observed accesses
    int16_t field_0x0062;  // +0x62, 2 bytes, observed accesses
    int16_t field_0x0064;  // +0x64, 2 bytes, observed accesses
    uint8_t unknown_0x0066[8];
    int64_t field_0x006e;  // +0x6e, 8 bytes, observed accesses
    uint8_t unknown_0x0076[10];
    int16_t field_0x0080;  // +0x80, 2 bytes, observed accesses
    uint8_t unknown_0x0082[48];
    int16_t field_0x00b2;  // +0xb2, 2 bytes, observed accesses
    uint8_t unknown_0x00b4[4];
    int64_t field_0x00b8;  // +0xb8, 8 bytes, observed accesses
    int16_t field_0x00c0;  // +0xc0, 2 bytes, observed accesses
    uint8_t unknown_0x00c2[6];
    int64_t field_0x00c8;  // +0xc8, 8 bytes, observed accesses
    int16_t field_0x00d0;  // +0xd0, 2 bytes, observed accesses
    // Constructors and destructor.
    ARTICSTUFF();
    // Methods.
    unknown_return_t GetInitialPlaybackItem() const;
    unknown_return_t InitArticDefDialog(EDLG a1);
    unknown_return_t LoadArtic(EDLG a1);
    unknown_return_t LoadPlayPopupValues(EDLG a1) const;
    unknown_return_t SaveArtic(EDLG a1);
    unknown_return_t StorePlayPopupValues(EDLG a1);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::ARTICSTUFF, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edlg::ARTICSTUFF, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edlg::ARTICSTUFF, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(edlg::ARTICSTUFF, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(edlg::ARTICSTUFF, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(edlg::ARTICSTUFF, field_0x002a) == 0x2a, "");
static_assert(__builtin_offsetof(edlg::ARTICSTUFF, field_0x0032) == 0x32, "");
static_assert(__builtin_offsetof(edlg::ARTICSTUFF, field_0x0036) == 0x36, "");
static_assert(__builtin_offsetof(edlg::ARTICSTUFF, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(edlg::ARTICSTUFF, field_0x003a) == 0x3a, "");
static_assert(__builtin_offsetof(edlg::ARTICSTUFF, field_0x003c) == 0x3c, "");
static_assert(__builtin_offsetof(edlg::ARTICSTUFF, field_0x003e) == 0x3e, "");
static_assert(__builtin_offsetof(edlg::ARTICSTUFF, field_0x0042) == 0x42, "");
static_assert(__builtin_offsetof(edlg::ARTICSTUFF, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(edlg::ARTICSTUFF, field_0x004a) == 0x4a, "");
static_assert(__builtin_offsetof(edlg::ARTICSTUFF, field_0x004c) == 0x4c, "");
static_assert(__builtin_offsetof(edlg::ARTICSTUFF, field_0x004e) == 0x4e, "");
static_assert(__builtin_offsetof(edlg::ARTICSTUFF, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(edlg::ARTICSTUFF, field_0x005a) == 0x5a, "");
static_assert(__builtin_offsetof(edlg::ARTICSTUFF, field_0x005c) == 0x5c, "");
static_assert(__builtin_offsetof(edlg::ARTICSTUFF, field_0x005e) == 0x5e, "");
static_assert(__builtin_offsetof(edlg::ARTICSTUFF, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(edlg::ARTICSTUFF, field_0x0062) == 0x62, "");
static_assert(__builtin_offsetof(edlg::ARTICSTUFF, field_0x0064) == 0x64, "");
static_assert(__builtin_offsetof(edlg::ARTICSTUFF, field_0x006e) == 0x6e, "");
static_assert(__builtin_offsetof(edlg::ARTICSTUFF, field_0x0080) == 0x80, "");
static_assert(__builtin_offsetof(edlg::ARTICSTUFF, field_0x00b2) == 0xb2, "");
static_assert(__builtin_offsetof(edlg::ARTICSTUFF, field_0x00b8) == 0xb8, "");
static_assert(__builtin_offsetof(edlg::ARTICSTUFF, field_0x00c0) == 0xc0, "");
static_assert(__builtin_offsetof(edlg::ARTICSTUFF, field_0x00c8) == 0xc8, "");
static_assert(__builtin_offsetof(edlg::ARTICSTUFF, field_0x00d0) == 0xd0, "");
#pragma clang diagnostic pop
```
