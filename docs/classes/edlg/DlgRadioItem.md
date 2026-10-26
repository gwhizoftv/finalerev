# `edlg::DlgRadioItem`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 2, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 11 bytes | |
| Polymorphic | yes: vtable `0x1028cf7c8`, 6 slots in its first group | decoded vtable |
| Base classes | `edlg::EDLGItem` (public) | typeinfo |
| Functions | 3 in 1 file range | [28](../../source-files/028-FINDLG.CPP.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x000a` | 1 | read 1×1; read 4×1 | 2 | `uint8_t` **slot** | `field_0x000a` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `edlg::DlgRadioItem::~DlgRadioItem()` | [28](../../source-files/028-FINDLG.CPP.md) |
| 1 | function `edlg::DlgRadioItem::~DlgRadioItem()` | [28](../../source-files/028-FINDLG.CPP.md) |
| 2 | function `edlg::EDLGItem::GetWantsFocus(EDLG)` | [28](../../source-files/028-FINDLG.CPP.md) |
| 3 | function `edlg::DlgRadioItem::ProcessEDLGItemHit(edlg::FINDLGSTUFF&, short)` | [28](../../source-files/028-FINDLG.CPP.md) |
| 4 | function `edlg::EDLGItem::EDLGItemProc(EDLG, unsigned int, long, long)` | [28](../../source-files/028-FINDLG.CPP.md) |
| 5 | function `edlg::DlgRadioItem::Clone() const` | [28](../../source-files/028-FINDLG.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000831b4` | `edlg::DlgRadioItem::ProcessEDLGItemHit(edlg::FINDLGSTUFF&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [28](../../source-files/028-FINDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100083250` | `edlg::DlgRadioItem::~DlgRadioItem()` | destructor | none | none | [28](../../source-files/028-FINDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100083258` | `edlg::DlgRadioItem::Clone() const` | method | `unknown_return_t` **slot** | none | [28](../../source-files/028-FINDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:28` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/DlgRadioItem.h`.

<!-- header: edlg/DlgRadioItem.h -->
```cpp
// Draft header for `edlg::DlgRadioItem`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "edlg/EDLGItem.h"

namespace edlg {
#pragma pack(push, 1)
class DlgRadioItem : public edlg::EDLGItem {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x000a;  // +0xa, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~DlgRadioItem();  // slot 0
    virtual unknown_return_t ProcessEDLGItemHit(edlg::FINDLGSTUFF& a1, short a2);  // slot 3
    virtual unknown_return_t Clone() const;  // slot 5
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::DlgRadioItem, field_0x000a) == 0xa, "");
#pragma clang diagnostic pop
```
