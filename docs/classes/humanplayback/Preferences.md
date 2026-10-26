# `humanplayback::Preferences`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 19, constructor 4, destructor 2, operator 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 120 bytes (exact) | `std::vector<humanplayback::Preferences>` holds `SIZE_MAX / 120` |
| Polymorphic | yes: vtable `0x1028e4958`, 2 slots in its first group | decoded vtable |
| Base classes | `humanplayback::PreferencesRoot` (public) | typeinfo |
| Functions | 23 in 1 file range | [206](../../source-files/206-HPPreferences.cpp.md) (23) |
| Declared in the header | 23 functions; 0 commented out with a reason | |
| Fields | 11 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0020` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0022` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0022` **slot** | observed accesses |
| `0x0024` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x0026` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0026` **slot** | observed accesses |
| `0x0028` | 2 | read 2×1; write 16×2 | 3 | `int16_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x002a` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x002a` **slot** | observed accesses |
| `0x002e` | 8 | read 2×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x002e` **slot** | observed accesses |
| `0x0036` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0036` **slot** | observed accesses |
| `0x0050` | 8 | write 8×4 | 3 | `int64_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0058` | 8 | read 4×5; read 8×13; read 16×2; write 16×1 | 11 | `int64_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x0060` | 4 | read 4×17 | 10 | `int32_t` **slot** | `field_0x0060` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `humanplayback::Preferences::~Preferences()` | [206](../../source-files/206-HPPreferences.cpp.md) |
| 1 | function `humanplayback::Preferences::~Preferences()` | [206](../../source-files/206-HPPreferences.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1003729f8` | `humanplayback::Preferences::Preferences()` | constructor | none | none | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100372a90` | `humanplayback::Preferences::resetToDefault()` | method | `unknown_return_t` **slot** | none | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100372cac` | `humanplayback::Preferences::Preferences(humanplayback::Preferences const&)` | constructor | none | `a1` **slots** | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100372d40` | `humanplayback::Preferences::~Preferences()` | destructor | none | none | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100372dd8` | `humanplayback::Preferences::operator=(humanplayback::Preferences const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100372f24` | `humanplayback::Preferences::getTechniqueCount() const` | method | `unknown_return_t` **slot** | none | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100372f48` | `humanplayback::Preferences::clearTechniques()` | method | `unknown_return_t` **slot** | none | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100372fa4` | `humanplayback::Preferences::save(TiXmlElement&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x10037373c` | `humanplayback::Preferences::getName() const` | method | `unknown_return_t` **slot** | none | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x1003737e4` | `humanplayback::Preferences::getTechniqueLine(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100373824` | `humanplayback::Preferences::load(TiXmlNode const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x1003740e8` | `humanplayback::Preferences::setName(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374150` | `humanplayback::Preferences::appendTechnique(humanplayback::TechniqueDefinition const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x1003741fc` | `humanplayback::Preferences::SaveToDataBase() const` | method | `unknown_return_t` **slot** | none | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x1003743fc` | `humanplayback::Preferences::DeleteAttachedRecords()` | method | `unknown_return_t` **slot** | none | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x1003744d0` | `humanplayback::Preferences::LoadFromDataBase()` | method | `unknown_return_t` **slot** | none | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x10037473c` | `humanplayback::Preferences::setName(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374744` | `humanplayback::Preferences::getMutableTechniqueLine(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x1003747f4` | `humanplayback::Preferences::findAllUniversalIDs()` | method | `unknown_return_t` **slot** | none | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x10037494c` | `humanplayback::Preferences::getUniversalTechniqueIDfromLine(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374990` | `humanplayback::Preferences::getTechniqueCustomExpression(DynString const&, UniversalInstrumentProperty const*) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374c18` | `humanplayback::Preferences::getPitchOffsetFromTechnique(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |
| `0x100374ccc` | `humanplayback::Preferences::setPrefSetName(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [206](../../source-files/206-HPPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:206` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/humanplayback/Preferences.h`.

<!-- header: humanplayback/Preferences.h -->
```cpp
// Draft header for `humanplayback::Preferences`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "humanplayback/PreferencesRoot.h"

namespace humanplayback {
#pragma pack(push, 1)
class Preferences : public humanplayback::PreferencesRoot {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses
    int16_t field_0x0022;  // +0x22, 2 bytes, observed accesses
    int16_t field_0x0024;  // +0x24, 2 bytes, observed accesses
    int16_t field_0x0026;  // +0x26, 2 bytes, observed accesses
    int16_t field_0x0028;  // +0x28, 2 bytes, observed accesses
    int16_t field_0x002a;  // +0x2a, 2 bytes, observed accesses
    uint8_t unknown_0x002c[2];
    int64_t field_0x002e;  // +0x2e, 8 bytes, observed accesses
    int16_t field_0x0036;  // +0x36, 2 bytes, observed accesses
    uint8_t unknown_0x0038[24];
    int64_t field_0x0050;  // +0x50, 8 bytes, observed accesses
    int64_t field_0x0058;  // +0x58, 8 bytes, observed accesses
    int32_t field_0x0060;  // +0x60, 4 bytes, observed accesses
    uint8_t unknown_0x0064[20];
    // Virtual functions in vtable slot order.
    virtual ~Preferences();  // slot 0
    // Constructors and destructor.
    Preferences();
    Preferences(humanplayback::Preferences const& a1);
    // Methods.
    unknown_return_t DeleteAttachedRecords();
    unknown_return_t LoadFromDataBase();
    unknown_return_t SaveToDataBase() const;
    unknown_return_t appendTechnique(humanplayback::TechniqueDefinition const& a1);
    unknown_return_t clearTechniques();
    unknown_return_t findAllUniversalIDs();
    unknown_return_t getMutableTechniqueLine(short a1);
    unknown_return_t getName() const;
    unknown_return_t getPitchOffsetFromTechnique(short a1, short a2);
    unknown_return_t getTechniqueCount() const;
    unknown_return_t getTechniqueCustomExpression(DynString const& a1, UniversalInstrumentProperty const* a2) const;
    unknown_return_t getTechniqueLine(short a1) const;
    unknown_return_t getUniversalTechniqueIDfromLine(short a1);
    unknown_return_t load(TiXmlNode const& a1);
    unknown_return_t operator=(humanplayback::Preferences const& a1);
    unknown_return_t resetToDefault();
    unknown_return_t save(TiXmlElement& a1) const;
    unknown_return_t setName(FinUString const& a1);
    unknown_return_t setName(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t setPrefSetName(FinUString const& a1);
};
#pragma pack(pop)
}

static_assert(sizeof(humanplayback::Preferences) == 120, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(humanplayback::Preferences, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(humanplayback::Preferences, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(humanplayback::Preferences, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(humanplayback::Preferences, field_0x0026) == 0x26, "");
static_assert(__builtin_offsetof(humanplayback::Preferences, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(humanplayback::Preferences, field_0x002a) == 0x2a, "");
static_assert(__builtin_offsetof(humanplayback::Preferences, field_0x002e) == 0x2e, "");
static_assert(__builtin_offsetof(humanplayback::Preferences, field_0x0036) == 0x36, "");
static_assert(__builtin_offsetof(humanplayback::Preferences, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(humanplayback::Preferences, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(humanplayback::Preferences, field_0x0060) == 0x60, "");
#pragma clang diagnostic pop
```
