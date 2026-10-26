# `StaffSystemGroup`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6, constructor 2, destructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 150 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 8 in 1 file range | [474](../../../source-files/474-StaffGroup.cpp.md) (8) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 22 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; read 4×2; write 2×2; write 16×1 | 6 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0004` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x000c` | 8 | write 4×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0018` | 8 | read 8×7; write 8×4; write 16×1 | 6 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 4 | read 2×1; read 4×2 | 3 | `int32_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x002a` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x002a` **slot** | observed accesses |
| `0x0032` | 1 | read 1×2 | 2 | `uint8_t` **slot** | `field_0x0032` **slot** | observed accesses |
| `0x0038` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0040` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0066` | 2 | read 2×2; write 8×1; write 16×2 | 5 | `int16_t` **slot** | `field_0x0066` **slot** | observed accesses |
| `0x006e` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x006e` **slot** | observed accesses |
| `0x0072` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0072` **slot** | observed accesses |
| `0x0074` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0074` **slot** | observed accesses |
| `0x0078` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x007a` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x007a` **slot** | observed accesses |
| `0x007e` | 2 | read 2×2; write 8×1; write 16×2 | 5 | `int16_t` **slot** | `field_0x007e` **slot** | observed accesses |
| `0x0086` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0086` **slot** | observed accesses |
| `0x008a` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x008a` **slot** | observed accesses |
| `0x008c` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x008c` **slot** | observed accesses |
| `0x0090` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0090` **slot** | observed accesses |
| `0x0092` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0092` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1007cee14` | `StaffSystemGroup::StaffSystemGroup()` | constructor | none | none | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007ceea0` | `StaffSystemGroup::~StaffSystemGroup()` | destructor | none | none | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007ceed4` | `StaffSystemGroup::LoadStaffSystemGroup(unsigned short, short, short, int, int, StaffSystemSpec const*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cf1b0` | `StaffSystemGroup::LoadStaffSystemGroup(edraw::StaffSystemInfo const&, short, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cf36c` | `StaffSystemGroup::LoadGroupName()` | method | `unknown_return_t` **slot** | none | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cf48c` | `StaffSystemGroup::DrawGroupName(EOBJID)` | method | `unknown_return_t` **slot** | `a1` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cf65c` | `StaffSystemGroup::DrawGroupBracket(EOBJID) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |
| `0x1007cf8b0` | `StaffSystemGroup::DoGroupBracket() const` | method | `unknown_return_t` **slot** | none | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/StaffSystemGroup.h`.

<!-- header: global/S/StaffSystemGroup.h -->
```cpp
// Draft header for `StaffSystemGroup`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class StaffSystemGroup {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    int64_t field_0x0004;  // +0x4, 8 bytes, observed accesses
    int64_t field_0x000c;  // +0xc, 8 bytes, observed accesses
    uint8_t unknown_0x0014[4];
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int32_t field_0x0020;  // +0x20, 4 bytes, observed accesses
    uint8_t unknown_0x0024[6];
    int16_t field_0x002a;  // +0x2a, 2 bytes, observed accesses
    uint8_t unknown_0x002c[6];
    uint8_t field_0x0032;  // +0x32, 1 bytes, observed accesses
    uint8_t unknown_0x0033[5];
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    uint8_t unknown_0x0048[30];
    int16_t field_0x0066;  // +0x66, 2 bytes, observed accesses
    uint8_t unknown_0x0068[6];
    int32_t field_0x006e;  // +0x6e, 4 bytes, observed accesses
    int16_t field_0x0072;  // +0x72, 2 bytes, observed accesses
    int32_t field_0x0074;  // +0x74, 4 bytes, observed accesses
    int16_t field_0x0078;  // +0x78, 2 bytes, observed accesses
    int32_t field_0x007a;  // +0x7a, 4 bytes, observed accesses
    int16_t field_0x007e;  // +0x7e, 2 bytes, observed accesses
    uint8_t unknown_0x0080[6];
    int32_t field_0x0086;  // +0x86, 4 bytes, observed accesses
    int16_t field_0x008a;  // +0x8a, 2 bytes, observed accesses
    int32_t field_0x008c;  // +0x8c, 4 bytes, observed accesses
    int16_t field_0x0090;  // +0x90, 2 bytes, observed accesses
    int32_t field_0x0092;  // +0x92, 4 bytes, observed accesses
    // Constructors and destructor.
    StaffSystemGroup();
    ~StaffSystemGroup();
    // Methods.
    unknown_return_t DoGroupBracket() const;
    unknown_return_t DrawGroupBracket(EOBJID a1) const;
    unknown_return_t DrawGroupName(EOBJID a1);
    unknown_return_t LoadGroupName();
    unknown_return_t LoadStaffSystemGroup(edraw::StaffSystemInfo const& a1, short a2, int a3, int a4);
    unknown_return_t LoadStaffSystemGroup(unsigned short a1, short a2, short a3, int a4, int a5, StaffSystemSpec const* a6);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(StaffSystemGroup, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(StaffSystemGroup, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(StaffSystemGroup, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(StaffSystemGroup, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(StaffSystemGroup, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(StaffSystemGroup, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(StaffSystemGroup, field_0x002a) == 0x2a, "");
static_assert(__builtin_offsetof(StaffSystemGroup, field_0x0032) == 0x32, "");
static_assert(__builtin_offsetof(StaffSystemGroup, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(StaffSystemGroup, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(StaffSystemGroup, field_0x0066) == 0x66, "");
static_assert(__builtin_offsetof(StaffSystemGroup, field_0x006e) == 0x6e, "");
static_assert(__builtin_offsetof(StaffSystemGroup, field_0x0072) == 0x72, "");
static_assert(__builtin_offsetof(StaffSystemGroup, field_0x0074) == 0x74, "");
static_assert(__builtin_offsetof(StaffSystemGroup, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(StaffSystemGroup, field_0x007a) == 0x7a, "");
static_assert(__builtin_offsetof(StaffSystemGroup, field_0x007e) == 0x7e, "");
static_assert(__builtin_offsetof(StaffSystemGroup, field_0x0086) == 0x86, "");
static_assert(__builtin_offsetof(StaffSystemGroup, field_0x008a) == 0x8a, "");
static_assert(__builtin_offsetof(StaffSystemGroup, field_0x008c) == 0x8c, "");
static_assert(__builtin_offsetof(StaffSystemGroup, field_0x0090) == 0x90, "");
static_assert(__builtin_offsetof(StaffSystemGroup, field_0x0092) == 0x92, "");
#pragma clang diagnostic pop
```
