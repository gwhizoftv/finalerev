# `TCFType`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5, destructor 3, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028d14f8`, 6 slots in its first group | decoded vtable |
| Base classes | `TBase` (public) | typeinfo |
| Functions | 7 in 2 file ranges | [46](../../../source-files/046-ENIGMAMIDI.CPP.md) (4), [9](../../../source-files/009-FINFOCUS.CPP.md) (3) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `TCFType::CopyDescription() const` | [9](../../../source-files/009-FINFOCUS.CPP.md) |
| 1 | function `TCFType::GetRetainCount() const` | [9](../../../source-files/009-FINFOCUS.CPP.md) |
| 2 | function `TCFType::Release()` | [9](../../../source-files/009-FINFOCUS.CPP.md) |
| 3 | function `TCFType::Retain()` | [46](../../../source-files/046-ENIGMAMIDI.CPP.md) |
| 4 | function `TCFType::~TCFType()` | [46](../../../source-files/046-ENIGMAMIDI.CPP.md) |
| 5 | function `TCFType::~TCFType()` | [46](../../../source-files/046-ENIGMAMIDI.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10001d030` | `TCFType::CopyDescription() const` | method | `unknown_return_t` **slot** | none | [9](../../../source-files/009-FINFOCUS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001d038` | `TCFType::GetRetainCount() const` | method | `unknown_return_t` **slot** | none | [9](../../../source-files/009-FINFOCUS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001d040` | `TCFType::Release()` | method | `unknown_return_t` **slot** | none | [9](../../../source-files/009-FINFOCUS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x1000d01f4` | `TCFType::TCFType()` | constructor | none | none | [46](../../../source-files/046-ENIGMAMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:46` |
| `0x1000d0204` | `TCFType::SetCFRef(void const*, CFOwnership)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [46](../../../source-files/046-ENIGMAMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:46` |
| `0x1000d025c` | `TCFType::~TCFType()` | destructor | none | none | [46](../../../source-files/046-ENIGMAMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:46` |
| `0x1000d02b0` | `TCFType::Retain()` | method | `unknown_return_t` **slot** | none | [46](../../../source-files/046-ENIGMAMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:46` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TCFType.h`.

<!-- header: global/T/TCFType.h -->
```cpp
// Draft header for `TCFType`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class TCFType {
public:
    // Bases from typeinfo, not written here: TBase (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual unknown_return_t CopyDescription() const;  // slot 0
    virtual unknown_return_t GetRetainCount() const;  // slot 1
    virtual unknown_return_t Release();  // slot 2
    virtual unknown_return_t Retain();  // slot 3
    virtual ~TCFType();  // slot 4
    // Constructors and destructor.
    TCFType();
    // Methods.
    unknown_return_t SetCFRef(void const* a1, CFOwnership a2);
};
#pragma pack(pop)
```
