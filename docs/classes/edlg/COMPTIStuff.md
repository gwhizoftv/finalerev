# `edlg::COMPTIStuff`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 294 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 6 in 1 file range | [316](../../source-files/316-othertag.cpp.md) (6) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×2; write 2×2 | 1 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 2 | read 2×2; write 2×2 | 1 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0004` | 2 | read 2×4; write 2×4 | 2 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x000a` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x000c` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0122` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0122` **slot** | observed accesses |
| `0x0124` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0124` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100588cb0` | `edlg::COMPTIStuff::BufferToTextUpper(EDLG, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [316](../../source-files/316-othertag.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100588f08` | `edlg::COMPTIStuff::BufferToTextLower(EDLG, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [316](../../source-files/316-othertag.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x1005890f8` | `edlg::COMPTIStuff::ParseTheTextUpper(EDLG, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [316](../../source-files/316-othertag.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x1005894f4` | `edlg::COMPTIStuff::ParseTheTextLower(EDLG, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [316](../../source-files/316-othertag.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100589750` | `edlg::COMPTIStuff::SaveTimeUpper()` | method | `unknown_return_t` **slot** | none | [316](../../source-files/316-othertag.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x10058984c` | `edlg::COMPTIStuff::SaveTimeLower()` | method | `unknown_return_t` **slot** | none | [316](../../source-files/316-othertag.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:316` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/COMPTIStuff.h`.

<!-- header: edlg/COMPTIStuff.h -->
```cpp
// Draft header for `edlg::COMPTIStuff`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class COMPTIStuff {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    uint8_t unknown_0x0006[4];
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses
    uint8_t unknown_0x000e[276];
    int16_t field_0x0122;  // +0x122, 2 bytes, observed accesses
    int16_t field_0x0124;  // +0x124, 2 bytes, observed accesses
    // Methods.
    unknown_return_t BufferToTextLower(EDLG a1, short a2) const;
    unknown_return_t BufferToTextUpper(EDLG a1, short a2) const;
    unknown_return_t ParseTheTextLower(EDLG a1, short a2, short a3);
    unknown_return_t ParseTheTextUpper(EDLG a1, short a2, short a3);
    unknown_return_t SaveTimeLower();
    unknown_return_t SaveTimeUpper();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::COMPTIStuff, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edlg::COMPTIStuff, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(edlg::COMPTIStuff, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(edlg::COMPTIStuff, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(edlg::COMPTIStuff, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(edlg::COMPTIStuff, field_0x0122) == 0x122, "");
static_assert(__builtin_offsetof(edlg::COMPTIStuff, field_0x0124) == 0x124, "");
#pragma clang diagnostic pop
```
