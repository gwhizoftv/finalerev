# `StringStyle`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 16, constructor 2, destructor 2, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 72 bytes (allocation) | `operator new(72)` before its constructor |
| Polymorphic | yes: vtable `0x1028db6b8`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 20 in 1 file range | [134](../../../source-files/134-UniversalString.cpp.md) (20) |
| Declared in the header | 20 functions; 0 commented out with a reason | |
| Fields | 8 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 2 | read 2×3; write 2×6 | 7 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×2; write 8×1 | 3 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0027` | 1 | read 1×3 | 3 | `uint8_t` **slot** | `field_0x0027` **slot** | observed accesses |
| `0x0028` | 2 | read 2×3; write 2×4; write 4×2 | 8 | `int16_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x002a` | 2 | read 1×6; read 2×8; write 2×9 | 7 | `int16_t` **slot** | `field_0x002a` **slot** | observed accesses |
| `0x002c` | 2 | read 1×6; read 2×7; write 2×17 | 7 | `int16_t` **slot** | `field_0x002c` **slot** | observed accesses |
| `0x0040` | 8 | write 4×2; write 8×2 | 4 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `StringStyle::~StringStyle()` | [134](../../../source-files/134-UniversalString.cpp.md) |
| 1 | function `StringStyle::~StringStyle()` | [134](../../../source-files/134-UniversalString.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100257cb8` | `StringStyle::StringStyle()` | constructor | none | none | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100257cf4` | `StringStyle::~StringStyle()` | destructor | none | none | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100257d6c` | `StringStyle::IsNeutral() const` | method | `unknown_return_t` **slot** | none | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100257db4` | `StringStyle::StringStyle(StringStyle const&)` | constructor | none | `a1` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100257e30` | `StringStyle::operator=(StringStyle const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100257ea8` | `StringStyle::setCharsetAndOS(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100257eb0` | `StringStyle::getFontId() const` | method | `unknown_return_t` **slot** | none | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100257eb8` | `StringStyle::setFontId(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100257ec0` | `StringStyle::getSize() const` | method | `unknown_return_t` **slot** | none | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100257ec8` | `StringStyle::setSize(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100257ed0` | `StringStyle::getEffects() const` | method | `unknown_return_t` **slot** | none | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100257ed8` | `StringStyle::setEffects(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100257ee0` | `StringStyle::getEffectsMask() const` | method | `unknown_return_t` **slot** | none | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100257ee8` | `StringStyle::setEffectsMask(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100257ef0` | `StringStyle::getFlag() const` | method | `unknown_return_t` **slot** | none | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100257ef8` | `StringStyle::setFlagBits(unsigned short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100257f18` | `StringStyle::getFontName() const` | method | `unknown_return_t` **slot** | none | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100257f20` | `StringStyle::setFontName(char const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100257fc4` | `StringStyle::setStyleAndFont(ENIGMAFONT const&, TEXT_STYLE_MASK const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |
| `0x100258378` | `StringStyle::getStyleMask() const` | method | `unknown_return_t` **slot** | none | [134](../../../source-files/134-UniversalString.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:134` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/StringStyle.h`.

<!-- header: global/S/StringStyle.h -->
```cpp
// Draft header for `StringStyle`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class StringStyle {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    uint8_t unknown_0x000a[6];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    uint8_t unknown_0x0020[7];
    uint8_t field_0x0027;  // +0x27, 1 bytes, observed accesses
    int16_t field_0x0028;  // +0x28, 2 bytes, observed accesses
    int16_t field_0x002a;  // +0x2a, 2 bytes, observed accesses
    int16_t field_0x002c;  // +0x2c, 2 bytes, observed accesses
    uint8_t unknown_0x002e[18];
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~StringStyle();  // slot 0
    // Constructors and destructor.
    StringStyle();
    StringStyle(StringStyle const& a1);
    // Methods.
    unknown_return_t IsNeutral() const;
    unknown_return_t getEffects() const;
    unknown_return_t getEffectsMask() const;
    unknown_return_t getFlag() const;
    unknown_return_t getFontId() const;
    unknown_return_t getFontName() const;
    unknown_return_t getSize() const;
    unknown_return_t getStyleMask() const;
    unknown_return_t operator=(StringStyle const& a1);
    unknown_return_t setCharsetAndOS(short a1);
    unknown_return_t setEffects(unsigned short a1);
    unknown_return_t setEffectsMask(unsigned short a1);
    unknown_return_t setFlagBits(unsigned short a1, bool a2);
    unknown_return_t setFontId(short a1);
    unknown_return_t setFontName(char const* a1);
    unknown_return_t setSize(short a1);
    unknown_return_t setStyleAndFont(ENIGMAFONT const& a1, TEXT_STYLE_MASK const& a2);
};
#pragma pack(pop)

static_assert(sizeof(StringStyle) == 72, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(StringStyle, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(StringStyle, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(StringStyle, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(StringStyle, field_0x0027) == 0x27, "");
static_assert(__builtin_offsetof(StringStyle, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(StringStyle, field_0x002a) == 0x2a, "");
static_assert(__builtin_offsetof(StringStyle, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(StringStyle, field_0x0040) == 0x40, "");
#pragma clang diagnostic pop
```
