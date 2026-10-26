# `EngineInterface::MB_ButtonList`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 24 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 5 in 1 file range | [32](../../source-files/032-UDOCUMENT.CPP.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×1; read 16×2; write 16×1 | 4 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 16×1; write 8×2 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100090b20` | `EngineInterface::MB_ButtonList::MB_ButtonList()` | constructor | none | none | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x100090b2c` | `EngineInterface::MB_ButtonList::AddButton(EngineInterface::MB_ButtonRole)` | method | `unknown_return_t` **slot** | `a1` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x100090b84` | `EngineInterface::MB_ButtonList::AddButton(EngineInterface::MB_Button)` | method | `unknown_return_t` **slot** | `a1` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x100090ca8` | `EngineInterface::MB_ButtonList::GetSize() const` | method | `unknown_return_t` **slot** | none | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x100090cb8` | `EngineInterface::MB_ButtonList::GetButtonAtIdx(unsigned int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/EngineInterface/MB_ButtonList.h`.

<!-- header: EngineInterface/MB_ButtonList.h -->
```cpp
// Draft header for `EngineInterface::MB_ButtonList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace EngineInterface {
#pragma pack(push, 1)
class MB_ButtonList {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    // Constructors and destructor.
    MB_ButtonList();
    // Methods.
    unknown_return_t AddButton(EngineInterface::MB_Button a1);
    unknown_return_t AddButton(EngineInterface::MB_ButtonRole a1);
    unknown_return_t GetButtonAtIdx(unsigned int a1) const;
    unknown_return_t GetSize() const;
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(EngineInterface::MB_ButtonList, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(EngineInterface::MB_ButtonList, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(EngineInterface::MB_ButtonList, field_0x0010) == 0x10, "");
#pragma clang diagnostic pop
```
