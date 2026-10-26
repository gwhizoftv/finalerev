# `ftool::lyric_tool::LyricExtDragger`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 3, method 3, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 332 bytes | |
| Polymorphic | yes: vtable `0x1028f1438`, 13 slots in its first group | decoded vtable |
| Base classes | `FinObjectDragger` (public) | typeinfo |
| Functions | 5 in 1 file range | [313](../../source-files/313-LyricMouse.cpp.md) (5) |
| Declared in the header | 4 functions; 1 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x00f8` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x00f8` **slot** | observed accesses |
| `0x0100` | 8 | write 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0100` **slot** | observed accesses |
| `0x0110` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0110` **slot** | observed accesses |
| `0x0128` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0128` **slot** | observed accesses |
| `0x0130` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0130` **slot** | observed accesses |
| `0x0138` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0138` **slot** | observed accesses |
| `0x0148` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x0148` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ftool::lyric_tool::LyricExtDragger::~LyricExtDragger()` | [313](../../source-files/313-LyricMouse.cpp.md) |
| 1 | function `ftool::lyric_tool::LyricExtDragger::~LyricExtDragger()` | [313](../../source-files/313-LyricMouse.cpp.md) |
| 2 | function `FinDragger::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [235](../../source-files/235-StaffToolUtil.cpp.md) |
| 3 | function `FinDragger::StartDrag()` | [468](../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 4 | function `FinDragger::EndDrag()` | [468](../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 5 | function `FinDragger::TrackCallBack()` | [468](../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 6 | function `FinDragger::NeedsInitialBackgroundDrawn()` | [468](../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 7 | function `FinObjectDragger::InitDragger()` | [468](../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 8 | function `FinObjectDragger::DrawInitialBackground(EDC)` | [468](../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 9 | function `FinDragger::DrawFinalBackground()` | [468](../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 10 | function `ftool::lyric_tool::LyricExtDragger::UpdateStartDrag()` | [313](../../source-files/313-LyricMouse.cpp.md) |
| 11 | function `ftool::lyric_tool::LyricExtDragger::UpdateEndDrag()` | [313](../../source-files/313-LyricMouse.cpp.md) |
| 12 | function `ftool::lyric_tool::LyricExtDragger::UpdateTrackMouseCallback()` | [313](../../source-files/313-LyricMouse.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10057027c` | `ftool::lyric_tool::LyricExtDragger::~LyricExtDragger()` | destructor | none | none | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x1005702cc` | `ftool::lyric_tool::LyricExtDragger::LyricExtDragger(FinVector<EOBJID> const&)` | constructor | none | `a1` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100570340` | `ftool::lyric_tool::LyricExtDragger::UpdateStartDrag()` | method | `unknown_return_t` **slot** | none | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x1005703b0` | `ftool::lyric_tool::LyricExtDragger::UpdateEndDrag()` | method | `unknown_return_t` **slot** | none | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100570404` | `ftool::lyric_tool::LyricExtDragger::UpdateTrackMouseCallback()` | method | `unknown_return_t` **slot** | none | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/ftool/lyric_tool.LyricExtDragger.h`.

<!-- header: ftool/lyric_tool.LyricExtDragger.h -->
```cpp
// Draft header for `ftool::lyric_tool::LyricExtDragger`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/F/FinObjectDragger.h"

namespace ftool { namespace lyric_tool {
#pragma pack(push, 1)
class LyricExtDragger : public FinObjectDragger {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x00f0[8];
    int64_t field_0x00f8;  // +0xf8, 8 bytes, observed accesses
    int64_t field_0x0100;  // +0x100, 8 bytes, observed accesses
    uint8_t unknown_0x0108[8];
    uint8_t field_0x0110;  // +0x110, 1 bytes, observed accesses
    uint8_t unknown_0x0111[23];
    int64_t field_0x0128;  // +0x128, 8 bytes, observed accesses
    int64_t field_0x0130;  // +0x130, 8 bytes, observed accesses
    int64_t field_0x0138;  // +0x138, 8 bytes, observed accesses
    uint8_t unknown_0x0140[8];
    int32_t field_0x0148;  // +0x148, 4 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~LyricExtDragger();  // slot 0
    virtual unknown_return_t UpdateStartDrag();  // slot 10
    virtual unknown_return_t UpdateEndDrag();  // slot 11
    virtual unknown_return_t UpdateTrackMouseCallback();  // slot 12
    // Constructors and destructor.
    // ftool::lyric_tool::LyricExtDragger::LyricExtDragger(FinVector<EOBJID> const&): not declared because `FinVector` is used with inconsistent template arguments.
};
#pragma pack(pop)
}}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ftool::lyric_tool::LyricExtDragger, field_0x00f8) == 0xf8, "");
static_assert(__builtin_offsetof(ftool::lyric_tool::LyricExtDragger, field_0x0100) == 0x100, "");
static_assert(__builtin_offsetof(ftool::lyric_tool::LyricExtDragger, field_0x0110) == 0x110, "");
static_assert(__builtin_offsetof(ftool::lyric_tool::LyricExtDragger, field_0x0128) == 0x128, "");
static_assert(__builtin_offsetof(ftool::lyric_tool::LyricExtDragger, field_0x0130) == 0x130, "");
static_assert(__builtin_offsetof(ftool::lyric_tool::LyricExtDragger, field_0x0138) == 0x138, "");
static_assert(__builtin_offsetof(ftool::lyric_tool::LyricExtDragger, field_0x0148) == 0x148, "");
#pragma clang diagnostic pop
```
