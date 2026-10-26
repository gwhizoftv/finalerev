# `fcdlg::WordExtensionData`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 22 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 3 in 1 file range | [366](../../source-files/366-LyricsOptionsPage.cpp.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 13 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0001` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0001` **slot** | observed accesses |
| `0x0002` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0003` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x0003` **slot** | observed accesses |
| `0x0004` | 2 | read 2×2; write 2×1 | 3 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0006` | 2 | read 2×2; write 2×1 | 3 | `int16_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x0008` | 2 | read 2×2; write 2×1 | 3 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000a` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x000c` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x000e` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x000e` **slot** | observed accesses |
| `0x0010` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0012` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0012` **slot** | observed accesses |
| `0x0014` | 2 | read 2×2; write 2×1 | 3 | `int16_t` **slot** | `field_0x0014` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100643ba0` | `fcdlg::WordExtensionData::LoadFromLyricOptions(std::__1::shared_ptr<LyricOptions const>)` | method | `unknown_return_t` **slot** | `a1` **slots** | [366](../../source-files/366-LyricsOptionsPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:366` |
| `0x100643c7c` | `fcdlg::WordExtensionData::SetToLyricOptions(std::__1::shared_ptr<LyricOptions>)` | method | `unknown_return_t` **slot** | `a1` **slots** | [366](../../source-files/366-LyricsOptionsPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:366` |
| `0x1006441fc` | `fcdlg::WordExtensionData::SetWordExtConnectStyles(std::__1::shared_ptr<LyricOptions>) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [366](../../source-files/366-LyricsOptionsPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:366` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/WordExtensionData.h`.

<!-- header: fcdlg/WordExtensionData.h -->
```cpp
// Draft header for `fcdlg::WordExtensionData`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace fcdlg {
#pragma pack(push, 1)
class WordExtensionData {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0000;  // +0x0, 1 bytes, observed accesses
    uint8_t field_0x0001;  // +0x1, 1 bytes, observed accesses
    uint8_t field_0x0002;  // +0x2, 1 bytes, observed accesses
    uint8_t field_0x0003;  // +0x3, 1 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses
    // Methods.
    unknown_return_t LoadFromLyricOptions(std::__1::shared_ptr<LyricOptions const> a1);
    unknown_return_t SetToLyricOptions(std::__1::shared_ptr<LyricOptions> a1);
    unknown_return_t SetWordExtConnectStyles(std::__1::shared_ptr<LyricOptions> a1) const;
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(fcdlg::WordExtensionData, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(fcdlg::WordExtensionData, field_0x0001) == 0x1, "");
static_assert(__builtin_offsetof(fcdlg::WordExtensionData, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(fcdlg::WordExtensionData, field_0x0003) == 0x3, "");
static_assert(__builtin_offsetof(fcdlg::WordExtensionData, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(fcdlg::WordExtensionData, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(fcdlg::WordExtensionData, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(fcdlg::WordExtensionData, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(fcdlg::WordExtensionData, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(fcdlg::WordExtensionData, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(fcdlg::WordExtensionData, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(fcdlg::WordExtensionData, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(fcdlg::WordExtensionData, field_0x0014) == 0x14, "");
#pragma clang diagnostic pop
```
