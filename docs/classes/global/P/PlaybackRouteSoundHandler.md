# `PlaybackRouteSoundHandler`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 20, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 296 bytes | |
| Polymorphic | yes: vtable `0x1028ef5c8`, 24 slots in its first group | decoded vtable |
| Base classes | `PlaybackRouteVirtInstPluginHandler` (public) | typeinfo |
| Functions | 22 in 1 file range | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) (22) |
| Declared in the header | 22 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0120` | 8 | read 8×21; write 8×1 | 14 | `int64_t` **slot** | `field_0x0120` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `PlaybackRouteSoundHandler::~PlaybackRouteSoundHandler()` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 1 | function `PlaybackRouteSoundHandler::~PlaybackRouteSoundHandler()` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 2 | function `PlaybackRouteSoundHandler::SetupStaffOrStylePlaybackRoute(short, bool, short, bool)` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 3 | function `PlaybackRouteVirtInstPluginHandler::AddBank(int&, short, short)` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 4 | function `PlaybackRouteSoundHandler::GetFinPatch(short) const` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 5 | function `PlaybackRouteSoundHandler::GetPercussionMapName(short) const` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 6 | function `PlaybackRouteSoundHandler::GetPercussionMapFileName(short) const` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 7 | function `PlaybackRouteSoundHandler::UpdateExistingPlaybackRoute(short)` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 8 | function `PlaybackRouteSoundHandler::LoadSoundIntoPlayer(NamedPlaybackRoute const&)` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 9 | function `PlaybackRouteVirtInstPluginHandler::BuildBankList()` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 10 | function `PlaybackRouteSoundHandler::UpdatePlaybackRoute(short&)` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 11 | function `PlaybackRouteHandler::SetupLayerPlaybackRoute(short, short)` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 12 | function `PlaybackRouteSoundHandler::GetNeedNewRoute(short)` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 13 | function `PlaybackRouteSoundHandler::FindMatchingRoute(FC_PlaySpec const&, short) const` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 14 | function `PlaybackRouteSoundHandler::SetupSlotAndChannel(int, short&)` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 15 | function `PlaybackRouteVirtInstPluginHandler::GetRouteName(short) const` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 16 | function `PlaybackRouteSoundHandler::GetPluginID() const` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 17 | function `PlaybackRouteSoundHandler::IsEnsembleRoute() const` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 18 | function `PlaybackRouteSoundHandler::GetSampleFileName() const` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 19 | function `PlaybackRouteVirtInstPluginHandler::IsBankCompatible(BankSetupData const&) const` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 20 | function `PlaybackRouteSoundHandler::GetMaxNumChannels() const` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 21 | function `PlaybackRouteSoundHandler::GetSoundUUID() const` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 22 | function `PlaybackRouteHandler::GetNextAvailableChannel(BankSetupData const&)` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 23 | function `PlaybackRouteSoundHandler::IsSoundAnAriaEnsemble() const` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1005175ec` | `PlaybackRouteSoundHandler::PlaybackRouteSoundHandler(FCSound const*, short, bool)` | constructor | none | `a1`, `a2`, `a3` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051aad8` | `PlaybackRouteSoundHandler::LoadSoundIntoPlayer(NamedPlaybackRoute const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051aba4` | `PlaybackRouteSoundHandler::LoadEnsemblePresetIntoPlayer(ComplexID const&, FinString const&, unsigned int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051ac88` | `PlaybackRouteSoundHandler::LoadSoundIntoPlayer(ComplexID const&, int, FinString const&, short, short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051adc0` | `PlaybackRouteSoundHandler::UnloadSoundFromPlayer(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051ae7c` | `PlaybackRouteSoundHandler::IsSoundAnAriaEnsemble() const` | method | `unknown_return_t` **slot** | none | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051ae9c` | `PlaybackRouteSoundHandler::FindMatchingRoute(FC_PlaySpec const&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051aeac` | `PlaybackRouteSoundHandler::SetupStaffOrStylePlaybackRoute(short, bool, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051af88` | `PlaybackRouteSoundHandler::UpdatePlaybackRoute(short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051b0c0` | `PlaybackRouteSoundHandler::SetupSlotAndChannel(int, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051b3bc` | `PlaybackRouteSoundHandler::GetMaxNumChannels() const` | method | `unknown_return_t` **slot** | none | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051b3e4` | `PlaybackRouteSoundHandler::GetPluginID() const` | method | `unknown_return_t` **slot** | none | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051b448` | `PlaybackRouteSoundHandler::IsEnsembleRoute() const` | method | `unknown_return_t` **slot** | none | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051b464` | `PlaybackRouteSoundHandler::GetFinPatch(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051b490` | `PlaybackRouteSoundHandler::GetSampleFileName() const` | method | `unknown_return_t` **slot** | none | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051b4b0` | `PlaybackRouteSoundHandler::GetPercussionMapName(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051b4c8` | `PlaybackRouteSoundHandler::GetPercussionMapFileName(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051b4e8` | `PlaybackRouteSoundHandler::GetSoundUUID() const` | method | `unknown_return_t` **slot** | none | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051b504` | `PlaybackRouteSoundHandler::GetNeedNewRoute(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051b5a8` | `PlaybackRouteSoundHandler::UpdateExistingPlaybackRoute(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051b914` | `PlaybackRouteSoundHandler::UpdatePlaybackRouteWithSound(NamedPlaybackRoute&, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051c02c` | `PlaybackRouteSoundHandler::~PlaybackRouteSoundHandler()` | destructor | none | none | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/P/PlaybackRouteSoundHandler.h`.

<!-- header: global/P/PlaybackRouteSoundHandler.h -->
```cpp
// Draft header for `PlaybackRouteSoundHandler`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/P/PlaybackRouteVirtInstPluginHandler.h"

#pragma pack(push, 1)
class PlaybackRouteSoundHandler : public PlaybackRouteVirtInstPluginHandler {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0120;  // +0x120, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~PlaybackRouteSoundHandler();  // slot 0
    virtual unknown_return_t SetupStaffOrStylePlaybackRoute(short a1, bool a2, short a3, bool a4);  // slot 2
    virtual unknown_return_t GetFinPatch(short a1) const;  // slot 4
    virtual unknown_return_t GetPercussionMapName(short a1) const;  // slot 5
    virtual unknown_return_t GetPercussionMapFileName(short a1) const;  // slot 6
    virtual unknown_return_t UpdateExistingPlaybackRoute(short a1);  // slot 7
    virtual unknown_return_t LoadSoundIntoPlayer(NamedPlaybackRoute const& a1);  // slot 8
    virtual unknown_return_t UpdatePlaybackRoute(short& a1);  // slot 10
    virtual unknown_return_t GetNeedNewRoute(short a1);  // slot 12
    virtual unknown_return_t FindMatchingRoute(FC_PlaySpec const& a1, short a2) const;  // slot 13
    virtual unknown_return_t SetupSlotAndChannel(int a1, short& a2);  // slot 14
    virtual unknown_return_t GetPluginID() const;  // slot 16
    virtual unknown_return_t IsEnsembleRoute() const;  // slot 17
    virtual unknown_return_t GetSampleFileName() const;  // slot 18
    virtual unknown_return_t GetMaxNumChannels() const;  // slot 20
    virtual unknown_return_t GetSoundUUID() const;  // slot 21
    virtual unknown_return_t IsSoundAnAriaEnsemble() const;  // slot 23
    // Constructors and destructor.
    PlaybackRouteSoundHandler(FCSound const* a1, short a2, bool a3);
    // Methods.
    unknown_return_t LoadEnsemblePresetIntoPlayer(ComplexID const& a1, FinString const& a2, unsigned int a3, short a4);
    unknown_return_t LoadSoundIntoPlayer(ComplexID const& a1, int a2, FinString const& a3, short a4, short a5, int a6);
    unknown_return_t UnloadSoundFromPlayer(short a1);
    unknown_return_t UpdatePlaybackRouteWithSound(NamedPlaybackRoute& a1, short a2, short a3);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(PlaybackRouteSoundHandler, field_0x0120) == 0x120, "");
#pragma clang diagnostic pop
```
