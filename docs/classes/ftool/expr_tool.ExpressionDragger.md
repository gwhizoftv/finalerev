# `ftool::expr_tool::ExpressionDragger`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, destructor 2, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 337 bytes | |
| Polymorphic | yes: vtable `0x1028fb4d8`, 13 slots in its first group | decoded vtable |
| Base classes | `FinObjectDragger` (public) | typeinfo |
| Functions | 5 in 1 file range | [421](../../source-files/421-DYNROTS.CPP.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x00f8` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00f8` **slot** | observed accesses |
| `0x0100` | 8 | write 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0100` **slot** | observed accesses |
| `0x0110` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0110` **slot** | observed accesses |
| `0x0148` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0148` **slot** | observed accesses |
| `0x0150` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0150` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ftool::expr_tool::ExpressionDragger::~ExpressionDragger()` | [421](../../source-files/421-DYNROTS.CPP.md) |
| 1 | function `ftool::expr_tool::ExpressionDragger::~ExpressionDragger()` | [421](../../source-files/421-DYNROTS.CPP.md) |
| 2 | function `FinDragger::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [235](../../source-files/235-StaffToolUtil.cpp.md) |
| 3 | function `FinDragger::StartDrag()` | [468](../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 4 | function `FinDragger::EndDrag()` | [468](../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 5 | function `FinDragger::TrackCallBack()` | [468](../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 6 | function `FinDragger::NeedsInitialBackgroundDrawn()` | [468](../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 7 | function `FinObjectDragger::InitDragger()` | [468](../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 8 | function `FinObjectDragger::DrawInitialBackground(EDC)` | [468](../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 9 | function `FinDragger::DrawFinalBackground()` | [468](../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 10 | function `ftool::expr_tool::ExpressionDragger::UpdateStartDrag()` | [421](../../source-files/421-DYNROTS.CPP.md) |
| 11 | function `ftool::expr_tool::ExpressionDragger::UpdateEndDrag()` | [421](../../source-files/421-DYNROTS.CPP.md) |
| 12 | function `ftool::expr_tool::ExpressionDragger::UpdateTrackMouseCallback()` | [421](../../source-files/421-DYNROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10070a93c` | `ftool::expr_tool::ExpressionDragger::ExpressionDragger()` | constructor | none | none | [421](../../source-files/421-DYNROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070a9ac` | `ftool::expr_tool::ExpressionDragger::UpdateStartDrag()` | method | `unknown_return_t` **slot** | none | [421](../../source-files/421-DYNROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070aafc` | `ftool::expr_tool::ExpressionDragger::UpdateTrackMouseCallback()` | method | `unknown_return_t` **slot** | none | [421](../../source-files/421-DYNROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070ab4c` | `ftool::expr_tool::ExpressionDragger::UpdateEndDrag()` | method | `unknown_return_t` **slot** | none | [421](../../source-files/421-DYNROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070bcc4` | `ftool::expr_tool::ExpressionDragger::~ExpressionDragger()` | destructor | none | none | [421](../../source-files/421-DYNROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:421` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/ftool/expr_tool.ExpressionDragger.h`.

<!-- header: ftool/expr_tool.ExpressionDragger.h -->
```cpp
// Draft header for `ftool::expr_tool::ExpressionDragger`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/F/FinObjectDragger.h"

namespace ftool { namespace expr_tool {
#pragma pack(push, 1)
class ExpressionDragger : public FinObjectDragger {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x00f0[8];
    int64_t field_0x00f8;  // +0xf8, 8 bytes, observed accesses
    int64_t field_0x0100;  // +0x100, 8 bytes, observed accesses
    uint8_t unknown_0x0108[8];
    uint8_t field_0x0110;  // +0x110, 1 bytes, observed accesses
    uint8_t unknown_0x0111[55];
    int64_t field_0x0148;  // +0x148, 8 bytes, observed accesses
    uint8_t field_0x0150;  // +0x150, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~ExpressionDragger();  // slot 0
    virtual unknown_return_t UpdateStartDrag();  // slot 10
    virtual unknown_return_t UpdateEndDrag();  // slot 11
    virtual unknown_return_t UpdateTrackMouseCallback();  // slot 12
    // Constructors and destructor.
    ExpressionDragger();
};
#pragma pack(pop)
}}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ftool::expr_tool::ExpressionDragger, field_0x00f8) == 0xf8, "");
static_assert(__builtin_offsetof(ftool::expr_tool::ExpressionDragger, field_0x0100) == 0x100, "");
static_assert(__builtin_offsetof(ftool::expr_tool::ExpressionDragger, field_0x0110) == 0x110, "");
static_assert(__builtin_offsetof(ftool::expr_tool::ExpressionDragger, field_0x0148) == 0x148, "");
static_assert(__builtin_offsetof(ftool::expr_tool::ExpressionDragger, field_0x0150) == 0x150, "");
#pragma clang diagnostic pop
```
