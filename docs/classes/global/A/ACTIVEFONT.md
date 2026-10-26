# `ACTIVEFONT`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 18, constructor 4, operator 1, destructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 148 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 22 in 3 file ranges | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) (14), [34](../../../source-files/034-FINALEFILER.CPP.md) (5), [66](../../../source-files/066-HardwareRoutines.mm.md) (3) |
| Declared in the header | 22 functions; 0 commented out with a reason | |
| Fields | 18 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×7; write 2×3; write 4×4 | 11 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 2 | read 2×3; write 2×3 | 4 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0004` | 2 | read 2×7; write 2×7 | 10 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0020` | 8 | read 8×3; write 8×4; write 16×1 | 7 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | read 8×1; write 8×3 | 4 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 4 | read 4×3; write 4×5 | 5 | `int32_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0034` | 1 | write 1×3; write 2×1 | 4 | `uint8_t` **slot** | `field_0x0034` **slot** | observed accesses |
| `0x0035` | 1 | read 1×2; write 1×3 | 4 | `uint8_t` **slot** | `field_0x0035` **slot** | observed accesses |
| `0x0038` | 4 | read 2×1; write 2×1; write 4×3 | 5 | `int32_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x003c` | 2 | read 2×1; write 2×4 | 5 | `int16_t` **slot** | `field_0x003c` **slot** | observed accesses |
| `0x0058` | 8 | read 8×1; write 8×3; write 16×1 | 5 | `int64_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x0060` | 2 | write 2×1; write 16×2 | 3 | `int16_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0062` | 2 | read 2×1; write 2×1 | 1 | `int16_t` **slot** | `field_0x0062` **slot** | observed accesses |
| `0x0064` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0064` **slot** | observed accesses |
| `0x0066` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0066` **slot** | observed accesses |
| `0x0068` | 2 | write 2×1; write 4×1 | 2 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x006a` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x006a` **slot** | observed accesses |
| `0x0090` | 4 | read 4×1; write 4×5 | 5 | `int32_t` **slot** | `field_0x0090` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100093d0c` | `ACTIVEFONT::RequestFont(REALFONT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [34](../../../source-files/034-FINALEFILER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100093d54` | `ACTIVEFONT::CheckFontRealized() const` | method | `unknown_return_t` **slot** | none | [34](../../../source-files/034-FINALEFILER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100093e1c` | `ACTIVEFONT::SetActiveFontStats(float, float, float, float, EDRECT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [34](../../../source-files/034-FINALEFILER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x10009400c` | `ACTIVEFONT::SetDeviceFont(egraf::EGraphicsContext&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [34](../../../source-files/034-FINALEFILER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100094270` | `ACTIVEFONT::setscreenfont(REALFONT const&, FinUString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [34](../../../source-files/034-FINALEFILER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x100113258` | `ACTIVEFONT::SetActiveEncoding(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [66](../../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100113610` | `ACTIVEFONT::GetTextEncoding(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [66](../../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x100113618` | `ACTIVEFONT::IsMacSymbolFont() const` | method | `unknown_return_t` **slot** | none | [66](../../../source-files/066-HardwareRoutines.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:66` |
| `0x10074d6b8` | `ACTIVEFONT::SetFont(ENIGMAFONT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074d7f8` | `ACTIVEFONT::SetFont(EFONTIDX)` | method | `unknown_return_t` **slot** | `a1` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074d88c` | `ACTIVEFONT::RealizeFont(egraf::EGraphicsContext&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074d8fc` | `ACTIVEFONT::ClearFont()` | method | `unknown_return_t` **slot** | none | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074d964` | `ACTIVEFONT::ACTIVEFONT()` | constructor | none | none | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074d968` | `ACTIVEFONT::operator=(ACTIVEFONT const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074da14` | `ACTIVEFONT::~ACTIVEFONT()` | destructor | none | none | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074da44` | `ACTIVEFONT::SetFont(FinUString const&, short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074dc78` | `ACTIVEFONT::ACTIVEFONT(ACTIVEFONT const&)` | constructor | none | `a1` **slots** | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074dd50` | `ACTIVEFONT::GetRequestedFontID() const` | method | `unknown_return_t` **slot** | none | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074dd58` | `ACTIVEFONT::GetRequestedScaledFont() const` | method | `unknown_return_t` **slot** | none | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074dd5c` | `ACTIVEFONT::GetRealizedFont() const` | method | `unknown_return_t` **slot** | none | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074dd64` | `ACTIVEFONT::GetAnnotationTableOffset()` | method | `unknown_return_t` **slot** | none | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |
| `0x10074dda4` | `ACTIVEFONT::ResetFont()` | method | `unknown_return_t` **slot** | none | [440](../../../source-files/440-ChordAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:440` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/ACTIVEFONT.h`.

<!-- header: global/A/ACTIVEFONT.h -->
```cpp
// Draft header for `ACTIVEFONT`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class ACTIVEFONT {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    uint8_t unknown_0x0006[26];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int32_t field_0x0030;  // +0x30, 4 bytes, observed accesses
    uint8_t field_0x0034;  // +0x34, 1 bytes, observed accesses
    uint8_t field_0x0035;  // +0x35, 1 bytes, observed accesses
    uint8_t unknown_0x0036[2];
    int32_t field_0x0038;  // +0x38, 4 bytes, observed accesses
    int16_t field_0x003c;  // +0x3c, 2 bytes, observed accesses
    uint8_t unknown_0x003e[26];
    int64_t field_0x0058;  // +0x58, 8 bytes, observed accesses
    int16_t field_0x0060;  // +0x60, 2 bytes, observed accesses
    int16_t field_0x0062;  // +0x62, 2 bytes, observed accesses
    int16_t field_0x0064;  // +0x64, 2 bytes, observed accesses
    int16_t field_0x0066;  // +0x66, 2 bytes, observed accesses
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    int16_t field_0x006a;  // +0x6a, 2 bytes, observed accesses
    uint8_t unknown_0x006c[36];
    int32_t field_0x0090;  // +0x90, 4 bytes, observed accesses
    // Constructors and destructor.
    ACTIVEFONT();
    ~ACTIVEFONT();
    ACTIVEFONT(ACTIVEFONT const& a1);
    // Methods.
    unknown_return_t CheckFontRealized() const;
    unknown_return_t ClearFont();
    unknown_return_t GetAnnotationTableOffset();
    unknown_return_t GetRealizedFont() const;
    unknown_return_t GetRequestedFontID() const;
    unknown_return_t GetRequestedScaledFont() const;
    unknown_return_t GetTextEncoding(bool a1) const;
    unknown_return_t IsMacSymbolFont() const;
    unknown_return_t RealizeFont(egraf::EGraphicsContext& a1);
    unknown_return_t RequestFont(REALFONT const& a1);
    unknown_return_t ResetFont();
    unknown_return_t SetActiveEncoding(FinUString const& a1);
    unknown_return_t SetActiveFontStats(float a1, float a2, float a3, float a4, EDRECT const& a5);
    unknown_return_t SetDeviceFont(egraf::EGraphicsContext& a1);
    unknown_return_t SetFont(EFONTIDX a1);
    unknown_return_t SetFont(ENIGMAFONT const& a1);
    unknown_return_t SetFont(FinUString const& a1, short a2, unsigned short a3);
    unknown_return_t operator=(ACTIVEFONT const& a1);
    unknown_return_t setscreenfont(REALFONT const& a1, FinUString const& a2);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ACTIVEFONT, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(ACTIVEFONT, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(ACTIVEFONT, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(ACTIVEFONT, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(ACTIVEFONT, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(ACTIVEFONT, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(ACTIVEFONT, field_0x0034) == 0x34, "");
static_assert(__builtin_offsetof(ACTIVEFONT, field_0x0035) == 0x35, "");
static_assert(__builtin_offsetof(ACTIVEFONT, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(ACTIVEFONT, field_0x003c) == 0x3c, "");
static_assert(__builtin_offsetof(ACTIVEFONT, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(ACTIVEFONT, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(ACTIVEFONT, field_0x0062) == 0x62, "");
static_assert(__builtin_offsetof(ACTIVEFONT, field_0x0064) == 0x64, "");
static_assert(__builtin_offsetof(ACTIVEFONT, field_0x0066) == 0x66, "");
static_assert(__builtin_offsetof(ACTIVEFONT, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(ACTIVEFONT, field_0x006a) == 0x6a, "");
static_assert(__builtin_offsetof(ACTIVEFONT, field_0x0090) == 0x90, "");
#pragma clang diagnostic pop
```
