# `FC_PlaySpecDataSaver`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, constructor 1, destructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 584 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 5 in 2 file ranges | [176](../../../source-files/176-PlaySpecHandler.cpp.md) (3), [180](../../../source-files/180-HumanPlaybackWrapper.cpp.md) (2) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 33 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 1 | read 1×1; write 1×2 | 3 | `uint8_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0006` | 2 | read 2×1; write 2×1 | 1 | `int16_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x000e` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x000e` **slot** | observed accesses |
| `0x0010` | 2 | read 2×1; write 2×1 | 1 | `int16_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x001a` | 2 | read 2×1; write 2×1 | 1 | `int16_t` **slot** | `field_0x001a` **slot** | observed accesses |
| `0x0028` | 8 | read 8×2; write 8×1; write 16×1 | 3 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 8 | read 8×1; read 16×2 | 2 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 8 | write 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0048` | 8 | read 8×2; write 8×1; write 16×1 | 3 | `int64_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x0050` | 8 | read 8×1; read 16×1 | 2 | `int64_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0058` | 8 | write 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x0068` | 8 | read 8×2; write 8×1; write 16×1 | 3 | `int64_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0070` | 8 | read 8×1; read 16×2 | 2 | `int64_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x0078` | 8 | write 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x0088` | 8 | read 8×2; write 8×1; write 16×1 | 3 | `int64_t` **slot** | `field_0x0088` **slot** | observed accesses |
| `0x0090` | 8 | read 8×1; read 16×1 | 2 | `int64_t` **slot** | `field_0x0090` **slot** | observed accesses |
| `0x0098` | 8 | write 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0098` **slot** | observed accesses |
| `0x00a8` | 8 | read 8×2; write 8×1; write 16×1 | 3 | `int64_t` **slot** | `field_0x00a8` **slot** | observed accesses |
| `0x00b0` | 8 | read 8×1; read 16×2 | 2 | `int64_t` **slot** | `field_0x00b0` **slot** | observed accesses |
| `0x00b8` | 8 | write 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x00b8` **slot** | observed accesses |
| `0x00c8` | 8 | read 8×2; write 8×1; write 16×1 | 3 | `int64_t` **slot** | `field_0x00c8` **slot** | observed accesses |
| `0x00d0` | 8 | read 8×1; read 16×1 | 2 | `int64_t` **slot** | `field_0x00d0` **slot** | observed accesses |
| `0x00d8` | 8 | write 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x00d8` **slot** | observed accesses |
| `0x00e8` | 8 | read 8×2; write 8×1; write 16×1 | 3 | `int64_t` **slot** | `field_0x00e8` **slot** | observed accesses |
| `0x00f0` | 8 | read 8×1; read 16×2 | 2 | `int64_t` **slot** | `field_0x00f0` **slot** | observed accesses |
| `0x00f8` | 8 | write 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x00f8` **slot** | observed accesses |
| `0x0108` | 8 | read 8×1; write 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0108` **slot** | observed accesses |
| `0x0110` | 8 | read 8×1; read 16×1 | 2 | `int64_t` **slot** | `field_0x0110` **slot** | observed accesses |
| `0x0118` | 8 | write 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0118` **slot** | observed accesses |
| `0x0128` | 8 | read 8×1; write 8×2 | 2 | `int64_t` **slot** | `field_0x0128` **slot** | observed accesses |
| `0x0130` | 8 | read 8×1; read 16×2; write 16×1 | 3 | `int64_t` **slot** | `field_0x0130` **slot** | observed accesses |
| `0x0138` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0138` **slot** | observed accesses |
| `0x0240` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0240` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100329fc8` | `FC_PlaySpecDataSaver::ReadData()` | method | `unknown_return_t` **slot** | none | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x10032a264` | `FC_PlaySpecDataSaver::ExtractPlaySpecData(FC_PlaySpec const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x10032a670` | `FC_PlaySpecDataSaver::RestoreData(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [176](../../../source-files/176-PlaySpecHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:176` |
| `0x10032fa08` | `FC_PlaySpecDataSaver::FC_PlaySpecDataSaver()` | constructor | none | none | [180](../../../source-files/180-HumanPlaybackWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:180` |
| `0x10033016c` | `FC_PlaySpecDataSaver::~FC_PlaySpecDataSaver()` | destructor | none | none | [180](../../../source-files/180-HumanPlaybackWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:180` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FC_PlaySpecDataSaver.h`.

<!-- header: global/F/FC_PlaySpecDataSaver.h -->
```cpp
// Draft header for `FC_PlaySpecDataSaver`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FC_PlaySpecDataSaver {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0000;  // +0x0, 1 bytes, observed accesses
    uint8_t unknown_0x0001[5];
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses
    uint8_t unknown_0x0008[6];
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses
    uint8_t unknown_0x0012[8];
    int16_t field_0x001a;  // +0x1a, 2 bytes, observed accesses
    uint8_t unknown_0x001c[12];
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    uint8_t unknown_0x0040[8];
    int64_t field_0x0048;  // +0x48, 8 bytes, observed accesses
    int64_t field_0x0050;  // +0x50, 8 bytes, observed accesses
    int64_t field_0x0058;  // +0x58, 8 bytes, observed accesses
    uint8_t unknown_0x0060[8];
    int64_t field_0x0068;  // +0x68, 8 bytes, observed accesses
    int64_t field_0x0070;  // +0x70, 8 bytes, observed accesses
    int64_t field_0x0078;  // +0x78, 8 bytes, observed accesses
    uint8_t unknown_0x0080[8];
    int64_t field_0x0088;  // +0x88, 8 bytes, observed accesses
    int64_t field_0x0090;  // +0x90, 8 bytes, observed accesses
    int64_t field_0x0098;  // +0x98, 8 bytes, observed accesses
    uint8_t unknown_0x00a0[8];
    int64_t field_0x00a8;  // +0xa8, 8 bytes, observed accesses
    int64_t field_0x00b0;  // +0xb0, 8 bytes, observed accesses
    int64_t field_0x00b8;  // +0xb8, 8 bytes, observed accesses
    uint8_t unknown_0x00c0[8];
    int64_t field_0x00c8;  // +0xc8, 8 bytes, observed accesses
    int64_t field_0x00d0;  // +0xd0, 8 bytes, observed accesses
    int64_t field_0x00d8;  // +0xd8, 8 bytes, observed accesses
    uint8_t unknown_0x00e0[8];
    int64_t field_0x00e8;  // +0xe8, 8 bytes, observed accesses
    int64_t field_0x00f0;  // +0xf0, 8 bytes, observed accesses
    int64_t field_0x00f8;  // +0xf8, 8 bytes, observed accesses
    uint8_t unknown_0x0100[8];
    int64_t field_0x0108;  // +0x108, 8 bytes, observed accesses
    int64_t field_0x0110;  // +0x110, 8 bytes, observed accesses
    int64_t field_0x0118;  // +0x118, 8 bytes, observed accesses
    uint8_t unknown_0x0120[8];
    int64_t field_0x0128;  // +0x128, 8 bytes, observed accesses
    int64_t field_0x0130;  // +0x130, 8 bytes, observed accesses
    int64_t field_0x0138;  // +0x138, 8 bytes, observed accesses
    uint8_t unknown_0x0140[256];
    int64_t field_0x0240;  // +0x240, 8 bytes, observed accesses
    // Constructors and destructor.
    FC_PlaySpecDataSaver();
    ~FC_PlaySpecDataSaver();
    // Methods.
    unknown_return_t ExtractPlaySpecData(FC_PlaySpec const& a1);
    unknown_return_t ReadData();
    unknown_return_t RestoreData(bool a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FC_PlaySpecDataSaver, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FC_PlaySpecDataSaver, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(FC_PlaySpecDataSaver, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(FC_PlaySpecDataSaver, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(FC_PlaySpecDataSaver, field_0x001a) == 0x1a, "");
static_assert(__builtin_offsetof(FC_PlaySpecDataSaver, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(FC_PlaySpecDataSaver, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(FC_PlaySpecDataSaver, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(FC_PlaySpecDataSaver, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(FC_PlaySpecDataSaver, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(FC_PlaySpecDataSaver, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(FC_PlaySpecDataSaver, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(FC_PlaySpecDataSaver, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(FC_PlaySpecDataSaver, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(FC_PlaySpecDataSaver, field_0x0088) == 0x88, "");
static_assert(__builtin_offsetof(FC_PlaySpecDataSaver, field_0x0090) == 0x90, "");
static_assert(__builtin_offsetof(FC_PlaySpecDataSaver, field_0x0098) == 0x98, "");
static_assert(__builtin_offsetof(FC_PlaySpecDataSaver, field_0x00a8) == 0xa8, "");
static_assert(__builtin_offsetof(FC_PlaySpecDataSaver, field_0x00b0) == 0xb0, "");
static_assert(__builtin_offsetof(FC_PlaySpecDataSaver, field_0x00b8) == 0xb8, "");
static_assert(__builtin_offsetof(FC_PlaySpecDataSaver, field_0x00c8) == 0xc8, "");
static_assert(__builtin_offsetof(FC_PlaySpecDataSaver, field_0x00d0) == 0xd0, "");
static_assert(__builtin_offsetof(FC_PlaySpecDataSaver, field_0x00d8) == 0xd8, "");
static_assert(__builtin_offsetof(FC_PlaySpecDataSaver, field_0x00e8) == 0xe8, "");
static_assert(__builtin_offsetof(FC_PlaySpecDataSaver, field_0x00f0) == 0xf0, "");
static_assert(__builtin_offsetof(FC_PlaySpecDataSaver, field_0x00f8) == 0xf8, "");
static_assert(__builtin_offsetof(FC_PlaySpecDataSaver, field_0x0108) == 0x108, "");
static_assert(__builtin_offsetof(FC_PlaySpecDataSaver, field_0x0110) == 0x110, "");
static_assert(__builtin_offsetof(FC_PlaySpecDataSaver, field_0x0118) == 0x118, "");
static_assert(__builtin_offsetof(FC_PlaySpecDataSaver, field_0x0128) == 0x128, "");
static_assert(__builtin_offsetof(FC_PlaySpecDataSaver, field_0x0130) == 0x130, "");
static_assert(__builtin_offsetof(FC_PlaySpecDataSaver, field_0x0138) == 0x138, "");
static_assert(__builtin_offsetof(FC_PlaySpecDataSaver, field_0x0240) == 0x240, "");
#pragma clang diagnostic pop
```
