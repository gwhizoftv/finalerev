# `WizardTempo::DefaultCategoryFontInfo`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 58 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [339](../../../source-files/339-WizardTempo.cpp.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 12 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 1 | read 1×10; write 1×1; write 4×1 | 2 | `uint8_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0001` | 1 | read 1×1; write 1×2 | 2 | `uint8_t` **slot** | `field_0x0001` **slot** | observed accesses |
| `0x0002` | 1 | read 1×2; write 1×2 | 2 | `uint8_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0003` | 1 | read 1×2; write 1×1 | 2 | `uint8_t` **slot** | `field_0x0003` **slot** | observed accesses |
| `0x0004` | 1 | read 1×1; write 1×3 | 3 | `uint8_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0005` | 1 | read 1×2; write 1×1 | 2 | `uint8_t` **slot** | `field_0x0005` **slot** | observed accesses |
| `0x0008` | 4 | read 4×5; write 4×6 | 4 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0028` | 2 | read 4×1; write 2×2; write 16×1 | 3 | `int16_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x002a` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x002a` **slot** | observed accesses |
| `0x002e` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x002e` **slot** | observed accesses |
| `0x0030` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 2 | write 2×4 | 3 | `int16_t` **slot** | `field_0x0038` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1005eee30` | `WizardTempo::DefaultCategoryFontInfo::DefaultCategoryFontInfo(bool)` | constructor | none | `a1` **slots** | [339](../../../source-files/339-WizardTempo.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005eef08` | `WizardTempo::DefaultCategoryFontInfo::initUsingSMuFL(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [339](../../../source-files/339-WizardTempo.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005ef110` | `WizardTempo::DefaultCategoryFontInfo::initUsingLegacy(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [339](../../../source-files/339-WizardTempo.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005ef3e4` | `WizardTempo::DefaultCategoryFontInfo::getBaseNoteString(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [339](../../../source-files/339-WizardTempo.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:339` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/W/WizardTempo.DefaultCategoryFontInfo.h`.

<!-- header: global/W/WizardTempo.DefaultCategoryFontInfo.h -->
```cpp
// Draft header for `WizardTempo::DefaultCategoryFontInfo`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/W/WizardTempo.h"

#pragma pack(push, 1)
class WizardTempo::DefaultCategoryFontInfo {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0000;  // +0x0, 1 bytes, observed accesses
    uint8_t field_0x0001;  // +0x1, 1 bytes, observed accesses
    uint8_t field_0x0002;  // +0x2, 1 bytes, observed accesses
    uint8_t field_0x0003;  // +0x3, 1 bytes, observed accesses
    uint8_t field_0x0004;  // +0x4, 1 bytes, observed accesses
    uint8_t field_0x0005;  // +0x5, 1 bytes, observed accesses
    uint8_t unknown_0x0006[2];
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    uint8_t unknown_0x000c[28];
    int16_t field_0x0028;  // +0x28, 2 bytes, observed accesses
    int32_t field_0x002a;  // +0x2a, 4 bytes, observed accesses
    int16_t field_0x002e;  // +0x2e, 2 bytes, observed accesses
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    int16_t field_0x0038;  // +0x38, 2 bytes, observed accesses
    // Constructors and destructor.
    DefaultCategoryFontInfo(bool a1);
    // Methods.
    unknown_return_t getBaseNoteString(int a1) const;
    unknown_return_t initUsingLegacy(FinUString const& a1);
    unknown_return_t initUsingSMuFL(FinUString const& a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(WizardTempo::DefaultCategoryFontInfo, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(WizardTempo::DefaultCategoryFontInfo, field_0x0001) == 0x1, "");
static_assert(__builtin_offsetof(WizardTempo::DefaultCategoryFontInfo, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(WizardTempo::DefaultCategoryFontInfo, field_0x0003) == 0x3, "");
static_assert(__builtin_offsetof(WizardTempo::DefaultCategoryFontInfo, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(WizardTempo::DefaultCategoryFontInfo, field_0x0005) == 0x5, "");
static_assert(__builtin_offsetof(WizardTempo::DefaultCategoryFontInfo, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(WizardTempo::DefaultCategoryFontInfo, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(WizardTempo::DefaultCategoryFontInfo, field_0x002a) == 0x2a, "");
static_assert(__builtin_offsetof(WizardTempo::DefaultCategoryFontInfo, field_0x002e) == 0x2e, "");
static_assert(__builtin_offsetof(WizardTempo::DefaultCategoryFontInfo, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(WizardTempo::DefaultCategoryFontInfo, field_0x0038) == 0x38, "");
#pragma clang diagnostic pop
```
