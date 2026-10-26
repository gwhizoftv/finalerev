# `RAW_TEXT_STREAM`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 20, destructor 3, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028d7550`, 11 slots in its first group | decoded vtable |
| Base classes | `FinVector<unsigned short>` (public) | typeinfo |
| Functions | 22 in 1 file range | [90](../../../source-files/090-STYTEXT.CPP.md) (22) |
| Declared in the header | 22 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `RAW_TEXT_STREAM::~RAW_TEXT_STREAM()` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 1 | function `RAW_TEXT_STREAM::~RAW_TEXT_STREAM()` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 2 | function `FinVector<unsigned short>::SetSize(int)` | [57](../../../source-files/057-MacFontMenu.cpp.md) |
| 3 | function `RAW_TEXT_STREAM::GetText(int, int, char*, int, bool) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 4 | function `RAW_TEXT_STREAM::GetText(int, int, unsigned short*, int, bool) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 5 | function `RAW_TEXT_STREAM::GetText(int, int, FinString&, bool) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 6 | function `RAW_TEXT_STREAM::GetText(char*, int) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 7 | function `RAW_TEXT_STREAM::GetText(unsigned short*, int) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 8 | function `RAW_TEXT_STREAM::GetText(FinString&) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 9 | function `RAW_TEXT_STREAM::LoadText(char const*)` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 10 | function `RAW_TEXT_STREAM::LoadText(unsigned short const*)` | [90](../../../source-files/090-STYTEXT.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10018229c` | `RAW_TEXT_STREAM::RAW_TEXT_STREAM()` | constructor | none | none | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001822b8` | `RAW_TEXT_STREAM::~RAW_TEXT_STREAM()` | destructor | none | none | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001823d4` | `RAW_TEXT_STREAM::LoadText(char const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001825d4` | `RAW_TEXT_STREAM::LoadText(unsigned short const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100182690` | `RAW_TEXT_STREAM::GetText(char*, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001826b8` | `RAW_TEXT_STREAM::GetText(unsigned short*, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001826e0` | `RAW_TEXT_STREAM::GetText(FinString&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100182704` | `RAW_TEXT_STREAM::GetText(int, int, char*, int, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100182984` | `RAW_TEXT_STREAM::GetText(int, int, unsigned short*, int, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100182ac4` | `RAW_TEXT_STREAM::GetText(int, int, FinString&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100182cb8` | `RAW_TEXT_STREAM::LoadTextBlock(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100182d10` | `RAW_TEXT_STREAM::LoadRawTextBlock(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100182e84` | `RAW_TEXT_STREAM::LoadRawTextBlockForDiff(short, short, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100182f7c` | `RAW_TEXT_STREAM::SaveRawTextBlock(short, short, bool*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100183158` | `RAW_TEXT_STREAM::GetTextString(FinString&, EGC_TEXT_ENCODING) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100183338` | `RAW_TEXT_STREAM::GetTextString(FinUString&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001833dc` | `RAW_TEXT_STREAM::FindWord(int, int&, int&, bool&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100183520` | `RAW_TEXT_STREAM::ParseText(int, int&, int&, bool&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001835dc` | `RAW_TEXT_STREAM::CountSpaces(int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100183724` | `RAW_TEXT_STREAM::GetStrippedText(char*, int, int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100183840` | `RAW_TEXT_STREAM::GetStrippedText(FinUString&, int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001839b0` | `RAW_TEXT_STREAM::GetStrippedText(unsigned short*, int, int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/R/RAW_TEXT_STREAM.h`.

<!-- header: global/R/RAW_TEXT_STREAM.h -->
```cpp
// Draft header for `RAW_TEXT_STREAM`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class RAW_TEXT_STREAM {
public:
    // Bases from typeinfo, not written here: FinVector<unsigned short> (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~RAW_TEXT_STREAM();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `FinVector<unsigned short>::SetSize(int)`
    virtual unknown_return_t GetText(int a1, int a2, char* a3, int a4, bool a5) const;  // slot 3
    virtual unknown_return_t GetText(int a1, int a2, unsigned short* a3, int a4, bool a5) const;  // slot 4
    virtual unknown_return_t GetText(int a1, int a2, FinString& a3, bool a4) const;  // slot 5
    virtual unknown_return_t GetText(char* a1, int a2) const;  // slot 6
    virtual unknown_return_t GetText(unsigned short* a1, int a2) const;  // slot 7
    virtual unknown_return_t GetText(FinString& a1) const;  // slot 8
    virtual unknown_return_t LoadText(char const* a1);  // slot 9
    virtual unknown_return_t LoadText(unsigned short const* a1);  // slot 10
    // Constructors and destructor.
    RAW_TEXT_STREAM();
    // Methods.
    unknown_return_t CountSpaces(int a1, int a2) const;
    unknown_return_t FindWord(int a1, int& a2, int& a3, bool& a4, bool a5) const;
    unknown_return_t GetStrippedText(FinUString& a1, int a2, int a3) const;
    unknown_return_t GetStrippedText(char* a1, int a2, int a3, int a4) const;
    unknown_return_t GetStrippedText(unsigned short* a1, int a2, int a3, int a4) const;
    unknown_return_t GetTextString(FinString& a1, EGC_TEXT_ENCODING a2) const;
    unknown_return_t GetTextString(FinUString& a1) const;
    unknown_return_t LoadRawTextBlock(short a1, short a2);
    unknown_return_t LoadRawTextBlockForDiff(short a1, short a2, FinVersion const& a3);
    unknown_return_t LoadTextBlock(short a1);
    unknown_return_t ParseText(int a1, int& a2, int& a3, bool& a4, bool a5) const;
    unknown_return_t SaveRawTextBlock(short a1, short a2, bool* a3) const;
};
#pragma pack(pop)
```
