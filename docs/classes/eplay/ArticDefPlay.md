# `eplay::ArticDefPlay`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, method 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028dfd08`, 3 slots in its first group | decoded vtable |
| Base classes | `ArticDefBase` (public) | typeinfo |
| Functions | 2 in 2 file ranges | [72](../../source-files/072-UsageTrackingPref.cpp.md) (1), [154](../../source-files/154-PLAYBACK.CPP.md) (1) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `eplay::ArticDefPlay::PlayArticulation(TENTRY const*, short, short, eplay::PLAYDELTA*) const` | [154](../../source-files/154-PLAYBACK.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `eplay::ArticDefPlay::~ArticDefPlay()` | destructor | none | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x1002d55b0` | `eplay::ArticDefPlay::PlayArticulation(TENTRY const*, short, short, eplay::PLAYDELTA*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/eplay/ArticDefPlay.h`.

<!-- header: eplay/ArticDefPlay.h -->
```cpp
// Draft header for `eplay::ArticDefPlay`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/A/ArticDefBase.h"

namespace eplay {
#pragma pack(push, 1)
class ArticDefPlay : public ArticDefBase {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~ArticDefPlay();  // slot 0
    virtual unknown_return_t PlayArticulation(TENTRY const* a1, short a2, short a3, eplay::PLAYDELTA* a4) const;  // slot 2
};
#pragma pack(pop)
}
```
