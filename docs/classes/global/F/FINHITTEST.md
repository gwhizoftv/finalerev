# `FINHITTEST`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | none | typeinfo |
| Functions | 4 in 1 file range | [156](../../../source-files/156-EntryPartFieldDetailMarkup.cpp.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1002df634` | `FINHITTEST::HitTestBezier(short, FBezier const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [156](../../../source-files/156-EntryPartFieldDetailMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002df63c` | `FINHITTEST::HitTestBezier(short, DPOINT const*, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [156](../../../source-files/156-EntryPartFieldDetailMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002df758` | `FINHITTEST::HitTestSlurOrTie(short, FSlur const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [156](../../../source-files/156-EntryPartFieldDetailMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002df7f8` | `FINHITTEST::HitTestSlurOrTie(short, DPOINT const*, DPOINT const*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [156](../../../source-files/156-EntryPartFieldDetailMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:156` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FINHITTEST.h`.

<!-- header: global/F/FINHITTEST.h -->
```cpp
// Draft header for `FINHITTEST`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FINHITTEST {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    virtual ~FINHITTEST();  // polymorphic: a base in a derived class's typeinfo; its vtable is not in the binary
    // Methods.
    unknown_return_t HitTestBezier(short a1, DPOINT const* a2, bool a3);
    unknown_return_t HitTestBezier(short a1, FBezier const& a2, bool a3);
    unknown_return_t HitTestSlurOrTie(short a1, DPOINT const* a2, DPOINT const* a3);
    unknown_return_t HitTestSlurOrTie(short a1, FSlur const& a2);
};
#pragma pack(pop)
```
