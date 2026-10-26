# `icu::UCharCharacterIterator`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 25, constructor 3, destructor 3, operator 1 |
| Origin | [ICU](../../../THIRD-PARTY.md#icu) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028d3418`, 27 slots in its first group | decoded vtable |
| Base classes | `icu::CharacterIterator` (public) | typeinfo |
| Functions | 29 in 1 file range | [72](../../../source-files/072-UsageTrackingPref.cpp.md) (29) |
| Declared in the header | 29 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `icu::UCharCharacterIterator::~UCharCharacterIterator()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `icu::UCharCharacterIterator::~UCharCharacterIterator()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `icu::UCharCharacterIterator::getDynamicClassID() const` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 3 | function `icu::UCharCharacterIterator::operator==(icu::ForwardCharacterIterator const&) const` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 4 | function `icu::UCharCharacterIterator::hashCode() const` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 5 | function `icu::UCharCharacterIterator::nextPostInc()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 6 | function `icu::UCharCharacterIterator::next32PostInc()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 7 | function `icu::UCharCharacterIterator::hasNext()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 8 | function `icu::UCharCharacterIterator::clone() const` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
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
| 26 | function `icu::UCharCharacterIterator::getText(icu::UnicodeString&)` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10012bbf0` | `icu::UCharCharacterIterator::getStaticClassID()` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10012bbfc` | `icu::UCharCharacterIterator::getDynamicClassID() const` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10012bc1c` | `icu::UCharCharacterIterator::UCharCharacterIterator(icu::ConstChar16Ptr, int)` | constructor | none | `a1`, `a2` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10012bd00` | `icu::UCharCharacterIterator::UCharCharacterIterator(icu::UCharCharacterIterator const&)` | constructor | none | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10012bd9c` | `icu::UCharCharacterIterator::~UCharCharacterIterator()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10012be3c` | `icu::UCharCharacterIterator::operator==(icu::ForwardCharacterIterator const&) const` | operator | `unknown_return_t` **slot** | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10012bfc0` | `icu::UCharCharacterIterator::hashCode() const` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10012c00c` | `icu::UCharCharacterIterator::clone() const` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10012c0ac` | `icu::UCharCharacterIterator::first()` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10012c104` | `icu::UCharCharacterIterator::firstPostInc()` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10012c168` | `icu::UCharCharacterIterator::last()` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10012c1c8` | `icu::UCharCharacterIterator::setIndex(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10012c270` | `icu::UCharCharacterIterator::current() const` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10012c2d4` | `icu::UCharCharacterIterator::next()` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10012c33c` | `icu::UCharCharacterIterator::nextPostInc()` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10012c398` | `icu::UCharCharacterIterator::hasNext()` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10012c3cc` | `icu::UCharCharacterIterator::previous()` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10012c424` | `icu::UCharCharacterIterator::hasPrevious()` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10012c458` | `icu::UCharCharacterIterator::first32()` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10012c540` | `icu::UCharCharacterIterator::first32PostInc()` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10012c620` | `icu::UCharCharacterIterator::last32()` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10012c710` | `icu::UCharCharacterIterator::setIndex32(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10012c8b4` | `icu::UCharCharacterIterator::current32() const` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10012ca04` | `icu::UCharCharacterIterator::next32()` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10012cb74` | `icu::UCharCharacterIterator::next32PostInc()` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10012cc4c` | `icu::UCharCharacterIterator::previous32()` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10012cd34` | `icu::UCharCharacterIterator::move(int, icu::CharacterIterator::EOrigin)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10012ce18` | `icu::UCharCharacterIterator::move32(int, icu::CharacterIterator::EOrigin)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10012d2a0` | `icu::UCharCharacterIterator::getText(icu::UnicodeString&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/I/icu.UCharCharacterIterator.h`.

<!-- header: global/I/icu.UCharCharacterIterator.h -->
```cpp
// Draft header for `icu::UCharCharacterIterator`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/I/icu.h"
#include "global/I/icu.CharacterIterator.h"

#pragma pack(push, 1)
class icu::UCharCharacterIterator : public icu::CharacterIterator {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~UCharCharacterIterator();  // slot 0
    virtual unknown_return_t getDynamicClassID() const;  // slot 2
    virtual unknown_return_t operator==(icu::ForwardCharacterIterator const& a1) const;  // slot 3
    virtual unknown_return_t hashCode() const;  // slot 4
    virtual unknown_return_t nextPostInc();  // slot 5
    virtual unknown_return_t next32PostInc();  // slot 6
    virtual unknown_return_t hasNext();  // slot 7
    virtual unknown_return_t clone() const;  // slot 8
    virtual unknown_return_t first();  // slot 9
    virtual unknown_return_t firstPostInc();  // slot 10
    virtual unknown_return_t first32();  // slot 11
    virtual unknown_return_t first32PostInc();  // slot 12
    virtual unknown_return_t last();  // slot 13
    virtual unknown_return_t last32();  // slot 14
    virtual unknown_return_t setIndex(int a1);  // slot 15
    virtual unknown_return_t setIndex32(int a1);  // slot 16
    virtual unknown_return_t current() const;  // slot 17
    virtual unknown_return_t current32() const;  // slot 18
    virtual unknown_return_t next();  // slot 19
    virtual unknown_return_t next32();  // slot 20
    virtual unknown_return_t previous();  // slot 21
    virtual unknown_return_t previous32();  // slot 22
    virtual unknown_return_t hasPrevious();  // slot 23
    virtual unknown_return_t move(int a1, icu::CharacterIterator::EOrigin a2);  // slot 24
    virtual unknown_return_t move32(int a1, icu::CharacterIterator::EOrigin a2);  // slot 25
    virtual unknown_return_t getText(icu::UnicodeString& a1);  // slot 26
    // Constructors and destructor.
    UCharCharacterIterator(icu::ConstChar16Ptr a1, int a2);
    UCharCharacterIterator(icu::UCharCharacterIterator const& a1);
    // Methods.
    unknown_return_t getStaticClassID();
};
#pragma pack(pop)
```
