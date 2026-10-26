# `edlg::ASK_FOR_TEXT_DATA`

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 1 |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 1 in 1 file range | [389](../../source-files/389-FDEBUG.CPP.md) (1) |
| Declared in the header | 1 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range |
| --- | --- | --- | --- | --- | --- |
| `0x1006a745c` | `edlg::ASK_FOR_TEXT_DATA::ASK_FOR_TEXT_DATA()` | constructor | none | none | [389](../../source-files/389-FDEBUG.CPP.md) |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/ASK_FOR_TEXT_DATA.h`.

<!-- header: edlg/ASK_FOR_TEXT_DATA.h -->
```cpp
// Draft header for `edlg::ASK_FOR_TEXT_DATA`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class ASK_FOR_TEXT_DATA {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Constructors and destructor.
    ASK_FOR_TEXT_DATA();
};
#pragma pack(pop)
}
```
