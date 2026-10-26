# `ScoreManagerStaffNode`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 16, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 112 bytes (allocation) | `operator new(112)` before its constructor |
| Polymorphic | yes: vtable `0x1028ea230`, 24 slots in its first group | decoded vtable |
| Base classes | `ScoreManagerTreeNode` (public) | typeinfo |
| Functions | 18 in 1 file range | [256](../../../source-files/256-ScoreManagerTree.cpp.md) (18) |
| Declared in the header | 18 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ScoreManagerInstrumentChangeNode::~ScoreManagerInstrumentChangeNode()` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 1 | function `ScoreManagerInstrumentChangeNode::~ScoreManagerInstrumentChangeNode()` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 2 | function `ScoreManagerStaffNode::GetStaves() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 3 | function `ScoreManagerInstrumentNode::GetGroupNumber() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 4 | function `ScoreManagerStaffNode::GetStyleNumber() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 5 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 6 | function `Attacher::OnPage(short, short) const` | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) |
| 7 | function `EnigmaCachedFile<LIBFILE>::CreateEnigmaFile(bool)` | [224](../../../source-files/224-CCPIROTS.CPP.md) |
| 8 | function `ScoreManagerStaffNode::GetMute() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 9 | function `ScoreManagerStaffNode::GetSolo() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 10 | function `ScoreManagerStaffNode::GetRecord() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 11 | function `ScoreManagerTreeNode::GetHideKeySigsShowAccis() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 12 | function `ScoreManagerTreeNode::GetVolume() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 13 | function `ScoreManagerTreeNode::GetPan() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 14 | function `ScoreManagerStaffNode::GetRecordVirtChannel() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 15 | function `ScoreManagerStaffNode::GetProgramChange() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 16 | function `ScoreManagerStaffNode::GetFinPatch(FIN_PATCH&) const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 17 | function `ScoreManagerStaffNode::GetSound()` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 18 | function `ScoreManagerTreeNode::GetSoundForRawDevice()` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 19 | function `ScoreManagerTreeNode::GetDevice(FinUString&, ComplexID&, bool) const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 20 | function `ScoreManagerStaffNode::GetChannel(bool) const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 21 | function `ScoreManagerStaffNode::GetBank() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 22 | function `ScoreManagerStaffNode::IsPercussion() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 23 | function `ScoreManagerStaffNode::GetPlaybackRoute() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10044d824` | `ScoreManagerStaffNode::ScoreManagerStaffNode(ScoreManagerTreeNode*, FCInstrumentData const*, short, short)` | constructor | none | `a1`, `a2`, `a3`, `a4` **slots** | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044d85c` | `ScoreManagerStaffNode::GetStaves() const` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044d8c0` | `ScoreManagerStaffNode::GetStaffSlot() const` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044d8f0` | `ScoreManagerStaffNode::GetChannel(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044d9e0` | `ScoreManagerStaffNode::GetSound()` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044dbbc` | `ScoreManagerStaffNode::GetPlaybackRoute() const` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044dc1c` | `ScoreManagerStaffNode::IsPercussion() const` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044dc68` | `ScoreManagerStaffNode::GetMute() const` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044dcac` | `ScoreManagerStaffNode::GetSolo() const` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044dcf0` | `ScoreManagerStaffNode::GetRecord() const` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044dd34` | `ScoreManagerStaffNode::GetRecordVirtChannel() const` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044dd7c` | `ScoreManagerStaffNode::GetProgramChange() const` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044dde0` | `ScoreManagerStaffNode::GetFinPatch(FIN_PATCH&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044de30` | `ScoreManagerStaffNode::GetBank() const` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044df40` | `ScoreManagerStaffNode::GetBankFromLayers() const` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044ee20` | `ScoreManagerStaffNode::~ScoreManagerStaffNode()` | destructor | none | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044ee38` | `ScoreManagerStaffNode::GetStaffNumber(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044ee40` | `ScoreManagerStaffNode::GetStyleNumber() const` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/ScoreManagerStaffNode.h`.

<!-- header: global/S/ScoreManagerStaffNode.h -->
```cpp
// Draft header for `ScoreManagerStaffNode`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/S/ScoreManagerTreeNode.h"

#pragma pack(push, 1)
class ScoreManagerStaffNode : public ScoreManagerTreeNode {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~ScoreManagerStaffNode();  // slot 0
    virtual unknown_return_t GetStaves() const;  // slot 2
    virtual unknown_return_t GetStaffNumber(bool a1) const;  // slot 3
    virtual unknown_return_t GetStyleNumber() const;  // slot 4
    virtual unknown_return_t GetMute() const;  // slot 8
    virtual unknown_return_t GetSolo() const;  // slot 9
    virtual unknown_return_t GetRecord() const;  // slot 10
    virtual unknown_return_t GetRecordVirtChannel() const;  // slot 14
    virtual unknown_return_t GetProgramChange() const;  // slot 15
    virtual unknown_return_t GetFinPatch(FIN_PATCH& a1) const;  // slot 16
    virtual unknown_return_t GetSound();  // slot 17
    virtual unknown_return_t GetChannel(bool a1) const;  // slot 20
    virtual unknown_return_t GetBank() const;  // slot 21
    virtual unknown_return_t IsPercussion() const;  // slot 22
    virtual unknown_return_t GetPlaybackRoute() const;  // slot 23
    // Constructors and destructor.
    ScoreManagerStaffNode(ScoreManagerTreeNode* a1, FCInstrumentData const* a2, short a3, short a4);
    // Methods.
    unknown_return_t GetBankFromLayers() const;
    unknown_return_t GetStaffSlot() const;
};
#pragma pack(pop)

static_assert(sizeof(ScoreManagerStaffNode) == 112, "size from allocation evidence");
```
