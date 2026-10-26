# `TString`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 11, method 6, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028cd8b8`, 6 slots in its first group | decoded vtable |
| Base classes | `TCFType` (public) | typeinfo |
| Functions | 13 in 1 file range | [13](../../../source-files/013-MusicWindowController.mm.md) (13) |
| Declared in the header | 13 functions; 0 commented out with a reason | |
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
| 4 | function `TString::~TString()` | [13](../../../source-files/013-MusicWindowController.mm.md) |
| 5 | function `TString::~TString()` | [13](../../../source-files/013-MusicWindowController.mm.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100024544` | `TString::TString(unsigned char const*, unsigned int)` | constructor | none | `a1`, `a2` **slots** | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x1000245c4` | `TString::TString(char const*, unsigned int)` | constructor | none | `a1`, `a2` **slots** | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x100024644` | `TString::TString(unsigned short const*, long)` | constructor | none | `a1`, `a2` **slots** | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x1000246c4` | `TString::TString(unsigned char const*, long, unsigned int, unsigned char)` | constructor | none | `a1`, `a2`, `a3`, `a4` **slots** | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x10002475c` | `TString::TString(__CFString const*, CFOwnership)` | constructor | none | `a1`, `a2` **slots** | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x1000247f4` | `TString::TString(__CFDictionary const*, __CFString const*, ...)` | constructor | none | `a1`, `a2`, `a3` **slots** | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x100024884` | `TString::~TString()` | destructor | none | none | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x10002489c` | `TString::Compare(__CFString const*, unsigned long) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x1000248a4` | `TString::Find(__CFString const*, unsigned long) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x1000248ac` | `TString::GetCharacters(long, long, unsigned short*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x1000248b4` | `TString::GetLength() const` | method | `unknown_return_t` **slot** | none | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x1000248bc` | `TString::HasPrefix(__CFString const*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x1000248c4` | `TString::HasSuffix(__CFString const*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TString.h`.

<!-- header: global/T/TString.h -->
```cpp
// Draft header for `TString`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/T/TCFType.h"

#pragma pack(push, 1)
class TString : public TCFType {
public:
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~TString();  // slot 4
    // Constructors and destructor.
    TString(unsigned char const* a1, unsigned int a2);
    TString(char const* a1, unsigned int a2);
    TString(unsigned short const* a1, long a2);
    TString(unsigned char const* a1, long a2, unsigned int a3, unsigned char a4);
    TString(__CFString const* a1, CFOwnership a2);
    TString(__CFDictionary const* a1, __CFString const* a2, ...);
    // Methods.
    unknown_return_t Compare(__CFString const* a1, unsigned long a2) const;
    unknown_return_t Find(__CFString const* a1, unsigned long a2) const;
    unknown_return_t GetCharacters(long a1, long a2, unsigned short* a3) const;
    unknown_return_t GetLength() const;
    unknown_return_t HasPrefix(__CFString const* a1) const;
    unknown_return_t HasSuffix(__CFString const* a1) const;
};
#pragma pack(pop)
```
