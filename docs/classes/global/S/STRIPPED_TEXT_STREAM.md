# `STRIPPED_TEXT_STREAM`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 12, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028d75b8`, 15 slots in its first group | decoded vtable |
| Base classes | `RAW_TEXT_STREAM` (public) | typeinfo |
| Functions | 14 in 1 file range | [90](../../../source-files/090-STYTEXT.CPP.md) (14) |
| Declared in the header | 14 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `STRIPPED_TEXT_STREAM::~STRIPPED_TEXT_STREAM()` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 1 | function `STRIPPED_TEXT_STREAM::~STRIPPED_TEXT_STREAM()` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 2 | function `FinVector<unsigned short>::SetSize(int)` | [57](../../../source-files/057-MacFontMenu.cpp.md) |
| 3 | function `STRIPPED_TEXT_STREAM::GetText(int, int, char*, int, bool) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 4 | function `STRIPPED_TEXT_STREAM::GetText(int, int, unsigned short*, int, bool) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 5 | function `STRIPPED_TEXT_STREAM::GetText(int, int, FinString&, bool) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 6 | function `STRIPPED_TEXT_STREAM::GetText(char*, int) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 7 | function `STRIPPED_TEXT_STREAM::GetText(unsigned short*, int) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 8 | function `STRIPPED_TEXT_STREAM::GetText(FinString&) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 9 | function `STRIPPED_TEXT_STREAM::LoadText(char const*)` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 10 | function `STRIPPED_TEXT_STREAM::LoadText(unsigned short const*)` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 11 | function `STRIPPED_TEXT_STREAM::GetText(int, int, FinUString&, bool) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 12 | function `STRIPPED_TEXT_STREAM::GetText(FinUString&) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 13 | function `STRIPPED_TEXT_STREAM::LoadText(unsigned short const*, EGC_TEXT_ENCODING)` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 14 | function `STRIPPED_TEXT_STREAM::LoadText(char const*, EGC_TEXT_ENCODING)` | [90](../../../source-files/090-STYTEXT.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100183a70` | `STRIPPED_TEXT_STREAM::STRIPPED_TEXT_STREAM()` | constructor | none | none | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100183a90` | `STRIPPED_TEXT_STREAM::~STRIPPED_TEXT_STREAM()` | destructor | none | none | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100183b10` | `STRIPPED_TEXT_STREAM::LoadText(unsigned short const*, EGC_TEXT_ENCODING)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100183d3c` | `STRIPPED_TEXT_STREAM::LoadText(char const*, EGC_TEXT_ENCODING)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100183f84` | `STRIPPED_TEXT_STREAM::LoadText(char const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100183f94` | `STRIPPED_TEXT_STREAM::LoadText(unsigned short const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100183fa4` | `STRIPPED_TEXT_STREAM::GetText(char*, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100183fcc` | `STRIPPED_TEXT_STREAM::GetText(unsigned short*, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100183ff4` | `STRIPPED_TEXT_STREAM::GetText(FinString&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100184018` | `STRIPPED_TEXT_STREAM::GetText(FinUString&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018403c` | `STRIPPED_TEXT_STREAM::GetText(int, int, char*, int, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001842c0` | `STRIPPED_TEXT_STREAM::GetText(int, int, unsigned short*, int, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018435c` | `STRIPPED_TEXT_STREAM::GetText(int, int, FinString&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001845d0` | `STRIPPED_TEXT_STREAM::GetText(int, int, FinUString&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/STRIPPED_TEXT_STREAM.h`.

<!-- header: global/S/STRIPPED_TEXT_STREAM.h -->
```cpp
// Draft header for `STRIPPED_TEXT_STREAM`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/R/RAW_TEXT_STREAM.h"

#pragma pack(push, 1)
class STRIPPED_TEXT_STREAM : public RAW_TEXT_STREAM {
public:
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~STRIPPED_TEXT_STREAM();  // slot 0
    virtual unknown_return_t GetText(int a1, int a2, char* a3, int a4, bool a5) const;  // slot 3
    virtual unknown_return_t GetText(int a1, int a2, unsigned short* a3, int a4, bool a5) const;  // slot 4
    virtual unknown_return_t GetText(int a1, int a2, FinString& a3, bool a4) const;  // slot 5
    virtual unknown_return_t GetText(char* a1, int a2) const;  // slot 6
    virtual unknown_return_t GetText(unsigned short* a1, int a2) const;  // slot 7
    virtual unknown_return_t GetText(FinString& a1) const;  // slot 8
    virtual unknown_return_t LoadText(char const* a1);  // slot 9
    virtual unknown_return_t LoadText(unsigned short const* a1);  // slot 10
    virtual unknown_return_t GetText(int a1, int a2, FinUString& a3, bool a4) const;  // slot 11
    virtual unknown_return_t GetText(FinUString& a1) const;  // slot 12
    virtual unknown_return_t LoadText(unsigned short const* a1, EGC_TEXT_ENCODING a2);  // slot 13
    virtual unknown_return_t LoadText(char const* a1, EGC_TEXT_ENCODING a2);  // slot 14
    // Constructors and destructor.
    STRIPPED_TEXT_STREAM();
};
#pragma pack(pop)
```
