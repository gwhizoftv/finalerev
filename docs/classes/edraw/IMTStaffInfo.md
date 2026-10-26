# `edraw::IMTStaffInfo`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 3, method 1, destructor 1, operator 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 232 bytes (exact) | `std::vector<edraw::IMTStaffInfo>` holds `SIZE_MAX / 232` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 5 in 1 file range | [204](../../source-files/204-ARBMUSIC.CPP.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 21 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | write 2×3; write 8×1 | 4 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 8 | write 8×1; write 16×2 | 3 | `int64_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x000a` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x000e` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x000e` **slot** | observed accesses |
| `0x0010` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0014` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0016` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x0016` **slot** | observed accesses |
| `0x0088` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0088` **slot** | observed accesses |
| `0x0090` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0090` **slot** | observed accesses |
| `0x0092` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0092` **slot** | observed accesses |
| `0x0096` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0096` **slot** | observed accesses |
| `0x0098` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0098` **slot** | observed accesses |
| `0x009c` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x009c` **slot** | observed accesses |
| `0x009e` | 2 | read 2×1; write 2×3; write 8×1 | 4 | `int16_t` **slot** | `field_0x009e` **slot** | observed accesses |
| `0x00a0` | 4 | read 4×1; write 4×1; write 8×2 | 3 | `int32_t` **slot** | `field_0x00a0` **slot** | observed accesses |
| `0x00a4` | 4 | write 4×1; write 8×1 | 2 | `int32_t` **slot** | `field_0x00a4` **slot** | observed accesses |
| `0x00a8` | 4 | write 4×3 | 3 | `int32_t` **slot** | `field_0x00a8` **slot** | observed accesses |
| `0x00b0` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x00b0` **slot** | observed accesses |
| `0x00d8` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00d8` **slot** | observed accesses |
| `0x00e0` | 2 | write 2×2; write 4×1 | 3 | `int16_t` **slot** | `field_0x00e0` **slot** | observed accesses |
| `0x00e2` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x00e2` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10036bba4` | `edraw::IMTStaffInfo::IMTStaffInfo()` | constructor | none | none | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036bba8` | `edraw::IMTStaffInfo::InitIMTStaffInfo(short, short, INSTUSED const&, StaffSpec const&, StaffSystemSpec const&, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036bd34` | `edraw::IMTStaffInfo::~IMTStaffInfo()` | destructor | none | none | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036bdb4` | `edraw::IMTStaffInfo::operator=(edraw::IMTStaffInfo const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036c2c8` | `edraw::IMTStaffInfo::IMTStaffInfo(edraw::IMTStaffInfo const&)` | constructor | none | `a1` **slots** | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edraw/IMTStaffInfo.h`.

<!-- header: edraw/IMTStaffInfo.h -->
```cpp
// Draft header for `edraw::IMTStaffInfo`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edraw {
#pragma pack(push, 1)
class IMTStaffInfo {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int64_t field_0x0002;  // +0x2, 8 bytes, observed accesses
    int32_t field_0x000a;  // +0xa, 4 bytes, observed accesses
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses
    int32_t field_0x0010;  // +0x10, 4 bytes, observed accesses
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses
    int32_t field_0x0016;  // +0x16, 4 bytes, observed accesses
    uint8_t unknown_0x001a[110];
    int64_t field_0x0088;  // +0x88, 8 bytes, observed accesses
    int16_t field_0x0090;  // +0x90, 2 bytes, observed accesses
    int32_t field_0x0092;  // +0x92, 4 bytes, observed accesses
    int16_t field_0x0096;  // +0x96, 2 bytes, observed accesses
    int32_t field_0x0098;  // +0x98, 4 bytes, observed accesses
    uint8_t field_0x009c;  // +0x9c, 1 bytes, observed accesses
    uint8_t unknown_0x009d[1];
    int16_t field_0x009e;  // +0x9e, 2 bytes, observed accesses
    int32_t field_0x00a0;  // +0xa0, 4 bytes, observed accesses
    int32_t field_0x00a4;  // +0xa4, 4 bytes, observed accesses
    int32_t field_0x00a8;  // +0xa8, 4 bytes, observed accesses
    uint8_t unknown_0x00ac[4];
    int64_t field_0x00b0;  // +0xb0, 8 bytes, observed accesses
    uint8_t unknown_0x00b8[32];
    int64_t field_0x00d8;  // +0xd8, 8 bytes, observed accesses
    int16_t field_0x00e0;  // +0xe0, 2 bytes, observed accesses
    int16_t field_0x00e2;  // +0xe2, 2 bytes, observed accesses
    uint8_t unknown_0x00e4[4];
    // Constructors and destructor.
    IMTStaffInfo();
    ~IMTStaffInfo();
    IMTStaffInfo(edraw::IMTStaffInfo const& a1);
    // Methods.
    unknown_return_t InitIMTStaffInfo(short a1, short a2, INSTUSED const& a3, StaffSpec const& a4, StaffSystemSpec const& a5, int a6);
    unknown_return_t operator=(edraw::IMTStaffInfo const& a1);
};
#pragma pack(pop)
}

static_assert(sizeof(edraw::IMTStaffInfo) == 232, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edraw::IMTStaffInfo, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edraw::IMTStaffInfo, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(edraw::IMTStaffInfo, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(edraw::IMTStaffInfo, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(edraw::IMTStaffInfo, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(edraw::IMTStaffInfo, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(edraw::IMTStaffInfo, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(edraw::IMTStaffInfo, field_0x0088) == 0x88, "");
static_assert(__builtin_offsetof(edraw::IMTStaffInfo, field_0x0090) == 0x90, "");
static_assert(__builtin_offsetof(edraw::IMTStaffInfo, field_0x0092) == 0x92, "");
static_assert(__builtin_offsetof(edraw::IMTStaffInfo, field_0x0096) == 0x96, "");
static_assert(__builtin_offsetof(edraw::IMTStaffInfo, field_0x0098) == 0x98, "");
static_assert(__builtin_offsetof(edraw::IMTStaffInfo, field_0x009c) == 0x9c, "");
static_assert(__builtin_offsetof(edraw::IMTStaffInfo, field_0x009e) == 0x9e, "");
static_assert(__builtin_offsetof(edraw::IMTStaffInfo, field_0x00a0) == 0xa0, "");
static_assert(__builtin_offsetof(edraw::IMTStaffInfo, field_0x00a4) == 0xa4, "");
static_assert(__builtin_offsetof(edraw::IMTStaffInfo, field_0x00a8) == 0xa8, "");
static_assert(__builtin_offsetof(edraw::IMTStaffInfo, field_0x00b0) == 0xb0, "");
static_assert(__builtin_offsetof(edraw::IMTStaffInfo, field_0x00d8) == 0xd8, "");
static_assert(__builtin_offsetof(edraw::IMTStaffInfo, field_0x00e0) == 0xe0, "");
static_assert(__builtin_offsetof(edraw::IMTStaffInfo, field_0x00e2) == 0xe2, "");
#pragma clang diagnostic pop
```
