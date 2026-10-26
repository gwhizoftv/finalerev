# `MacFontInfo`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6, constructor 3, destructor 2, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 56 bytes (exact) | `std::vector<MacFontInfo>` holds `SIZE_MAX / 56` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 10 in 1 file range | [57](../../../source-files/057-MacFontMenu.cpp.md) (10) |
| Declared in the header | 10 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×2; write 2×3 | 4 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×2; write 8×2; write 16×1 | 5 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×6; write 8×1; write 16×2 | 6 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×4; write 8×1; write 16×1 | 5 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | read 8×3; read 16×1; write 8×1; write 16×2 | 5 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | read 8×3; write 8×1 | 4 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 1 | read 1×1; write 1×3 | 4 | `uint8_t` **slot** | `field_0x0030` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000eda48` | `MacFontInfo::MacFontInfo(MacFontInfo const&)` | constructor | none | `a1` **slots** | [57](../../../source-files/057-MacFontMenu.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000edad8` | `MacFontInfo::operator=(MacFontInfo const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [57](../../../source-files/057-MacFontMenu.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000edb64` | `MacFontInfo::MacFontInfo(NSString*)` | constructor | none | `a1` **slots** | [57](../../../source-files/057-MacFontMenu.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000edd74` | `MacFontInfo::SetPostScriptName(NSString*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [57](../../../source-files/057-MacFontMenu.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000edda8` | `MacFontInfo::~MacFontInfo()` | destructor | none | none | [57](../../../source-files/057-MacFontMenu.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000ede0c` | `MacFontInfo::GetFontNameForEFONTINFO() const` | method | `unknown_return_t` **slot** | none | [57](../../../source-files/057-MacFontMenu.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000edef8` | `MacFontInfo::GetDisplayName() const` | method | `unknown_return_t` **slot** | none | [57](../../../source-files/057-MacFontMenu.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000edf98` | `MacFontInfo::GetFontNameForEFONTINFO(FinUString&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [57](../../../source-files/057-MacFontMenu.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000ee01c` | `MacFontInfo::GetDisplayName(FinUString&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [57](../../../source-files/057-MacFontMenu.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000ee0a0` | `MacFontInfo::GetFamilyName(FinUString&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [57](../../../source-files/057-MacFontMenu.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:57` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MacFontInfo.h`.

<!-- header: global/M/MacFontInfo.h -->
```cpp
// Draft header for `MacFontInfo`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MacFontInfo {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    uint8_t unknown_0x0002[6];
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    uint8_t field_0x0030;  // +0x30, 1 bytes, observed accesses
    uint8_t unknown_0x0031[7];
    // Constructors and destructor.
    MacFontInfo(MacFontInfo const& a1);
    MacFontInfo(NSString* a1);
    ~MacFontInfo();
    // Methods.
    unknown_return_t GetDisplayName() const;
    unknown_return_t GetDisplayName(FinUString& a1) const;
    unknown_return_t GetFamilyName(FinUString& a1) const;
    unknown_return_t GetFontNameForEFONTINFO() const;
    unknown_return_t GetFontNameForEFONTINFO(FinUString& a1) const;
    unknown_return_t SetPostScriptName(NSString* a1);
    unknown_return_t operator=(MacFontInfo const& a1);
};
#pragma pack(pop)

static_assert(sizeof(MacFontInfo) == 56, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MacFontInfo, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(MacFontInfo, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(MacFontInfo, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(MacFontInfo, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(MacFontInfo, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(MacFontInfo, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(MacFontInfo, field_0x0030) == 0x30, "");
#pragma clang diagnostic pop
```
