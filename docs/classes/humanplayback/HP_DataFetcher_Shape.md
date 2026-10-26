# `humanplayback::HP_DataFetcher_Shape`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 2, method 2, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028f8610`, 4 slots in its first group | decoded vtable |
| Base classes | `humanplayback::HP_DataFetcher_Shape_Base` (public) | typeinfo |
| Functions | 4 in 1 file range | [387](../../source-files/387-MeasNumbIndivPosMarkup.cpp.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `humanplayback::HP_DataFetcher_Shape::~HP_DataFetcher_Shape()` | [387](../../source-files/387-MeasNumbIndivPosMarkup.cpp.md) |
| 1 | function `humanplayback::HP_DataFetcher_Shape::~HP_DataFetcher_Shape()` | [387](../../source-files/387-MeasNumbIndivPosMarkup.cpp.md) |
| 2 | function `humanplayback::HP_DataFetcher_Shape::LoadGraphicsPath(short)` | [387](../../source-files/387-MeasNumbIndivPosMarkup.cpp.md) |
| 3 | function `humanplayback::HP_DataFetcher_Shape::ShapeIncludesSymbol(unsigned short, short, bool)` | [387](../../source-files/387-MeasNumbIndivPosMarkup.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1006857b4` | `humanplayback::HP_DataFetcher_Shape::HP_DataFetcher_Shape()` | constructor | none | none | [387](../../source-files/387-MeasNumbIndivPosMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x10068588c` | `humanplayback::HP_DataFetcher_Shape::LoadGraphicsPath(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [387](../../source-files/387-MeasNumbIndivPosMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x100685900` | `humanplayback::HP_DataFetcher_Shape::ShapeIncludesSymbol(unsigned short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [387](../../source-files/387-MeasNumbIndivPosMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x100685b10` | `humanplayback::HP_DataFetcher_Shape::~HP_DataFetcher_Shape()` | destructor | none | none | [387](../../source-files/387-MeasNumbIndivPosMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:387` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/humanplayback/HP_DataFetcher_Shape.h`.

<!-- header: humanplayback/HP_DataFetcher_Shape.h -->
```cpp
// Draft header for `humanplayback::HP_DataFetcher_Shape`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace humanplayback {
#pragma pack(push, 1)
class HP_DataFetcher_Shape {
public:
    // Bases from typeinfo, not written here: humanplayback::HP_DataFetcher_Shape_Base (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~HP_DataFetcher_Shape();  // slot 0
    virtual unknown_return_t LoadGraphicsPath(short a1);  // slot 2
    virtual unknown_return_t ShapeIncludesSymbol(unsigned short a1, short a2, bool a3);  // slot 3
    // Constructors and destructor.
    HP_DataFetcher_Shape();
};
#pragma pack(pop)
}
```
