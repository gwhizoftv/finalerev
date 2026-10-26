# `egraf::GScaling`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 37, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 192 bytes | |
| Polymorphic | yes: vtable `0x1028d9458`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 38 in 2 file ranges | [626](../../source-files/626-FretStyleMarkup.cpp.md) (30), [118](../../source-files/118-GState.cpp.md) (8) |
| Declared in the header | 38 functions; 0 commented out with a reason | |
| Fields | 16 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 4 | read 4×6; read 8×1; write 4×1; write 8×1 | 9 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000c` | 8 | read 8×6; write 4×1 | 7 | `int64_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0028` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x002c` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x002c` **slot** | observed accesses |
| `0x0038` | 8 | read 8×3 | 3 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0040` | 8 | read 8×1; write 16×1 | 1 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0048` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x0050` | 8 | read 8×1; write 8×1 | 1 | `int64_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0060` | 8 | read 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0068` | 8 | read 8×8 | 8 | `int64_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0080` | 8 | read 8×7; write 16×1 | 8 | `int64_t` **slot** | `field_0x0080` **slot** | observed accesses |
| `0x0088` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0088` **slot** | observed accesses |
| `0x0090` | 8 | read 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0090` **slot** | observed accesses |
| `0x0098` | 8 | read 8×8 | 8 | `int64_t` **slot** | `field_0x0098` **slot** | observed accesses |
| `0x00b0` | 8 | read 8×7; write 16×1 | 8 | `int64_t` **slot** | `field_0x00b0` **slot** | observed accesses |
| `0x00b8` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x00b8` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `egraf::GScaling::~GScaling()` | [118](../../source-files/118-GState.cpp.md) |
| 1 | function `egraf::GScaling::~GScaling()` | [118](../../source-files/118-GState.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100200a24` | `egraf::GScaling::~GScaling()` | destructor | none | none | [118](../../source-files/118-GState.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:118` |
| `0x1002010c8` | `egraf::GScaling::SetDeviceUpperLeft(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [118](../../source-files/118-GState.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:118` |
| `0x1002010f8` | `egraf::GScaling::SetDeviceTop(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [118](../../source-files/118-GState.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:118` |
| `0x100201128` | `egraf::GScaling::SetDeviceLeft(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [118](../../source-files/118-GState.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:118` |
| `0x100201158` | `egraf::GScaling::SetPageTop(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [118](../../source-files/118-GState.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:118` |
| `0x100201188` | `egraf::GScaling::SetEnigmaScalingXY_Double(double, double, bool, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [118](../../source-files/118-GState.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:118` |
| `0x1002012f8` | `egraf::GScaling::SetFontScaling_Double(double, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [118](../../source-files/118-GState.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:118` |
| `0x1002013f4` | `egraf::GScaling::GetCurGScaling()` | method | `unknown_return_t` **slot** | none | [118](../../source-files/118-GState.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:118` |
| `0x100abcfa8` | `egraf::GScaling::SetHardConversionRatios(double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [626](../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd014` | `egraf::GScaling::Evpu32toHunit32_X(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [626](../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd03c` | `egraf::GScaling::Efix32toHunit32_X(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [626](../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd064` | `egraf::GScaling::EvpuDoubleToHunitDouble_X(double) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [626](../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd070` | `egraf::GScaling::Hunit32toEvpu32_X(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [626](../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd098` | `egraf::GScaling::Hunit32toEfix32_X(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [626](../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd0c0` | `egraf::GScaling::HunitDoubleToEvpuDouble_X(double) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [626](../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd0cc` | `egraf::GScaling::Evpu32toHunit32_Y(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [626](../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd0f4` | `egraf::GScaling::Efix32toHunit32_Y(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [626](../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd11c` | `egraf::GScaling::EvpuDoubleToHunitDouble_Y(double) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [626](../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd128` | `egraf::GScaling::Hunit32toEvpu32_Y(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [626](../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd150` | `egraf::GScaling::Hunit32toEfix32_Y(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [626](../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd178` | `egraf::GScaling::HunitDoubleToEvpuDouble_Y(double) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [626](../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd184` | `egraf::GScaling::Efix32toHfix32_X(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [626](../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd1ac` | `egraf::GScaling::Hfix32toEfix32_X(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [626](../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd1d4` | `egraf::GScaling::Efix32toHfix32_Y(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [626](../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd1fc` | `egraf::GScaling::Hfix32toEfix32_Y(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [626](../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd224` | `egraf::GScaling::EHPOINTtoEPOINT(EHPOINT const&, EPOINT&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [626](../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd28c` | `egraf::GScaling::EPOINTtoEHPOINT(EPOINT const&, EHPOINT&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [626](../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd2f4` | `egraf::GScaling::ERECTtoEHRECT(ERECT const&, EHRECT&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [626](../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd3a4` | `egraf::GScaling::EHRECTtoERECT(EHRECT const&, ERECT&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [626](../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd458` | `egraf::GScaling::ERECTtoD32RECT(ERECT const&, D32RECT&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [626](../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd508` | `egraf::GScaling::D32RECTtoERECT(D32RECT const&, ERECT&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [626](../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd5bc` | `egraf::GScaling::EvpuDoubleToHunitDouble(EDRECT const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [626](../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd5f8` | `egraf::GScaling::HunitDoubleToEvpuDouble(EDRECT const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [626](../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd634` | `egraf::GScaling::DunitDoubleToEvpuDouble(DunitDoubleRECT const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [626](../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd698` | `egraf::GScaling::IsInVertClip(int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [626](../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd714` | `egraf::GScaling::IsInVertClipEfix32(int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [626](../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd790` | `egraf::GScaling::IsInHorzClip(int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [626](../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abd810` | `egraf::GScaling::IsInHorzClipEfix32(int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [626](../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:626` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/egraf/GScaling.h`.

<!-- header: egraf/GScaling.h -->
```cpp
// Draft header for `egraf::GScaling`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace egraf {
#pragma pack(push, 1)
class GScaling {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    int64_t field_0x000c;  // +0xc, 8 bytes, observed accesses
    uint8_t unknown_0x0014[20];
    int32_t field_0x0028;  // +0x28, 4 bytes, observed accesses
    int32_t field_0x002c;  // +0x2c, 4 bytes, observed accesses
    uint8_t unknown_0x0030[8];
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    int64_t field_0x0048;  // +0x48, 8 bytes, observed accesses
    int64_t field_0x0050;  // +0x50, 8 bytes, observed accesses
    uint8_t unknown_0x0058[8];
    int64_t field_0x0060;  // +0x60, 8 bytes, observed accesses
    int64_t field_0x0068;  // +0x68, 8 bytes, observed accesses
    uint8_t unknown_0x0070[16];
    int64_t field_0x0080;  // +0x80, 8 bytes, observed accesses
    int64_t field_0x0088;  // +0x88, 8 bytes, observed accesses
    int64_t field_0x0090;  // +0x90, 8 bytes, observed accesses
    int64_t field_0x0098;  // +0x98, 8 bytes, observed accesses
    uint8_t unknown_0x00a0[16];
    int64_t field_0x00b0;  // +0xb0, 8 bytes, observed accesses
    int64_t field_0x00b8;  // +0xb8, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~GScaling();  // slot 0
    // Methods.
    unknown_return_t D32RECTtoERECT(D32RECT const& a1, ERECT& a2) const;
    unknown_return_t DunitDoubleToEvpuDouble(DunitDoubleRECT const& a1) const;
    unknown_return_t EHPOINTtoEPOINT(EHPOINT const& a1, EPOINT& a2) const;
    unknown_return_t EHRECTtoERECT(EHRECT const& a1, ERECT& a2) const;
    unknown_return_t EPOINTtoEHPOINT(EPOINT const& a1, EHPOINT& a2) const;
    unknown_return_t ERECTtoD32RECT(ERECT const& a1, D32RECT& a2) const;
    unknown_return_t ERECTtoEHRECT(ERECT const& a1, EHRECT& a2) const;
    unknown_return_t Efix32toHfix32_X(int a1) const;
    unknown_return_t Efix32toHfix32_Y(int a1) const;
    unknown_return_t Efix32toHunit32_X(int a1) const;
    unknown_return_t Efix32toHunit32_Y(int a1) const;
    unknown_return_t Evpu32toHunit32_X(int a1) const;
    unknown_return_t Evpu32toHunit32_Y(int a1) const;
    unknown_return_t EvpuDoubleToHunitDouble(EDRECT const& a1) const;
    unknown_return_t EvpuDoubleToHunitDouble_X(double a1) const;
    unknown_return_t EvpuDoubleToHunitDouble_Y(double a1) const;
    unknown_return_t GetCurGScaling();
    unknown_return_t Hfix32toEfix32_X(int a1) const;
    unknown_return_t Hfix32toEfix32_Y(int a1) const;
    unknown_return_t Hunit32toEfix32_X(int a1) const;
    unknown_return_t Hunit32toEfix32_Y(int a1) const;
    unknown_return_t Hunit32toEvpu32_X(int a1) const;
    unknown_return_t Hunit32toEvpu32_Y(int a1) const;
    unknown_return_t HunitDoubleToEvpuDouble(EDRECT const& a1) const;
    unknown_return_t HunitDoubleToEvpuDouble_X(double a1) const;
    unknown_return_t HunitDoubleToEvpuDouble_Y(double a1) const;
    unknown_return_t IsInHorzClip(int a1, int a2) const;
    unknown_return_t IsInHorzClipEfix32(int a1, int a2) const;
    unknown_return_t IsInVertClip(int a1, int a2) const;
    unknown_return_t IsInVertClipEfix32(int a1, int a2) const;
    unknown_return_t SetDeviceLeft(int a1);
    unknown_return_t SetDeviceTop(int a1);
    unknown_return_t SetDeviceUpperLeft(int a1, int a2);
    unknown_return_t SetEnigmaScalingXY_Double(double a1, double a2, bool a3, bool a4, bool a5);
    unknown_return_t SetFontScaling_Double(double a1, bool a2);
    unknown_return_t SetHardConversionRatios(double a1, double a2);
    unknown_return_t SetPageTop(int a1);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(egraf::GScaling, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(egraf::GScaling, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(egraf::GScaling, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(egraf::GScaling, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(egraf::GScaling, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(egraf::GScaling, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(egraf::GScaling, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(egraf::GScaling, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(egraf::GScaling, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(egraf::GScaling, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(egraf::GScaling, field_0x0080) == 0x80, "");
static_assert(__builtin_offsetof(egraf::GScaling, field_0x0088) == 0x88, "");
static_assert(__builtin_offsetof(egraf::GScaling, field_0x0090) == 0x90, "");
static_assert(__builtin_offsetof(egraf::GScaling, field_0x0098) == 0x98, "");
static_assert(__builtin_offsetof(egraf::GScaling, field_0x00b0) == 0xb0, "");
static_assert(__builtin_offsetof(egraf::GScaling, field_0x00b8) == 0xb8, "");
#pragma clang diagnostic pop
```
