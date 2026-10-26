# `edlg::ISTRNSTUFF`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 49 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 6 in 1 file range | [456](../../source-files/456-LyricOnPageEdit.cpp.md) (6) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 9 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×4; write 2×2 | 4 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 2 | read 2×3; write 2×1; write 4×2 | 5 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0004` | 2 | read 2×3; write 2×1 | 4 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0006` | 4 | read 1×1; write 2×1; write 4×2 | 3 | `int32_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x000a` | 1 | read 1×3; write 1×2 | 5 | `uint8_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x000b` | 1 | read 1×2; write 1×3 | 4 | `uint8_t` **slot** | `field_0x000b` **slot** | observed accesses |
| `0x000c` | 2 | read 2×3; write 2×1 | 4 | `int16_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0028` | 2 | read 2×1; write 2×2 | 2 | `int16_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0030` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10077e448` | `edlg::ISTRNSTUFF::LoadISTRNSTUFF(STAFF_TRANSPOSITION const&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x10077ea7c` | `edlg::ISTRNSTUFF::UnloadISTRNSTUFF(STAFF_TRANSPOSITION&, short&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x10077ebc0` | `edlg::ISTRNSTUFF::InitInstTransDlg(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x10077eebc` | `edlg::ISTRNSTUFF::CheckDependencies(EDLG) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x10077f0d0` | `edlg::ISTRNSTUFF::LoadTransValues()` | method | `unknown_return_t` **slot** | none | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x10077f128` | `edlg::ISTRNSTUFF::AdjustTransPopups(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/ISTRNSTUFF.h`.

<!-- header: edlg/ISTRNSTUFF.h -->
```cpp
// Draft header for `edlg::ISTRNSTUFF`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class ISTRNSTUFF {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    int32_t field_0x0006;  // +0x6, 4 bytes, observed accesses
    uint8_t field_0x000a;  // +0xa, 1 bytes, observed accesses
    uint8_t field_0x000b;  // +0xb, 1 bytes, observed accesses
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses
    uint8_t unknown_0x000e[26];
    int16_t field_0x0028;  // +0x28, 2 bytes, observed accesses
    uint8_t unknown_0x002a[6];
    uint8_t field_0x0030;  // +0x30, 1 bytes, observed accesses
    // Methods.
    unknown_return_t AdjustTransPopups(EDLG a1);
    unknown_return_t CheckDependencies(EDLG a1) const;
    unknown_return_t InitInstTransDlg(EDLG a1);
    unknown_return_t LoadISTRNSTUFF(STAFF_TRANSPOSITION const& a1, short a2);
    unknown_return_t LoadTransValues();
    unknown_return_t UnloadISTRNSTUFF(STAFF_TRANSPOSITION& a1, short& a2) const;
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::ISTRNSTUFF, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edlg::ISTRNSTUFF, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(edlg::ISTRNSTUFF, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(edlg::ISTRNSTUFF, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(edlg::ISTRNSTUFF, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(edlg::ISTRNSTUFF, field_0x000b) == 0xb, "");
static_assert(__builtin_offsetof(edlg::ISTRNSTUFF, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(edlg::ISTRNSTUFF, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(edlg::ISTRNSTUFF, field_0x0030) == 0x30, "");
#pragma clang diagnostic pop
```
