# `DialogControllerWithDocumentBase`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 3, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1029140a8`, 0 slots in its first group | decoded vtable |
| Base classes | `DialogControllerBase` (public) | typeinfo |
| Functions | 2 in 1 file range | [628](../../../source-files/628-KEDIALOG.CPP.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100ac64d0` | `DialogControllerWithDocumentBase::DialogControllerWithDocumentBase(std::__1::shared_ptr<IDialogControllerDocument>, std::__1::shared_ptr<IDocumentStaffMeasureCrossreference>)` | constructor | none | `a1`, `a2` **slots** | [628](../../../source-files/628-KEDIALOG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac6558` | `DialogControllerWithDocumentBase::~DialogControllerWithDocumentBase()` | destructor | none | none | [628](../../../source-files/628-KEDIALOG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:628` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/D/DialogControllerWithDocumentBase.h`.

<!-- header: global/D/DialogControllerWithDocumentBase.h -->
```cpp
// Draft header for `DialogControllerWithDocumentBase`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/D/DialogControllerBase.h"

#pragma pack(push, 1)
class DialogControllerWithDocumentBase : public DialogControllerBase {
public:
    // Fields are not written: the base classes' sizes are not known.
    virtual ~DialogControllerWithDocumentBase();  // polymorphic: a base in a derived class's typeinfo; its vtable is not in the binary
    // Constructors and destructor.
    DialogControllerWithDocumentBase(std::__1::shared_ptr<IDialogControllerDocument> a1, std::__1::shared_ptr<IDocumentStaffMeasureCrossreference> a2);
};
#pragma pack(pop)
```
