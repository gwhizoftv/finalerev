# `icu::CharacterIterator`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 3, method 3, constructor 2 |
| Origin | [ICU](../../../THIRD-PARTY.md#icu) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028d3138`, 27 slots in its first group | decoded vtable |
| Base classes | `icu::ForwardCharacterIterator` (public) | typeinfo |
| Functions | 6 in 1 file range | [72](../../../source-files/072-UsageTrackingPref.cpp.md) (6) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `icu::CharacterIterator::~CharacterIterator()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `icu::CharacterIterator::~CharacterIterator()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | external `___cxa_pure_virtual` |  |
| 3 | external `___cxa_pure_virtual` |  |
| 4 | external `___cxa_pure_virtual` |  |
| 5 | external `___cxa_pure_virtual` |  |
| 6 | external `___cxa_pure_virtual` |  |
| 7 | external `___cxa_pure_virtual` |  |
| 8 | external `___cxa_pure_virtual` |  |
| 9 | external `___cxa_pure_virtual` |  |
| 10 | function `icu::CharacterIterator::firstPostInc()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 11 | external `___cxa_pure_virtual` |  |
| 12 | function `icu::CharacterIterator::first32PostInc()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 13 | external `___cxa_pure_virtual` |  |
| 14 | external `___cxa_pure_virtual` |  |
| 15 | external `___cxa_pure_virtual` |  |
| 16 | external `___cxa_pure_virtual` |  |
| 17 | external `___cxa_pure_virtual` |  |
| 18 | external `___cxa_pure_virtual` |  |
| 19 | external `___cxa_pure_virtual` |  |
| 20 | external `___cxa_pure_virtual` |  |
| 21 | external `___cxa_pure_virtual` |  |
| 22 | external `___cxa_pure_virtual` |  |
| 23 | external `___cxa_pure_virtual` |  |
| 24 | external `___cxa_pure_virtual` |  |
| 25 | external `___cxa_pure_virtual` |  |
| 26 | external `___cxa_pure_virtual` |  |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10012902c` | `icu::CharacterIterator::CharacterIterator(int)` | constructor | none | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x1001290b4` | `icu::CharacterIterator::~CharacterIterator()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100129108` | `icu::CharacterIterator::CharacterIterator(icu::CharacterIterator const&)` | constructor | none | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10012918c` | `icu::CharacterIterator::firstPostInc()` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x1001291d0` | `icu::CharacterIterator::setToStart()` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10012920c` | `icu::CharacterIterator::first32PostInc()` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/I/icu.CharacterIterator.h`.

<!-- header: global/I/icu.CharacterIterator.h -->
```cpp
// Draft header for `icu::CharacterIterator`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/I/icu.h"
#include "global/I/icu.ForwardCharacterIterator.h"

#pragma pack(push, 1)
class icu::CharacterIterator : public icu::ForwardCharacterIterator {
public:
    // Nested types named in signatures.
    class EOrigin;
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~CharacterIterator();  // slot 0
    virtual unknown_return_t pure_slot_8() = 0;  // slot 8: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_9() = 0;  // slot 9: pure virtual, name not recorded
    virtual unknown_return_t firstPostInc();  // slot 10
    virtual unknown_return_t pure_slot_11() = 0;  // slot 11: pure virtual, name not recorded
    virtual unknown_return_t first32PostInc();  // slot 12
    virtual unknown_return_t pure_slot_13() = 0;  // slot 13: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_14() = 0;  // slot 14: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_15() = 0;  // slot 15: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_16() = 0;  // slot 16: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_17() = 0;  // slot 17: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_18() = 0;  // slot 18: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_19() = 0;  // slot 19: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_20() = 0;  // slot 20: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_21() = 0;  // slot 21: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_22() = 0;  // slot 22: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_23() = 0;  // slot 23: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_24() = 0;  // slot 24: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_25() = 0;  // slot 25: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_26() = 0;  // slot 26: pure virtual, name not recorded
    // Constructors and destructor.
    CharacterIterator(int a1);
    CharacterIterator(icu::CharacterIterator const& a1);
    // Methods.
    unknown_return_t setToStart();
};
#pragma pack(pop)
```
