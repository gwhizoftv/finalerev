# `ReduceEnlargeDialogController`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, destructor 3, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x102913d88`, 0 slots in its first group | decoded vtable |
| Base classes | `DialogControllerWithDocumentBase` (public) | typeinfo |
| Functions | 5 in 1 file range | [628](../../../source-files/628-KEDIALOG.CPP.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100ac4d3c` | `ReduceEnlargeDialogController::initialize()` | method | `unknown_return_t` **slot** | none | [628](../../../source-files/628-KEDIALOG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac6320` | `ReduceEnlargeDialogController::ReduceEnlargeDialogController(ReduceEnlargeDialogControllerParameters const&)` | constructor | none | `a1` **slots** | [628](../../../source-files/628-KEDIALOG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac6880` | `ReduceEnlargeDialogController::~ReduceEnlargeDialogController()` | destructor | none | none | [628](../../../source-files/628-KEDIALOG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac68a8` | `ReduceEnlargeDialogController::beginEdit()` | method | `unknown_return_t` **slot** | none | [628](../../../source-files/628-KEDIALOG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac68d8` | `ReduceEnlargeDialogController::endEdit()` | method | `unknown_return_t` **slot** | none | [628](../../../source-files/628-KEDIALOG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:628` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/R/ReduceEnlargeDialogController.h`.

<!-- header: global/R/ReduceEnlargeDialogController.h -->
```cpp
// Draft header for `ReduceEnlargeDialogController`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/D/DialogControllerWithDocumentBase.h"

#pragma pack(push, 1)
class ReduceEnlargeDialogController : public DialogControllerWithDocumentBase {
public:
    // Fields are not written: the base classes' sizes are not known.
    virtual ~ReduceEnlargeDialogController();  // polymorphic: a base in a derived class's typeinfo; its vtable is not in the binary
    // Constructors and destructor.
    ReduceEnlargeDialogController(ReduceEnlargeDialogControllerParameters const& a1);
    // Methods.
    unknown_return_t beginEdit();
    unknown_return_t endEdit();
    unknown_return_t initialize();
};
#pragma pack(pop)
```
