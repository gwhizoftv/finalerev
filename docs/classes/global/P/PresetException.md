# `PresetException`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 2, destructor 2, method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028ffd20`, 3 slots in its first group | decoded vtable |
| Base classes | `std::runtime_error` (public) | typeinfo |
| Functions | 3 in 1 file range | [462](../../../source-files/462-NotationMetadataMarkup.cpp.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `PresetException::~PresetException()` | [462](../../../source-files/462-NotationMetadataMarkup.cpp.md) |
| 1 | function `PresetException::~PresetException()` | [462](../../../source-files/462-NotationMetadataMarkup.cpp.md) |
| 2 | function `PresetException::what() const` | [462](../../../source-files/462-NotationMetadataMarkup.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1007a6bf8` | `PresetException::PresetException(char const*, ENIGMA_ERROR)` | constructor | none | `a1`, `a2` **slots** | [462](../../../source-files/462-NotationMetadataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:462` |
| `0x1007a6bfc` | `PresetException::~PresetException()` | destructor | none | none | [462](../../../source-files/462-NotationMetadataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:462` |
| `0x1007a6ef8` | `PresetException::what() const` | method | `unknown_return_t` **slot** | none | [462](../../../source-files/462-NotationMetadataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:462` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/P/PresetException.h`.

<!-- header: global/P/PresetException.h -->
```cpp
// Draft header for `PresetException`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class PresetException {
public:
    // Bases from typeinfo, not written here: std::runtime_error (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~PresetException();  // slot 0
    virtual unknown_return_t what() const;  // slot 2
    // Constructors and destructor.
    PresetException(char const* a1, ENIGMA_ERROR a2);
};
#pragma pack(pop)
```
