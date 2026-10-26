# `EngineString`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 8, method 1, operator 1, destructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 8 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 7 in 1 file range | [62](../../../source-files/062-INITAPP.CPP.md) (7) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×3; write 8×5 | 7 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000fdfc0` | `EngineString::EngineString()` | constructor | none | none | [62](../../../source-files/062-INITAPP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fe00c` | `EngineString::EngineString(char16_t const*)` | constructor | none | `a1` **slots** | [62](../../../source-files/062-INITAPP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fe068` | `EngineString::EngineString(EngineString const&)` | constructor | none | `a1` **slots** | [62](../../../source-files/062-INITAPP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fe0d0` | `EngineString::c_str() const` | method | `unknown_return_t` **slot** | none | [62](../../../source-files/062-INITAPP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fe0e0` | `EngineString::EngineString(FinUString const&)` | constructor | none | `a1` **slots** | [62](../../../source-files/062-INITAPP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fe13c` | `EngineString::operator=(EngineString const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [62](../../../source-files/062-INITAPP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fe168` | `EngineString::~EngineString()` | destructor | none | none | [62](../../../source-files/062-INITAPP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:62` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/EngineString.h`.

<!-- header: global/E/EngineString.h -->
```cpp
// Draft header for `EngineString`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class EngineString {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    // Constructors and destructor.
    EngineString();
    EngineString(char16_t const* a1);
    EngineString(EngineString const& a1);
    EngineString(FinUString const& a1);
    ~EngineString();
    // Methods.
    unknown_return_t c_str() const;
    unknown_return_t operator=(EngineString const& a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(EngineString, field_0x0000) == 0x0, "");
#pragma clang diagnostic pop
```
