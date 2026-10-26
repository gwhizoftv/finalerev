# `SharedLockableBase`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 8, destructor 3 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x102901610`, 10 slots in its first group | decoded vtable |
| Base classes | `ISharedLockable` (public) | typeinfo |
| Functions | 9 in 2 file ranges | [480](../../../source-files/480-SHDESBOX.CPP.md) (8), [388](../../../source-files/388-edbDocList.cpp.md) (1) |
| Declared in the header | 9 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `SharedLockableBase::~SharedLockableBase()` | [480](../../../source-files/480-SHDESBOX.CPP.md) |
| 1 | function `SharedLockableBase::~SharedLockableBase()` | [480](../../../source-files/480-SHDESBOX.CPP.md) |
| 2 | function `SharedLockableBase::LockExclusive()` | [480](../../../source-files/480-SHDESBOX.CPP.md) |
| 3 | function `SharedLockableBase::TryLockExclusive()` | [480](../../../source-files/480-SHDESBOX.CPP.md) |
| 4 | function `SharedLockableBase::TryLockExclusiveFor(unsigned int)` | [480](../../../source-files/480-SHDESBOX.CPP.md) |
| 5 | function `SharedLockableBase::UnlockExclusive()` | [480](../../../source-files/480-SHDESBOX.CPP.md) |
| 6 | function `SharedLockableBase::LockShared()` | [480](../../../source-files/480-SHDESBOX.CPP.md) |
| 7 | function `SharedLockableBase::TryLockShared()` | [480](../../../source-files/480-SHDESBOX.CPP.md) |
| 8 | function `SharedLockableBase::TryLockSharedFor(unsigned int)` | [480](../../../source-files/480-SHDESBOX.CPP.md) |
| 9 | function `SharedLockableBase::UnlockShared()` | [480](../../../source-files/480-SHDESBOX.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10068c9f8` | `SharedLockableBase::~SharedLockableBase()` | destructor | none | none | [388](../../../source-files/388-edbDocList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x1007e9db4` | `SharedLockableBase::LockExclusive()` | method | `unknown_return_t` **slot** | none | [480](../../../source-files/480-SHDESBOX.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007e9f60` | `SharedLockableBase::TryLockExclusive()` | method | `unknown_return_t` **slot** | none | [480](../../../source-files/480-SHDESBOX.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007ea100` | `SharedLockableBase::TryLockExclusiveFor(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [480](../../../source-files/480-SHDESBOX.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007ea3a0` | `SharedLockableBase::UnlockExclusive()` | method | `unknown_return_t` **slot** | none | [480](../../../source-files/480-SHDESBOX.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007ea458` | `SharedLockableBase::LockShared()` | method | `unknown_return_t` **slot** | none | [480](../../../source-files/480-SHDESBOX.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007ea600` | `SharedLockableBase::TryLockShared()` | method | `unknown_return_t` **slot** | none | [480](../../../source-files/480-SHDESBOX.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007ea77c` | `SharedLockableBase::TryLockSharedFor(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [480](../../../source-files/480-SHDESBOX.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007ea9ec` | `SharedLockableBase::UnlockShared()` | method | `unknown_return_t` **slot** | none | [480](../../../source-files/480-SHDESBOX.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:480` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SharedLockableBase.h`.

<!-- header: global/S/SharedLockableBase.h -->
```cpp
// Draft header for `SharedLockableBase`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class SharedLockableBase {
public:
    // Bases from typeinfo, not written here: ISharedLockable (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~SharedLockableBase();  // slot 0
    virtual unknown_return_t LockExclusive();  // slot 2
    virtual unknown_return_t TryLockExclusive();  // slot 3
    virtual unknown_return_t TryLockExclusiveFor(unsigned int a1);  // slot 4
    virtual unknown_return_t UnlockExclusive();  // slot 5
    virtual unknown_return_t LockShared();  // slot 6
    virtual unknown_return_t TryLockShared();  // slot 7
    virtual unknown_return_t TryLockSharedFor(unsigned int a1);  // slot 8
    virtual unknown_return_t UnlockShared();  // slot 9
};
#pragma pack(pop)
```
