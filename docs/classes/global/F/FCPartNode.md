# `FCPartNode`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, destructor 2, constructor 1, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 72 bytes (exact) | `std::vector<FCPartNode>` holds `SIZE_MAX / 72` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 6 in 2 file ranges | [431](../../../source-files/431-FCPartDefinition.cpp.md) (4), [6](../../../source-files/006-MCMWindowController.mm.md) (2) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | write 8×3 | 2 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0020` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | read 8×1; read 16×2 | 2 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0040` | 1 | read 1×2; write 1×2 | 3 | `uint8_t` **slot** | `field_0x0040` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10001645c` | `FCPartNode::~FCPartNode()` | destructor | none | none | [6](../../../source-files/006-MCMWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:6` |
| `0x100016cb0` | `FCPartNode::FCPartNode(FCPartNode const&)` | constructor | none | `a1` **slots** | [6](../../../source-files/006-MCMWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:6` |
| `0x100733d34` | `FCPartNode::operator=(FCPartNode const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100733d84` | `FCPartNode::AddGroupsToIUList(IULIST const&, short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x100733f78` | `FCPartNode::AddStavesToIUList(IULIST&, short&, short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |
| `0x1007342d0` | `FCPartNode::CreatePartNodeGroup(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [431](../../../source-files/431-FCPartDefinition.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:431` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FCPartNode.h`.

<!-- header: global/F/FCPartNode.h -->
```cpp
// Draft header for `FCPartNode`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FCPartNode {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    uint8_t unknown_0x0008[24];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    uint8_t unknown_0x0038[8];
    uint8_t field_0x0040;  // +0x40, 1 bytes, observed accesses
    uint8_t unknown_0x0041[7];
    // Constructors and destructor.
    ~FCPartNode();
    FCPartNode(FCPartNode const& a1);
    // Methods.
    unknown_return_t AddGroupsToIUList(IULIST const& a1, short a2, short a3, bool a4);
    unknown_return_t AddStavesToIUList(IULIST& a1, short& a2, short& a3, short& a4);
    unknown_return_t CreatePartNodeGroup(short a1, short a2);
    unknown_return_t operator=(FCPartNode const& a1);
};
#pragma pack(pop)

static_assert(sizeof(FCPartNode) == 72, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FCPartNode, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FCPartNode, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(FCPartNode, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(FCPartNode, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(FCPartNode, field_0x0040) == 0x40, "");
#pragma clang diagnostic pop
```
