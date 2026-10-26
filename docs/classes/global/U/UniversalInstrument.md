# `UniversalInstrument`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 3 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 24 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 3 in 1 file range | [322](../../../source-files/322-UniversalInstrument.cpp.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0017` | 1 | read 1×2 | 2 | `uint8_t` **slot** | `field_0x0017` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1005a3a70` | `UniversalInstrument::SetBundleIdentifier(__CFBundle*)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a3abc` | `UniversalInstrument::LoadFromXmlResource(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a3ee0` | `UniversalInstrument::GenericInstrumentToTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc2510` | `UniversalInstrument::mainAppId_` | ≤ 8 | `__DATA,__common` |
| `0x102bc2518` | `UniversalInstrument::instruments_` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/U/UniversalInstrument.h`.

<!-- header: global/U/UniversalInstrument.h -->
```cpp
// Draft header for `UniversalInstrument`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class UniversalInstrument {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    uint8_t unknown_0x0008[15];
    uint8_t field_0x0017;  // +0x17, 1 bytes, observed accesses
    // Methods.
    unknown_return_t GenericInstrumentToTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t LoadFromXmlResource(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> a1);
    unknown_return_t SetBundleIdentifier(__CFBundle* a1);
    // Static members.
    static int64_t mainAppId_;  // 8 bytes at most, at `0x102bc2510`
    static uint8_t instruments_[24];  // 24 bytes at most, at `0x102bc2518`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(UniversalInstrument, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(UniversalInstrument, field_0x0017) == 0x17, "");
#pragma clang diagnostic pop
```
