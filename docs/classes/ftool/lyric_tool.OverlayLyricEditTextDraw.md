# `ftool::lyric_tool::OverlayLyricEditTextDraw`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, method 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 16 bytes | |
| Polymorphic | yes: vtable `0x1028fe268`, 4 slots in its first group | decoded vtable |
| Base classes | `OverlayDrawing` (public) | typeinfo |
| Functions | 3 in 2 file ranges | [456](../../source-files/456-LyricOnPageEdit.cpp.md) (2), [72](../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `ftool::lyric_tool::OverlayLyricEditTextDraw::DrawOverlayObject(MusView*)` | [456](../../source-files/456-LyricOnPageEdit.cpp.md) |
| 3 | function `OverlayDrawing::CurrentDocOnly() const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `ftool::lyric_tool::OverlayLyricEditTextDraw::~OverlayLyricEditTextDraw()` | destructor | none | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x100786a18` | `ftool::lyric_tool::OverlayLyricEditTextDraw::GetInstance()` | method | `unknown_return_t` **slot** | none | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100786a74` | `ftool::lyric_tool::OverlayLyricEditTextDraw::DrawOverlayObject(MusView*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/ftool/lyric_tool.OverlayLyricEditTextDraw.h`.

<!-- header: ftool/lyric_tool.OverlayLyricEditTextDraw.h -->
```cpp
// Draft header for `ftool::lyric_tool::OverlayLyricEditTextDraw`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/O/OverlayDrawing.h"

namespace ftool { namespace lyric_tool {
#pragma pack(push, 1)
class OverlayLyricEditTextDraw : public OverlayDrawing {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~OverlayLyricEditTextDraw();  // slot 0
    virtual unknown_return_t DrawOverlayObject(MusView* a1);  // slot 2
    virtual unknown_return_t vslot_3();  // slot 3: code shared with `OverlayDrawing::CurrentDocOnly() const`
    // Methods.
    unknown_return_t GetInstance();
};
#pragma pack(pop)
}}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ftool::lyric_tool::OverlayLyricEditTextDraw, field_0x0008) == 0x8, "");
#pragma clang diagnostic pop
```
