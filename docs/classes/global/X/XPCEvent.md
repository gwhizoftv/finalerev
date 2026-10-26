# `XPCEvent`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 8 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 7 in 1 file range | [72](../../../source-files/072-UsageTrackingPref.cpp.md) (7) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×6; write 8×2 | 7 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013a760` | `XPCEvent::XPCEvent()` | constructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `debug-map:XPCEvent.cpp; range-inference:72` |
| `0x10013a798` | `XPCEvent::~XPCEvent()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `debug-map:XPCEvent.cpp; range-inference:72` |
| `0x10013a7c8` | `XPCEvent::GetEventObject()` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `debug-map:XPCEvent.cpp; range-inference:72` |
| `0x10013a7d0` | `XPCEvent::AddString(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `debug-map:XPCEvent.cpp; range-inference:72` |
| `0x10013a7f8` | `XPCEvent::AddInt(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, long long)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `debug-map:XPCEvent.cpp; range-inference:72` |
| `0x10013a810` | `XPCEvent::AddBool(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `debug-map:XPCEvent.cpp; range-inference:72` |
| `0x10013a828` | `XPCEvent::AddData(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, void const*, unsigned long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `debug-map:XPCEvent.cpp; range-inference:72` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/X/XPCEvent.h`.

<!-- header: global/X/XPCEvent.h -->
```cpp
// Draft header for `XPCEvent`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class XPCEvent {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    // Constructors and destructor.
    XPCEvent();
    ~XPCEvent();
    // Methods.
    unknown_return_t AddBool(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, bool a2);
    unknown_return_t AddData(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, void const* a2, unsigned long a3);
    unknown_return_t AddInt(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, long long a2);
    unknown_return_t AddString(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a2);
    unknown_return_t GetEventObject();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(XPCEvent, field_0x0000) == 0x0, "");
#pragma clang diagnostic pop
```
