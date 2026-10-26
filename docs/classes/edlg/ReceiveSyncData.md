# `edlg::ReceiveSyncData`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, constructor 1, destructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 216 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 5 in 1 file range | [113](../../source-files/113-PLOPTDLG.CPP.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 11 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×14; read 16×2; write 8×1 | 4 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×14; write 8×1 | 3 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×16; write 8×1 | 4 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0028` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0034` | 2 | read 2×2; write 2×1 | 2 | `int16_t` **slot** | `field_0x0034` **slot** | observed accesses |
| `0x0068` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0070` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x0078` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x00c0` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00c0` **slot** | observed accesses |
| `0x00c8` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x00c8` **slot** | observed accesses |
| `0x00d0` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00d0` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001f0d30` | `edlg::ReceiveSyncData::CheckDependencies() const` | method | `unknown_return_t` **slot** | none | [113](../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001f0ddc` | `edlg::ReceiveSyncData::InstallSettings()` | method | `unknown_return_t` **slot** | none | [113](../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001f1160` | `edlg::ReceiveSyncData::ExtractSettings()` | method | `unknown_return_t` **slot** | none | [113](../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001f1474` | `edlg::ReceiveSyncData::ReceiveSyncData()` | constructor | none | none | [113](../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001f1500` | `edlg::ReceiveSyncData::~ReceiveSyncData()` | destructor | none | none | [113](../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:113` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/ReceiveSyncData.h`.

<!-- header: edlg/ReceiveSyncData.h -->
```cpp
// Draft header for `edlg::ReceiveSyncData`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class ReceiveSyncData {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[16];
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    uint8_t unknown_0x0030[4];
    int16_t field_0x0034;  // +0x34, 2 bytes, observed accesses
    uint8_t unknown_0x0036[50];
    int64_t field_0x0068;  // +0x68, 8 bytes, observed accesses
    int64_t field_0x0070;  // +0x70, 8 bytes, observed accesses
    int64_t field_0x0078;  // +0x78, 8 bytes, observed accesses
    uint8_t unknown_0x0080[64];
    int64_t field_0x00c0;  // +0xc0, 8 bytes, observed accesses
    int64_t field_0x00c8;  // +0xc8, 8 bytes, observed accesses
    int64_t field_0x00d0;  // +0xd0, 8 bytes, observed accesses
    // Constructors and destructor.
    ReceiveSyncData();
    ~ReceiveSyncData();
    // Methods.
    unknown_return_t CheckDependencies() const;
    unknown_return_t ExtractSettings();
    unknown_return_t InstallSettings();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::ReceiveSyncData, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edlg::ReceiveSyncData, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edlg::ReceiveSyncData, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(edlg::ReceiveSyncData, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(edlg::ReceiveSyncData, field_0x0034) == 0x34, "");
static_assert(__builtin_offsetof(edlg::ReceiveSyncData, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(edlg::ReceiveSyncData, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(edlg::ReceiveSyncData, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(edlg::ReceiveSyncData, field_0x00c0) == 0xc0, "");
static_assert(__builtin_offsetof(edlg::ReceiveSyncData, field_0x00c8) == 0xc8, "");
static_assert(__builtin_offsetof(edlg::ReceiveSyncData, field_0x00d0) == 0xd0, "");
#pragma clang diagnostic pop
```
