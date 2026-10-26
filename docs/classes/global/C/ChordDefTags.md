# `ChordDefTags`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 776 bytes (allocation) | `operator new(776)` before its constructor |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 3 in 1 file range | [625](../../../source-files/625-ChordDefMarkup.cpp.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0017` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0017` **slot** | observed accesses |
| `0x02e8` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x02e8` **slot** | observed accesses |
| `0x02f0` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x02f0` **slot** | observed accesses |
| `0x02f8` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x02f8` **slot** | observed accesses |
| `0x0300` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0300` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100abbb20` | `ChordDefTags::ChordDefTags()` | constructor | none | none | [625](../../../source-files/625-ChordDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:625` |
| `0x100abc2f0` | `ChordDefTags::GetInstance()` | method | `unknown_return_t` **slot** | none | [625](../../../source-files/625-ChordDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:625` |
| `0x100abc340` | `ChordDefTags::IsUnlinkableTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [625](../../../source-files/625-ChordDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:625` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc7fb0` | `ChordDefTags::instance` | ≤ 8 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/ChordDefTags.h`.

<!-- header: global/C/ChordDefTags.h -->
```cpp
// Draft header for `ChordDefTags`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class ChordDefTags {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    uint8_t unknown_0x0008[15];
    uint8_t field_0x0017;  // +0x17, 1 bytes, observed accesses
    uint8_t unknown_0x0018[720];
    int64_t field_0x02e8;  // +0x2e8, 8 bytes, observed accesses
    int64_t field_0x02f0;  // +0x2f0, 8 bytes, observed accesses
    int64_t field_0x02f8;  // +0x2f8, 8 bytes, observed accesses
    uint8_t field_0x0300;  // +0x300, 1 bytes, observed accesses
    uint8_t unknown_0x0301[7];
    // Constructors and destructor.
    ChordDefTags();
    // Methods.
    unknown_return_t GetInstance();
    unknown_return_t IsUnlinkableTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1) const;
    // Static members.
    static int64_t instance;  // 8 bytes at most, at `0x102bc7fb0`
};
#pragma pack(pop)

static_assert(sizeof(ChordDefTags) == 776, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ChordDefTags, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(ChordDefTags, field_0x0017) == 0x17, "");
static_assert(__builtin_offsetof(ChordDefTags, field_0x02e8) == 0x2e8, "");
static_assert(__builtin_offsetof(ChordDefTags, field_0x02f0) == 0x2f0, "");
static_assert(__builtin_offsetof(ChordDefTags, field_0x02f8) == 0x2f8, "");
static_assert(__builtin_offsetof(ChordDefTags, field_0x0300) == 0x300, "");
#pragma clang diagnostic pop
```
