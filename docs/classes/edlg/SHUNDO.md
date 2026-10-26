# `edlg::SHUNDO`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 7 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 34 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 7 in 1 file range | [114](../../source-files/114-SHDESDLG.CPP.md) (7) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0020` | 2 | read 2×8; write 2×3 | 7 | `int16_t` **slot** | `field_0x0020` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001f25f4` | `edlg::SHUNDO::StartEdit(edlg::SHPATHINFO const*)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [114](../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f2650` | `edlg::SHUNDO::EndEdit(edlg::SHPATHINFO const*)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [114](../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f2d64` | `edlg::SHUNDO::Undo(edlg::SHPATHINFO*)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [114](../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f2de8` | `edlg::SHUNDO::UndoIsAvailable()` | qualified function | `unknown_return_t` **slot** | none | [114](../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f2df8` | `edlg::SHUNDO::Redo(edlg::SHPATHINFO*)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [114](../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f2ea0` | `edlg::SHUNDO::RedoIsAvailable()` | qualified function | `unknown_return_t` **slot** | none | [114](../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f2ed8` | `edlg::SHUNDO::Mark(edlg::SHPATHINFO const*)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [114](../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:114` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/SHUNDO.h`.

<!-- header: edlg/SHUNDO.h -->
```cpp
// Draft header for `edlg::SHUNDO`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class SHUNDO {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[32];
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses
    // Methods.
    unknown_return_t EndEdit(edlg::SHPATHINFO const* a1);
    unknown_return_t Mark(edlg::SHPATHINFO const* a1);
    unknown_return_t Redo(edlg::SHPATHINFO* a1);
    unknown_return_t RedoIsAvailable();
    unknown_return_t StartEdit(edlg::SHPATHINFO const* a1);
    unknown_return_t Undo(edlg::SHPATHINFO* a1);
    unknown_return_t UndoIsAvailable();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::SHUNDO, field_0x0020) == 0x20, "");
#pragma clang diagnostic pop
```
