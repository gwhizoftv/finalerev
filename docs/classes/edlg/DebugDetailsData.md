# `edlg::DebugDetailsData`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 8 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 89 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 8 in 1 file range | [389](../../source-files/389-FDEBUG.CPP.md) (8) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 12 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 3 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×44 | 5 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×44 | 5 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×44 | 5 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0032` | 2 | read 2×7; write 2×2 | 5 | `int16_t` **slot** | `field_0x0032` **slot** | observed accesses |
| `0x0034` | 2 | read 2×2; write 2×1 | 2 | `int16_t` **slot** | `field_0x0034` **slot** | observed accesses |
| `0x0036` | 2 | read 2×2; write 2×1 | 2 | `int16_t` **slot** | `field_0x0036` **slot** | observed accesses |
| `0x0038` | 2 | read 2×5; write 2×6 | 4 | `int16_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x003a` | 2 | read 2×2; write 2×1 | 2 | `int16_t` **slot** | `field_0x003a` **slot** | observed accesses |
| `0x003c` | 4 | read 4×4 | 3 | `int32_t` **slot** | `field_0x003c` **slot** | observed accesses |
| `0x0048` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x0050` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0058` | 1 | read 1×1; write 1×7 | 5 | `uint8_t` **slot** | `field_0x0058` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10069b368` | `edlg::DebugDetailsData::DebugDetailsBoxProc(unsigned int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x10069b534` | `edlg::DebugDetailsData::RestoreState()` | method | `unknown_return_t` **slot** | none | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x10069b5c8` | `edlg::DebugDetailsData::PutDebugDialogData()` | method | `unknown_return_t` **slot** | none | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x10069bdc4` | `edlg::DebugDetailsData::GetDebugDialogData()` | method | `unknown_return_t` **slot** | none | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x10069bf74` | `edlg::DebugDetailsData::SaveState() const` | method | `unknown_return_t` **slot** | none | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x10069c010` | `edlg::DebugDetailsData::NextDebugDialogData()` | method | `unknown_return_t` **slot** | none | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x10069c094` | `edlg::DebugDetailsData::PrevDebugDialogData()` | method | `unknown_return_t` **slot** | none | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x10069c13c` | `edlg::DebugDetailsData::Clear()` | method | `unknown_return_t` **slot** | none | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x1029591c4` | `edlg::DebugDetailsData::g_NumBaseControlID` | ≤ 4 | `__DATA,__data` |
| `0x102bc38a4` | `edlg::DebugDetailsData::g_bIsAscii` | ≤ 2 | `__DATA,__common` |
| `0x102bc38a6` | `edlg::DebugDetailsData::g_tag` | ≤ 2 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/DebugDetailsData.h`.

<!-- header: edlg/DebugDetailsData.h -->
```cpp
// Draft header for `edlg::DebugDetailsData`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class DebugDetailsData {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[26];
    int16_t field_0x0032;  // +0x32, 2 bytes, observed accesses
    int16_t field_0x0034;  // +0x34, 2 bytes, observed accesses
    int16_t field_0x0036;  // +0x36, 2 bytes, observed accesses
    int16_t field_0x0038;  // +0x38, 2 bytes, observed accesses
    int16_t field_0x003a;  // +0x3a, 2 bytes, observed accesses
    int32_t field_0x003c;  // +0x3c, 4 bytes, observed accesses
    uint8_t unknown_0x0040[8];
    int64_t field_0x0048;  // +0x48, 8 bytes, observed accesses
    int64_t field_0x0050;  // +0x50, 8 bytes, observed accesses
    uint8_t field_0x0058;  // +0x58, 1 bytes, observed accesses
    // Methods.
    unknown_return_t Clear();
    unknown_return_t DebugDetailsBoxProc(unsigned int a1, long a2, long a3);
    unknown_return_t GetDebugDialogData();
    unknown_return_t NextDebugDialogData();
    unknown_return_t PrevDebugDialogData();
    unknown_return_t PutDebugDialogData();
    unknown_return_t RestoreState();
    unknown_return_t SaveState() const;
    // Static members.
    static int32_t g_NumBaseControlID;  // 4 bytes at most, at `0x1029591c4`
    static int16_t g_bIsAscii;  // 2 bytes at most, at `0x102bc38a4`
    static int16_t g_tag;  // 2 bytes at most, at `0x102bc38a6`
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::DebugDetailsData, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edlg::DebugDetailsData, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edlg::DebugDetailsData, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(edlg::DebugDetailsData, field_0x0032) == 0x32, "");
static_assert(__builtin_offsetof(edlg::DebugDetailsData, field_0x0034) == 0x34, "");
static_assert(__builtin_offsetof(edlg::DebugDetailsData, field_0x0036) == 0x36, "");
static_assert(__builtin_offsetof(edlg::DebugDetailsData, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(edlg::DebugDetailsData, field_0x003a) == 0x3a, "");
static_assert(__builtin_offsetof(edlg::DebugDetailsData, field_0x003c) == 0x3c, "");
static_assert(__builtin_offsetof(edlg::DebugDetailsData, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(edlg::DebugDetailsData, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(edlg::DebugDetailsData, field_0x0058) == 0x58, "");
#pragma clang diagnostic pop
```
