# `FCFondInfo`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, constructor 2, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 20 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 6 in 1 file range | [31](../../../source-files/031-FCFondInfo.cpp.md) (6) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×5; read 16×1; write 8×2; write 16×1 | 5 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 4 | read 4×1; write 4×2 | 2 | `int32_t` **slot** | `field_0x0010` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10008b7f4` | `FCFondInfo::FCFondInfo(FinUString const&, bool)` | constructor | none | `a1`, `a2` **slots** | [31](../../../source-files/031-FCFondInfo.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:31` |
| `0x10008b908` | `FCFondInfo::LoadOsXFond(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [31](../../../source-files/031-FCFondInfo.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:31` |
| `0x10008bb9c` | `FCFondInfo::~FCFondInfo()` | destructor | none | none | [31](../../../source-files/031-FCFondInfo.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:31` |
| `0x10008bbd4` | `FCFondInfo::GetFondKernTable(short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [31](../../../source-files/031-FCFondInfo.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:31` |
| `0x10008bdc8` | `FCFondInfo::GetFondPSFontName(FinUString&, bool&, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [31](../../../source-files/031-FCFondInfo.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:31` |
| `0x10008bf14` | `FCFondInfo::GetFondPSFontFileName(FinUString const&, FinUString&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [31](../../../source-files/031-FCFondInfo.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:31` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FCFondInfo.h`.

<!-- header: global/F/FCFondInfo.h -->
```cpp
// Draft header for `FCFondInfo`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FCFondInfo {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int32_t field_0x0010;  // +0x10, 4 bytes, observed accesses
    // Constructors and destructor.
    FCFondInfo(FinUString const& a1, bool a2);
    ~FCFondInfo();
    // Methods.
    unknown_return_t GetFondKernTable(short a1, bool a2) const;
    unknown_return_t GetFondPSFontFileName(FinUString const& a1, FinUString& a2) const;
    unknown_return_t GetFondPSFontName(FinUString& a1, bool& a2, unsigned short a3) const;
    unknown_return_t LoadOsXFond(FinUString const& a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FCFondInfo, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FCFondInfo, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(FCFondInfo, field_0x0010) == 0x10, "");
#pragma clang diagnostic pop
```
