# `PlaybackRouteMIDIHandler`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 9, constructor 2, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 208 bytes (allocation) | `operator new(208)` before its constructor |
| Polymorphic | yes: vtable `0x1028ef698`, 25 slots in its first group | decoded vtable |
| Base classes | `PlaybackRouteHandler` (public) | typeinfo |
| Functions | 11 in 1 file range | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) (11) |
| Declared in the header | 11 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x00c4` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x00c4` **slot** | observed accesses |
| `0x00c8` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x00c8` **slot** | observed accesses |
| `0x00cc` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x00cc` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `PlaybackRouteMIDIHandler::~PlaybackRouteMIDIHandler()` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 1 | function `PlaybackRouteMIDIHandler::~PlaybackRouteMIDIHandler()` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 2 | function `PlaybackRouteHandler::SetupStaffOrStylePlaybackRoute(short, bool, short, bool)` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 3 | function `PlaybackRouteHandler::AddBank(int&, short, short)` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 4 | function `PlaybackRouteMIDIHandler::GetFinPatch(short) const` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 5 | function `PlaybackRouteMIDIHandler::GetPercussionMapName(short) const` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 6 | function `PlaybackRouteMIDIHandler::GetPercussionMapFileName(short) const` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 7 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 8 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 9 | function `PlaybackRouteMIDIHandler::BuildBankList()` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 10 | function `PlaybackRouteHandler::UpdatePlaybackRoute(short&)` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 11 | function `PlaybackRouteHandler::SetupLayerPlaybackRoute(short, short)` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 12 | function `PlaybackRouteHandler::GetNeedNewRoute(short)` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 13 | function `PlaybackRouteMIDIHandler::FindMatchingRoute(FC_PlaySpec const&, short) const` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 14 | function `PlaybackRouteHandler::SetupSlotAndChannel(int, short&)` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 15 | function `PlaybackRouteMIDIHandler::GetRouteName(short) const` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 16 | function `PlaybackRouteHandler::GetPluginID() const` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 17 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 18 | function `PlaybackRouteHandler::GetPercussionMapFileName(short) const` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 19 | function `PlaybackRouteMIDIHandler::IsBankCompatible(BankSetupData const&) const` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 20 | function `PlaybackRouteHandler::GetMaxNumChannels() const` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 21 | function `PlaybackRouteHandler::GetSoundUUID() const` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 22 | function `PlaybackRouteHandler::GetNextAvailableChannel(BankSetupData const&)` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 23 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 24 | function `PlaybackRouteMIDIHandler::GetBank() const` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100517654` | `PlaybackRouteMIDIHandler::PlaybackRouteMIDIHandler(FIN_PATCH const&, bool, short, int, bool)` | constructor | none | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051bb98` | `PlaybackRouteMIDIHandler::BuildBankList()` | method | `unknown_return_t` **slot** | none | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051bcf8` | `PlaybackRouteMIDIHandler::IsBankCompatible(BankSetupData const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051bd40` | `PlaybackRouteMIDIHandler::GetFinPatch(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051bd98` | `PlaybackRouteMIDIHandler::GetMIDISound(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051be08` | `PlaybackRouteMIDIHandler::GetPercussionMapName(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051bea0` | `PlaybackRouteMIDIHandler::GetPercussionMapFileName(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051bf0c` | `PlaybackRouteMIDIHandler::GetRouteName(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051bff4` | `PlaybackRouteMIDIHandler::FindMatchingRoute(FC_PlaySpec const&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051c09c` | `PlaybackRouteMIDIHandler::~PlaybackRouteMIDIHandler()` | destructor | none | none | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051c0b4` | `PlaybackRouteMIDIHandler::GetBank() const` | method | `unknown_return_t` **slot** | none | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/P/PlaybackRouteMIDIHandler.h`.

<!-- header: global/P/PlaybackRouteMIDIHandler.h -->
```cpp
// Draft header for `PlaybackRouteMIDIHandler`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/P/PlaybackRouteHandler.h"

#pragma pack(push, 1)
class PlaybackRouteMIDIHandler : public PlaybackRouteHandler {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x00c3[1];
    int16_t field_0x00c4;  // +0xc4, 2 bytes, observed accesses
    uint8_t unknown_0x00c6[2];
    uint8_t field_0x00c8;  // +0xc8, 1 bytes, observed accesses
    uint8_t unknown_0x00c9[3];
    int32_t field_0x00cc;  // +0xcc, 4 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~PlaybackRouteMIDIHandler();  // slot 0
    virtual unknown_return_t GetFinPatch(short a1) const;  // slot 4
    virtual unknown_return_t GetPercussionMapName(short a1) const;  // slot 5
    virtual unknown_return_t GetPercussionMapFileName(short a1) const;  // slot 6
    virtual unknown_return_t BuildBankList();  // slot 9
    virtual unknown_return_t FindMatchingRoute(FC_PlaySpec const& a1, short a2) const;  // slot 13
    virtual unknown_return_t GetRouteName(short a1) const;  // slot 15
    virtual unknown_return_t IsBankCompatible(BankSetupData const& a1) const;  // slot 19
    virtual unknown_return_t GetBank() const;  // slot 24
    // Constructors and destructor.
    PlaybackRouteMIDIHandler(FIN_PATCH const& a1, bool a2, short a3, int a4, bool a5);
    // Methods.
    unknown_return_t GetMIDISound(short a1) const;
};
#pragma pack(pop)

static_assert(sizeof(PlaybackRouteMIDIHandler) == 208, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(PlaybackRouteMIDIHandler, field_0x00c4) == 0xc4, "");
static_assert(__builtin_offsetof(PlaybackRouteMIDIHandler, field_0x00c8) == 0xc8, "");
static_assert(__builtin_offsetof(PlaybackRouteMIDIHandler, field_0x00cc) == 0xcc, "");
#pragma clang diagnostic pop
```
