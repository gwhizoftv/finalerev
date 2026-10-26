# `ScoreManagerInstrumentChangeNode`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 15, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 120 bytes (allocation) | `operator new(120)` before its constructor |
| Polymorphic | yes: vtable `0x1028ea300`, 24 slots in its first group | decoded vtable |
| Base classes | `ScoreManagerTreeNode` (public) | typeinfo |
| Functions | 17 in 1 file range | [256](../../../source-files/256-ScoreManagerTree.cpp.md) (17) |
| Declared in the header | 17 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0070` | 1 | read 1×7 | 7 | `uint8_t` **slot** | `field_0x0070` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ScoreManagerInstrumentChangeNode::~ScoreManagerInstrumentChangeNode()` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 1 | function `ScoreManagerInstrumentChangeNode::~ScoreManagerInstrumentChangeNode()` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 2 | function `ScoreManagerTreeNode::GetStaves() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 3 | function `ScoreManagerInstrumentChangeNode::GetStaffNumber(bool) const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 4 | function `ScoreManagerInstrumentChangeNode::GetStyleNumber() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 5 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 6 | function `ScoreManagerInstrumentChangeNode::GetStartMeasure() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 7 | function `EnigmaCachedFile<LIBFILE>::CreateEnigmaFile(bool)` | [224](../../../source-files/224-CCPIROTS.CPP.md) |
| 8 | function `ScoreManagerInstrumentChangeNode::GetMute() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 9 | function `ScoreManagerInstrumentChangeNode::GetSolo() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 10 | function `ScoreManagerInstrumentChangeNode::GetRecord() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 11 | function `ScoreManagerInstrumentChangeNode::GetHideKeySigsShowAccis() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 12 | function `ScoreManagerTreeNode::GetVolume() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 13 | function `ScoreManagerTreeNode::GetPan() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 14 | function `ScoreManagerInstrumentChangeNode::GetRecordVirtChannel() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 15 | function `ScoreManagerInstrumentChangeNode::GetProgramChange() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 16 | function `ScoreManagerInstrumentChangeNode::GetFinPatch(FIN_PATCH&) const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 17 | function `ScoreManagerInstrumentChangeNode::GetSound()` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 18 | function `ScoreManagerTreeNode::GetSoundForRawDevice()` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 19 | function `ScoreManagerTreeNode::GetDevice(FinUString&, ComplexID&, bool) const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 20 | function `ScoreManagerInstrumentChangeNode::GetChannel(bool) const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 21 | function `ScoreManagerInstrumentChangeNode::GetBank() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 22 | function `ScoreManagerInstrumentChangeNode::IsPercussion() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |
| 23 | function `ScoreManagerInstrumentChangeNode::GetPlaybackRoute() const` | [256](../../../source-files/256-ScoreManagerTree.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10044e060` | `ScoreManagerInstrumentChangeNode::ScoreManagerInstrumentChangeNode(ScoreManagerTreeNode*, FCInstrumentData const*, short, short, short, bool)` | constructor | none | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044e0b0` | `ScoreManagerInstrumentChangeNode::GetHideKeySigsShowAccis() const` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044e138` | `ScoreManagerInstrumentChangeNode::GetSound()` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044e390` | `ScoreManagerInstrumentChangeNode::GetBank() const` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044e430` | `ScoreManagerInstrumentChangeNode::GetChannel(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044e494` | `ScoreManagerInstrumentChangeNode::GetPlaybackRoute() const` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044e4cc` | `ScoreManagerInstrumentChangeNode::GetMute() const` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044e510` | `ScoreManagerInstrumentChangeNode::GetSolo() const` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044e554` | `ScoreManagerInstrumentChangeNode::GetRecord() const` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044e598` | `ScoreManagerInstrumentChangeNode::GetRecordVirtChannel() const` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044e5e0` | `ScoreManagerInstrumentChangeNode::GetProgramChange() const` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044e638` | `ScoreManagerInstrumentChangeNode::GetFinPatch(FIN_PATCH&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044e68c` | `ScoreManagerInstrumentChangeNode::IsPercussion() const` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044ee20` | `ScoreManagerInstrumentChangeNode::~ScoreManagerInstrumentChangeNode()` | destructor | none | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044ee58` | `ScoreManagerInstrumentChangeNode::GetStaffNumber(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044ee8c` | `ScoreManagerInstrumentChangeNode::GetStyleNumber() const` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |
| `0x10044eea8` | `ScoreManagerInstrumentChangeNode::GetStartMeasure() const` | method | `unknown_return_t` **slot** | none | [256](../../../source-files/256-ScoreManagerTree.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:256` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/ScoreManagerInstrumentChangeNode.h`.

<!-- header: global/S/ScoreManagerInstrumentChangeNode.h -->
```cpp
// Draft header for `ScoreManagerInstrumentChangeNode`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/S/ScoreManagerTreeNode.h"

#pragma pack(push, 1)
class ScoreManagerInstrumentChangeNode : public ScoreManagerTreeNode {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0070;  // +0x70, 1 bytes, observed accesses
    uint8_t unknown_0x0071[7];
    // Virtual functions in vtable slot order.
    virtual ~ScoreManagerInstrumentChangeNode();  // slot 0
    virtual unknown_return_t GetStaffNumber(bool a1) const;  // slot 3
    virtual unknown_return_t GetStyleNumber() const;  // slot 4
    virtual unknown_return_t GetStartMeasure() const;  // slot 6
    virtual unknown_return_t GetMute() const;  // slot 8
    virtual unknown_return_t GetSolo() const;  // slot 9
    virtual unknown_return_t GetRecord() const;  // slot 10
    virtual unknown_return_t GetHideKeySigsShowAccis() const;  // slot 11
    virtual unknown_return_t GetRecordVirtChannel() const;  // slot 14
    virtual unknown_return_t GetProgramChange() const;  // slot 15
    virtual unknown_return_t GetFinPatch(FIN_PATCH& a1) const;  // slot 16
    virtual unknown_return_t GetSound();  // slot 17
    virtual unknown_return_t GetChannel(bool a1) const;  // slot 20
    virtual unknown_return_t GetBank() const;  // slot 21
    virtual unknown_return_t IsPercussion() const;  // slot 22
    virtual unknown_return_t GetPlaybackRoute() const;  // slot 23
    // Constructors and destructor.
    ScoreManagerInstrumentChangeNode(ScoreManagerTreeNode* a1, FCInstrumentData const* a2, short a3, short a4, short a5, bool a6);
};
#pragma pack(pop)

static_assert(sizeof(ScoreManagerInstrumentChangeNode) == 120, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ScoreManagerInstrumentChangeNode, field_0x0070) == 0x70, "");
#pragma clang diagnostic pop
```
