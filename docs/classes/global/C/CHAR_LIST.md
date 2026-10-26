# `CHAR_LIST`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5, destructor 2, constructor 1, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028f3f38`, 3 slots in its first group | decoded vtable |
| Base classes | `FinVector<char>` (public) | typeinfo |
| Functions | 8 in 1 file range | [351](../../../source-files/351-MergerLibraryItem.cpp.md) (8) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `CHAR_LIST::~CHAR_LIST()` | [351](../../../source-files/351-MergerLibraryItem.cpp.md) |
| 1 | function `CHAR_LIST::~CHAR_LIST()` | [351](../../../source-files/351-MergerLibraryItem.cpp.md) |
| 2 | function `FinVector<char>::SetSize(int)` | [90](../../../source-files/090-STYTEXT.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10060d6dc` | `CHAR_LIST::CHAR_LIST()` | constructor | none | none | [351](../../../source-files/351-MergerLibraryItem.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:351` |
| `0x10060d6f0` | `CHAR_LIST::~CHAR_LIST()` | destructor | none | none | [351](../../../source-files/351-MergerLibraryItem.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:351` |
| `0x10060d770` | `CHAR_LIST::NullTerminate()` | method | `unknown_return_t` **slot** | none | [351](../../../source-files/351-MergerLibraryItem.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:351` |
| `0x10060d7b8` | `CHAR_LIST::IsNullTerminated() const` | method | `unknown_return_t` **slot** | none | [351](../../../source-files/351-MergerLibraryItem.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:351` |
| `0x10060d8d4` | `CHAR_LIST::AppendText(char const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [351](../../../source-files/351-MergerLibraryItem.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:351` |
| `0x10060d908` | `CHAR_LIST::AppendText(FinString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [351](../../../source-files/351-MergerLibraryItem.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:351` |
| `0x10060d968` | `CHAR_LIST::AppendChar(char)` | method | `unknown_return_t` **slot** | `a1` **slots** | [351](../../../source-files/351-MergerLibraryItem.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:351` |
| `0x10060d98c` | `CHAR_LIST::operator+=(char)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [351](../../../source-files/351-MergerLibraryItem.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:351` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/CHAR_LIST.h`.

<!-- header: global/C/CHAR_LIST.h -->
```cpp
// Draft header for `CHAR_LIST`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class CHAR_LIST {
public:
    // Bases from typeinfo, not written here: FinVector<char> (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~CHAR_LIST();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `FinVector<char>::SetSize(int)`
    // Constructors and destructor.
    CHAR_LIST();
    // Methods.
    unknown_return_t AppendChar(char a1);
    unknown_return_t AppendText(FinString const& a1);
    unknown_return_t AppendText(char const* a1);
    unknown_return_t IsNullTerminated() const;
    unknown_return_t NullTerminate();
    unknown_return_t operator+=(char a1);
};
#pragma pack(pop)
```
