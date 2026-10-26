# `humanplayback::TechniqueDefinition`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 20, constructor 4, destructor 2, operator 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 80 bytes (allocation) | `operator new(80)` before its constructor |
| Polymorphic | yes: vtable `0x1028db128`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 24 in 1 file range | [130](../../source-files/130-Technique.cpp.md) (24) |
| Declared in the header | 24 functions; 0 commented out with a reason | |
| Fields | 9 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0020` | 2 | read 2×3; write 16×4 | 7 | `int16_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0022` | 2 | read 2×3 | 3 | `int16_t` **slot** | `field_0x0022` **slot** | observed accesses |
| `0x0024` | 2 | read 2×6 | 6 | `int16_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x0026` | 2 | read 2×6; write 2×1 | 4 | `int16_t` **slot** | `field_0x0026` **slot** | observed accesses |
| `0x0028` | 2 | read 2×3; write 2×1 | 4 | `int16_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x002a` | 2 | read 2×5 | 4 | `int16_t` **slot** | `field_0x002a` **slot** | observed accesses |
| `0x002c` | 2 | read 2×5; write 2×1 | 4 | `int16_t` **slot** | `field_0x002c` **slot** | observed accesses |
| `0x002e` | 2 | read 2×2; write 2×1 | 3 | `int16_t` **slot** | `field_0x002e` **slot** | observed accesses |
| `0x0030` | 8 | read 2×2; write 8×4 | 6 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `humanplayback::TechniqueDefinition::~TechniqueDefinition()` | [130](../../source-files/130-Technique.cpp.md) |
| 1 | function `humanplayback::TechniqueDefinition::~TechniqueDefinition()` | [130](../../source-files/130-Technique.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10024b7dc` | `humanplayback::TechniqueDefinition::TechniqueDefinition()` | constructor | none | none | [130](../../source-files/130-Technique.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024b84c` | `humanplayback::TechniqueDefinition::TechniqueDefinition(humanplayback::TechniqueDefinition const&)` | constructor | none | `a1` **slots** | [130](../../source-files/130-Technique.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024b8c8` | `humanplayback::TechniqueDefinition::~TechniqueDefinition()` | destructor | none | none | [130](../../source-files/130-Technique.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024b948` | `humanplayback::TechniqueDefinition::operator=(humanplayback::TechniqueDefinition const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [130](../../source-files/130-Technique.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024b99c` | `humanplayback::TechniqueDefinition::clear()` | method | `unknown_return_t` **slot** | none | [130](../../source-files/130-Technique.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024b9dc` | `humanplayback::TechniqueDefinition::save(TiXmlElement&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [130](../../source-files/130-Technique.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024c020` | `humanplayback::TechniqueDefinition::isEnabled() const` | method | `unknown_return_t` **slot** | none | [130](../../source-files/130-Technique.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024c02c` | `humanplayback::TechniqueDefinition::load(TiXmlNode const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [130](../../source-files/130-Technique.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024c574` | `humanplayback::TechniqueDefinition::setName(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [130](../../source-files/130-Technique.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024c5dc` | `humanplayback::TechniqueDefinition::setEnabled(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [130](../../source-files/130-Technique.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024c5f0` | `humanplayback::TechniqueDefinition::queryTypeIDFromKey(TiXmlNode const&, short&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [130](../../source-files/130-Technique.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024c760` | `humanplayback::TechniqueDefinition::getInstrumentTypeWeight()` | method | `unknown_return_t` **slot** | none | [130](../../source-files/130-Technique.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024c7b0` | `humanplayback::TechniqueDefinition::getUniversalProperties() const` | method | `unknown_return_t` **slot** | none | [130](../../source-files/130-Technique.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024cc68` | `humanplayback::TechniqueDefinition::matchThisUniversalInstrument(UniversalInstrumentProperty const*, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [130](../../source-files/130-Technique.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024ce90` | `humanplayback::TechniqueDefinition::isCustom() const` | method | `unknown_return_t` **slot** | none | [130](../../source-files/130-Technique.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024cea0` | `humanplayback::TechniqueDefinition::isSoloOrSection() const` | method | `unknown_return_t` **slot** | none | [130](../../source-files/130-Technique.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024ceb4` | `humanplayback::TechniqueDefinition::isPrioritaryOverThisTechnique(humanplayback::TechniqueDefinition*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [130](../../source-files/130-Technique.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024cff4` | `humanplayback::TechniqueDefinition::hasControllers() const` | method | `unknown_return_t` **slot** | none | [130](../../source-files/130-Technique.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d034` | `humanplayback::TechniqueDefinition::hasControllerOnly() const` | method | `unknown_return_t` **slot** | none | [130](../../source-files/130-Technique.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d08c` | `humanplayback::TechniqueDefinition::hasChannelChange() const` | method | `unknown_return_t` **slot** | none | [130](../../source-files/130-Technique.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d0a0` | `humanplayback::TechniqueDefinition::getTechniqueDynamicApproach(short*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [130](../../source-files/130-Technique.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d1d8` | `humanplayback::TechniqueDefinition::setName(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [130](../../source-files/130-Technique.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d1e0` | `humanplayback::TechniqueDefinition::getName() const` | method | `unknown_return_t` **slot** | none | [130](../../source-files/130-Technique.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:130` |
| `0x10024d1ec` | `humanplayback::TechniqueDefinition::setExtraFilterString(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [130](../../source-files/130-Technique.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:130` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/humanplayback/TechniqueDefinition.h`.

<!-- header: humanplayback/TechniqueDefinition.h -->
```cpp
// Draft header for `humanplayback::TechniqueDefinition`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace humanplayback {
#pragma pack(push, 1)
class TechniqueDefinition {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0008[24];
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses
    int16_t field_0x0022;  // +0x22, 2 bytes, observed accesses
    int16_t field_0x0024;  // +0x24, 2 bytes, observed accesses
    int16_t field_0x0026;  // +0x26, 2 bytes, observed accesses
    int16_t field_0x0028;  // +0x28, 2 bytes, observed accesses
    int16_t field_0x002a;  // +0x2a, 2 bytes, observed accesses
    int16_t field_0x002c;  // +0x2c, 2 bytes, observed accesses
    int16_t field_0x002e;  // +0x2e, 2 bytes, observed accesses
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    uint8_t unknown_0x0038[24];
    // Virtual functions in vtable slot order.
    virtual ~TechniqueDefinition();  // slot 0
    // Constructors and destructor.
    TechniqueDefinition();
    TechniqueDefinition(humanplayback::TechniqueDefinition const& a1);
    // Methods.
    unknown_return_t clear();
    unknown_return_t getInstrumentTypeWeight();
    unknown_return_t getName() const;
    unknown_return_t getTechniqueDynamicApproach(short* a1) const;
    unknown_return_t getUniversalProperties() const;
    unknown_return_t hasChannelChange() const;
    unknown_return_t hasControllerOnly() const;
    unknown_return_t hasControllers() const;
    unknown_return_t isCustom() const;
    unknown_return_t isEnabled() const;
    unknown_return_t isPrioritaryOverThisTechnique(humanplayback::TechniqueDefinition* a1);
    unknown_return_t isSoloOrSection() const;
    unknown_return_t load(TiXmlNode const& a1);
    unknown_return_t matchThisUniversalInstrument(UniversalInstrumentProperty const* a1, short a2) const;
    unknown_return_t operator=(humanplayback::TechniqueDefinition const& a1);
    unknown_return_t queryTypeIDFromKey(TiXmlNode const& a1, short& a2, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a3, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a4);
    unknown_return_t save(TiXmlElement& a1) const;
    unknown_return_t setEnabled(bool a1);
    unknown_return_t setExtraFilterString(FinUString const& a1);
    unknown_return_t setName(FinUString const& a1);
    unknown_return_t setName(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
};
#pragma pack(pop)
}

static_assert(sizeof(humanplayback::TechniqueDefinition) == 80, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(humanplayback::TechniqueDefinition, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(humanplayback::TechniqueDefinition, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(humanplayback::TechniqueDefinition, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(humanplayback::TechniqueDefinition, field_0x0026) == 0x26, "");
static_assert(__builtin_offsetof(humanplayback::TechniqueDefinition, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(humanplayback::TechniqueDefinition, field_0x002a) == 0x2a, "");
static_assert(__builtin_offsetof(humanplayback::TechniqueDefinition, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(humanplayback::TechniqueDefinition, field_0x002e) == 0x2e, "");
static_assert(__builtin_offsetof(humanplayback::TechniqueDefinition, field_0x0030) == 0x30, "");
#pragma clang diagnostic pop
```
