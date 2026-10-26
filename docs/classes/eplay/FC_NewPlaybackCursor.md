# `eplay::FC_NewPlaybackCursor`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 7, constructor 2, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 159 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 9 in 1 file range | [337](../../source-files/337-PLAYDISK.CPP.md) (9) |
| Declared in the header | 9 functions; 0 commented out with a reason | |
| Fields | 33 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 4×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 1 | read 1×1; write 1×1; write 2×2; write 8×1 | 3 | `uint8_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0009` | 1 | read 1×2; write 1×3 | 2 | `uint8_t` **slot** | `field_0x0009` **slot** | observed accesses |
| `0x000a` | 4 | read 2×1; write 4×2 | 2 | `int32_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x000e` | 2 | write 2×2; write 8×1 | 3 | `int16_t` **slot** | `field_0x000e` **slot** | observed accesses |
| `0x0010` | 2 | read 2×4; write 2×3; write 4×1 | 2 | `int16_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0012` | 4 | read 4×2; write 4×3 | 1 | `int32_t` **slot** | `field_0x0012` **slot** | observed accesses |
| `0x0016` | 1 | write 1×2 | 2 | `uint8_t` **slot** | `field_0x0016` **slot** | observed accesses |
| `0x0018` | 4 | read 4×5; write 4×4; write 8×1 | 3 | `int32_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x001c` | 4 | read 4×2; write 4×1; write 8×1 | 2 | `int32_t` **slot** | `field_0x001c` **slot** | observed accesses |
| `0x0020` | 4 | read 4×1; write 4×3 | 3 | `int32_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0024` | 8 | read 8×1; write 4×2; write 8×1 | 3 | `int64_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x002c` | 8 | read 4×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x002c` **slot** | observed accesses |
| `0x0034` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0034` **slot** | observed accesses |
| `0x0038` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0044` | 1 | read 1×2; write 1×4 | 3 | `uint8_t` **slot** | `field_0x0044` **slot** | observed accesses |
| `0x0048` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x004c` | 2 | read 2×1; write 2×4 | 3 | `int16_t` **slot** | `field_0x004c` **slot** | observed accesses |
| `0x0050` | 4 | read 4×1; write 4×4 | 3 | `int32_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0058` | 8 | read 8×1; write 8×3 | 3 | `int64_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x0060` | 2 | read 2×1; write 2×3 | 3 | `int16_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0068` | 8 | read 8×14; write 8×2 | 3 | `int64_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0070` | 1 | write 1×3 | 2 | `uint8_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x0078` | 8 | read 8×1; write 8×1; write 16×1 | 3 | `int64_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x0080` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0080` **slot** | observed accesses |
| `0x0088` | 1 | read 1×4; write 1×1; write 2×1 | 3 | `uint8_t` **slot** | `field_0x0088` **slot** | observed accesses |
| `0x0089` | 1 | read 1×2; write 1×2 | 2 | `uint8_t` **slot** | `field_0x0089` **slot** | observed accesses |
| `0x0090` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0090` **slot** | observed accesses |
| `0x0098` | 1 | read 1×1; write 1×3 | 4 | `uint8_t` **slot** | `field_0x0098` **slot** | observed accesses |
| `0x009a` | 2 | read 2×1; write 2×2; write 4×1 | 4 | `int16_t` **slot** | `field_0x009a` **slot** | observed accesses |
| `0x009c` | 1 | read 1×1; write 1×1 | 1 | `uint8_t` **slot** | `field_0x009c` **slot** | observed accesses |
| `0x009d` | 1 | read 1×1; write 1×1 | 1 | `uint8_t` **slot** | `field_0x009d` **slot** | observed accesses |
| `0x009e` | 1 | read 1×1; write 1×3 | 3 | `uint8_t` **slot** | `field_0x009e` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1005dfa08` | `eplay::FC_NewPlaybackCursor::FC_NewPlaybackCursor()` | constructor | none | none | [337](../../source-files/337-PLAYDISK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005dfad4` | `eplay::FC_NewPlaybackCursor::~FC_NewPlaybackCursor()` | destructor | none | none | [337](../../source-files/337-PLAYDISK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005dfb18` | `eplay::FC_NewPlaybackCursor::UpdateCursor(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [337](../../source-files/337-PLAYDISK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005e08b4` | `eplay::FC_NewPlaybackCursor::Exit()` | method | `unknown_return_t` **slot** | none | [337](../../source-files/337-PLAYDISK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005e0a3c` | `eplay::FC_NewPlaybackCursor::Init(MeasPoint const&, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [337](../../source-files/337-PLAYDISK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005e0ed4` | `eplay::FC_NewPlaybackCursor::InMultiMeasRest(short, MULTIMEASREST&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [337](../../source-files/337-PLAYDISK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005e0f5c` | `eplay::FC_NewPlaybackCursor::RemoveCursor()` | method | `unknown_return_t` **slot** | none | [337](../../source-files/337-PLAYDISK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005e11ec` | `eplay::FC_NewPlaybackCursor::UpdateCursorPosition()` | method | `unknown_return_t` **slot** | none | [337](../../source-files/337-PLAYDISK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1005e123c` | `eplay::FC_NewPlaybackCursor::AddCursor()` | method | `unknown_return_t` **slot** | none | [337](../../source-files/337-PLAYDISK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:337` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/eplay/FC_NewPlaybackCursor.h`.

<!-- header: eplay/FC_NewPlaybackCursor.h -->
```cpp
// Draft header for `eplay::FC_NewPlaybackCursor`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace eplay {
#pragma pack(push, 1)
class FC_NewPlaybackCursor {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    uint8_t field_0x0008;  // +0x8, 1 bytes, observed accesses
    uint8_t field_0x0009;  // +0x9, 1 bytes, observed accesses
    int32_t field_0x000a;  // +0xa, 4 bytes, observed accesses
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses
    int32_t field_0x0012;  // +0x12, 4 bytes, observed accesses
    uint8_t field_0x0016;  // +0x16, 1 bytes, observed accesses
    uint8_t unknown_0x0017[1];
    int32_t field_0x0018;  // +0x18, 4 bytes, observed accesses
    int32_t field_0x001c;  // +0x1c, 4 bytes, observed accesses
    int32_t field_0x0020;  // +0x20, 4 bytes, observed accesses
    int64_t field_0x0024;  // +0x24, 8 bytes, observed accesses
    int64_t field_0x002c;  // +0x2c, 8 bytes, observed accesses
    int32_t field_0x0034;  // +0x34, 4 bytes, observed accesses
    int16_t field_0x0038;  // +0x38, 2 bytes, observed accesses
    uint8_t unknown_0x003a[10];
    uint8_t field_0x0044;  // +0x44, 1 bytes, observed accesses
    uint8_t unknown_0x0045[3];
    int32_t field_0x0048;  // +0x48, 4 bytes, observed accesses
    int16_t field_0x004c;  // +0x4c, 2 bytes, observed accesses
    uint8_t unknown_0x004e[2];
    int32_t field_0x0050;  // +0x50, 4 bytes, observed accesses
    uint8_t unknown_0x0054[4];
    int64_t field_0x0058;  // +0x58, 8 bytes, observed accesses
    int16_t field_0x0060;  // +0x60, 2 bytes, observed accesses
    uint8_t unknown_0x0062[6];
    int64_t field_0x0068;  // +0x68, 8 bytes, observed accesses
    uint8_t field_0x0070;  // +0x70, 1 bytes, observed accesses
    uint8_t unknown_0x0071[7];
    int64_t field_0x0078;  // +0x78, 8 bytes, observed accesses
    int64_t field_0x0080;  // +0x80, 8 bytes, observed accesses
    uint8_t field_0x0088;  // +0x88, 1 bytes, observed accesses
    uint8_t field_0x0089;  // +0x89, 1 bytes, observed accesses
    uint8_t unknown_0x008a[6];
    int64_t field_0x0090;  // +0x90, 8 bytes, observed accesses
    uint8_t field_0x0098;  // +0x98, 1 bytes, observed accesses
    uint8_t unknown_0x0099[1];
    int16_t field_0x009a;  // +0x9a, 2 bytes, observed accesses
    uint8_t field_0x009c;  // +0x9c, 1 bytes, observed accesses
    uint8_t field_0x009d;  // +0x9d, 1 bytes, observed accesses
    uint8_t field_0x009e;  // +0x9e, 1 bytes, observed accesses
    // Constructors and destructor.
    FC_NewPlaybackCursor();
    ~FC_NewPlaybackCursor();
    // Methods.
    unknown_return_t AddCursor();
    unknown_return_t Exit();
    unknown_return_t InMultiMeasRest(short a1, MULTIMEASREST& a2, short& a3);
    unknown_return_t Init(MeasPoint const& a1, int a2, int a3);
    unknown_return_t RemoveCursor();
    unknown_return_t UpdateCursor(bool a1);
    unknown_return_t UpdateCursorPosition();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(eplay::FC_NewPlaybackCursor, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(eplay::FC_NewPlaybackCursor, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(eplay::FC_NewPlaybackCursor, field_0x0009) == 0x9, "");
static_assert(__builtin_offsetof(eplay::FC_NewPlaybackCursor, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(eplay::FC_NewPlaybackCursor, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(eplay::FC_NewPlaybackCursor, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(eplay::FC_NewPlaybackCursor, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(eplay::FC_NewPlaybackCursor, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(eplay::FC_NewPlaybackCursor, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(eplay::FC_NewPlaybackCursor, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(eplay::FC_NewPlaybackCursor, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(eplay::FC_NewPlaybackCursor, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(eplay::FC_NewPlaybackCursor, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(eplay::FC_NewPlaybackCursor, field_0x0034) == 0x34, "");
static_assert(__builtin_offsetof(eplay::FC_NewPlaybackCursor, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(eplay::FC_NewPlaybackCursor, field_0x0044) == 0x44, "");
static_assert(__builtin_offsetof(eplay::FC_NewPlaybackCursor, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(eplay::FC_NewPlaybackCursor, field_0x004c) == 0x4c, "");
static_assert(__builtin_offsetof(eplay::FC_NewPlaybackCursor, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(eplay::FC_NewPlaybackCursor, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(eplay::FC_NewPlaybackCursor, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(eplay::FC_NewPlaybackCursor, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(eplay::FC_NewPlaybackCursor, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(eplay::FC_NewPlaybackCursor, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(eplay::FC_NewPlaybackCursor, field_0x0080) == 0x80, "");
static_assert(__builtin_offsetof(eplay::FC_NewPlaybackCursor, field_0x0088) == 0x88, "");
static_assert(__builtin_offsetof(eplay::FC_NewPlaybackCursor, field_0x0089) == 0x89, "");
static_assert(__builtin_offsetof(eplay::FC_NewPlaybackCursor, field_0x0090) == 0x90, "");
static_assert(__builtin_offsetof(eplay::FC_NewPlaybackCursor, field_0x0098) == 0x98, "");
static_assert(__builtin_offsetof(eplay::FC_NewPlaybackCursor, field_0x009a) == 0x9a, "");
static_assert(__builtin_offsetof(eplay::FC_NewPlaybackCursor, field_0x009c) == 0x9c, "");
static_assert(__builtin_offsetof(eplay::FC_NewPlaybackCursor, field_0x009d) == 0x9d, "");
static_assert(__builtin_offsetof(eplay::FC_NewPlaybackCursor, field_0x009e) == 0x9e, "");
#pragma clang diagnostic pop
```
