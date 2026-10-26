# `edlg::LyricBaselineDlgData`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 62 bytes | |
| Polymorphic | yes: vtable `0x1028f2aa0`, 6 slots in its first group | decoded vtable |
| Base classes | `edlg::BaselineDlgData` (public) | typeinfo |
| Functions | 5 in 2 file ranges | [329](../../source-files/329-EFILER.CPP.md) (4), [72](../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x003c` | 2 | read 2×6; write 2×1 | 4 | `int16_t` **slot** | `field_0x003c` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `edlg::LyricBaselineDlgData::LogonBaselines()` | [329](../../source-files/329-EFILER.CPP.md) |
| 3 | function `edlg::LyricBaselineDlgData::DisplayLyrLineOffset(short, short, short) const` | [329](../../source-files/329-EFILER.CPP.md) |
| 4 | function `edlg::LyricBaselineDlgData::UpdateLyrLineDetail(short, short, short) const` | [329](../../source-files/329-EFILER.CPP.md) |
| 5 | function `edlg::LyricBaselineDlgData::BaselineBoxProc(unsigned int, long, long)` | [329](../../source-files/329-EFILER.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `edlg::LyricBaselineDlgData::~LyricBaselineDlgData()` | destructor | none | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x1005c21f0` | `edlg::LyricBaselineDlgData::BaselineBoxProc(unsigned int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [329](../../source-files/329-EFILER.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c2678` | `edlg::LyricBaselineDlgData::LogonBaselines()` | method | `unknown_return_t` **slot** | none | [329](../../source-files/329-EFILER.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c27f4` | `edlg::LyricBaselineDlgData::DisplayLyrLineOffset(short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [329](../../source-files/329-EFILER.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c2900` | `edlg::LyricBaselineDlgData::UpdateLyrLineDetail(short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [329](../../source-files/329-EFILER.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:329` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/LyricBaselineDlgData.h`.

<!-- header: edlg/LyricBaselineDlgData.h -->
```cpp
// Draft header for `edlg::LyricBaselineDlgData`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "edlg/BaselineDlgData.h"

namespace edlg {
#pragma pack(push, 1)
class LyricBaselineDlgData : public edlg::BaselineDlgData {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x003b[1];
    int16_t field_0x003c;  // +0x3c, 2 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~LyricBaselineDlgData();  // slot 0
    virtual unknown_return_t LogonBaselines();  // slot 2
    virtual unknown_return_t DisplayLyrLineOffset(short a1, short a2, short a3) const;  // slot 3
    virtual unknown_return_t UpdateLyrLineDetail(short a1, short a2, short a3) const;  // slot 4
    virtual unknown_return_t BaselineBoxProc(unsigned int a1, long a2, long a3);  // slot 5
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::LyricBaselineDlgData, field_0x003c) == 0x3c, "");
#pragma clang diagnostic pop
```
