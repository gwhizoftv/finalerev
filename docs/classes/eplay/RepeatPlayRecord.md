# `eplay::RepeatPlayRecord`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6, constructor 2, destructor 2, operator 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 72 bytes (exact) | `std::vector<eplay::RepeatPlayRecord>` holds `SIZE_MAX / 72` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 9 in 1 file range | [483](../../source-files/483-INITRPTS.CPP.md) (9) |
| Declared in the header | 9 functions; 0 commented out with a reason | |
| Fields | 13 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; write 2×2 | 3 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 2 | read 2×1; write 2×2 | 3 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0004` | 4 | read 4×1; write 4×2 | 3 | `int32_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0008` | 2 | read 2×1; write 2×2 | 3 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000a` | 2 | read 2×2; write 2×5 | 5 | `int16_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x000c` | 2 | read 2×2; write 2×3 | 3 | `int16_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x000e` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x000e` **slot** | observed accesses |
| `0x0010` | 8 | read 8×2; write 8×1 | 3 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×2; write 8×2 | 3 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | read 8×2; write 8×2 | 3 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | read 8×1; write 8×2 | 3 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 8 | read 8×2; read 16×1 | 3 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1007f792c` | `eplay::RepeatPlayRecord::RepeatPlayRecord(eplay::RepeatPlayRecord const&)` | constructor | none | `a1` **slots** | [483](../../source-files/483-INITRPTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:483` |
| `0x1007f7a84` | `eplay::RepeatPlayRecord::~RepeatPlayRecord()` | destructor | none | none | [483](../../source-files/483-INITRPTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:483` |
| `0x1007f7b04` | `eplay::RepeatPlayRecord::operator=(eplay::RepeatPlayRecord const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [483](../../source-files/483-INITRPTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:483` |
| `0x1007f7c64` | `eplay::RepeatPlayRecord::SetPassCount(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [483](../../source-files/483-INITRPTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:483` |
| `0x1007f7c6c` | `eplay::RepeatPlayRecord::ResetPassCount()` | method | `unknown_return_t` **slot** | none | [483](../../source-files/483-INITRPTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:483` |
| `0x1007f7c74` | `eplay::RepeatPlayRecord::IncrementPassCount()` | method | `unknown_return_t` **slot** | none | [483](../../source-files/483-INITRPTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:483` |
| `0x1007f7d6c` | `eplay::RepeatPlayRecord::RepeatPlayCmpProc(eplay::RepeatPlayRecord const*, eplay::RepeatPlayRecord const*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [483](../../source-files/483-INITRPTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:483` |
| `0x1007f8734` | `eplay::RepeatPlayRecord::LoadMultiPassList(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [483](../../source-files/483-INITRPTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:483` |
| `0x1007f8878` | `eplay::RepeatPlayRecord::FindMultiPass(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [483](../../source-files/483-INITRPTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:483` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/eplay/RepeatPlayRecord.h`.

<!-- header: eplay/RepeatPlayRecord.h -->
```cpp
// Draft header for `eplay::RepeatPlayRecord`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace eplay {
#pragma pack(push, 1)
class RepeatPlayRecord {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    int32_t field_0x0004;  // +0x4, 4 bytes, observed accesses
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses
    uint8_t field_0x000e;  // +0xe, 1 bytes, observed accesses
    uint8_t unknown_0x000f[1];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    uint8_t unknown_0x0040[8];
    // Constructors and destructor.
    RepeatPlayRecord(eplay::RepeatPlayRecord const& a1);
    ~RepeatPlayRecord();
    // Methods.
    unknown_return_t FindMultiPass(short a1) const;
    unknown_return_t IncrementPassCount();
    unknown_return_t LoadMultiPassList(short a1, short a2, short a3);
    unknown_return_t RepeatPlayCmpProc(eplay::RepeatPlayRecord const* a1, eplay::RepeatPlayRecord const* a2);
    unknown_return_t ResetPassCount();
    unknown_return_t SetPassCount(short a1);
    unknown_return_t operator=(eplay::RepeatPlayRecord const& a1);
};
#pragma pack(pop)
}

static_assert(sizeof(eplay::RepeatPlayRecord) == 72, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(eplay::RepeatPlayRecord, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(eplay::RepeatPlayRecord, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(eplay::RepeatPlayRecord, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(eplay::RepeatPlayRecord, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(eplay::RepeatPlayRecord, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(eplay::RepeatPlayRecord, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(eplay::RepeatPlayRecord, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(eplay::RepeatPlayRecord, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(eplay::RepeatPlayRecord, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(eplay::RepeatPlayRecord, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(eplay::RepeatPlayRecord, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(eplay::RepeatPlayRecord, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(eplay::RepeatPlayRecord, field_0x0038) == 0x38, "");
#pragma clang diagnostic pop
```
