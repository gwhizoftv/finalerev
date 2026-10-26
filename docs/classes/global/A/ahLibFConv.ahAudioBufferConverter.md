# `ahLibFConv::ahAudioBufferConverter`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6, constructor 2, destructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 40 bytes (allocation) | `operator new(40)` before its constructor |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 8 in 1 file range | [325](../../../source-files/325-GraceNoteOptions.cpp.md) (8) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 8 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×4; write 8×1 | 3 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0004` | 4 | read 4×4 | 4 | `int32_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0008` | 4 | read 4×24; read 8×1; write 8×1 | 7 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000c` | 4 | read 4×32 | 4 | `int32_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0010` | 8 | read 8×2; write 4×1 | 3 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 4 | read 4×4; write 4×1; write 8×1 | 5 | `int32_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x001c` | 4 | read 4×1; write 4×1 | 1 | `int32_t` **slot** | `field_0x001c` **slot** | observed accesses |
| `0x0020` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1005aa6a4` | `ahLibFConv::ahAudioBufferConverter::ahAudioBufferConverter(int, int, float, float)` | constructor | none | `a1`, `a2`, `a3`, `a4` **slots** | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |
| `0x1005aa700` | `ahLibFConv::ahAudioBufferConverter::~ahAudioBufferConverter()` | destructor | none | none | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |
| `0x1005aa704` | `ahLibFConv::ahAudioBufferConverter::FillArrayFromBytes(std::__1::valarray<float>&, unsigned char*, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |
| `0x1005aab48` | `ahLibFConv::ahAudioBufferConverter::FillBytesFromArray(std::__1::valarray<float>&, unsigned char*, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |
| `0x1005aafac` | `ahLibFConv::ahAudioBufferConverter::ConvertFromBytes(unsigned char*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |
| `0x1005ab108` | `ahLibFConv::ahAudioBufferConverter::ConvertToBytes(float, unsigned char*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |
| `0x1005ab25c` | `ahLibFConv::ahAudioBufferConverter::FromBytes(ahLibFConv::ahAudioBuffer&, unsigned char*, int, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |
| `0x1005ab560` | `ahLibFConv::ahAudioBufferConverter::ToBytes(ahLibFConv::ahAudioBuffer&, unsigned char*, int, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [325](../../../source-files/325-GraceNoteOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:325` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/ahLibFConv.ahAudioBufferConverter.h`.

<!-- header: global/A/ahLibFConv.ahAudioBufferConverter.h -->
```cpp
// Draft header for `ahLibFConv::ahAudioBufferConverter`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/A/ahLibFConv.h"

#pragma pack(push, 1)
class ahLibFConv::ahAudioBufferConverter {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    int32_t field_0x0004;  // +0x4, 4 bytes, observed accesses
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    int32_t field_0x000c;  // +0xc, 4 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int32_t field_0x0018;  // +0x18, 4 bytes, observed accesses
    int32_t field_0x001c;  // +0x1c, 4 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    // Constructors and destructor.
    ahAudioBufferConverter(int a1, int a2, float a3, float a4);
    ~ahAudioBufferConverter();
    // Methods.
    unknown_return_t ConvertFromBytes(unsigned char* a1);
    unknown_return_t ConvertToBytes(float a1, unsigned char* a2);
    unknown_return_t FillArrayFromBytes(std::__1::valarray<float>& a1, unsigned char* a2, int a3, int a4);
    unknown_return_t FillBytesFromArray(std::__1::valarray<float>& a1, unsigned char* a2, int a3, int a4);
    unknown_return_t FromBytes(ahLibFConv::ahAudioBuffer& a1, unsigned char* a2, int a3, int a4, int a5);
    unknown_return_t ToBytes(ahLibFConv::ahAudioBuffer& a1, unsigned char* a2, int a3, int a4, int a5);
};
#pragma pack(pop)

static_assert(sizeof(ahLibFConv::ahAudioBufferConverter) == 40, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ahLibFConv::ahAudioBufferConverter, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(ahLibFConv::ahAudioBufferConverter, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(ahLibFConv::ahAudioBufferConverter, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(ahLibFConv::ahAudioBufferConverter, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(ahLibFConv::ahAudioBufferConverter, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(ahLibFConv::ahAudioBufferConverter, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(ahLibFConv::ahAudioBufferConverter, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(ahLibFConv::ahAudioBufferConverter, field_0x0020) == 0x20, "");
#pragma clang diagnostic pop
```
