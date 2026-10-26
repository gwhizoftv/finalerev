# `fcdlg::FinMessageBoxWithSuppression`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 2, constructor 1, destructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 24 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [62](../../source-files/062-INITAPP.CPP.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×16; write 8×1 | 3 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×3; read 16×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×1; write 8×2 | 2 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001031dc` | `fcdlg::FinMessageBoxWithSuppression::FinMessageBoxWithSuppression(EngineInterface::GeneralMessageBox const*)` | constructor | none | `a1` **slots** | [62](../../source-files/062-INITAPP.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100103604` | `fcdlg::FinMessageBoxWithSuppression::~FinMessageBoxWithSuppression()` | destructor | none | none | [62](../../source-files/062-INITAPP.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x100103658` | `fcdlg::FinMessageBoxWithSuppression::Start(EngineInterface::DialogData*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [62](../../source-files/062-INITAPP.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x10010371c` | `fcdlg::FinMessageBoxWithSuppression::doFinHelp() const` | method | `unknown_return_t` **slot** | none | [62](../../source-files/062-INITAPP.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:62` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/FinMessageBoxWithSuppression.h`.

<!-- header: fcdlg/FinMessageBoxWithSuppression.h -->
```cpp
// Draft header for `fcdlg::FinMessageBoxWithSuppression`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace fcdlg {
#pragma pack(push, 1)
class FinMessageBoxWithSuppression {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    // Constructors and destructor.
    FinMessageBoxWithSuppression(EngineInterface::GeneralMessageBox const* a1);
    ~FinMessageBoxWithSuppression();
    // Methods.
    unknown_return_t Start(EngineInterface::DialogData* a1);
    unknown_return_t doFinHelp() const;
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(fcdlg::FinMessageBoxWithSuppression, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(fcdlg::FinMessageBoxWithSuppression, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(fcdlg::FinMessageBoxWithSuppression, field_0x0010) == 0x10, "");
#pragma clang diagnostic pop
```
