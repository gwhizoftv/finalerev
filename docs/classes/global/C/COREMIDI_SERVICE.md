# `COREMIDI_SERVICE`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 16, destructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 97 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 17 in 1 file range | [18](../../../source-files/018-CMSERVC.cpp.md) (17) |
| Declared in the header | 17 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0018` | 4 | read 4×6; write 4×1 | 3 | `int32_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x001c` | 1 | read 1×4; write 1×2 | 3 | `uint8_t` **slot** | `field_0x001c` **slot** | observed accesses |
| `0x001d` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x001d` **slot** | observed accesses |
| `0x0028` | 1 | read 1×1; write 1×2 | 2 | `uint8_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0060` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x0060` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100047e98` | `COREMIDI_SERVICE::~COREMIDI_SERVICE()` | destructor | none | none | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |
| `0x100047f00` | `COREMIDI_SERVICE::SignOut()` | method | `unknown_return_t` **slot** | none | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |
| `0x100047f3c` | `COREMIDI_SERVICE::SignIn()` | method | `unknown_return_t` **slot** | none | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |
| `0x10004812c` | `COREMIDI_SERVICE::AddPorts()` | method | `unknown_return_t` **slot** | none | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |
| `0x1000481ac` | `COREMIDI_SERVICE::InitVirtualSourcesAndDestinations()` | method | `unknown_return_t` **slot** | none | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |
| `0x100048200` | `COREMIDI_SERVICE::RemoveVirtualSourcesAndDestinations()` | method | `unknown_return_t` **slot** | none | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |
| `0x100048288` | `COREMIDI_SERVICE::AddVirtualSourcesAndDestinations()` | method | `unknown_return_t` **slot** | none | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |
| `0x10004842c` | `COREMIDI_SERVICE::SetOkayToInitVirtualSourcesAndDestinations(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |
| `0x100048434` | `COREMIDI_SERVICE::EnableVirtualSourcesAndDestinations(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |
| `0x10004846c` | `COREMIDI_SERVICE::GetVirtualSource(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |
| `0x100048488` | `COREMIDI_SERVICE::GetVirtualDestination(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |
| `0x1000484a4` | `COREMIDI_SERVICE::GetVirtualSourceIndex(MIDI_PREF_DEV_INFO*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |
| `0x1000485bc` | `COREMIDI_SERVICE::GetVirtualDestinationIndex(MIDI_PREF_DEV_INFO*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |
| `0x1000486e4` | `COREMIDI_SERVICE::IsFinaleVirtualSourceOrDestination(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |
| `0x1000487c8` | `COREMIDI_SERVICE::CanLaunchAudioMIDISetup()` | method | `unknown_return_t` **slot** | none | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |
| `0x1000487d0` | `COREMIDI_SERVICE::LaunchAudioMIDISetup()` | method | `unknown_return_t` **slot** | none | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |
| `0x100048850` | `COREMIDI_SERVICE::SetMIDIReadHook(void (*)(MIDIPacketList const*, void*, void*), long)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [18](../../../source-files/018-CMSERVC.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:18` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/COREMIDI_SERVICE.h`.

<!-- header: global/C/COREMIDI_SERVICE.h -->
```cpp
// Draft header for `COREMIDI_SERVICE`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class COREMIDI_SERVICE {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    uint8_t unknown_0x0008[16];
    int32_t field_0x0018;  // +0x18, 4 bytes, observed accesses
    uint8_t field_0x001c;  // +0x1c, 1 bytes, observed accesses
    uint8_t field_0x001d;  // +0x1d, 1 bytes, observed accesses
    uint8_t unknown_0x001e[10];
    uint8_t field_0x0028;  // +0x28, 1 bytes, observed accesses
    uint8_t unknown_0x0029[55];
    uint8_t field_0x0060;  // +0x60, 1 bytes, observed accesses
    // Constructors and destructor.
    ~COREMIDI_SERVICE();
    // Methods.
    unknown_return_t AddPorts();
    unknown_return_t AddVirtualSourcesAndDestinations();
    unknown_return_t CanLaunchAudioMIDISetup();
    unknown_return_t EnableVirtualSourcesAndDestinations(bool a1);
    unknown_return_t GetVirtualDestination(int a1);
    unknown_return_t GetVirtualDestinationIndex(MIDI_PREF_DEV_INFO* a1);
    unknown_return_t GetVirtualSource(int a1);
    unknown_return_t GetVirtualSourceIndex(MIDI_PREF_DEV_INFO* a1);
    unknown_return_t InitVirtualSourcesAndDestinations();
    unknown_return_t IsFinaleVirtualSourceOrDestination(unsigned int a1);
    unknown_return_t LaunchAudioMIDISetup();
    unknown_return_t RemoveVirtualSourcesAndDestinations();
    unknown_return_t SetMIDIReadHook(void (*a1)(MIDIPacketList const*, void*, void*), long a2);
    unknown_return_t SetOkayToInitVirtualSourcesAndDestinations(bool a1);
    unknown_return_t SignIn();
    unknown_return_t SignOut();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(COREMIDI_SERVICE, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(COREMIDI_SERVICE, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(COREMIDI_SERVICE, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(COREMIDI_SERVICE, field_0x001d) == 0x1d, "");
static_assert(__builtin_offsetof(COREMIDI_SERVICE, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(COREMIDI_SERVICE, field_0x0060) == 0x60, "");
#pragma clang diagnostic pop
```
