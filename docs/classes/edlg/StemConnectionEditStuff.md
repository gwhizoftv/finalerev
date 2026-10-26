# `edlg::StemConnectionEditStuff`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 8, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 2,425 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 9 in 1 file range | [240](../../source-files/240-SMSTMDLG.CPP.md) (9) |
| Declared in the header | 9 functions; 0 commented out with a reason | |
| Fields | 12 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×16; write 8×1 | 5 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×16; write 8×1 | 5 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×16; write 8×1 | 5 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0728` | 4 | read 4×7; write 4×1 | 3 | `int32_t` **slot** | `field_0x0728` **slot** | observed accesses |
| `0x0730` | 8 | read 8×2; write 8×1; write 16×1 | 4 | `int64_t` **slot** | `field_0x0730` **slot** | observed accesses |
| `0x0738` | 8 | read 8×2; write 8×1 | 3 | `int64_t` **slot** | `field_0x0738` **slot** | observed accesses |
| `0x0740` | 8 | read 8×7; write 8×2 | 6 | `int64_t` **slot** | `field_0x0740` **slot** | observed accesses |
| `0x0918` | 4 | read 4×2; write 4×1 | 1 | `int32_t` **slot** | `field_0x0918` **slot** | observed accesses |
| `0x091c` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x091c` **slot** | observed accesses |
| `0x0920` | 4 | read 4×1; write 8×1 | 2 | `int32_t` **slot** | `field_0x0920` **slot** | observed accesses |
| `0x0924` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0924` **slot** | observed accesses |
| `0x0978` | 1 | read 1×2; write 1×1 | 2 | `uint8_t` **slot** | `field_0x0978` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100428f84` | `edlg::StemConnectionEditStuff::SetStemConnectionDlgItems(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [240](../../source-files/240-SMSTMDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:240` |
| `0x1004290f8` | `edlg::StemConnectionEditStuff::GetStemConnectionDlgItems(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [240](../../source-files/240-SMSTMDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:240` |
| `0x10042924c` | `edlg::StemConnectionEditStuff::InitBetterStemConnectionsDialog()` | method | `unknown_return_t` **slot** | none | [240](../../source-files/240-SMSTMDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:240` |
| `0x100429700` | `edlg::StemConnectionEditStuff::PaintEditFrame(ECNTL)` | method | `unknown_return_t` **slot** | `a1` **slots** | [240](../../source-files/240-SMSTMDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:240` |
| `0x1004297c8` | `edlg::StemConnectionEditStuff::PaintEditFrameGuts(ECNTL, EDC)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [240](../../source-files/240-SMSTMDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:240` |
| `0x100429f58` | `edlg::StemConnectionEditStuff::DrawDashedGuidesAndBuildHitTestRects(EHRECT const&, int, int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [240](../../source-files/240-SMSTMDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:240` |
| `0x10042a78c` | `edlg::StemConnectionEditStuff::CommitEditText()` | method | `unknown_return_t` **slot** | none | [240](../../source-files/240-SMSTMDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:240` |
| `0x10042a7d0` | `edlg::StemConnectionEditStuff::NewViewPercent(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [240](../../source-files/240-SMSTMDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:240` |
| `0x10042b06c` | `edlg::StemConnectionEditStuff::StemConnectionEditStuff()` | constructor | none | none | [240](../../source-files/240-SMSTMDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:240` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/StemConnectionEditStuff.h`.

<!-- header: edlg/StemConnectionEditStuff.h -->
```cpp
// Draft header for `edlg::StemConnectionEditStuff`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class StemConnectionEditStuff {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[1808];
    int32_t field_0x0728;  // +0x728, 4 bytes, observed accesses
    uint8_t unknown_0x072c[4];
    int64_t field_0x0730;  // +0x730, 8 bytes, observed accesses
    int64_t field_0x0738;  // +0x738, 8 bytes, observed accesses
    int64_t field_0x0740;  // +0x740, 8 bytes, observed accesses
    uint8_t unknown_0x0748[464];
    int32_t field_0x0918;  // +0x918, 4 bytes, observed accesses
    uint8_t field_0x091c;  // +0x91c, 1 bytes, observed accesses
    uint8_t unknown_0x091d[3];
    int32_t field_0x0920;  // +0x920, 4 bytes, observed accesses
    int32_t field_0x0924;  // +0x924, 4 bytes, observed accesses
    uint8_t unknown_0x0928[80];
    uint8_t field_0x0978;  // +0x978, 1 bytes, observed accesses
    // Constructors and destructor.
    StemConnectionEditStuff();
    // Methods.
    unknown_return_t CommitEditText();
    unknown_return_t DrawDashedGuidesAndBuildHitTestRects(EHRECT const& a1, int a2, int a3, short a4);
    unknown_return_t GetStemConnectionDlgItems(int a1);
    unknown_return_t InitBetterStemConnectionsDialog();
    unknown_return_t NewViewPercent(short a1);
    unknown_return_t PaintEditFrame(ECNTL a1);
    unknown_return_t PaintEditFrameGuts(ECNTL a1, EDC a2);
    unknown_return_t SetStemConnectionDlgItems(int a1);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::StemConnectionEditStuff, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edlg::StemConnectionEditStuff, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edlg::StemConnectionEditStuff, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(edlg::StemConnectionEditStuff, field_0x0728) == 0x728, "");
static_assert(__builtin_offsetof(edlg::StemConnectionEditStuff, field_0x0730) == 0x730, "");
static_assert(__builtin_offsetof(edlg::StemConnectionEditStuff, field_0x0738) == 0x738, "");
static_assert(__builtin_offsetof(edlg::StemConnectionEditStuff, field_0x0740) == 0x740, "");
static_assert(__builtin_offsetof(edlg::StemConnectionEditStuff, field_0x0918) == 0x918, "");
static_assert(__builtin_offsetof(edlg::StemConnectionEditStuff, field_0x091c) == 0x91c, "");
static_assert(__builtin_offsetof(edlg::StemConnectionEditStuff, field_0x0920) == 0x920, "");
static_assert(__builtin_offsetof(edlg::StemConnectionEditStuff, field_0x0924) == 0x924, "");
static_assert(__builtin_offsetof(edlg::StemConnectionEditStuff, field_0x0978) == 0x978, "");
#pragma clang diagnostic pop
```
