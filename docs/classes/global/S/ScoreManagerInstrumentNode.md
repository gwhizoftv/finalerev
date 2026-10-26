# `ScoreManagerInstrumentNode`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 14, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 112 bytes (allocation) | `operator new(112)` before its constructor |
| Polymorphic | yes: vtable `0x1028ea160`, 24 slots in its first group | decoded vtable |
| Base classes | `ScoreManagerTreeNode` (public) | typeinfo |
| Functions | 16 in 1 file range | [256](../../../source-files/256-ScoreManagerTree.cpp.md) (16) |
| Declared in the header | 16 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ScoreManagerInstrumentChangeNode::~ScoreManagerInstrumentChangeNode()` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 1 | function `ScoreManagerInstrumentChangeNode::~ScoreManagerInstrumentChangeNode()` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 2 | function `ScoreManagerInstrumentNode::GetStaves() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 3 | function `ScoreManagerInstrumentNode::GetStaffNumber(bool) const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 4 | function `ScoreManagerInstrumentNode::GetStyleNumber() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 5 | function `ScoreManagerInstrumentNode::GetGroupNumber() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 6 | function `Attacher::OnPage(short, short) const` | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) |
| 7 | function `EnigmaCachedFile<LIBFILE>::CreateEnigmaFile(bool)` | [224](../../../source-files/224-CCPIROTS.CPP.md) |
| 8 | function `ScoreManagerInstrumentNode::GetMute() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 9 | function `ScoreManagerInstrumentNode::GetSolo() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 10 | function `ScoreManagerInstrumentNode::GetRecord() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 11 | function `ScoreManagerTreeNode::GetHideKeySigsShowAccis() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 12 | function `ScoreManagerInstrumentNode::GetVolume() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 13 | function `ScoreManagerInstrumentNode::GetPan() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 14 | function `ScoreManagerTreeNode::GetRecordVirtChannel() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 15 | function `ScoreManagerTreeNode::GetProgramChange() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 16 | function `ScoreManagerTreeNode::GetFinPatch(FIN_PATCH&) const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 17 | function `ScoreManagerInstrumentNode::GetSound()` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 18 | function `ScoreManagerTreeNode::GetSoundForRawDevice()` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 19 | function `ScoreManagerInstrumentNode::GetDevice(FinUString&, ComplexID&, bool) const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 20 | function `ScoreManagerTreeNode::GetChannel(bool) const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 21 | function `ScoreManagerInstrumentNode::GetBank() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 22 | function `ScoreManagerTreeNode::IsPercussion() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 23 | function `ScoreManagerTreeNode::GetPlaybackRoute() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10044cc08` | `ScoreManagerInstrumentNode::ScoreManagerInstrumentNode(ScoreManagerTreeNode*, FCInstrumentData const*)` | constructor | none | `a1`, `a2` **slots** | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044cc2c` | `ScoreManagerInstrumentNode::GetStaves() const` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044cd34` | `ScoreManagerInstrumentNode::GetStaffNodeAtIndex(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044ce10` | `ScoreManagerInstrumentNode::GetDevice(FinUString&, ComplexID&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044cfdc` | `ScoreManagerInstrumentNode::GetStaffNumber(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044d04c` | `ScoreManagerInstrumentNode::GetStyleNumber() const` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044d0b4` | `ScoreManagerInstrumentNode::GetSound()` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044d148` | `ScoreManagerInstrumentNode::GetBank() const` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044d240` | `ScoreManagerInstrumentNode::GetMute() const` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044d348` | `ScoreManagerInstrumentNode::GetSolo() const` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044d450` | `ScoreManagerInstrumentNode::GetRecord() const` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044d558` | `ScoreManagerInstrumentNode::GetVolume() const` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044d620` | `ScoreManagerInstrumentNode::GetPan() const` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044d6e8` | `ScoreManagerInstrumentNode::CreateDefaultGroup()` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044ee20` | `ScoreManagerInstrumentNode::~ScoreManagerInstrumentNode()` | destructor | none | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044ee38` | `ScoreManagerInstrumentNode::GetGroupNumber() const` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/ScoreManagerInstrumentNode.h`.

<!-- header: global/S/ScoreManagerInstrumentNode.h -->
```cpp
// Draft header for `ScoreManagerInstrumentNode`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/S/ScoreManagerTreeNode.h"

#pragma pack(push, 1)
class ScoreManagerInstrumentNode : public ScoreManagerTreeNode {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~ScoreManagerInstrumentNode();  // slot 0
    virtual unknown_return_t GetStaves() const;  // slot 2
    virtual unknown_return_t GetStaffNumber(bool a1) const;  // slot 3
    virtual unknown_return_t GetStyleNumber() const;  // slot 4
    virtual unknown_return_t GetGroupNumber() const;  // slot 5
    virtual unknown_return_t GetMute() const;  // slot 8
    virtual unknown_return_t GetSolo() const;  // slot 9
    virtual unknown_return_t GetRecord() const;  // slot 10
    virtual unknown_return_t GetVolume() const;  // slot 12
    virtual unknown_return_t GetPan() const;  // slot 13
    virtual unknown_return_t GetSound();  // slot 17
    virtual unknown_return_t GetDevice(FinUString& a1, ComplexID& a2, bool a3) const;  // slot 19
    virtual unknown_return_t GetBank() const;  // slot 21
    // Constructors and destructor.
    ScoreManagerInstrumentNode(ScoreManagerTreeNode* a1, FCInstrumentData const* a2);
    // Methods.
    unknown_return_t CreateDefaultGroup();
    unknown_return_t GetStaffNodeAtIndex(int a1) const;
};
#pragma pack(pop)

static_assert(sizeof(ScoreManagerInstrumentNode) == 112, "size from allocation evidence");
```
