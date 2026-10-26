# `XPCServiceInterface`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 2, destructor 2, method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 9 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 3 in 1 file range | [73](../../../source-files/073-TextRepeatTextMarkup.cpp.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×4; write 8×2 | 2 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 1 | read 1×3; write 1×3 | 3 | `uint8_t` **slot** | `field_0x0008` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ac58` | `XPCServiceInterface::XPCServiceInterface(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` | constructor | none | `a1`, `a2` **slots** | [73](../../../source-files/073-TextRepeatTextMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `debug-map:XPCServiceInterface.cpp; range-inference:73` |
| `0x10013acdc` | `XPCServiceInterface::~XPCServiceInterface()` | destructor | none | none | [73](../../../source-files/073-TextRepeatTextMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `debug-map:XPCServiceInterface.cpp; range-inference:73` |
| `0x10013ad38` | `XPCServiceInterface::SendEvent(XPCEvent&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [73](../../../source-files/073-TextRepeatTextMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `debug-map:XPCServiceInterface.cpp; range-inference:73` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/X/XPCServiceInterface.h`.

<!-- header: global/X/XPCServiceInterface.h -->
```cpp
// Draft header for `XPCServiceInterface`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class XPCServiceInterface {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    uint8_t field_0x0008;  // +0x8, 1 bytes, observed accesses
    // Constructors and destructor.
    XPCServiceInterface(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, bool a2);
    ~XPCServiceInterface();
    // Methods.
    unknown_return_t SendEvent(XPCEvent& a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(XPCServiceInterface, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(XPCServiceInterface, field_0x0008) == 0x8, "");
#pragma clang diagnostic pop
```
