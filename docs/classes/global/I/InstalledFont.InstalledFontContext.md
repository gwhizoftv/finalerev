# `InstalledFont::InstalledFontContext`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 3, constructor 1, method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 40 bytes (allocation) | `operator new(40)` before its constructor |
| Polymorphic | yes: vtable `0x1029100b0`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 3 in 1 file range | [606](../../../source-files/606-TextRepeatAssign.cpp.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000a` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x000e` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x000e` **slot** | observed accesses |
| `0x0018` | 8 | read 8×2; write 16×1 | 3 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `InstalledFont::InstalledFontContext::~InstalledFontContext()` | [606](../../../source-files/606-TextRepeatAssign.cpp.md) |
| 1 | function `InstalledFont::InstalledFontContext::~InstalledFontContext()` | [606](../../../source-files/606-TextRepeatAssign.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100a670d8` | `InstalledFont::InstalledFontContext::InstalledFontContext(ENIGMAFONT const&, std::__1::weak_ptr<InstalledFontManager>)` | constructor | none | `a1`, `a2` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a671fc` | `InstalledFont::InstalledFontContext::~InstalledFontContext()` | destructor | none | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a67278` | `InstalledFont::InstalledFontContext::getInstalledFontManager() const` | method | `unknown_return_t` **slot** | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/I/InstalledFont.InstalledFontContext.h`.

<!-- header: global/I/InstalledFont.InstalledFontContext.h -->
```cpp
// Draft header for `InstalledFont::InstalledFontContext`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/I/InstalledFont.h"

#pragma pack(push, 1)
class InstalledFont::InstalledFontContext {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses
    uint8_t unknown_0x000c[2];
    int32_t field_0x000e;  // +0xe, 4 bytes, observed accesses
    uint8_t unknown_0x0012[6];
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~InstalledFontContext();  // slot 0
    // Constructors and destructor.
    InstalledFontContext(ENIGMAFONT const& a1, std::__1::weak_ptr<InstalledFontManager> a2);
    // Methods.
    unknown_return_t getInstalledFontManager() const;
};
#pragma pack(pop)

static_assert(sizeof(InstalledFont::InstalledFontContext) == 40, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(InstalledFont::InstalledFontContext, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(InstalledFont::InstalledFontContext, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(InstalledFont::InstalledFontContext, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(InstalledFont::InstalledFontContext, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(InstalledFont::InstalledFontContext, field_0x0020) == 0x20, "");
#pragma clang diagnostic pop
```
