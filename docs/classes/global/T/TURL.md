# `TURL`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 4, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028d29a0`, 6 slots in its first group | decoded vtable |
| Base classes | `TCFType` (public) | typeinfo |
| Functions | 3 in 1 file range | [68](../../../source-files/068-GRAPHICS.CPP.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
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
| 4 | function `TURL::~TURL()` | [68](../../../source-files/068-GRAPHICS.CPP.md) |
| 5 | function `TURL::~TURL()` | [68](../../../source-files/068-GRAPHICS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100122a90` | `TURL::TURL(__CFURL const*, CFOwnership)` | constructor | none | `a1`, `a2` **slots** | [68](../../../source-files/068-GRAPHICS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100122af8` | `TURL::TURL(FSRef const*)` | constructor | none | `a1` **slots** | [68](../../../source-files/068-GRAPHICS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100122b68` | `TURL::~TURL()` | destructor | none | none | [68](../../../source-files/068-GRAPHICS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:68` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TURL.h`.

<!-- header: global/T/TURL.h -->
```cpp
// Draft header for `TURL`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/T/TCFType.h"

#pragma pack(push, 1)
class TURL : public TCFType {
public:
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~TURL();  // slot 4
    // Constructors and destructor.
    TURL(__CFURL const* a1, CFOwnership a2);
    TURL(FSRef const* a1);
};
#pragma pack(pop)
```
