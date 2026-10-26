# `edlg::LEARNCHDATA`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 2, constructor 1, destructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 36 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [435](../../source-files/435-newlook.cpp.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | write 8×2; write 16×1 | 2 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×2; read 16×3 | 4 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | write 8×2; write 16×1 | 2 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0020` | 4 | read 4×1; write 4×2 | 3 | `int32_t` **slot** | `field_0x0020` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100744f14` | `edlg::LEARNCHDATA::LearnedChordListen(EDLG, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [435](../../source-files/435-newlook.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:435` |
| `0x1007454f0` | `edlg::LEARNCHDATA::UpdateLearnedChordButtons(EDLG) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [435](../../source-files/435-newlook.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:435` |
| `0x100745c3c` | `edlg::LEARNCHDATA::LEARNCHDATA()` | constructor | none | none | [435](../../source-files/435-newlook.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:435` |
| `0x100746410` | `edlg::LEARNCHDATA::~LEARNCHDATA()` | destructor | none | none | [435](../../source-files/435-newlook.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:435` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/LEARNCHDATA.h`.

<!-- header: edlg/LEARNCHDATA.h -->
```cpp
// Draft header for `edlg::LEARNCHDATA`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class LEARNCHDATA {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[8];
    int32_t field_0x0020;  // +0x20, 4 bytes, observed accesses
    // Constructors and destructor.
    LEARNCHDATA();
    ~LEARNCHDATA();
    // Methods.
    unknown_return_t LearnedChordListen(EDLG a1, int a2);
    unknown_return_t UpdateLearnedChordButtons(EDLG a1) const;
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::LEARNCHDATA, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edlg::LEARNCHDATA, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edlg::LEARNCHDATA, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(edlg::LEARNCHDATA, field_0x0020) == 0x20, "");
#pragma clang diagnostic pop
```
