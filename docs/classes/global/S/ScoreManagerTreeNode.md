# `ScoreManagerTreeNode`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 33, destructor 3, constructor 2, template instantiation 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 112 bytes (allocation) | `operator new(112)` before its constructor |
| Polymorphic | yes: vtable `0x1028ea080`, 24 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 36 in 4 file ranges | [256](../../../source-files/256-ScoreManagerTree.cpp.md) (29), [82](../../../source-files/082-PartFormatting.cpp.md) (5), [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) (1), [224](../../../source-files/224-CCPIROTS.CPP.md) (1) |
| Declared in the header | 36 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0030` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0058` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x0060` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0068` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ScoreManagerTreeNode::~ScoreManagerTreeNode()` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 1 | function `ScoreManagerTreeNode::~ScoreManagerTreeNode()` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 2 | function `ScoreManagerTreeNode::GetStaves() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 3 | function `ScoreManagerTreeNode::GetStaffNumber(bool) const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 4 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 5 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 6 | function `Attacher::OnPage(short, short) const` | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) |
| 7 | function `EnigmaCachedFile<LIBFILE>::CreateEnigmaFile(bool)` | [224](../../../source-files/224-CCPIROTS.CPP.md) |
| 8 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 9 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 10 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 11 | function `ScoreManagerTreeNode::GetHideKeySigsShowAccis() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 12 | function `ScoreManagerTreeNode::GetVolume() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 13 | function `ScoreManagerTreeNode::GetPan() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 14 | function `ScoreManagerTreeNode::GetRecordVirtChannel() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 15 | function `ScoreManagerTreeNode::GetProgramChange() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 16 | function `ScoreManagerTreeNode::GetFinPatch(FIN_PATCH&) const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 17 | function `ScoreManagerTreeNode::GetSound()` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 18 | function `ScoreManagerTreeNode::GetSoundForRawDevice()` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 19 | function `ScoreManagerTreeNode::GetDevice(FinUString&, ComplexID&, bool) const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 20 | function `ScoreManagerTreeNode::GetChannel(bool) const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 21 | function `ScoreManagerTreeNode::GetBank() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 22 | function `ScoreManagerTreeNode::IsPercussion() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 23 | function `ScoreManagerTreeNode::GetPlaybackRoute() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001758f0` | `ScoreManagerTreeNode::GetGroupNumber() const` | method | `unknown_return_t` **slot** | none | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1001758f0` | `ScoreManagerTreeNode::GetMute() const` | method | `unknown_return_t` **slot** | none | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1001758f0` | `ScoreManagerTreeNode::GetRecord() const` | method | `unknown_return_t` **slot** | none | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1001758f0` | `ScoreManagerTreeNode::GetSolo() const` | method | `unknown_return_t` **slot** | none | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1001758f0` | `ScoreManagerTreeNode::GetStyleNumber() const` | method | `unknown_return_t` **slot** | none | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x10017a180` | `ScoreManagerTreeNode::GetStartMeasure() const` | method | `unknown_return_t` **slot** | none | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:84; folded/shared-origins` |
| `0x1003e9470` | `ScoreManagerTreeNode::GetLayer() const` | template instantiation | `unknown_return_t` **slot** | none | [224](../../../source-files/224-CCPIROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x10044b108` | `ScoreManagerTreeNode::ScoreManagerTreeNode(ScoreManagerTreeNode*, FCInstrumentData const*)` | constructor | none | `a1`, `a2` **slots** | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044b188` | `ScoreManagerTreeNode::~ScoreManagerTreeNode()` | destructor | none | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044b25c` | `ScoreManagerTreeNode::UpdatePluginBankList() const` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044b508` | `ScoreManagerTreeNode::SetChildren(std::__1::deque<ScoreManagerTreeNode*, std::__1::allocator<ScoreManagerTreeNode*>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044b5a8` | `ScoreManagerTreeNode::AddChild(ScoreManagerTreeNode*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044b6e0` | `ScoreManagerTreeNode::GetStaffNumber(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044b700` | `ScoreManagerTreeNode::GetRawDeviceList()` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044b870` | `ScoreManagerTreeNode::GetBanksForDevice()` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044ba24` | `ScoreManagerTreeNode::GetVolume() const` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044babc` | `ScoreManagerTreeNode::GetPan() const` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044bb54` | `ScoreManagerTreeNode::GetRecordVirtChannel() const` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044bc44` | `ScoreManagerTreeNode::GetProgramChange() const` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044bd0c` | `ScoreManagerTreeNode::GetFinPatch(FIN_PATCH&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044be28` | `ScoreManagerTreeNode::AreDevicesDifferent(FinUString const&, FinUString const&, ComplexID, ComplexID) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044becc` | `ScoreManagerTreeNode::GetDevice(FinUString&, ComplexID&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044c148` | `ScoreManagerTreeNode::GetMixedStr()` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044c154` | `ScoreManagerTreeNode::GetChannel(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044c264` | `ScoreManagerTreeNode::GetBank() const` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044c344` | `ScoreManagerTreeNode::IsPercussion() const` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044c3e8` | `ScoreManagerTreeNode::GetPlaybackRoute() const` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044c4bc` | `ScoreManagerTreeNode::IsDeviceMissing()` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044c690` | `ScoreManagerTreeNode::GetNeedsRebuildAfterDeviceChange()` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044c6d4` | `ScoreManagerTreeNode::GetSoundForRawDevice()` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044c7c4` | `ScoreManagerTreeNode::GetEditPlayerStr()` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044c7d0` | `ScoreManagerTreeNode::GetSound()` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044cb0c` | `ScoreManagerTreeNode::GetHideKeySigsShowAccis() const` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044cb74` | `ScoreManagerTreeNode::GetMissingStr()` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044cb80` | `ScoreManagerTreeNode::UpdateForAccidentalsChange() const` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044ee48` | `ScoreManagerTreeNode::GetStaves() const` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/ScoreManagerTreeNode.h`.

<!-- header: global/S/ScoreManagerTreeNode.h -->
```cpp
// Draft header for `ScoreManagerTreeNode`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class ScoreManagerTreeNode {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0008[40];
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    uint8_t unknown_0x0038[32];
    int64_t field_0x0058;  // +0x58, 8 bytes, observed accesses
    int64_t field_0x0060;  // +0x60, 8 bytes, observed accesses
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    uint8_t unknown_0x006a[6];
    // Virtual functions in vtable slot order.
    virtual ~ScoreManagerTreeNode();  // slot 0
    virtual unknown_return_t GetStaves() const;  // slot 2
    virtual unknown_return_t GetStaffNumber(bool a1) const;  // slot 3
    virtual unknown_return_t GetGroupNumber() const;  // slot 4
    virtual unknown_return_t GetMute() const;  // slot 5
    virtual unknown_return_t GetStartMeasure() const;  // slot 6
    virtual unknown_return_t GetLayer() const;  // slot 7
    virtual unknown_return_t GetRecord() const;  // slot 8
    virtual unknown_return_t GetSolo() const;  // slot 9
    virtual unknown_return_t GetStyleNumber() const;  // slot 10
    virtual unknown_return_t GetHideKeySigsShowAccis() const;  // slot 11
    virtual unknown_return_t GetVolume() const;  // slot 12
    virtual unknown_return_t GetPan() const;  // slot 13
    virtual unknown_return_t GetRecordVirtChannel() const;  // slot 14
    virtual unknown_return_t GetProgramChange() const;  // slot 15
    virtual unknown_return_t GetFinPatch(FIN_PATCH& a1) const;  // slot 16
    virtual unknown_return_t GetSound();  // slot 17
    virtual unknown_return_t GetSoundForRawDevice();  // slot 18
    virtual unknown_return_t GetDevice(FinUString& a1, ComplexID& a2, bool a3) const;  // slot 19
    virtual unknown_return_t GetChannel(bool a1) const;  // slot 20
    virtual unknown_return_t GetBank() const;  // slot 21
    virtual unknown_return_t IsPercussion() const;  // slot 22
    virtual unknown_return_t GetPlaybackRoute() const;  // slot 23
    // Constructors and destructor.
    ScoreManagerTreeNode(ScoreManagerTreeNode* a1, FCInstrumentData const* a2);
    // Methods.
    unknown_return_t AddChild(ScoreManagerTreeNode* a1);
    unknown_return_t AreDevicesDifferent(FinUString const& a1, FinUString const& a2, ComplexID a3, ComplexID a4) const;
    unknown_return_t GetBanksForDevice();
    unknown_return_t GetEditPlayerStr();
    unknown_return_t GetMissingStr();
    unknown_return_t GetMixedStr();
    unknown_return_t GetNeedsRebuildAfterDeviceChange();
    unknown_return_t GetRawDeviceList();
    unknown_return_t IsDeviceMissing();
    unknown_return_t SetChildren(std::__1::deque<ScoreManagerTreeNode*, std::__1::allocator<ScoreManagerTreeNode*>> const& a1);
    unknown_return_t UpdateForAccidentalsChange() const;
    unknown_return_t UpdatePluginBankList() const;
};
#pragma pack(pop)

static_assert(sizeof(ScoreManagerTreeNode) == 112, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ScoreManagerTreeNode, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(ScoreManagerTreeNode, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(ScoreManagerTreeNode, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(ScoreManagerTreeNode, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
