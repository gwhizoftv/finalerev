# `PlaybackRouteVirtInstPluginHandler`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 14, constructor 3, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 288 bytes (allocation) | `operator new(288)` before its constructor |
| Polymorphic | yes: vtable `0x1028ef4f8`, 24 slots in its first group | decoded vtable |
| Base classes | `PlaybackRouteHandler` (public) | typeinfo |
| Functions | 17 in 2 file ranges | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) (16), [82](../../../source-files/082-PartFormatting.cpp.md) (1) |
| Declared in the header | 17 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `PlaybackRouteSoundHandler::~PlaybackRouteSoundHandler()` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 1 | function `PlaybackRouteSoundHandler::~PlaybackRouteSoundHandler()` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 2 | function `PlaybackRouteVirtInstPluginHandler::SetupStaffOrStylePlaybackRoute(short, bool, short, bool)` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 3 | function `PlaybackRouteVirtInstPluginHandler::AddBank(int&, short, short)` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 4 | function `PlaybackRouteHandler::GetFinPatch(short) const` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 5 | function `PlaybackRouteHandler::GetPercussionMapName(short) const` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 6 | function `PlaybackRouteHandler::GetPercussionMapFileName(short) const` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 7 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 8 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 9 | function `PlaybackRouteVirtInstPluginHandler::BuildBankList()` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 10 | function `PlaybackRouteHandler::UpdatePlaybackRoute(short&)` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 11 | function `PlaybackRouteHandler::SetupLayerPlaybackRoute(short, short)` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 12 | function `PlaybackRouteHandler::GetNeedNewRoute(short)` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 13 | function `EnigmaCachedFile<LIBFILE>::CreateEnigmaFile(bool)` | [224](../../../source-files/224-CCPIROTS.CPP.md) |
| 14 | function `PlaybackRouteHandler::SetupSlotAndChannel(int, short&)` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 15 | function `PlaybackRouteVirtInstPluginHandler::GetRouteName(short) const` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 16 | function `PlaybackRouteVirtInstPluginHandler::GetPluginID() const` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 17 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 18 | function `PlaybackRouteHandler::GetPercussionMapFileName(short) const` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 19 | function `PlaybackRouteVirtInstPluginHandler::IsBankCompatible(BankSetupData const&) const` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 20 | function `PlaybackRouteHandler::GetMaxNumChannels() const` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 21 | function `PlaybackRouteHandler::GetSoundUUID() const` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 22 | function `PlaybackRouteHandler::GetNextAvailableChannel(BankSetupData const&)` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 23 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001758f0` | `PlaybackRouteVirtInstPluginHandler::IsEnsembleRoute() const` | method | `unknown_return_t` **slot** | none | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1005175e8` | `PlaybackRouteVirtInstPluginHandler::PlaybackRouteVirtInstPluginHandler(VirtInstPluginFileInfo const&, short, bool)` | constructor | none | `a1`, `a2`, `a3` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100519db0` | `PlaybackRouteVirtInstPluginHandler::PlaybackRouteVirtInstPluginHandler(ComplexID, short, bool)` | constructor | none | `a1`, `a2`, `a3` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100519e88` | `PlaybackRouteVirtInstPluginHandler::SetupStaffOrStylePlaybackRoute(short, bool, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100519ee4` | `PlaybackRouteVirtInstPluginHandler::BuildBankList()` | method | `unknown_return_t` **slot** | none | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100519fe4` | `PlaybackRouteVirtInstPluginHandler::AddSoftSynthBank(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051a0c0` | `PlaybackRouteVirtInstPluginHandler::AddVirtInstBank(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051a210` | `PlaybackRouteVirtInstPluginHandler::AddMissingPluginBank(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051a318` | `PlaybackRouteVirtInstPluginHandler::IsBankCompatible(BankSetupData const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051a384` | `PlaybackRouteVirtInstPluginHandler::ProcessSlotForKontakt(short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051a608` | `PlaybackRouteVirtInstPluginHandler::ProcessSlotForAria(short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051a8d4` | `PlaybackRouteVirtInstPluginHandler::WarnForMissingPlugin() const` | method | `unknown_return_t` **slot** | none | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051a9f0` | `PlaybackRouteVirtInstPluginHandler::LoadVirtInstPlugin(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051aaa0` | `PlaybackRouteVirtInstPluginHandler::AddBank(int&, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051b438` | `PlaybackRouteVirtInstPluginHandler::GetPluginID() const` | method | `unknown_return_t` **slot** | none | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051c02c` | `PlaybackRouteVirtInstPluginHandler::~PlaybackRouteVirtInstPluginHandler()` | destructor | none | none | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051c090` | `PlaybackRouteVirtInstPluginHandler::GetRouteName(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/P/PlaybackRouteVirtInstPluginHandler.h`.

<!-- header: global/P/PlaybackRouteVirtInstPluginHandler.h -->
```cpp
// Draft header for `PlaybackRouteVirtInstPluginHandler`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/P/PlaybackRouteHandler.h"

#pragma pack(push, 1)
class PlaybackRouteVirtInstPluginHandler : public PlaybackRouteHandler {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x00c3[93];
    // Virtual functions in vtable slot order.
    virtual ~PlaybackRouteVirtInstPluginHandler();  // slot 0
    virtual unknown_return_t SetupStaffOrStylePlaybackRoute(short a1, bool a2, short a3, bool a4);  // slot 2
    virtual unknown_return_t AddBank(int& a1, short a2, short a3);  // slot 3
    virtual unknown_return_t BuildBankList();  // slot 9
    virtual unknown_return_t GetRouteName(short a1) const;  // slot 15
    virtual unknown_return_t GetPluginID() const;  // slot 16
    virtual unknown_return_t IsEnsembleRoute() const;  // slot 17
    virtual unknown_return_t IsBankCompatible(BankSetupData const& a1) const;  // slot 19
    // Constructors and destructor.
    PlaybackRouteVirtInstPluginHandler(VirtInstPluginFileInfo const& a1, short a2, bool a3);
    PlaybackRouteVirtInstPluginHandler(ComplexID a1, short a2, bool a3);
    // Methods.
    unknown_return_t AddMissingPluginBank(short a1);
    unknown_return_t AddSoftSynthBank(short a1);
    unknown_return_t AddVirtInstBank(short a1);
    unknown_return_t LoadVirtInstPlugin(short a1);
    unknown_return_t ProcessSlotForAria(short a1, int a2);
    unknown_return_t ProcessSlotForKontakt(short a1, int a2);
    unknown_return_t WarnForMissingPlugin() const;
};
#pragma pack(pop)

static_assert(sizeof(PlaybackRouteVirtInstPluginHandler) == 288, "size from allocation evidence");
```
