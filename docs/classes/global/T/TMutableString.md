# `TMutableString`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 8, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028cd8f8`, 6 slots in its first group | decoded vtable |
| Base classes | `TString` (public) | typeinfo |
| Functions | 5 in 1 file range | [13](../../../source-files/013-MusicWindowController.mm.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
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
| 4 | function `TMutableString::~TMutableString()` | [13](../../../source-files/013-MusicWindowController.mm.md) |
| 5 | function `TMutableString::~TMutableString()` | [13](../../../source-files/013-MusicWindowController.mm.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000248cc` | `TMutableString::TMutableString(long)` | constructor | none | `a1` **slots** | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x10002493c` | `TMutableString::TMutableString(char const*, long, unsigned int)` | constructor | none | `a1`, `a2`, `a3` **slots** | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x1000249cc` | `TMutableString::TMutableString(unsigned short const*, long, long)` | constructor | none | `a1`, `a2`, `a3` **slots** | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x100024a5c` | `TMutableString::TMutableString(__CFString const*, long, CFOwnership)` | constructor | none | `a1`, `a2`, `a3` **slots** | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x100024afc` | `TMutableString::~TMutableString()` | destructor | none | none | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TMutableString.h`.

<!-- header: global/T/TMutableString.h -->
```cpp
// Draft header for `TMutableString`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/T/TString.h"

#pragma pack(push, 1)
class TMutableString : public TString {
public:
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~TMutableString();  // slot 4
    // Constructors and destructor.
    TMutableString(long a1);
    TMutableString(char const* a1, long a2, unsigned int a3);
    TMutableString(unsigned short const* a1, long a2, long a3);
    TMutableString(__CFString const* a1, long a2, CFOwnership a3);
};
#pragma pack(pop)
```
