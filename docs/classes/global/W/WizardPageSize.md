# `WizardPageSize`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 12, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 124 bytes | |
| Polymorphic | yes: vtable `0x1028e96c0`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 14 in 1 file range | [243](../../../source-files/243-FretInstMarkup.cpp.md) (14) |
| Declared in the header | 14 functions; 0 commented out with a reason | |
| Fields | 11 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×3 | 2 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0020` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0038` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0050` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0068` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0070` | 1 | write 1×2; write 8×1 | 3 | `uint8_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x0071` | 1 | read 1×1; write 1×2 | 2 | `uint8_t` **slot** | `field_0x0071` **slot** | observed accesses |
| `0x0072` | 1 | write 1×3 | 3 | `uint8_t` **slot** | `field_0x0072` **slot** | observed accesses |
| `0x0073` | 1 | write 1×3 | 3 | `uint8_t` **slot** | `field_0x0073` **slot** | observed accesses |
| `0x0074` | 4 | read 4×2; write 4×1 | 2 | `int32_t` **slot** | `field_0x0074` **slot** | observed accesses |
| `0x0078` | 4 | read 4×2; write 4×2 | 3 | `int32_t` **slot** | `field_0x0078` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `WizardPageSize::~WizardPageSize()` | [243](../../../source-files/243-FretInstMarkup.cpp.md) |
| 1 | function `WizardPageSize::~WizardPageSize()` | [243](../../../source-files/243-FretInstMarkup.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10042dbfc` | `WizardPageSize::WizardPageSize(FinINIFile const&)` | constructor | none | `a1` **slots** | [243](../../../source-files/243-FretInstMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042dc58` | `WizardPageSize::~WizardPageSize()` | destructor | none | none | [243](../../../source-files/243-FretInstMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042dc60` | `WizardPageSize::SetPageControlValues(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [243](../../../source-files/243-FretInstMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042de4c` | `WizardPageSize::RemoveCustomFromMenu(UPopupMenu&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [243](../../../source-files/243-FretInstMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042de8c` | `WizardPageSize::FindMatchingPageSize(int, int, UPopupMenu&, bool&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [243](../../../source-files/243-FretInstMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042e154` | `WizardPageSize::IsCustomInMenu(UPopupMenu const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [243](../../../source-files/243-FretInstMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042e270` | `WizardPageSize::GetEnableScoreRadios(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [243](../../../source-files/243-FretInstMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042e298` | `WizardPageSize::GetEnablePartRadios(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [243](../../../source-files/243-FretInstMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042e2c0` | `WizardPageSize::OnSelchangePartPage()` | method | `unknown_return_t` **slot** | none | [243](../../../source-files/243-FretInstMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042e2ec` | `WizardPageSize::OnChangePartPage()` | method | `unknown_return_t` **slot** | none | [243](../../../source-files/243-FretInstMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042e2f8` | `WizardPageSize::OnSelchangeScorePage()` | method | `unknown_return_t` **slot** | none | [243](../../../source-files/243-FretInstMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042e324` | `WizardPageSize::OnChangeScorePage()` | method | `unknown_return_t` **slot** | none | [243](../../../source-files/243-FretInstMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042e330` | `WizardPageSize::OnKillActive(bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [243](../../../source-files/243-FretInstMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042e37c` | `WizardPageSize::InitPopups(EDLG, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [243](../../../source-files/243-FretInstMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:243` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/W/WizardPageSize.h`.

<!-- header: global/W/WizardPageSize.h -->
```cpp
// Draft header for `WizardPageSize`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class WizardPageSize {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    uint8_t unknown_0x0010[16];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    uint8_t unknown_0x0028[16];
    int32_t field_0x0038;  // +0x38, 4 bytes, observed accesses
    uint8_t unknown_0x003c[20];
    int64_t field_0x0050;  // +0x50, 8 bytes, observed accesses
    uint8_t unknown_0x0058[16];
    int32_t field_0x0068;  // +0x68, 4 bytes, observed accesses
    uint8_t unknown_0x006c[4];
    uint8_t field_0x0070;  // +0x70, 1 bytes, observed accesses
    uint8_t field_0x0071;  // +0x71, 1 bytes, observed accesses
    uint8_t field_0x0072;  // +0x72, 1 bytes, observed accesses
    uint8_t field_0x0073;  // +0x73, 1 bytes, observed accesses
    int32_t field_0x0074;  // +0x74, 4 bytes, observed accesses
    int32_t field_0x0078;  // +0x78, 4 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~WizardPageSize();  // slot 0
    // Constructors and destructor.
    WizardPageSize(FinINIFile const& a1);
    // Methods.
    unknown_return_t FindMatchingPageSize(int a1, int a2, UPopupMenu& a3, bool& a4);
    unknown_return_t GetEnablePartRadios(bool a1) const;
    unknown_return_t GetEnableScoreRadios(bool a1) const;
    unknown_return_t InitPopups(EDLG a1, short a2, short a3);
    unknown_return_t IsCustomInMenu(UPopupMenu const& a1) const;
    unknown_return_t OnChangePartPage();
    unknown_return_t OnChangeScorePage();
    unknown_return_t OnKillActive(bool a1, bool a2);
    unknown_return_t OnSelchangePartPage();
    unknown_return_t OnSelchangeScorePage();
    unknown_return_t RemoveCustomFromMenu(UPopupMenu& a1);
    unknown_return_t SetPageControlValues(bool a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(WizardPageSize, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(WizardPageSize, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(WizardPageSize, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(WizardPageSize, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(WizardPageSize, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(WizardPageSize, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(WizardPageSize, field_0x0071) == 0x71, "");
static_assert(__builtin_offsetof(WizardPageSize, field_0x0072) == 0x72, "");
static_assert(__builtin_offsetof(WizardPageSize, field_0x0073) == 0x73, "");
static_assert(__builtin_offsetof(WizardPageSize, field_0x0074) == 0x74, "");
static_assert(__builtin_offsetof(WizardPageSize, field_0x0078) == 0x78, "");
#pragma clang diagnostic pop
```
