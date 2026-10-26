# `icu::ConstChar16Ptr`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 2, destructor 2, operator 1, method 1 |
| Origin | [ICU](../../../THIRD-PARTY.md#icu) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [72](../../../source-files/072-UsageTrackingPref.cpp.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100135058` | `icu::ConstChar16Ptr::operator char16_t const*() const` | operator | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x10013650c` | `icu::ConstChar16Ptr::ConstChar16Ptr(char16_t const*)` | constructor | none | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100136548` | `icu::ConstChar16Ptr::~ConstChar16Ptr()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x1001377cc` | `icu::ConstChar16Ptr::get() const` | method | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/I/icu.ConstChar16Ptr.h`.

<!-- header: global/I/icu.ConstChar16Ptr.h -->
```cpp
// Draft header for `icu::ConstChar16Ptr`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/I/icu.h"

#pragma pack(push, 1)
class icu::ConstChar16Ptr {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Constructors and destructor.
    ConstChar16Ptr(char16_t const* a1);
    ~ConstChar16Ptr();
    // Methods.
    unknown_return_t get() const;
    operator char16_t const*() const;
};
#pragma pack(pop)
```
