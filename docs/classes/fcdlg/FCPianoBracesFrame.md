# `fcdlg::FCPianoBracesFrame`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 3 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 16 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 3 in 1 file range | [73](../../source-files/073-TextRepeatTextMarkup.cpp.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×1; read 16×1 | 2 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100150200` | `fcdlg::FCPianoBracesFrame::PianoBracesFrameProc(ECNTL, unsigned int, long, long, void*)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [73](../../source-files/073-TextRepeatTextMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:73` |
| `0x100150668` | `fcdlg::FCPianoBracesFrame::PianoBracesShapeCallBack(EGraphicsPath const&, short, short, short, int, int, int, int, EROTATION const&)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [73](../../source-files/073-TextRepeatTextMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:73` |
| `0x10015070c` | `fcdlg::FCPianoBracesFrame::RedrawPianoBrace(ECNTL, bool, fcdlg::PianoBracesData*)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [73](../../source-files/073-TextRepeatTextMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:73` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/FCPianoBracesFrame.h`.

<!-- header: fcdlg/FCPianoBracesFrame.h -->
```cpp
// Draft header for `fcdlg::FCPianoBracesFrame`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace fcdlg {
#pragma pack(push, 1)
class FCPianoBracesFrame {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    // Methods.
    unknown_return_t PianoBracesFrameProc(ECNTL a1, unsigned int a2, long a3, long a4, void* a5);
    unknown_return_t PianoBracesShapeCallBack(EGraphicsPath const& a1, short a2, short a3, short a4, int a5, int a6, int a7, int a8, EROTATION const& a9);
    unknown_return_t RedrawPianoBrace(ECNTL a1, bool a2, fcdlg::PianoBracesData* a3);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(fcdlg::FCPianoBracesFrame, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(fcdlg::FCPianoBracesFrame, field_0x0008) == 0x8, "");
#pragma clang diagnostic pop
```
