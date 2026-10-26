# `ahLibFConv::ahStreamWrite`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 8, constructor 2, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 104 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 10 in 1 file range | [75](../../../source-files/075-TBDESDLG.CPP.md) (10) |
| Declared in the header | 10 functions; 0 commented out with a reason | |
| Fields | 11 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0018` | 8 | read 8×5; write 8×4 | 4 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 1 | read 1×2; write 1×3 | 5 | `uint8_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0024` | 4 | read 4×1; write 4×2; write 8×1 | 4 | `int32_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x0028` | 8 | read 8×5; write 8×3 | 5 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 4 | read 4×5; read 8×3; write 4×5 | 7 | `int32_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0034` | 8 | read 8×5; write 4×4; write 8×1 | 8 | `int64_t` **slot** | `field_0x0034` **slot** | observed accesses |
| `0x0040` | 8 | read 8×10; write 16×1 | 9 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0048` | 4 | read 4×3; read 8×5; write 4×3 | 5 | `int32_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x004c` | 8 | read 8×3; write 4×3 | 5 | `int64_t` **slot** | `field_0x004c` **slot** | observed accesses |
| `0x0058` | 8 | read 8×6; read 16×1; write 16×1 | 7 | `int64_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x0060` | 8 | read 8×5; write 8×9 | 5 | `int64_t` **slot** | `field_0x0060` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100153418` | `ahLibFConv::ahStreamWrite::ahStreamWrite()` | constructor | none | none | [75](../../../source-files/075-TBDESDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:75` |
| `0x1001534f4` | `ahLibFConv::ahStreamWrite::~ahStreamWrite()` | destructor | none | none | [75](../../../source-files/075-TBDESDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:75` |
| `0x100153564` | `ahLibFConv::ahStreamWrite::Close()` | method | `unknown_return_t` **slot** | none | [75](../../../source-files/075-TBDESDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:75` |
| `0x1001537d8` | `ahLibFConv::ahStreamWrite::OpenForWrite(ahLibFConv::ahFile*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [75](../../../source-files/075-TBDESDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:75` |
| `0x100153a08` | `ahLibFConv::ahStreamWrite::ptStreamThread(void*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [75](../../../source-files/075-TBDESDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:75` |
| `0x100153a74` | `ahLibFConv::ahStreamWrite::OpenForRead(ahLibFConv::ahFile*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [75](../../../source-files/075-TBDESDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:75` |
| `0x100153c94` | `ahLibFConv::ahStreamWrite::DoStreamRead()` | method | `unknown_return_t` **slot** | none | [75](../../../source-files/075-TBDESDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:75` |
| `0x100153e14` | `ahLibFConv::ahStreamWrite::Write(unsigned char const*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [75](../../../source-files/075-TBDESDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:75` |
| `0x100153fd4` | `ahLibFConv::ahStreamWrite::Read(unsigned char*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [75](../../../source-files/075-TBDESDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:75` |
| `0x100154160` | `ahLibFConv::ahStreamWrite::DoStreamWrite()` | method | `unknown_return_t` **slot** | none | [75](../../../source-files/075-TBDESDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:75` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/ahLibFConv.ahStreamWrite.h`.

<!-- header: global/A/ahLibFConv.ahStreamWrite.h -->
```cpp
// Draft header for `ahLibFConv::ahStreamWrite`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/A/ahLibFConv.h"

#pragma pack(push, 1)
class ahLibFConv::ahStreamWrite {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[24];
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    uint8_t field_0x0020;  // +0x20, 1 bytes, observed accesses
    uint8_t unknown_0x0021[3];
    int32_t field_0x0024;  // +0x24, 4 bytes, observed accesses
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int32_t field_0x0030;  // +0x30, 4 bytes, observed accesses
    int64_t field_0x0034;  // +0x34, 8 bytes, observed accesses
    uint8_t unknown_0x003c[4];
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    int32_t field_0x0048;  // +0x48, 4 bytes, observed accesses
    int64_t field_0x004c;  // +0x4c, 8 bytes, observed accesses
    uint8_t unknown_0x0054[4];
    int64_t field_0x0058;  // +0x58, 8 bytes, observed accesses
    int64_t field_0x0060;  // +0x60, 8 bytes, observed accesses
    // Constructors and destructor.
    ahStreamWrite();
    ~ahStreamWrite();
    // Methods.
    unknown_return_t Close();
    unknown_return_t DoStreamRead();
    unknown_return_t DoStreamWrite();
    unknown_return_t OpenForRead(ahLibFConv::ahFile* a1, int a2);
    unknown_return_t OpenForWrite(ahLibFConv::ahFile* a1, int a2);
    unknown_return_t Read(unsigned char* a1, int a2);
    unknown_return_t Write(unsigned char const* a1, int a2);
    unknown_return_t ptStreamThread(void* a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ahLibFConv::ahStreamWrite, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(ahLibFConv::ahStreamWrite, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(ahLibFConv::ahStreamWrite, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(ahLibFConv::ahStreamWrite, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(ahLibFConv::ahStreamWrite, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(ahLibFConv::ahStreamWrite, field_0x0034) == 0x34, "");
static_assert(__builtin_offsetof(ahLibFConv::ahStreamWrite, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(ahLibFConv::ahStreamWrite, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(ahLibFConv::ahStreamWrite, field_0x004c) == 0x4c, "");
static_assert(__builtin_offsetof(ahLibFConv::ahStreamWrite, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(ahLibFConv::ahStreamWrite, field_0x0060) == 0x60, "");
#pragma clang diagnostic pop
```
