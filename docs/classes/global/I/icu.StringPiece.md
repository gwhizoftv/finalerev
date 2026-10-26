# `icu::StringPiece`

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 4, method 3 |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 5 in 1 file range | [72](../../../source-files/072-UsageTrackingPref.cpp.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range |
| --- | --- | --- | --- | --- | --- |
| `0x1001293bc` | `icu::StringPiece::empty() const` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| `0x10012ab88` | `icu::StringPiece::StringPiece(char const*)` | constructor | none | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| `0x10012e0c8` | `icu::StringPiece::StringPiece()` | constructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| `0x100136a98` | `icu::StringPiece::length() const` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| `0x100136ab0` | `icu::StringPiece::data() const` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/I/icu.StringPiece.h`.

<!-- header: global/I/icu.StringPiece.h -->
```cpp
// Draft header for `icu::StringPiece`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/I/icu.h"

#pragma pack(push, 1)
class icu::StringPiece {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Constructors and destructor.
    StringPiece(char const* a1);
    StringPiece();
    // Methods.
    unknown_return_t data() const;
    unknown_return_t empty() const;
    unknown_return_t length() const;
};
#pragma pack(pop)
```
