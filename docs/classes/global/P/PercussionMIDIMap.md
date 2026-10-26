# `PercussionMIDIMap`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5, constructor 2, operator 1, destructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 3,440 bytes (exact) | `std::vector<PercussionMIDIMap>` holds `SIZE_MAX / 3440` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 9 in 2 file ranges | [556](../../../source-files/556-PercNotation.cpp.md) (5), [585](../../../source-files/585-ScoreManagerDlgMac.mm.md) (4) |
| Declared in the header | 9 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0018` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0038` | 2 | read 2×1; write 2×2 | 3 | `int16_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0058` | 8 | read 16×5; write 8×1 | 5 | `int64_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x0060` | 8 | read 16×1; write 8×2 | 2 | `int64_t` **slot** | `field_0x0060` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10091fa44` | `PercussionMIDIMap::GetMIDINoteForPercNoteType(unsigned short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [556](../../../source-files/556-PercNotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091fc44` | `PercussionMIDIMap::GetMIDINoteForPercNoteType(unsigned short, bool, bool&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [556](../../../source-files/556-PercNotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091fea4` | `PercussionMIDIMap::Clear()` | method | `unknown_return_t` **slot** | none | [556](../../../source-files/556-PercNotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091ff14` | `PercussionMIDIMap::AddMIDIMapItem(PercussionMIDIMapItem, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [556](../../../source-files/556-PercNotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x100920070` | `PercussionMIDIMap::GetNoteNameForPercNoteType(unsigned short, FinUString&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [556](../../../source-files/556-PercNotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x1009c99a0` | `PercussionMIDIMap::operator==(PercussionMIDIMap const&) const` | operator | `unknown_return_t` **slot** | `a1` **slots** | [585](../../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c9ac0` | `PercussionMIDIMap::PercussionMIDIMap(PercussionMIDIMap const&)` | constructor | none | `a1` **slots** | [585](../../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c9d6c` | `PercussionMIDIMap::~PercussionMIDIMap()` | destructor | none | none | [585](../../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:585` |
| `0x1009c9dbc` | `PercussionMIDIMap::PercussionMIDIMap()` | constructor | none | none | [585](../../../source-files/585-ScoreManagerDlgMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:585` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/P/PercussionMIDIMap.h`.

<!-- header: global/P/PercussionMIDIMap.h -->
```cpp
// Draft header for `PercussionMIDIMap`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class PercussionMIDIMap {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[24];
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses
    uint8_t unknown_0x001a[30];
    int16_t field_0x0038;  // +0x38, 2 bytes, observed accesses
    uint8_t unknown_0x003a[30];
    int64_t field_0x0058;  // +0x58, 8 bytes, observed accesses
    int64_t field_0x0060;  // +0x60, 8 bytes, observed accesses
    uint8_t unknown_0x0068[3336];
    // Constructors and destructor.
    PercussionMIDIMap(PercussionMIDIMap const& a1);
    ~PercussionMIDIMap();
    PercussionMIDIMap();
    // Methods.
    unknown_return_t AddMIDIMapItem(PercussionMIDIMapItem a1, bool a2);
    unknown_return_t Clear();
    unknown_return_t GetMIDINoteForPercNoteType(unsigned short a1, bool a2) const;
    unknown_return_t GetMIDINoteForPercNoteType(unsigned short a1, bool a2, bool& a3) const;
    unknown_return_t GetNoteNameForPercNoteType(unsigned short a1, FinUString& a2) const;
    unknown_return_t operator==(PercussionMIDIMap const& a1) const;
};
#pragma pack(pop)

static_assert(sizeof(PercussionMIDIMap) == 3440, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(PercussionMIDIMap, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(PercussionMIDIMap, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(PercussionMIDIMap, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(PercussionMIDIMap, field_0x0060) == 0x60, "");
#pragma clang diagnostic pop
```
