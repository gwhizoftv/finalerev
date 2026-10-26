# `edlg::EDLGItem`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 10 bytes | |
| Polymorphic | yes: vtable `0x1028cf788`, 6 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 5 in 1 file range | [28](../../source-files/028-FINDLG.CPP.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `edlg::EDLGItem::~EDLGItem()` | [28](../../source-files/028-FINDLG.CPP.md) |
| 1 | function `edlg::EDLGItem::~EDLGItem()` | [28](../../source-files/028-FINDLG.CPP.md) |
| 2 | function `edlg::EDLGItem::GetWantsFocus(EDLG)` | [28](../../source-files/028-FINDLG.CPP.md) |
| 3 | function `edlg::EDLGItem::ProcessEDLGItemHit(edlg::FINDLGSTUFF&, short)` | [28](../../source-files/028-FINDLG.CPP.md) |
| 4 | function `edlg::EDLGItem::EDLGItemProc(EDLG, unsigned int, long, long)` | [28](../../source-files/028-FINDLG.CPP.md) |
| 5 | function `edlg::EDLGItem::Clone() const` | [28](../../source-files/028-FINDLG.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100083110` | `edlg::EDLGItem::GetWantsFocus(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [28](../../source-files/028-FINDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100083200` | `edlg::EDLGItem::~EDLGItem()` | destructor | none | none | [28](../../source-files/028-FINDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100083208` | `edlg::EDLGItem::ProcessEDLGItemHit(edlg::FINDLGSTUFF&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [28](../../source-files/028-FINDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100083210` | `edlg::EDLGItem::EDLGItemProc(EDLG, unsigned int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [28](../../source-files/028-FINDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100083218` | `edlg::EDLGItem::Clone() const` | method | `unknown_return_t` **slot** | none | [28](../../source-files/028-FINDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:28` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/EDLGItem.h`.

<!-- header: edlg/EDLGItem.h -->
```cpp
// Draft header for `edlg::EDLGItem`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class EDLGItem {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~EDLGItem();  // slot 0
    virtual unknown_return_t GetWantsFocus(EDLG a1);  // slot 2
    virtual unknown_return_t ProcessEDLGItemHit(edlg::FINDLGSTUFF& a1, short a2);  // slot 3
    virtual unknown_return_t EDLGItemProc(EDLG a1, unsigned int a2, long a3, long a4);  // slot 4
    virtual unknown_return_t Clone() const;  // slot 5
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::EDLGItem, field_0x0008) == 0x8, "");
#pragma clang diagnostic pop
```
