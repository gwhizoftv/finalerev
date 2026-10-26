# `DrawOperationNotifier`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 24 bytes (allocation) | `operator new(24)` before its constructor |
| Polymorphic | yes: vtable `0x1028efc30`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 6 in 1 file range | [308](../../../source-files/308-DELTGFEN.CPP.md) (6) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×2; write 16×2 | 4 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `DrawOperationNotifier::~DrawOperationNotifier()` | [308](../../../source-files/308-DELTGFEN.CPP.md) |
| 1 | function `DrawOperationNotifier::~DrawOperationNotifier()` | [308](../../../source-files/308-DELTGFEN.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100558c88` | `DrawOperationNotifier::DrawOperationNotifier()` | constructor | none | none | [308](../../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x100558c9c` | `DrawOperationNotifier::~DrawOperationNotifier()` | destructor | none | none | [308](../../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x100558cfc` | `DrawOperationNotifier::addItem(egraf::DLDATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [308](../../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x100558d48` | `DrawOperationNotifier::replaceItem(egraf::DLDATA const&, EOBJID)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [308](../../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x100558da4` | `DrawOperationNotifier::setListener(std::__1::shared_ptr<IDrawOperationListener>)` | method | `unknown_return_t` **slot** | `a1` **slots** | [308](../../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x100558e0c` | `DrawOperationNotifier::clearListener()` | method | `unknown_return_t` **slot** | none | [308](../../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:308` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/D/DrawOperationNotifier.h`.

<!-- header: global/D/DrawOperationNotifier.h -->
```cpp
// Draft header for `DrawOperationNotifier`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class DrawOperationNotifier {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~DrawOperationNotifier();  // slot 0
    // Constructors and destructor.
    DrawOperationNotifier();
    // Methods.
    unknown_return_t addItem(egraf::DLDATA const& a1);
    unknown_return_t clearListener();
    unknown_return_t replaceItem(egraf::DLDATA const& a1, EOBJID a2);
    unknown_return_t setListener(std::__1::shared_ptr<IDrawOperationListener> a1);
};
#pragma pack(pop)

static_assert(sizeof(DrawOperationNotifier) == 24, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(DrawOperationNotifier, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(DrawOperationNotifier, field_0x0010) == 0x10, "");
#pragma clang diagnostic pop
```
