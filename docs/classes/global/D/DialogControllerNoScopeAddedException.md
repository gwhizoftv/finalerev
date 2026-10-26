# `DialogControllerNoScopeAddedException`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x102914290`, 3 slots in its first group | decoded vtable |
| Base classes | `std::exception` (public) | typeinfo |
| Functions | 2 in 2 file ranges | [148](../../../source-files/148-TextEncoding.cpp.md) (1), [628](../../../source-files/628-KEDIALOG.CPP.md) (1) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `CharEncodeException::~CharEncodeException()` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 1 | function `CharEncodeException::~CharEncodeException()` | [148](../../../source-files/148-TextEncoding.cpp.md) |
| 2 | function `DialogControllerNoScopeAddedException::what() const` | [628](../../../source-files/628-KEDIALOG.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1002a50b0` | `DialogControllerNoScopeAddedException::~DialogControllerNoScopeAddedException()` | destructor | none | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Boost](../../../THIRD-PARTY.md#boost), [Finale](../../../THIRD-PARTY.md#finale) | `boost-corroborated-definition; range-inference:148; folded/shared-origins` |
| `0x100ac6f0c` | `DialogControllerNoScopeAddedException::what() const` | method | `unknown_return_t` **slot** | none | [628](../../../source-files/628-KEDIALOG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:628` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/D/DialogControllerNoScopeAddedException.h`.

<!-- header: global/D/DialogControllerNoScopeAddedException.h -->
```cpp
// Draft header for `DialogControllerNoScopeAddedException`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class DialogControllerNoScopeAddedException {
public:
    // Bases from typeinfo, not written here: std::exception (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~DialogControllerNoScopeAddedException();  // slot 0
    virtual unknown_return_t what() const;  // slot 2
};
#pragma pack(pop)
```
