# `icu::StringCharacterIterator`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, constructor 4, destructor 3, operator 1 |
| Origin | [ICU](../../../THIRD-PARTY.md#icu) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028d3250`, 27 slots in its first group | decoded vtable |
| Base classes | `icu::UCharCharacterIterator` (public) | typeinfo |
| Functions | 8 in 1 file range | [72](../../../source-files/072-UsageTrackingPref.cpp.md) (8) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `icu::StringCharacterIterator::~StringCharacterIterator()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `icu::StringCharacterIterator::~StringCharacterIterator()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `icu::StringCharacterIterator::getDynamicClassID() const` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 3 | function `icu::StringCharacterIterator::operator==(icu::ForwardCharacterIterator const&) const` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 4 | function `icu::UCharCharacterIterator::hashCode() const` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 5 | function `icu::UCharCharacterIterator::nextPostInc()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 6 | function `icu::UCharCharacterIterator::next32PostInc()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 7 | function `icu::UCharCharacterIterator::hasNext()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 8 | function `icu::StringCharacterIterator::clone() const` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 9 | function `icu::UCharCharacterIterator::first()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 10 | function `icu::UCharCharacterIterator::firstPostInc()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 11 | function `icu::UCharCharacterIterator::first32()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 12 | function `icu::UCharCharacterIterator::first32PostInc()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 13 | function `icu::UCharCharacterIterator::last()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 14 | function `icu::UCharCharacterIterator::last32()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 15 | function `icu::UCharCharacterIterator::setIndex(int)` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 16 | function `icu::UCharCharacterIterator::setIndex32(int)` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 17 | function `icu::UCharCharacterIterator::current() const` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 18 | function `icu::UCharCharacterIterator::current32() const` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 19 | function `icu::UCharCharacterIterator::next()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 20 | function `icu::UCharCharacterIterator::next32()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 21 | function `icu::UCharCharacterIterator::previous()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 22 | function `icu::UCharCharacterIterator::previous32()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 23 | function `icu::UCharCharacterIterator::hasPrevious()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 24 | function `icu::UCharCharacterIterator::move(int, icu::CharacterIterator::EOrigin)` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 25 | function `icu::UCharCharacterIterator::move32(int, icu::CharacterIterator::EOrigin)` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 26 | function `icu::StringCharacterIterator::getText(icu::UnicodeString&)` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10012a52c` | `icu::StringCharacterIterator::getStaticClassID()` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10012a538` | `icu::StringCharacterIterator::getDynamicClassID() const` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10012a558` | `icu::StringCharacterIterator::StringCharacterIterator(icu::UnicodeString const&)` | constructor | none | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10012a6a0` | `icu::StringCharacterIterator::StringCharacterIterator(icu::StringCharacterIterator const&)` | constructor | none | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10012a798` | `icu::StringCharacterIterator::~StringCharacterIterator()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10012a854` | `icu::StringCharacterIterator::operator==(icu::ForwardCharacterIterator const&) const` | operator | `unknown_return_t` **slot** | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10012a9bc` | `icu::StringCharacterIterator::clone() const` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10012aa5c` | `icu::StringCharacterIterator::getText(icu::UnicodeString&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/I/icu.StringCharacterIterator.h`.

<!-- header: global/I/icu.StringCharacterIterator.h -->
```cpp
// Draft header for `icu::StringCharacterIterator`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/I/icu.h"
#include "global/I/icu.UCharCharacterIterator.h"

#pragma pack(push, 1)
class icu::StringCharacterIterator : public icu::UCharCharacterIterator {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~StringCharacterIterator();  // slot 0
    virtual unknown_return_t getDynamicClassID() const;  // slot 2
    virtual unknown_return_t operator==(icu::ForwardCharacterIterator const& a1) const;  // slot 3
    virtual unknown_return_t clone() const;  // slot 8
    virtual unknown_return_t getText(icu::UnicodeString& a1);  // slot 26
    // Constructors and destructor.
    StringCharacterIterator(icu::UnicodeString const& a1);
    StringCharacterIterator(icu::StringCharacterIterator const& a1);
    // Methods.
    unknown_return_t getStaticClassID();
};
#pragma pack(pop)
```
