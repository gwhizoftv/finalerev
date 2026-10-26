# `FinDeleter`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 5, method 2, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1029004a0`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 6 in 1 file range | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) (6) |
| Declared in the header | 4 functions; 2 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FinDeleter::~FinDeleter()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 1 | function `FinDeleter::~FinDeleter()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1007bf218` | `FinDeleter::FinDeleter()` | constructor | none | none | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bf2b0` | `FinDeleter::InitDeleter(FinVector<EOBJID> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bf35c` | `FinDeleter::FinDeleter(EOBJID)` | constructor | none | `a1` **slots** | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bf3f8` | `FinDeleter::FinDeleter(FinVector<EOBJID> const&)` | constructor | none | `a1` **slots** | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bf428` | `FinDeleter::~FinDeleter()` | destructor | none | none | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bf430` | `FinDeleter::DeleteObjects()` | method | `unknown_return_t` **slot** | none | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FinDeleter.h`.

<!-- header: global/F/FinDeleter.h -->
```cpp
// Draft header for `FinDeleter`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FinDeleter {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~FinDeleter();  // slot 0
    // Constructors and destructor.
    FinDeleter();
    FinDeleter(EOBJID a1);
    // FinDeleter::FinDeleter(FinVector<EOBJID> const&): not declared because `FinVector` is used with inconsistent template arguments.
    // Methods.
    unknown_return_t DeleteObjects();
    // FinDeleter::InitDeleter(FinVector<EOBJID> const&): not declared because `FinVector` is used with inconsistent template arguments.
};
#pragma pack(pop)
```
