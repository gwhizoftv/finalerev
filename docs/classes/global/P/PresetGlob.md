# `PresetGlob`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 3, method 2, constructor 1, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 24 bytes (allocation) | `operator new(24)` before its constructor |
| Polymorphic | yes: vtable `0x1028f1368`, 3 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 5 in 1 file range | [313](../../../source-files/313-LyricMouse.cpp.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | write 8×2; write 16×5 | 6 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×8; write 8×1 | 6 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `PresetGlob::~PresetGlob()` | [313](../../../source-files/313-LyricMouse.cpp.md) |
| 1 | function `PresetGlob::~PresetGlob()` | [313](../../../source-files/313-LyricMouse.cpp.md) |
| 2 | function `PresetGlob::SetGlob(unsigned char const*, unsigned long)` | [313](../../../source-files/313-LyricMouse.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10056d1e4` | `PresetGlob::PresetGlob()` | constructor | none | none | [313](../../../source-files/313-LyricMouse.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056d1f8` | `PresetGlob::operator=(PresetGlob const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [313](../../../source-files/313-LyricMouse.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056d248` | `PresetGlob::~PresetGlob()` | destructor | none | none | [313](../../../source-files/313-LyricMouse.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056d2f8` | `PresetGlob::Allocate(unsigned long)` | method | `unknown_return_t` **slot** | `a1` **slots** | [313](../../../source-files/313-LyricMouse.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056d344` | `PresetGlob::SetGlob(unsigned char const*, unsigned long)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [313](../../../source-files/313-LyricMouse.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:313` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/P/PresetGlob.h`.

<!-- header: global/P/PresetGlob.h -->
```cpp
// Draft header for `PresetGlob`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class PresetGlob {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~PresetGlob();  // slot 0
    virtual unknown_return_t SetGlob(unsigned char const* a1, unsigned long a2);  // slot 2
    // Constructors and destructor.
    PresetGlob();
    // Methods.
    unknown_return_t Allocate(unsigned long a1);
    unknown_return_t operator=(PresetGlob const& a1);
};
#pragma pack(pop)

static_assert(sizeof(PresetGlob) == 24, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(PresetGlob, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(PresetGlob, field_0x0010) == 0x10, "");
#pragma clang diagnostic pop
```
