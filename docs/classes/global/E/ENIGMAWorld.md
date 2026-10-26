# `ENIGMAWorld`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 9, destructor 1, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 1,688 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 11 in 2 file ranges | [33](../../../source-files/033-MMClefObject.mm.md) (9), [2](../../../source-files/002-findata.cpp.md) (2) |
| Declared in the header | 11 functions; 0 commented out with a reason | |
| Fields | 19 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0200` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0200` **slot** | observed accesses |
| `0x0220` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0220` **slot** | observed accesses |
| `0x0228` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0228` **slot** | observed accesses |
| `0x0230` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0230` **slot** | observed accesses |
| `0x0238` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0238` **slot** | observed accesses |
| `0x0240` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0240` **slot** | observed accesses |
| `0x0248` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0248` **slot** | observed accesses |
| `0x0250` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0250` **slot** | observed accesses |
| `0x0258` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0258` **slot** | observed accesses |
| `0x0260` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0260` **slot** | observed accesses |
| `0x0460` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0460` **slot** | observed accesses |
| `0x0468` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0468` **slot** | observed accesses |
| `0x0470` | 8 | read 8×1; write 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0470` **slot** | observed accesses |
| `0x0478` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0478` **slot** | observed accesses |
| `0x0480` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0480` **slot** | observed accesses |
| `0x0680` | 8 | read 8×2; write 8×2 | 3 | `int64_t` **slot** | `field_0x0680` **slot** | observed accesses |
| `0x0688` | 8 | read 8×1; write 8×2 | 2 | `int64_t` **slot** | `field_0x0688` **slot** | observed accesses |
| `0x0690` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0690` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100008e2c` | `ENIGMAWorld::~ENIGMAWorld()` | destructor | none | none | [2](../../../source-files/002-findata.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100009390` | `ENIGMAWorld::ENIGMAWorld()` | constructor | none | none | [2](../../../source-files/002-findata.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100091a98` | `ENIGMAWorld::GetSystemVersion()` | method | `unknown_return_t` **slot** | none | [33](../../../source-files/033-MMClefObject.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x100091b10` | `ENIGMAWorld::SetFolderSpec(FolderSpec const&, EFOLDER)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [33](../../../source-files/033-MMClefObject.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x100091b5c` | `ENIGMAWorld::SetFolderSpec(FolderSpec const&, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [33](../../../source-files/033-MMClefObject.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x100091bbc` | `ENIGMAWorld::GetFolderSpec(FolderSpec&, EFOLDER) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [33](../../../source-files/033-MMClefObject.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x100091c48` | `ENIGMAWorld::EnsureFolderExists(FolderSpec&, std::__1::function<bool ()>)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [33](../../../source-files/033-MMClefObject.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x100091cc4` | `ENIGMAWorld::GetFolderSpec(FolderSpec&, unsigned int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [33](../../../source-files/033-MMClefObject.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x100091d64` | `ENIGMAWorld::GetValidatedFolderSpec(FolderSpec&, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [33](../../../source-files/033-MMClefObject.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x10009251c` | `ENIGMAWorld::SetDefaultAudioInputDevice(__CFString const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [33](../../../source-files/033-MMClefObject.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x100092550` | `ENIGMAWorld::SetDefaultAudioOutputDevice(__CFString const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [33](../../../source-files/033-MMClefObject.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:33` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/ENIGMAWorld.h`.

<!-- header: global/E/ENIGMAWorld.h -->
```cpp
// Draft header for `ENIGMAWorld`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class ENIGMAWorld {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    uint8_t unknown_0x0004[508];
    int32_t field_0x0200;  // +0x200, 4 bytes, observed accesses
    uint8_t unknown_0x0204[28];
    int64_t field_0x0220;  // +0x220, 8 bytes, observed accesses
    uint8_t field_0x0228;  // +0x228, 1 bytes, observed accesses
    uint8_t unknown_0x0229[7];
    int64_t field_0x0230;  // +0x230, 8 bytes, observed accesses
    uint8_t field_0x0238;  // +0x238, 1 bytes, observed accesses
    uint8_t unknown_0x0239[7];
    int64_t field_0x0240;  // +0x240, 8 bytes, observed accesses
    uint8_t field_0x0248;  // +0x248, 1 bytes, observed accesses
    uint8_t unknown_0x0249[7];
    int64_t field_0x0250;  // +0x250, 8 bytes, observed accesses
    uint8_t field_0x0258;  // +0x258, 1 bytes, observed accesses
    uint8_t unknown_0x0259[7];
    int32_t field_0x0260;  // +0x260, 4 bytes, observed accesses
    uint8_t unknown_0x0264[508];
    int64_t field_0x0460;  // +0x460, 8 bytes, observed accesses
    uint8_t field_0x0468;  // +0x468, 1 bytes, observed accesses
    uint8_t unknown_0x0469[7];
    int64_t field_0x0470;  // +0x470, 8 bytes, observed accesses
    int32_t field_0x0478;  // +0x478, 4 bytes, observed accesses
    uint8_t unknown_0x047c[4];
    int32_t field_0x0480;  // +0x480, 4 bytes, observed accesses
    uint8_t unknown_0x0484[508];
    int64_t field_0x0680;  // +0x680, 8 bytes, observed accesses
    int64_t field_0x0688;  // +0x688, 8 bytes, observed accesses
    int64_t field_0x0690;  // +0x690, 8 bytes, observed accesses
    // Constructors and destructor.
    ~ENIGMAWorld();
    ENIGMAWorld();
    // Methods.
    unknown_return_t EnsureFolderExists(FolderSpec& a1, std::__1::function<bool ()> a2);
    unknown_return_t GetFolderSpec(FolderSpec& a1, EFOLDER a2) const;
    unknown_return_t GetFolderSpec(FolderSpec& a1, unsigned int a2) const;
    unknown_return_t GetSystemVersion();
    unknown_return_t GetValidatedFolderSpec(FolderSpec& a1, unsigned int a2);
    unknown_return_t SetDefaultAudioInputDevice(__CFString const* a1);
    unknown_return_t SetDefaultAudioOutputDevice(__CFString const* a1);
    unknown_return_t SetFolderSpec(FolderSpec const& a1, EFOLDER a2);
    unknown_return_t SetFolderSpec(FolderSpec const& a1, unsigned int a2);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ENIGMAWorld, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(ENIGMAWorld, field_0x0200) == 0x200, "");
static_assert(__builtin_offsetof(ENIGMAWorld, field_0x0220) == 0x220, "");
static_assert(__builtin_offsetof(ENIGMAWorld, field_0x0228) == 0x228, "");
static_assert(__builtin_offsetof(ENIGMAWorld, field_0x0230) == 0x230, "");
static_assert(__builtin_offsetof(ENIGMAWorld, field_0x0238) == 0x238, "");
static_assert(__builtin_offsetof(ENIGMAWorld, field_0x0240) == 0x240, "");
static_assert(__builtin_offsetof(ENIGMAWorld, field_0x0248) == 0x248, "");
static_assert(__builtin_offsetof(ENIGMAWorld, field_0x0250) == 0x250, "");
static_assert(__builtin_offsetof(ENIGMAWorld, field_0x0258) == 0x258, "");
static_assert(__builtin_offsetof(ENIGMAWorld, field_0x0260) == 0x260, "");
static_assert(__builtin_offsetof(ENIGMAWorld, field_0x0460) == 0x460, "");
static_assert(__builtin_offsetof(ENIGMAWorld, field_0x0468) == 0x468, "");
static_assert(__builtin_offsetof(ENIGMAWorld, field_0x0470) == 0x470, "");
static_assert(__builtin_offsetof(ENIGMAWorld, field_0x0478) == 0x478, "");
static_assert(__builtin_offsetof(ENIGMAWorld, field_0x0480) == 0x480, "");
static_assert(__builtin_offsetof(ENIGMAWorld, field_0x0680) == 0x680, "");
static_assert(__builtin_offsetof(ENIGMAWorld, field_0x0688) == 0x688, "");
static_assert(__builtin_offsetof(ENIGMAWorld, field_0x0690) == 0x690, "");
#pragma clang diagnostic pop
```
