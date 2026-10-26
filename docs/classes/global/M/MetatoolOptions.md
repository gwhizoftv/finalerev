# `MetatoolOptions`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 9, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 32 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 10 in 1 file range | [91](../../../source-files/091-MetatoolOptions.cpp.md) (10) |
| Declared in the header | 10 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0010` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x001f` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x001f` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001afed4` | `MetatoolOptions::MetatoolOptions()` | constructor | none | none | [91](../../../source-files/091-MetatoolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001afee0` | `MetatoolOptions::GetMetatoolOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [91](../../../source-files/091-MetatoolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001aff24` | `MetatoolOptions::SetMetatool(MetatoolOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [91](../../../source-files/091-MetatoolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001aff5c` | `MetatoolOptions::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [91](../../../source-files/091-MetatoolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001b0038` | `MetatoolOptions::CreateMetatoolOptions(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [91](../../../source-files/091-MetatoolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001b01fc` | `MetatoolOptions::Load()` | method | `unknown_return_t` **slot** | none | [91](../../../source-files/091-MetatoolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001b0244` | `MetatoolOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [91](../../../source-files/091-MetatoolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001b0310` | `MetatoolOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [91](../../../source-files/091-MetatoolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001b04b4` | `MetatoolOptions::Reset()` | method | `unknown_return_t` **slot** | none | [91](../../../source-files/091-MetatoolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001b050c` | `MetatoolOptions::Save() const` | method | `unknown_return_t` **slot** | none | [91](../../../source-files/091-MetatoolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:91` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbc7c8` | `MetatoolOptions::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bbc810` | `MetatoolOptions::m_markupMap` | ≤ 32 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MetatoolOptions.h`.

<!-- header: global/M/MetatoolOptions.h -->
```cpp
// Draft header for `MetatoolOptions`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MetatoolOptions {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[16];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[7];
    uint8_t field_0x001f;  // +0x1f, 1 bytes, observed accesses
    // Constructors and destructor.
    MetatoolOptions();
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateMetatoolOptions(MarkupElement const& a1, void* a2);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1) const;
    unknown_return_t GetMetatoolOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t Load();
    unknown_return_t Reset();
    unknown_return_t Save() const;
    unknown_return_t SetMetatool(MetatoolOptions& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bbc7c8`
    static uint8_t m_markupMap[32];  // 32 bytes at most, at `0x102bbc810`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MetatoolOptions, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(MetatoolOptions, field_0x001f) == 0x1f, "");
#pragma clang diagnostic pop
```
