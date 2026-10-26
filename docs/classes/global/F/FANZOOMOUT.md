# `FANZOOMOUT`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 3, method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 104 bytes | |
| Polymorphic | yes: vtable `0x10290f5b8`, 6 slots in its first group | decoded vtable |
| Base classes | `FinTrackMouse` (public) | typeinfo |
| Functions | 2 in 2 file ranges | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) (1), [598](../../../source-files/598-FANDLG.CPP.md) (1) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0060` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0060` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FANZOOMOUT::~FANZOOMOUT()` | [598](../../../source-files/598-FANDLG.CPP.md) |
| 1 | function `FANZOOMOUT::~FANZOOMOUT()` | [598](../../../source-files/598-FANDLG.CPP.md) |
| 2 | function `FinTrackMouse::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [15](../../../source-files/015-FCMixerWindowController.mm.md) |
| 3 | function `FinTrackMouse::StartDrag()` | [15](../../../source-files/015-FCMixerWindowController.mm.md) |
| 4 | function `FinTrackMouse::EndDrag()` | [15](../../../source-files/015-FCMixerWindowController.mm.md) |
| 5 | function `Attacher::OnPage(short, short) const` | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10017a180` | `FANZOOMOUT::TrackCallBack()` | method | `unknown_return_t` **slot** | none | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:84; folded/shared-origins` |
| `0x100a32d2c` | `FANZOOMOUT::~FANZOOMOUT()` | destructor | none | none | [598](../../../source-files/598-FANDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:598` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FANZOOMOUT.h`.

<!-- header: global/F/FANZOOMOUT.h -->
```cpp
// Draft header for `FANZOOMOUT`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/F/FinTrackMouse.h"

#pragma pack(push, 1)
class FANZOOMOUT : public FinTrackMouse {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x005e[2];
    int64_t field_0x0060;  // +0x60, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~FANZOOMOUT();  // slot 0
    virtual unknown_return_t TrackCallBack();  // slot 5
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FANZOOMOUT, field_0x0060) == 0x60, "");
#pragma clang diagnostic pop
```
