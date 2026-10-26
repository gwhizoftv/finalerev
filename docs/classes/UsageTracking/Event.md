# `UsageTracking::Event`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 6, method 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 88 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [73](../../source-files/073-TextRepeatTextMarkup.cpp.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×3; read 16×1 | 4 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0017` | 1 | read 1×4 | 4 | `uint8_t` **slot** | `field_0x0017` **slot** | observed accesses |
| `0x0018` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0038` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0047` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0047` **slot** | observed accesses |
| `0x0050` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0050` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013c180` | `UsageTracking::Event::Event(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | constructor | none | `a1`, `a2`, `a3` **slots** | [73](../../source-files/073-TextRepeatTextMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `debug-map:Event.cpp; range-inference:73` |
| `0x10013c20c` | `UsageTracking::Event::Event(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, double)` | constructor | none | `a1`, `a2`, `a3` **slots** | [73](../../source-files/073-TextRepeatTextMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `debug-map:Event.cpp; range-inference:73` |
| `0x10013c2f0` | `UsageTracking::Event::Event(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | constructor | none | `a1`, `a2` **slots** | [73](../../source-files/073-TextRepeatTextMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `debug-map:Event.cpp; range-inference:73` |
| `0x10013c350` | `UsageTracking::Event::ToString() const` | method | `unknown_return_t` **slot** | none | [73](../../source-files/073-TextRepeatTextMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `debug-map:Event.cpp; range-inference:73` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/UsageTracking/Event.h`.

<!-- header: UsageTracking/Event.h -->
```cpp
// Draft header for `UsageTracking::Event`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace UsageTracking {
#pragma pack(push, 1)
class Event {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    uint8_t unknown_0x0010[7];
    uint8_t field_0x0017;  // +0x17, 1 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    uint8_t unknown_0x0020[24];
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    uint8_t unknown_0x0040[7];
    uint8_t field_0x0047;  // +0x47, 1 bytes, observed accesses
    uint8_t unknown_0x0048[8];
    int64_t field_0x0050;  // +0x50, 8 bytes, observed accesses
    // Constructors and destructor.
    Event(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a2, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a3);
    Event(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a2, double a3);
    Event(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a2);
    // Methods.
    unknown_return_t ToString() const;
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(UsageTracking::Event, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(UsageTracking::Event, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(UsageTracking::Event, field_0x0017) == 0x17, "");
static_assert(__builtin_offsetof(UsageTracking::Event, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(UsageTracking::Event, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(UsageTracking::Event, field_0x0047) == 0x47, "");
static_assert(__builtin_offsetof(UsageTracking::Event, field_0x0050) == 0x50, "");
#pragma clang diagnostic pop
```
