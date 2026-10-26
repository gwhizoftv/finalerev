# `TNumber`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 6, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028d1930`, 6 slots in its first group | decoded vtable |
| Base classes | `TCFType` (public) | typeinfo |
| Functions | 4 in 1 file range | [59](../../../source-files/059-FOND_UTILS.CPP.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `TCFType::CopyDescription() const` | [9](../../../source-files/009-FINFOCUS.CPP.md) |
| 1 | function `TCFType::GetRetainCount() const` | [9](../../../source-files/009-FINFOCUS.CPP.md) |
| 2 | function `TCFType::Release()` | [9](../../../source-files/009-FINFOCUS.CPP.md) |
| 3 | function `TCFType::Retain()` | [46](../../../source-files/046-ENIGMAMIDI.CPP.md) |
| 4 | function `TNumber::~TNumber()` | [59](../../../source-files/059-FOND_UTILS.CPP.md) |
| 5 | function `TNumber::~TNumber()` | [59](../../../source-files/059-FOND_UTILS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000f2234` | `TNumber::TNumber(__CFNumber const*, CFOwnership)` | constructor | none | `a1`, `a2` **slots** | [59](../../../source-files/059-FOND_UTILS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f229c` | `TNumber::TNumber(int)` | constructor | none | `a1` **slots** | [59](../../../source-files/059-FOND_UTILS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f2318` | `TNumber::TNumber(double)` | constructor | none | `a1` **slots** | [59](../../../source-files/059-FOND_UTILS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f2394` | `TNumber::~TNumber()` | destructor | none | none | [59](../../../source-files/059-FOND_UTILS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:59` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TNumber.h`.

<!-- header: global/T/TNumber.h -->
```cpp
// Draft header for `TNumber`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/T/TCFType.h"

#pragma pack(push, 1)
class TNumber : public TCFType {
public:
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~TNumber();  // slot 4
    // Constructors and destructor.
    TNumber(__CFNumber const* a1, CFOwnership a2);
    TNumber(int a1);
    TNumber(double a1);
};
#pragma pack(pop)
```
