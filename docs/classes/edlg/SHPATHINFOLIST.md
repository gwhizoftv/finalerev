# `edlg::SHPATHINFOLIST`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 3 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028d9378`, 3 slots in its first group | decoded vtable |
| Base classes | `FinVector<edlg::SHPATHINFO>` (public) | typeinfo |
| Functions | 1 in 1 file range | [114](../../source-files/114-SHDESDLG.CPP.md) (1) |
| Declared in the header | 1 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `edlg::SHPATHINFOLIST::~SHPATHINFOLIST()` | [114](../../source-files/114-SHDESDLG.CPP.md) |
| 1 | function `edlg::SHPATHINFOLIST::~SHPATHINFOLIST()` | [114](../../source-files/114-SHDESDLG.CPP.md) |
| 2 | function `FinVector<edlg::SHPATHINFO>::SetSize(int)` | [114](../../source-files/114-SHDESDLG.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001f2cb8` | `edlg::SHPATHINFOLIST::~SHPATHINFOLIST()` | destructor | none | none | [114](../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:114` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/SHPATHINFOLIST.h`.

<!-- header: edlg/SHPATHINFOLIST.h -->
```cpp
// Draft header for `edlg::SHPATHINFOLIST`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class SHPATHINFOLIST {
public:
    // Bases from typeinfo, not written here: FinVector<edlg::SHPATHINFO> (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~SHPATHINFOLIST();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `FinVector<edlg::SHPATHINFO>::SetSize(int)`
};
#pragma pack(pop)
}
```
