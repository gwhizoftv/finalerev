# `ahLibFConv::MMFile`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 8, constructor 1, destructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 32 bytes (allocation) | `operator new(32)` before its constructor |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 10 in 1 file range | [428](../../../source-files/428-dtailtag.cpp.md) (10) |
| Declared in the header | 10 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×11; write 8×1 | 8 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 4 | read 4×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000c` | 1 | read 1×3; write 1×3 | 4 | `uint8_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0010` | 8 | read 8×10; write 8×6; write 16×1 | 8 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 4×1; read 8×3; write 4×2; write 8×4 | 5 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100725690` | `ahLibFConv::MMFile::MMFile(ahLibFConv::ahFile&)` | constructor | none | `a1` **slots** | [428](../../../source-files/428-dtailtag.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:428` |
| `0x1007256c8` | `ahLibFConv::MMFile::~MMFile()` | destructor | none | none | [428](../../../source-files/428-dtailtag.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:428` |
| `0x1007256f8` | `ahLibFConv::MMFile::CreateChunk(ahLibFConv::MMFILEHDR*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [428](../../../source-files/428-dtailtag.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:428` |
| `0x1007257f0` | `ahLibFConv::MMFile::GetPos()` | method | `unknown_return_t` **slot** | none | [428](../../../source-files/428-dtailtag.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:428` |
| `0x100725828` | `ahLibFConv::MMFile::Ascend(ahLibFConv::MMFILEHDR*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [428](../../../source-files/428-dtailtag.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:428` |
| `0x100725944` | `ahLibFConv::MMFile::BufferRead(ahLibFConv::MMFILEHDR*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [428](../../../source-files/428-dtailtag.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:428` |
| `0x1007259bc` | `ahLibFConv::MMFile::SetPos(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [428](../../../source-files/428-dtailtag.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:428` |
| `0x100725a38` | `ahLibFConv::MMFile::Descend(ahLibFConv::MMFILEHDR*, ahLibFConv::MMFILEHDR*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [428](../../../source-files/428-dtailtag.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:428` |
| `0x100725c88` | `ahLibFConv::MMFile::Read(void*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [428](../../../source-files/428-dtailtag.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:428` |
| `0x100725d10` | `ahLibFConv::MMFile::Write(void const*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [428](../../../source-files/428-dtailtag.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:428` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/ahLibFConv.MMFile.h`.

<!-- header: global/A/ahLibFConv.MMFile.h -->
```cpp
// Draft header for `ahLibFConv::MMFile`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/A/ahLibFConv.h"

#pragma pack(push, 1)
class ahLibFConv::MMFile {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    uint8_t field_0x000c;  // +0xc, 1 bytes, observed accesses
    uint8_t unknown_0x000d[3];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    // Constructors and destructor.
    MMFile(ahLibFConv::ahFile& a1);
    ~MMFile();
    // Methods.
    unknown_return_t Ascend(ahLibFConv::MMFILEHDR* a1, int a2);
    unknown_return_t BufferRead(ahLibFConv::MMFILEHDR* a1);
    unknown_return_t CreateChunk(ahLibFConv::MMFILEHDR* a1, int a2);
    unknown_return_t Descend(ahLibFConv::MMFILEHDR* a1, ahLibFConv::MMFILEHDR* a2, int a3);
    unknown_return_t GetPos();
    unknown_return_t Read(void* a1, int a2);
    unknown_return_t SetPos(int a1);
    unknown_return_t Write(void const* a1, int a2);
};
#pragma pack(pop)

static_assert(sizeof(ahLibFConv::MMFile) == 32, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ahLibFConv::MMFile, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(ahLibFConv::MMFile, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(ahLibFConv::MMFile, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(ahLibFConv::MMFile, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(ahLibFConv::MMFile, field_0x0018) == 0x18, "");
#pragma clang diagnostic pop
```
