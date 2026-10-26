# `edlg::StaffListStuff`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 11, constructor 1, destructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 240 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 13 in 1 file range | [404](../../source-files/404-DYSTFLST.CPP.md) (13) |
| Declared in the header | 13 functions; 0 commented out with a reason | |
| Fields | 21 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×16; write 8×1 | 6 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×16; write 8×1 | 6 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×16; write 8×1 | 6 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0028` | 8 | read 8×3; write 16×2 | 2 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 8 | read 8×3 | 1 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0048` | 8 | read 8×3; write 16×1 | 3 | `int64_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x0050` | 8 | read 8×3 | 2 | `int64_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0058` | 8 | read 8×3; write 16×1 | 3 | `int64_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x0060` | 8 | read 8×3 | 2 | `int64_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0068` | 2 | read 2×1; write 2×1; write 16×1 | 2 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x006a` | 2 | read 2×4; write 2×2 | 3 | `int16_t` **slot** | `field_0x006a` **slot** | observed accesses |
| `0x006c` | 2 | read 2×5; write 2×1 | 4 | `int16_t` **slot** | `field_0x006c` **slot** | observed accesses |
| `0x006e` | 2 | read 2×4; write 2×1 | 3 | `int16_t` **slot** | `field_0x006e` **slot** | observed accesses |
| `0x0070` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x0078` | 8 | read 16×13; write 8×1 | 8 | `int64_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x008f` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x008f` **slot** | observed accesses |
| `0x0098` | 8 | read 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0098` **slot** | observed accesses |
| `0x00a0` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x00a0` **slot** | observed accesses |
| `0x00d8` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00d8` **slot** | observed accesses |
| `0x00e0` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x00e0` **slot** | observed accesses |
| `0x00e8` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00e8` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1006d3000` | `edlg::StaffListStuff::StaffListBoxProc(unsigned int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [404](../../source-files/404-DYSTFLST.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:404` |
| `0x1006d3630` | `edlg::StaffListStuff::PrepDYFrameBoxes()` | method | `unknown_return_t` **slot** | none | [404](../../source-files/404-DYSTFLST.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:404` |
| `0x1006d3888` | `edlg::StaffListStuff::LoadStaffList()` | method | `unknown_return_t` **slot** | none | [404](../../source-files/404-DYSTFLST.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:404` |
| `0x1006d3a64` | `edlg::StaffListStuff::SaveStaffList()` | method | `unknown_return_t` **slot** | none | [404](../../source-files/404-DYSTFLST.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:404` |
| `0x1006d3b90` | `edlg::StaffListStuff::DeleteStaffList()` | method | `unknown_return_t` **slot** | none | [404](../../source-files/404-DYSTFLST.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:404` |
| `0x1006d3cfc` | `edlg::StaffListStuff::DoSpin(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [404](../../source-files/404-DYSTFLST.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:404` |
| `0x1006d3eac` | `edlg::StaffListStuff::StaffListFrameProc(ECNTL, unsigned int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [404](../../source-files/404-DYSTFLST.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:404` |
| `0x1006d404c` | `edlg::StaffListStuff::draw_dlidisp(ECNTL, EDC) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [404](../../source-files/404-DYSTFLST.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:404` |
| `0x1006d438c` | `edlg::StaffListStuff::dl_click(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [404](../../source-files/404-DYSTFLST.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:404` |
| `0x1006d4494` | `edlg::StaffListStuff::incScoreBits(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [404](../../source-files/404-DYSTFLST.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:404` |
| `0x1006d44ec` | `edlg::StaffListStuff::incPartBits(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [404](../../source-files/404-DYSTFLST.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:404` |
| `0x1006d492c` | `edlg::StaffListStuff::StaffListStuff()` | constructor | none | none | [404](../../source-files/404-DYSTFLST.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:404` |
| `0x1006d4a00` | `edlg::StaffListStuff::~StaffListStuff()` | destructor | none | none | [404](../../source-files/404-DYSTFLST.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:404` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/StaffListStuff.h`.

<!-- header: edlg/StaffListStuff.h -->
```cpp
// Draft header for `edlg::StaffListStuff`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class StaffListStuff {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[16];
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    uint8_t unknown_0x0038[16];
    int64_t field_0x0048;  // +0x48, 8 bytes, observed accesses
    int64_t field_0x0050;  // +0x50, 8 bytes, observed accesses
    int64_t field_0x0058;  // +0x58, 8 bytes, observed accesses
    int64_t field_0x0060;  // +0x60, 8 bytes, observed accesses
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    int16_t field_0x006a;  // +0x6a, 2 bytes, observed accesses
    int16_t field_0x006c;  // +0x6c, 2 bytes, observed accesses
    int16_t field_0x006e;  // +0x6e, 2 bytes, observed accesses
    int64_t field_0x0070;  // +0x70, 8 bytes, observed accesses
    int64_t field_0x0078;  // +0x78, 8 bytes, observed accesses
    uint8_t unknown_0x0080[15];
    int32_t field_0x008f;  // +0x8f, 4 bytes, observed accesses
    uint8_t unknown_0x0093[5];
    int64_t field_0x0098;  // +0x98, 8 bytes, observed accesses
    int64_t field_0x00a0;  // +0xa0, 8 bytes, observed accesses
    uint8_t unknown_0x00a8[48];
    int64_t field_0x00d8;  // +0xd8, 8 bytes, observed accesses
    int64_t field_0x00e0;  // +0xe0, 8 bytes, observed accesses
    int64_t field_0x00e8;  // +0xe8, 8 bytes, observed accesses
    // Constructors and destructor.
    StaffListStuff();
    ~StaffListStuff();
    // Methods.
    unknown_return_t DeleteStaffList();
    unknown_return_t DoSpin(bool a1);
    unknown_return_t LoadStaffList();
    unknown_return_t PrepDYFrameBoxes();
    unknown_return_t SaveStaffList();
    unknown_return_t StaffListBoxProc(unsigned int a1, long a2, long a3);
    unknown_return_t StaffListFrameProc(ECNTL a1, unsigned int a2, long a3, long a4);
    unknown_return_t dl_click(short a1, short a2);
    unknown_return_t draw_dlidisp(ECNTL a1, EDC a2) const;
    unknown_return_t incPartBits(short a1);
    unknown_return_t incScoreBits(short a1);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::StaffListStuff, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edlg::StaffListStuff, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edlg::StaffListStuff, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(edlg::StaffListStuff, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(edlg::StaffListStuff, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(edlg::StaffListStuff, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(edlg::StaffListStuff, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(edlg::StaffListStuff, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(edlg::StaffListStuff, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(edlg::StaffListStuff, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(edlg::StaffListStuff, field_0x006a) == 0x6a, "");
static_assert(__builtin_offsetof(edlg::StaffListStuff, field_0x006c) == 0x6c, "");
static_assert(__builtin_offsetof(edlg::StaffListStuff, field_0x006e) == 0x6e, "");
static_assert(__builtin_offsetof(edlg::StaffListStuff, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(edlg::StaffListStuff, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(edlg::StaffListStuff, field_0x008f) == 0x8f, "");
static_assert(__builtin_offsetof(edlg::StaffListStuff, field_0x0098) == 0x98, "");
static_assert(__builtin_offsetof(edlg::StaffListStuff, field_0x00a0) == 0xa0, "");
static_assert(__builtin_offsetof(edlg::StaffListStuff, field_0x00d8) == 0xd8, "");
static_assert(__builtin_offsetof(edlg::StaffListStuff, field_0x00e0) == 0xe0, "");
static_assert(__builtin_offsetof(edlg::StaffListStuff, field_0x00e8) == 0xe8, "");
#pragma clang diagnostic pop
```
