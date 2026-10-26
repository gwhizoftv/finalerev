# `GraphicID`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6, constructor 5, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 24 bytes (exact) | `std::vector<GraphicID>` holds `SIZE_MAX / 24` |
| Polymorphic | yes: vtable `0x10290feb0`, 6 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 10 in 2 file ranges | [606](../../../source-files/606-TextRepeatAssign.cpp.md) (9), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 10 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 2 | read 2×2; write 2×3; write 8×2 | 7 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000a` | 2 | read 2×6; write 2×1; write 8×2 | 9 | `int16_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x000c` | 2 | read 2×8; write 2×2 | 7 | `int16_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x000e` | 2 | read 2×3; write 2×1 | 4 | `int16_t` **slot** | `field_0x000e` **slot** | observed accesses |
| `0x0010` | 2 | read 2×5; write 2×5 | 8 | `int16_t` **slot** | `field_0x0010` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `GraphicID::LoadRecord(TGRAPHIC&) const` | [606](../../../source-files/606-TextRepeatAssign.cpp.md) |
| 3 | function `GraphicID::SaveRecord(TGRAPHIC const&, bool, LINK_ITEMS_TYPE)` | [606](../../../source-files/606-TextRepeatAssign.cpp.md) |
| 4 | function `GraphicID::CreateRecord(TGRAPHIC const&)` | [606](../../../source-files/606-TextRepeatAssign.cpp.md) |
| 5 | function `GraphicID::DeleteRecord() const` | [606](../../../source-files/606-TextRepeatAssign.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `GraphicID::~GraphicID()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x100a5a8fc` | `GraphicID::GraphicID()` | constructor | none | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5a954` | `GraphicID::GraphicID(short, short, short, short)` | constructor | none | `a1`, `a2`, `a3`, `a4` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5a984` | `GraphicID::GraphicID(GraphicID const&, short)` | constructor | none | `a1`, `a2` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5a9bc` | `GraphicID::LoadRecord(TGRAPHIC&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5aa20` | `GraphicID::CreateRecord(TGRAPHIC const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5aadc` | `GraphicID::SaveRecord(TGRAPHIC const&, bool, LINK_ITEMS_TYPE)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5ab9c` | `GraphicID::DeleteRecord() const` | method | `unknown_return_t` **slot** | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5ac34` | `GraphicID::SameIndex(GraphicID const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a5ac80` | `GraphicID::Shift(GraphicID const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/G/GraphicID.h`.

<!-- header: global/G/GraphicID.h -->
```cpp
// Draft header for `GraphicID`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class GraphicID {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses
    uint8_t unknown_0x0012[6];
    // Virtual functions in vtable slot order.
    virtual ~GraphicID();  // slot 0
    virtual unknown_return_t LoadRecord(TGRAPHIC& a1) const;  // slot 2
    virtual unknown_return_t SaveRecord(TGRAPHIC const& a1, bool a2, LINK_ITEMS_TYPE a3);  // slot 3
    virtual unknown_return_t CreateRecord(TGRAPHIC const& a1);  // slot 4
    virtual unknown_return_t DeleteRecord() const;  // slot 5
    // Constructors and destructor.
    GraphicID();
    GraphicID(short a1, short a2, short a3, short a4);
    GraphicID(GraphicID const& a1, short a2);
    // Methods.
    unknown_return_t SameIndex(GraphicID const& a1) const;
    unknown_return_t Shift(GraphicID const& a1);
};
#pragma pack(pop)

static_assert(sizeof(GraphicID) == 24, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(GraphicID, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(GraphicID, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(GraphicID, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(GraphicID, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(GraphicID, field_0x0010) == 0x10, "");
#pragma clang diagnostic pop
```
