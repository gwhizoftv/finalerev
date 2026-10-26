# `humanplayback::AllPreferences`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 17, destructor 2, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 32 bytes | |
| Polymorphic | yes: vtable `0x1028f2db8`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 19 in 1 file range | [332](../../source-files/332-HPAllPreferences.cpp.md) (19) |
| Declared in the header | 19 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 4 | read 4×1; write 4×2; write 8×2 | 4 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000c` | 2 | read 2×5; write 2×4 | 7 | `int16_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x000e` | 2 | read 1×1; read 2×7; write 2×5 | 5 | `int16_t` **slot** | `field_0x000e` **slot** | observed accesses |
| `0x0010` | 8 | read 4×1; read 8×4; read 16×9; write 8×1 | 11 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 4×1; read 8×2; read 16×1; write 8×4; write 16×1 | 6 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `humanplayback::AllPreferences::~AllPreferences()` | [332](../../source-files/332-HPAllPreferences.cpp.md) |
| 1 | function `humanplayback::AllPreferences::~AllPreferences()` | [332](../../source-files/332-HPAllPreferences.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1005d0620` | `humanplayback::AllPreferences::AllPreferences()` | constructor | none | none | [332](../../source-files/332-HPAllPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:332` |
| `0x1005d063c` | `humanplayback::AllPreferences::~AllPreferences()` | destructor | none | none | [332](../../source-files/332-HPAllPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:332` |
| `0x1005d069c` | `humanplayback::AllPreferences::load()` | method | `unknown_return_t` **slot** | none | [332](../../source-files/332-HPAllPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:332` |
| `0x1005d0af8` | `humanplayback::AllPreferences::setAllowTempScoreAdjustments(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [332](../../source-files/332-HPAllPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:332` |
| `0x1005d0b18` | `humanplayback::AllPreferences::appendPrefSet(humanplayback::Preferences&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [332](../../source-files/332-HPAllPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:332` |
| `0x1005d0c38` | `humanplayback::AllPreferences::setupDefaultPrefs()` | method | `unknown_return_t` **slot** | none | [332](../../source-files/332-HPAllPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:332` |
| `0x1005d0d90` | `humanplayback::AllPreferences::save()` | method | `unknown_return_t` **slot** | none | [332](../../source-files/332-HPAllPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:332` |
| `0x1005d1044` | `humanplayback::AllPreferences::isAllowTempScoreAdjustments() const` | method | `unknown_return_t` **slot** | none | [332](../../source-files/332-HPAllPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:332` |
| `0x1005d1050` | `humanplayback::AllPreferences::reinitPrefSets()` | method | `unknown_return_t` **slot** | none | [332](../../source-files/332-HPAllPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:332` |
| `0x1005d10a4` | `humanplayback::AllPreferences::setCurrentPrefID(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [332](../../source-files/332-HPAllPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:332` |
| `0x1005d10ac` | `humanplayback::AllPreferences::getPrefSetCount() const` | method | `unknown_return_t` **slot** | none | [332](../../source-files/332-HPAllPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:332` |
| `0x1005d10d0` | `humanplayback::AllPreferences::getCurrentPrefID() const` | method | `unknown_return_t` **slot** | none | [332](../../source-files/332-HPAllPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:332` |
| `0x1005d10d8` | `humanplayback::AllPreferences::getFlag()` | method | `unknown_return_t` **slot** | none | [332](../../source-files/332-HPAllPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:332` |
| `0x1005d10e0` | `humanplayback::AllPreferences::duplicatePrefSet(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [332](../../source-files/332-HPAllPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:332` |
| `0x1005d143c` | `humanplayback::AllPreferences::deleteCurrentPrefSet()` | method | `unknown_return_t` **slot** | none | [332](../../source-files/332-HPAllPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:332` |
| `0x1005d14fc` | `humanplayback::AllPreferences::getCurrentPrefSet()` | method | `unknown_return_t` **slot** | none | [332](../../source-files/332-HPAllPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:332` |
| `0x1005d1510` | `humanplayback::AllPreferences::getPrefSetName(FinUString&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [332](../../source-files/332-HPAllPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:332` |
| `0x1005d155c` | `humanplayback::AllPreferences::getPrefSetName(FinString&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [332](../../source-files/332-HPAllPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:332` |
| `0x1005d15e4` | `humanplayback::AllPreferences::cleanPrefSets()` | method | `unknown_return_t` **slot** | none | [332](../../source-files/332-HPAllPreferences.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:332` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/humanplayback/AllPreferences.h`.

<!-- header: humanplayback/AllPreferences.h -->
```cpp
// Draft header for `humanplayback::AllPreferences`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace humanplayback {
#pragma pack(push, 1)
class AllPreferences {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~AllPreferences();  // slot 0
    // Constructors and destructor.
    AllPreferences();
    // Methods.
    unknown_return_t appendPrefSet(humanplayback::Preferences& a1);
    unknown_return_t cleanPrefSets();
    unknown_return_t deleteCurrentPrefSet();
    unknown_return_t duplicatePrefSet(short a1);
    unknown_return_t getCurrentPrefID() const;
    unknown_return_t getCurrentPrefSet();
    unknown_return_t getFlag();
    unknown_return_t getPrefSetCount() const;
    unknown_return_t getPrefSetName(FinString& a1, short a2) const;
    unknown_return_t getPrefSetName(FinUString& a1, short a2) const;
    unknown_return_t isAllowTempScoreAdjustments() const;
    unknown_return_t load();
    unknown_return_t reinitPrefSets();
    unknown_return_t save();
    unknown_return_t setAllowTempScoreAdjustments(bool a1);
    unknown_return_t setCurrentPrefID(short a1);
    unknown_return_t setupDefaultPrefs();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(humanplayback::AllPreferences, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(humanplayback::AllPreferences, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(humanplayback::AllPreferences, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(humanplayback::AllPreferences, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(humanplayback::AllPreferences, field_0x0018) == 0x18, "");
#pragma clang diagnostic pop
```
