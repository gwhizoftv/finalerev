# `icu::ForwardCharacterIterator`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 3, constructor 2 |
| Origin | [ICU](../../../THIRD-PARTY.md#icu) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028d30e8`, 8 slots in its first group | decoded vtable |
| Base classes | `icu::UObject` (public) | typeinfo |
| Functions | 3 in 1 file range | [72](../../../source-files/072-UsageTrackingPref.cpp.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `icu::ForwardCharacterIterator::~ForwardCharacterIterator()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `icu::ForwardCharacterIterator::~ForwardCharacterIterator()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | external `___cxa_pure_virtual` |  |
| 3 | external `___cxa_pure_virtual` |  |
| 4 | external `___cxa_pure_virtual` |  |
| 5 | external `___cxa_pure_virtual` |  |
| 6 | external `___cxa_pure_virtual` |  |
| 7 | external `___cxa_pure_virtual` |  |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100128f08` | `icu::ForwardCharacterIterator::~ForwardCharacterIterator()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100128f5c` | `icu::ForwardCharacterIterator::ForwardCharacterIterator()` | constructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100128fac` | `icu::ForwardCharacterIterator::ForwardCharacterIterator(icu::ForwardCharacterIterator const&)` | constructor | none | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/I/icu.ForwardCharacterIterator.h`.

<!-- header: global/I/icu.ForwardCharacterIterator.h -->
```cpp
// Draft header for `icu::ForwardCharacterIterator`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/I/icu.h"
#include "global/I/icu.UObject.h"

#pragma pack(push, 1)
class icu::ForwardCharacterIterator : public icu::UObject {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~ForwardCharacterIterator();  // slot 0
    virtual unknown_return_t pure_slot_3() = 0;  // slot 3: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_4() = 0;  // slot 4: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_5() = 0;  // slot 5: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_6() = 0;  // slot 6: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_7() = 0;  // slot 7: pure virtual, name not recorded
    // Constructors and destructor.
    ForwardCharacterIterator();
    ForwardCharacterIterator(icu::ForwardCharacterIterator const& a1);
};
#pragma pack(pop)
```
