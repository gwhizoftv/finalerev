# `PlaybackRouteHandler`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 35, destructor 5, template instantiation 1, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 195 bytes | |
| Polymorphic | yes: vtable `0x1028ef428`, 24 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 40 in 5 file ranges | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) (34), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (2), [82](../../../source-files/082-PartFormatting.cpp.md) (2), [224](../../../source-files/224-CCPIROTS.CPP.md) (1), [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) (1) |
| Declared in the header | 39 functions; 1 commented out with a reason | |
| Fields | 17 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 4 | write 2×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000c` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0014` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0020` | 8 | write 8×2; write 16×1 | 2 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0040` | 2 | read 2×7; write 2×2 | 4 | `int16_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0044` | 8 | read 8×1; write 8×2 | 2 | `int64_t` **slot** | `field_0x0044` **slot** | observed accesses |
| `0x004c` | 1 | write 1×2; write 16×2 | 2 | `uint8_t` **slot** | `field_0x004c` **slot** | observed accesses |
| `0x004e` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x004e` **slot** | observed accesses |
| `0x0052` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0052` **slot** | observed accesses |
| `0x006c` | 8 | write 8×2 | 1 | `int64_t` **slot** | `field_0x006c` **slot** | observed accesses |
| `0x0078` | 8 | write 8×2; write 16×1 | 2 | `int64_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x0080` | 4 | read 4×1; read 16×1 | 2 | `int32_t` **slot** | `field_0x0080` **slot** | observed accesses |
| `0x0088` | 4 | read 4×1; write 16×1 | 2 | `int32_t` **slot** | `field_0x0088` **slot** | observed accesses |
| `0x0098` | 2 | read 2×1; write 2×1; write 8×1 | 3 | `int16_t` **slot** | `field_0x0098` **slot** | observed accesses |
| `0x009e` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x009e` **slot** | observed accesses |
| `0x00c0` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x00c0` **slot** | observed accesses |
| `0x00c2` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x00c2` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](../../../source-files/635-after-last-initializer.md) |
| 1 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](../../../source-files/635-after-last-initializer.md) |
| 2 | function `PlaybackRouteHandler::SetupStaffOrStylePlaybackRoute(short, bool, short, bool)` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 3 | function `PlaybackRouteHandler::AddBank(int&, short, short)` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 4 | function `PlaybackRouteHandler::GetFinPatch(short) const` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 5 | function `PlaybackRouteHandler::GetPercussionMapName(short) const` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 6 | function `PlaybackRouteHandler::GetPercussionMapFileName(short) const` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 7 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 8 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 9 | external `___cxa_pure_virtual` |  |
| 10 | function `PlaybackRouteHandler::UpdatePlaybackRoute(short&)` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 11 | function `PlaybackRouteHandler::SetupLayerPlaybackRoute(short, short)` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 12 | function `PlaybackRouteHandler::GetNeedNewRoute(short)` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 13 | function `EnigmaCachedFile<LIBFILE>::CreateEnigmaFile(bool)` | [224](../../../source-files/224-CCPIROTS.CPP.md) |
| 14 | function `PlaybackRouteHandler::SetupSlotAndChannel(int, short&)` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 15 | function `PlaybackRouteHandler::GetPercussionMapName(short) const` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 16 | function `PlaybackRouteHandler::GetPluginID() const` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 17 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 18 | function `PlaybackRouteHandler::GetPercussionMapFileName(short) const` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 19 | function `PlaybackRouteHandler::IsBankCompatible(BankSetupData const&) const` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 20 | function `PlaybackRouteHandler::GetMaxNumChannels() const` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 21 | function `PlaybackRouteHandler::GetSoundUUID() const` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 22 | function `PlaybackRouteHandler::GetNextAvailableChannel(BankSetupData const&)` | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) |
| 23 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `PlaybackRouteHandler::LoadSoundIntoPlayer(NamedPlaybackRoute const&)` | destructor | none | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `PlaybackRouteHandler::UpdateExistingPlaybackRoute(short)` | destructor | none | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x1001758f0` | `PlaybackRouteHandler::IsEnsembleRoute() const` | method | `unknown_return_t` **slot** | none | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1001758f0` | `PlaybackRouteHandler::IsSoundAnAriaEnsemble() const` | method | `unknown_return_t` **slot** | none | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1003e9470` | `PlaybackRouteHandler::FindMatchingRoute(FC_PlaySpec const&, short) const` | template instantiation | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [224](../../../source-files/224-CCPIROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1005171e8` | `PlaybackRouteHandler::PlaybackRouteHandler(short, bool)` | constructor | none | `a1`, `a2` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100517334` | `PlaybackRouteHandler::MakePlaybackRouteHandler(FCInstrumentData const*, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100517658` | `PlaybackRouteHandler::MakePlaybackRouteHandler(ScoreManagerTreeNode*, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051784c` | `PlaybackRouteHandler::LoadExistingSetup()` | method | `unknown_return_t` **slot** | none | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x1005179f0` | `PlaybackRouteHandler::ExtractPlaybackRouteData(FC_PlaySpec&, FinVector<short>&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100517ce8` | `PlaybackRouteHandler::SetupNewPlaybackRoute()` | method | `unknown_return_t` **slot** | none | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100517da0` | `PlaybackRouteHandler::FindBank(short, int&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100517f18` | `PlaybackRouteHandler::IsBankCompatible(BankSetupData const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100517f78` | `PlaybackRouteHandler::SetupSlotAndChannel(int, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100518290` | `PlaybackRouteHandler::AddSlot()` | method | `unknown_return_t` **slot** | none | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100518350` | `PlaybackRouteHandler::CreatePlaybackRoute(short&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100518a70` | `PlaybackRouteHandler::AddBank(int&, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100518da0` | `PlaybackRouteHandler::GetSoundUUID() const` | method | `unknown_return_t` **slot** | none | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100518dac` | `PlaybackRouteHandler::UpdateStaffOrStylePlaybackRoute(short, bool, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100518f98` | `PlaybackRouteHandler::GetNextAvailableChannel(BankSetupData const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100519008` | `PlaybackRouteHandler::SetupPlaybackRoute(ScoreManagerTreeNode*, short&, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100519230` | `PlaybackRouteHandler::UpdateNodePlaybackRoute(ScoreManagerTreeNode&, short, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100519418` | `PlaybackRouteHandler::UpdateLayerPlaybackRoute(short&, short, short, bool, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x1005195c8` | `PlaybackRouteHandler::UpdateNodeBank(ScoreManagerTreeNode*, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x1005196bc` | `PlaybackRouteHandler::UpdateNodePercMIDIMap(ScoreManagerTreeNode*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100519884` | `PlaybackRouteHandler::RemoveNodeDevice(ScoreManagerTreeNode*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x1005198fc` | `PlaybackRouteHandler::SetupStaffOrStylePlaybackRoute(short, bool, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x1005199c8` | `PlaybackRouteHandler::GetNeedNewRoute(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x1005199d0` | `PlaybackRouteHandler::UpdatePlaybackRoute(short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100519b80` | `PlaybackRouteHandler::SetLayerPlaybackRouteToMatching(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100519c1c` | `PlaybackRouteHandler::SetupLayerPlaybackRoute(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x100519c94` | `PlaybackRouteHandler::CreateNewStaffOrStylePlaybackRoute(short, bool, int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051b3dc` | `PlaybackRouteHandler::GetMaxNumChannels() const` | method | `unknown_return_t` **slot** | none | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051b488` | `PlaybackRouteHandler::GetFinPatch(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051c00c` | `PlaybackRouteHandler::GetPercussionMapName(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051c00c` | `PlaybackRouteHandler::GetRouteName(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051c014` | `PlaybackRouteHandler::GetPercussionMapFileName(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051c014` | `PlaybackRouteHandler::GetSampleFileName() const` | method | `unknown_return_t` **slot** | none | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10051c020` | `PlaybackRouteHandler::GetPluginID() const` | method | `unknown_return_t` **slot** | none | [304](../../../source-files/304-PlaybackRouteHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:304` |
| `0x10059ef38` | `PlaybackRouteHandler::~PlaybackRouteHandler()` | destructor | none | none | [321](../../../source-files/321-ScoreManagerInstrumentsController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:321` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/P/PlaybackRouteHandler.h`.

<!-- header: global/P/PlaybackRouteHandler.h -->
```cpp
// Draft header for `PlaybackRouteHandler`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class PlaybackRouteHandler {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    int64_t field_0x000c;  // +0xc, 8 bytes, observed accesses
    int64_t field_0x0014;  // +0x14, 8 bytes, observed accesses
    uint8_t unknown_0x001c[4];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    uint8_t unknown_0x0028[24];
    int16_t field_0x0040;  // +0x40, 2 bytes, observed accesses
    uint8_t unknown_0x0042[2];
    int64_t field_0x0044;  // +0x44, 8 bytes, observed accesses
    uint8_t field_0x004c;  // +0x4c, 1 bytes, observed accesses
    uint8_t unknown_0x004d[1];
    int32_t field_0x004e;  // +0x4e, 4 bytes, observed accesses
    uint8_t field_0x0052;  // +0x52, 1 bytes, observed accesses
    uint8_t unknown_0x0053[25];
    int64_t field_0x006c;  // +0x6c, 8 bytes, observed accesses
    uint8_t unknown_0x0074[4];
    int64_t field_0x0078;  // +0x78, 8 bytes, observed accesses
    int32_t field_0x0080;  // +0x80, 4 bytes, observed accesses
    uint8_t unknown_0x0084[4];
    int32_t field_0x0088;  // +0x88, 4 bytes, observed accesses
    uint8_t unknown_0x008c[12];
    int16_t field_0x0098;  // +0x98, 2 bytes, observed accesses
    uint8_t unknown_0x009a[4];
    int16_t field_0x009e;  // +0x9e, 2 bytes, observed accesses
    uint8_t unknown_0x00a0[32];
    int16_t field_0x00c0;  // +0xc0, 2 bytes, observed accesses
    uint8_t field_0x00c2;  // +0xc2, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~PlaybackRouteHandler();  // slot 0
    virtual unknown_return_t SetupStaffOrStylePlaybackRoute(short a1, bool a2, short a3, bool a4);  // slot 2
    virtual unknown_return_t AddBank(int& a1, short a2, short a3);  // slot 3
    virtual unknown_return_t GetFinPatch(short a1) const;  // slot 4
    virtual unknown_return_t GetPercussionMapName(short a1) const;  // slot 5
    virtual unknown_return_t GetPercussionMapFileName(short a1) const;  // slot 6
    virtual unknown_return_t LoadSoundIntoPlayer(NamedPlaybackRoute const& a1);  // slot 7
    virtual unknown_return_t UpdateExistingPlaybackRoute(short a1);  // slot 8
    virtual unknown_return_t pure_slot_9() = 0;  // slot 9: pure virtual, name not recorded
    virtual unknown_return_t UpdatePlaybackRoute(short& a1);  // slot 10
    virtual unknown_return_t SetupLayerPlaybackRoute(short a1, short a2);  // slot 11
    virtual unknown_return_t GetNeedNewRoute(short a1);  // slot 12
    virtual unknown_return_t FindMatchingRoute(FC_PlaySpec const& a1, short a2) const;  // slot 13
    virtual unknown_return_t SetupSlotAndChannel(int a1, short& a2);  // slot 14
    virtual unknown_return_t GetRouteName(short a1) const;  // slot 15
    virtual unknown_return_t GetPluginID() const;  // slot 16
    virtual unknown_return_t IsEnsembleRoute() const;  // slot 17
    virtual unknown_return_t GetSampleFileName() const;  // slot 18
    virtual unknown_return_t IsBankCompatible(BankSetupData const& a1) const;  // slot 19
    virtual unknown_return_t GetMaxNumChannels() const;  // slot 20
    virtual unknown_return_t GetSoundUUID() const;  // slot 21
    virtual unknown_return_t GetNextAvailableChannel(BankSetupData const& a1);  // slot 22
    virtual unknown_return_t IsSoundAnAriaEnsemble() const;  // slot 23
    // Constructors and destructor.
    PlaybackRouteHandler(short a1, bool a2);
    // Methods.
    unknown_return_t AddSlot();
    unknown_return_t CreateNewStaffOrStylePlaybackRoute(short a1, bool a2, int a3, bool a4);
    unknown_return_t CreatePlaybackRoute(short& a1) const;
    // PlaybackRouteHandler::ExtractPlaybackRouteData(FC_PlaySpec&, FinVector<short>&): not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t FindBank(short a1, int& a2) const;
    unknown_return_t LoadExistingSetup();
    unknown_return_t MakePlaybackRouteHandler(FCInstrumentData const* a1, short a2, bool a3);
    unknown_return_t MakePlaybackRouteHandler(ScoreManagerTreeNode* a1, short a2);
    unknown_return_t RemoveNodeDevice(ScoreManagerTreeNode* a1);
    unknown_return_t SetLayerPlaybackRouteToMatching(short a1, short a2);
    unknown_return_t SetupNewPlaybackRoute();
    unknown_return_t SetupPlaybackRoute(ScoreManagerTreeNode* a1, short& a2, bool a3, bool a4);
    unknown_return_t UpdateLayerPlaybackRoute(short& a1, short a2, short a3, bool a4, short a5);
    unknown_return_t UpdateNodeBank(ScoreManagerTreeNode* a1, short a2);
    unknown_return_t UpdateNodePercMIDIMap(ScoreManagerTreeNode* a1, int a2);
    unknown_return_t UpdateNodePlaybackRoute(ScoreManagerTreeNode& a1, short a2, short& a3);
    unknown_return_t UpdateStaffOrStylePlaybackRoute(short a1, bool a2, short a3, short a4);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(PlaybackRouteHandler, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(PlaybackRouteHandler, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(PlaybackRouteHandler, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(PlaybackRouteHandler, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(PlaybackRouteHandler, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(PlaybackRouteHandler, field_0x0044) == 0x44, "");
static_assert(__builtin_offsetof(PlaybackRouteHandler, field_0x004c) == 0x4c, "");
static_assert(__builtin_offsetof(PlaybackRouteHandler, field_0x004e) == 0x4e, "");
static_assert(__builtin_offsetof(PlaybackRouteHandler, field_0x0052) == 0x52, "");
static_assert(__builtin_offsetof(PlaybackRouteHandler, field_0x006c) == 0x6c, "");
static_assert(__builtin_offsetof(PlaybackRouteHandler, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(PlaybackRouteHandler, field_0x0080) == 0x80, "");
static_assert(__builtin_offsetof(PlaybackRouteHandler, field_0x0088) == 0x88, "");
static_assert(__builtin_offsetof(PlaybackRouteHandler, field_0x0098) == 0x98, "");
static_assert(__builtin_offsetof(PlaybackRouteHandler, field_0x009e) == 0x9e, "");
static_assert(__builtin_offsetof(PlaybackRouteHandler, field_0x00c0) == 0xc0, "");
static_assert(__builtin_offsetof(PlaybackRouteHandler, field_0x00c2) == 0xc2, "");
#pragma clang diagnostic pop
```
