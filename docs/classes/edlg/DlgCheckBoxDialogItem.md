# `edlg::DlgCheckBoxDialogItem`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, method 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 11 bytes | |
| Polymorphic | yes: vtable `0x1028cf8f8`, 6 slots in its first group | decoded vtable |
| Base classes | `edlg::DlgCBItem` (public) | typeinfo |
| Functions | 2 in 1 file range | [28](../../source-files/028-FINDLG.CPP.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x000a` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x000a` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `edlg::DlgCheckBoxDialogItem::~DlgCheckBoxDialogItem()` | [28](../../source-files/028-FINDLG.CPP.md) |
| 1 | function `edlg::DlgCheckBoxDialogItem::~DlgCheckBoxDialogItem()` | [28](../../source-files/028-FINDLG.CPP.md) |
| 2 | function `edlg::EDLGItem::GetWantsFocus(EDLG)` | [28](../../source-files/028-FINDLG.CPP.md) |
| 3 | function `edlg::DlgCBItem::ProcessEDLGItemHit(edlg::FINDLGSTUFF&, short)` | [28](../../source-files/028-FINDLG.CPP.md) |
| 4 | function `edlg::EDLGItem::EDLGItemProc(EDLG, unsigned int, long, long)` | [28](../../source-files/028-FINDLG.CPP.md) |
| 5 | function `edlg::DlgCheckBoxDialogItem::Clone() const` | [28](../../source-files/028-FINDLG.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100085f90` | `edlg::DlgCheckBoxDialogItem::~DlgCheckBoxDialogItem()` | destructor | none | none | [28](../../source-files/028-FINDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100085f98` | `edlg::DlgCheckBoxDialogItem::Clone() const` | method | `unknown_return_t` **slot** | none | [28](../../source-files/028-FINDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:28` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/DlgCheckBoxDialogItem.h`.

<!-- header: edlg/DlgCheckBoxDialogItem.h -->
```cpp
// Draft header for `edlg::DlgCheckBoxDialogItem`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "edlg/DlgCBItem.h"

namespace edlg {
#pragma pack(push, 1)
class DlgCheckBoxDialogItem : public edlg::DlgCBItem {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x000a;  // +0xa, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~DlgCheckBoxDialogItem();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `edlg::EDLGItem::GetWantsFocus(EDLG)`
    virtual unknown_return_t vslot_3();  // slot 3: code shared with `edlg::DlgCBItem::ProcessEDLGItemHit(edlg::FINDLGSTUFF&, short)`
    virtual unknown_return_t vslot_4();  // slot 4: code shared with `edlg::EDLGItem::EDLGItemProc(EDLG, unsigned int, long, long)`
    virtual unknown_return_t Clone() const;  // slot 5
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::DlgCheckBoxDialogItem, field_0x000a) == 0xa, "");
#pragma clang diagnostic pop
```
