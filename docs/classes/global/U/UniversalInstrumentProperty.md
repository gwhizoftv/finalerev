# `UniversalInstrumentProperty`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 40, constructor 6, destructor 3, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 256 bytes (exact) | `std::vector<UniversalInstrumentProperty>` holds `SIZE_MAX / 256` |
| Polymorphic | yes: vtable `0x1028f27d0`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 45 in 1 file range | [322](../../../source-files/322-UniversalInstrument.cpp.md) (45) |
| Declared in the header | 45 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x00b8` | 2 | write 2×4 | 4 | `int16_t` **slot** | `field_0x00b8` **slot** | observed accesses |
| `0x00c0` | 8 | write 8×1; write 16×2 | 3 | `int64_t` **slot** | `field_0x00c0` **slot** | observed accesses |
| `0x00c8` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x00c8` **slot** | observed accesses |
| `0x00d0` | 4 | write 4×4 | 4 | `int32_t` **slot** | `field_0x00d0` **slot** | observed accesses |
| `0x00d8` | 8 | read 1×8; read 8×6; write 8×8 | 20 | `int64_t` **slot** | `field_0x00d8` **slot** | observed accesses |
| `0x00e0` | 2 | read 1×3; read 2×3; write 2×7 | 12 | `int16_t` **slot** | `field_0x00e0` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `UniversalInstrumentProperty::~UniversalInstrumentProperty()` | [322](../../../source-files/322-UniversalInstrument.cpp.md) |
| 1 | function `UniversalInstrumentProperty::~UniversalInstrumentProperty()` | [322](../../../source-files/322-UniversalInstrument.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1005a2770` | `UniversalInstrumentProperty::UniversalInstrumentProperty()` | constructor | none | none | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a286c` | `UniversalInstrumentProperty::UniversalInstrumentProperty(unsigned long)` | constructor | none | `a1` **slots** | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a2974` | `UniversalInstrumentProperty::UniversalInstrumentProperty(UniversalInstrumentProperty const&)` | constructor | none | `a1` **slots** | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a2ab0` | `UniversalInstrumentProperty::~UniversalInstrumentProperty()` | destructor | none | none | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a2b28` | `UniversalInstrumentProperty::operator=(UniversalInstrumentProperty const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a2bcc` | `UniversalInstrumentProperty::getUniversalInstrumentID() const` | method | `unknown_return_t` **slot** | none | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a2bd4` | `UniversalInstrumentProperty::getPropertyBits() const` | method | `unknown_return_t` **slot** | none | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a2be0` | `UniversalInstrumentProperty::flagContextBits(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a2bf0` | `UniversalInstrumentProperty::setContextBits(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a2bf8` | `UniversalInstrumentProperty::getContextBits() const` | method | `unknown_return_t` **slot** | none | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a2c00` | `UniversalInstrumentProperty::setProperties(unsigned long)` | method | `unknown_return_t` **slot** | `a1` **slots** | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a2c08` | `UniversalInstrumentProperty::setUniversalPropertiesfromNameTag(UNIVERSAL_INSTRUMENT_NAME_TAGS)` | method | `unknown_return_t` **slot** | `a1` **slots** | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a31b0` | `UniversalInstrumentProperty::setUniversalId(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a3318` | `UniversalInstrumentProperty::isSustaining() const` | method | `unknown_return_t` **slot** | none | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a3324` | `UniversalInstrumentProperty::isSustainingOnly() const` | method | `unknown_return_t` **slot** | none | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a3338` | `UniversalInstrumentProperty::isString() const` | method | `unknown_return_t` **slot** | none | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a3344` | `UniversalInstrumentProperty::isBrass() const` | method | `unknown_return_t` **slot** | none | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a3350` | `UniversalInstrumentProperty::isWoodwind() const` | method | `unknown_return_t` **slot** | none | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a335c` | `UniversalInstrumentProperty::isWind() const` | method | `unknown_return_t` **slot** | none | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a3368` | `UniversalInstrumentProperty::isWindButCantSayWhatKind() const` | method | `unknown_return_t` **slot** | none | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a337c` | `UniversalInstrumentProperty::isVoice() const` | method | `unknown_return_t` **slot** | none | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a3388` | `UniversalInstrumentProperty::isPercussion() const` | method | `unknown_return_t` **slot** | none | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a33ac` | `UniversalInstrumentProperty::isTimpani() const` | method | `unknown_return_t` **slot** | none | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a33bc` | `UniversalInstrumentProperty::isUnpitchedPercussion() const` | method | `unknown_return_t` **slot** | none | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a33c8` | `UniversalInstrumentProperty::isMallet() const` | method | `unknown_return_t` **slot** | none | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a33d4` | `UniversalInstrumentProperty::isPiano() const` | method | `unknown_return_t` **slot** | none | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a33f0` | `UniversalInstrumentProperty::isOrgan() const` | method | `unknown_return_t` **slot** | none | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a3400` | `UniversalInstrumentProperty::isHarpsichord() const` | method | `unknown_return_t` **slot** | none | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a3410` | `UniversalInstrumentProperty::isHarp() const` | method | `unknown_return_t` **slot** | none | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a3420` | `UniversalInstrumentProperty::isGuitar() const` | method | `unknown_return_t` **slot** | none | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a3434` | `UniversalInstrumentProperty::isTrumpet() const` | method | `unknown_return_t` **slot** | none | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a3444` | `UniversalInstrumentProperty::isTimpaniOrUnpitchedPercussion() const` | method | `unknown_return_t` **slot** | none | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a3460` | `UniversalInstrumentProperty::isFromSameFamily(UniversalInstrumentProperty const*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a34cc` | `UniversalInstrumentProperty::isInPianoBraces() const` | method | `unknown_return_t` **slot** | none | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a34d8` | `UniversalInstrumentProperty::isStartOfPianoBraces() const` | method | `unknown_return_t` **slot** | none | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a34e4` | `UniversalInstrumentProperty::isEndOfPianoBraces() const` | method | `unknown_return_t` **slot** | none | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a34f0` | `UniversalInstrumentProperty::isSolo() const` | method | `unknown_return_t` **slot** | none | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a34fc` | `UniversalInstrumentProperty::isLittleSolo() const` | method | `unknown_return_t` **slot** | none | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a3508` | `UniversalInstrumentProperty::hasNoVelocityVariation() const` | method | `unknown_return_t` **slot** | none | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a3514` | `UniversalInstrumentProperty::isDeviceKontakt2() const` | method | `unknown_return_t` **slot** | none | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a3560` | `UniversalInstrumentProperty::isDeviceKontaktPlayer2() const` | method | `unknown_return_t` **slot** | none | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a35ac` | `UniversalInstrumentProperty::isDeviceSoftSynth() const` | method | `unknown_return_t` **slot** | none | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a35bc` | `UniversalInstrumentProperty::isDeviceOrLibraryGarritan(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a3620` | `UniversalInstrumentProperty::isLibraryGarritanSoloStrings() const` | method | `unknown_return_t` **slot** | none | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a366c` | `UniversalInstrumentProperty::staffChannelIsMute() const` | method | `unknown_return_t` **slot** | none | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/U/UniversalInstrumentProperty.h`.

<!-- header: global/U/UniversalInstrumentProperty.h -->
```cpp
// Draft header for `UniversalInstrumentProperty`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class UniversalInstrumentProperty {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0008[176];
    int16_t field_0x00b8;  // +0xb8, 2 bytes, observed accesses
    uint8_t unknown_0x00ba[6];
    int64_t field_0x00c0;  // +0xc0, 8 bytes, observed accesses
    int64_t field_0x00c8;  // +0xc8, 8 bytes, observed accesses
    int32_t field_0x00d0;  // +0xd0, 4 bytes, observed accesses
    uint8_t unknown_0x00d4[4];
    int64_t field_0x00d8;  // +0xd8, 8 bytes, observed accesses
    int16_t field_0x00e0;  // +0xe0, 2 bytes, observed accesses
    uint8_t unknown_0x00e2[30];
    // Virtual functions in vtable slot order.
    virtual ~UniversalInstrumentProperty();  // slot 0
    // Constructors and destructor.
    UniversalInstrumentProperty();
    UniversalInstrumentProperty(unsigned long a1);
    UniversalInstrumentProperty(UniversalInstrumentProperty const& a1);
    // Methods.
    unknown_return_t flagContextBits(unsigned short a1);
    unknown_return_t getContextBits() const;
    unknown_return_t getPropertyBits() const;
    unknown_return_t getUniversalInstrumentID() const;
    unknown_return_t hasNoVelocityVariation() const;
    unknown_return_t isBrass() const;
    unknown_return_t isDeviceKontakt2() const;
    unknown_return_t isDeviceKontaktPlayer2() const;
    unknown_return_t isDeviceOrLibraryGarritan(bool a1) const;
    unknown_return_t isDeviceSoftSynth() const;
    unknown_return_t isEndOfPianoBraces() const;
    unknown_return_t isFromSameFamily(UniversalInstrumentProperty const* a1) const;
    unknown_return_t isGuitar() const;
    unknown_return_t isHarp() const;
    unknown_return_t isHarpsichord() const;
    unknown_return_t isInPianoBraces() const;
    unknown_return_t isLibraryGarritanSoloStrings() const;
    unknown_return_t isLittleSolo() const;
    unknown_return_t isMallet() const;
    unknown_return_t isOrgan() const;
    unknown_return_t isPercussion() const;
    unknown_return_t isPiano() const;
    unknown_return_t isSolo() const;
    unknown_return_t isStartOfPianoBraces() const;
    unknown_return_t isString() const;
    unknown_return_t isSustaining() const;
    unknown_return_t isSustainingOnly() const;
    unknown_return_t isTimpani() const;
    unknown_return_t isTimpaniOrUnpitchedPercussion() const;
    unknown_return_t isTrumpet() const;
    unknown_return_t isUnpitchedPercussion() const;
    unknown_return_t isVoice() const;
    unknown_return_t isWind() const;
    unknown_return_t isWindButCantSayWhatKind() const;
    unknown_return_t isWoodwind() const;
    unknown_return_t operator=(UniversalInstrumentProperty const& a1);
    unknown_return_t setContextBits(unsigned short a1);
    unknown_return_t setProperties(unsigned long a1);
    unknown_return_t setUniversalId(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t setUniversalPropertiesfromNameTag(UNIVERSAL_INSTRUMENT_NAME_TAGS a1);
    unknown_return_t staffChannelIsMute() const;
};
#pragma pack(pop)

static_assert(sizeof(UniversalInstrumentProperty) == 256, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(UniversalInstrumentProperty, field_0x00b8) == 0xb8, "");
static_assert(__builtin_offsetof(UniversalInstrumentProperty, field_0x00c0) == 0xc0, "");
static_assert(__builtin_offsetof(UniversalInstrumentProperty, field_0x00c8) == 0xc8, "");
static_assert(__builtin_offsetof(UniversalInstrumentProperty, field_0x00d0) == 0xd0, "");
static_assert(__builtin_offsetof(UniversalInstrumentProperty, field_0x00d8) == 0xd8, "");
static_assert(__builtin_offsetof(UniversalInstrumentProperty, field_0x00e0) == 0xe0, "");
#pragma clang diagnostic pop
```
