# `ahLibFConv::memfileimpl_data`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5, destructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 48 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 6 in 1 file range | [479](../../../source-files/479-BeamOptions.cpp.md) (6) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×3; read 16×4; write 16×1 | 6 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 16×1; write 8×3 | 3 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 4 | read 4×2; write 4×2 | 4 | `int32_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x002c` | 4 | read 4×4 | 4 | `int32_t` **slot** | `field_0x002c` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1007e4a64` | `ahLibFConv::memfileimpl_data::FreeAllBuffers()` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e4ac8` | `ahLibFConv::memfileimpl_data::AddBuffer()` | method | `unknown_return_t` **slot** | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e4bd0` | `ahLibFConv::memfileimpl_data::SetFileSize(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e4c2c` | `ahLibFConv::memfileimpl_data::ReadData(int, unsigned char*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e4ce4` | `ahLibFConv::memfileimpl_data::WriteData(int, unsigned char const*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |
| `0x1007e73c8` | `ahLibFConv::memfileimpl_data::~memfileimpl_data()` | destructor | none | none | [479](../../../source-files/479-BeamOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:479` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/ahLibFConv.memfileimpl_data.h`.

<!-- header: global/A/ahLibFConv.memfileimpl_data.h -->
```cpp
// Draft header for `ahLibFConv::memfileimpl_data`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/A/ahLibFConv.h"

#pragma pack(push, 1)
class ahLibFConv::memfileimpl_data {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[8];
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int32_t field_0x0020;  // +0x20, 4 bytes, observed accesses
    uint8_t unknown_0x0024[8];
    int32_t field_0x002c;  // +0x2c, 4 bytes, observed accesses
    // Constructors and destructor.
    ~memfileimpl_data();
    // Methods.
    unknown_return_t AddBuffer();
    unknown_return_t FreeAllBuffers();
    unknown_return_t ReadData(int a1, unsigned char* a2, int a3);
    unknown_return_t SetFileSize(int a1);
    unknown_return_t WriteData(int a1, unsigned char const* a2, int a3);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ahLibFConv::memfileimpl_data, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(ahLibFConv::memfileimpl_data, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(ahLibFConv::memfileimpl_data, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(ahLibFConv::memfileimpl_data, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(ahLibFConv::memfileimpl_data, field_0x002c) == 0x2c, "");
#pragma clang diagnostic pop
```
